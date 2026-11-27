#!/usr/bin/env python3
"""Find and clone byte-identical blob families that already have a matching C twin.

The effect overlays contain thousands of top-level ``__asm__(".word ...")``
function bodies.  Many of them are byte-for-byte copies (modulo relocation
symbols) of functions that were already decompiled in another overlay.  This
tool finds those copies and rewrites them as C, reusing the exact matching C
body and substituting the relocation symbols in the order they occur.
``--relaxed`` adds a second mode that masks immediate operands, stack offsets
and shift amounts and aligns families with up to two inserted/deleted words.

Modes:
  --dry-run   list convertible blobs (default)
  --relaxed   enable the near-identical matching mode above
  --apply     rewrite the source files and verify with make verify-<overlay>
  --limit N   process at most N blobs
"""

# Relaxed matching is enabled explicitly via --relaxed; pinned templates are excluded.

from __future__ import annotations

import argparse
import collections
import dataclasses
import functools
import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

ASM_STRING_RE = re.compile(r'__asm__\("((?:[^"\\]|\\.)*)"\);[ \t]*(?:/\*[^*]*\*/)?')

HEX_WORD_RE = re.compile(r'^0x([0-9A-Fa-f]{8})$')
S_LINE_RE = re.compile(r'/\*\s*[0-9A-Fa-f]+\s+[0-9A-Fa-f]+\s+([0-9A-Fa-f]{8})\s*\*/\s*(.*)$')

# Relocation-shaped instruction words: absolute jumps and calls are emitted as
# raw addresses in the inline blobs and as symbolic operands in splat's .s.
OPCODE_J = 0x02
OPCODE_JAL = 0x03


@dataclasses.dataclass(frozen=True)
class Reloc:
    index: int          # word index in the function
    kind: str           # sym / call / jump / hi / lo
    value: str          # symbol name or absolute address


@dataclasses.dataclass
class Blob:
    file: str
    name: str
    start: int
    end: int
    words: list[str]                 # raw words (hex text or symbol expression)
    relocs: list[Reloc]
    signature: tuple[str, ...]
    text: str                        # full text of the __asm__ statement

    @property
    def overlay(self) -> str:
        return Path(self.file).stem


@dataclasses.dataclass
class CFunc:
    name: str
    file: str
    start: int
    end: int
    text: str                        # declaration + body as written in source
    signature: tuple[str, ...] | None = None
    relocs: list[Reloc] = dataclasses.field(default_factory=list)
    asm_path: str | None = None

    @property
    def overlay(self) -> str:
        return Path(self.file).stem


def decode_asm_string(literal: str) -> str:
    out: list[str] = []
    i = 0
    while i < len(literal):
        c = literal[i]
        if c == '\\' and i + 1 < len(literal):
            nxt = literal[i + 1]
            out.append({'n': '\n', 't': '\t', 'r': '\r', '"': '"', '\\': '\\'}.get(nxt, nxt))
            i += 2
        else:
            out.append(c)
            i += 1
    return ''.join(out)

LO_PAIR_MAX_GAP = 4


def clobbers_register(val: int, reg: int) -> bool:
    """Whether an instruction writes general register `reg` or leaves the block."""
    op = (val >> 26) & 0x3F
    if op == 0:
        funct = val & 0x3F
        if funct in (0x08, 0x09):  # jr / jalr
            return True
        if val == 0:  # nop
            return False
        return ((val >> 11) & 0x1F) == reg
    if op in (OPCODE_J, OPCODE_JAL) or 0x04 <= op <= 0x07:
        return True
    if 0x28 <= op <= 0x2E:  # stores
        return False
    return ((val >> 16) & 0x1F) == reg


def normalize_blob(words: list[str]) -> tuple[tuple[str, ...], list[Reloc]]:
    """Normalize a blob: mask calls, absolute jumps and symbol address pairs."""
    signature: list[str] = []
    relocs: list[Reloc] = []
    # (register, address value, instructions since the lui)
    pending_hi: tuple[int, int, int] | None = None
    for i, w in enumerate(words):
        m = HEX_WORD_RE.match(w)
        if m:
            val = int(m.group(1), 16)
            op = (val >> 26) & 0x3F
            rs = (val >> 21) & 0x1F
            rt = (val >> 16) & 0x1F
            imm = val & 0xFFFF
            sig = m.group(1).lower()
            if op in (OPCODE_J, OPCODE_JAL):
                addr = ((val & 0x3FFFFFF) << 2) | 0x80000000
                kind = 'call' if op == OPCODE_JAL else 'jump'
                signature.append(f'R{len(relocs)}')
                relocs.append(Reloc(i, kind, f'0x{addr:08X}'))
                pending_hi = None
            elif op == 0x0F and rt != 0 and 0x8000 <= imm <= 0x80FF:
                # lui of a typical symbol address; pair with the first later use
                value = (imm << 16) | (imm << 16 >> 31)
                signature.append(f'R{len(relocs)}')
                relocs.append(Reloc(i, 'hi', f'0x{value:08X}'))
                pending_hi = (rt, value, 0)
            elif (pending_hi is not None and pending_hi[2] <= LO_PAIR_MAX_GAP
                  and (rs == pending_hi[0] or (op == 0x09 and rs == 0))):
                signature.append(f'R{len(relocs)}')
                lo = imm
                base = pending_hi[1] & 0xFFFF0000
                addr = base + (lo if lo < 0x8000 else lo - 0x10000)
                relocs.append(Reloc(i, 'lo', f'0x{addr & 0xFFFFFFFF:08X}'))
                pending_hi = None
            else:
                signature.append(sig)
                if pending_hi is not None:
                    reg, value, gap = pending_hi
                    if clobbers_register(val, reg) or gap >= LO_PAIR_MAX_GAP:
                        pending_hi = None
                    else:
                        pending_hi = (reg, value, gap + 1)
        elif w.startswith('LABEL@'):
            # Local labels mark positions between instructions, not words; the
            # disassembled C signature has no corresponding token.
            continue
        else:
            signature.append(f'R{len(relocs)}')
            relocs.append(Reloc(i, 'sym', w))
            pending_hi = None
    return tuple(signature), relocs


def parse_blobs(root: Path) -> list[Blob]:
    blobs: list[Blob] = []
    for path in sorted((root / 'src' / 'effect').glob('*.c')):
        text = path.read_text(errors='replace')
        rel = path.relative_to(root).as_posix()
        for m in ASM_STRING_RE.finditer(text):
            body = decode_asm_string(m.group(1))
            section = '.text'
            name: str | None = None
            words: list[str] = []
            for raw in body.split('\n'):
                line = raw.strip()
                if not line:
                    continue
                sm = re.match(r'\.section\s+(\S+)', line)
                if sm:
                    if name and words:
                        yield_blob(blobs, rel, m, name, words)
                    name, words = None, []
                    section = sm.group(1)
                    continue
                if re.match(r'\.globl\s+', line):
                    if name and words:
                        yield_blob(blobs, rel, m, name, words)
                    name, words = None, []
                    continue
                if line.endswith(':'):
                    label = line[:-1].lstrip('\t ')
                    if label.startswith('.L') or re.fullmatch(r'\d+', label):
                        if name is not None:
                            words.append(f'LABEL@{len(words)}')
                        continue
                    if name and words:
                        yield_blob(blobs, rel, m, name, words)
                    name, words = label, []
                    continue
                wm = re.match(r'\.word\s+(\S+)', line)
                if wm and name is not None:
                    words.append(wm.group(1))
            if name and words and section == '.text':
                yield_blob(blobs, rel, m, name, words)
    return blobs


def yield_blob(blobs: list[Blob], rel: str, m: re.Match, name: str, words: list[str]) -> None:
    sig, relocs = normalize_blob(words)
    blobs.append(Blob(rel, name, m.start(), m.end(), words, relocs, sig, m.group(0)))


def build_asm_index(root: Path) -> dict[str, list[str]]:
    index: dict[str, list[str]] = collections.defaultdict(list)
    for path in (root / 'asm').glob('**/matchings/**/*.s'):
        index[path.stem].append(path.as_posix())
    return index


def matching_asm_path(cfunc: CFunc, index: dict[str, list[str]]) -> str | None:
    hits = index.get(cfunc.name, [])
    if not hits:
        return None
    parts = cfunc.file.split('/')[1:]  # drop leading src/
    rel_dirs = ['/'.join(parts[:-1]), '/'.join(parts[1:-1]), Path(cfunc.file).stem]
    best, best_score = None, 0
    for path in hits:
        m = re.search(r'/matchings/(.*)/' + re.escape(cfunc.name) + r'\.s$', path)
        asm_dir = m.group(1) if m else ''
        score = 0
        for i, candidate in enumerate(rel_dirs):
            if candidate and (asm_dir == candidate or asm_dir.endswith('/' + candidate)):
                score = max(score, 3 - i)
        if score > best_score:
            best, best_score = path, score
    if best_score or len(hits) == 1:
        return best or hits[0]
    return None


def parse_matching_s(path: str) -> tuple[tuple[str, ...], list[Reloc]]:
    words: list[str] = []
    annotations: list[tuple[str, str] | None] = []
    pending = False
    for line in Path(path).read_text(errors='replace').splitlines():
        m = S_LINE_RE.search(line)
        if not m:
            continue
        byteword, operand = m.group(1), m.group(2)
        val = int(byteword[6:8] + byteword[4:6] + byteword[2:4] + byteword[0:2], 16)
        raw = f'0x{val:08X}'
        op = (val >> 26) & 0x3F
        ann: tuple[str, str] | None = None
        hi = re.search(r'%hi\(\s*([A-Za-z_.$][\w.$]*)\s*\)', operand)
        lo = re.search(r'%lo\(\s*([A-Za-z_.$][\w.$]*)\s*\)', operand)
        if hi:
            ann = ('hi', hi.group(1))
        elif lo:
            ann = ('lo', lo.group(1))
        else:
            jal = re.match(r'\bjal\s+([A-Za-z_.$][\w.$]*)', operand)
            jmp = re.match(r'\bj\s+([A-Za-z_.$][\w.$]*)', operand)
            dw = re.match(r'\.word\s+([A-Za-z_.$][\w.$]*)', operand)
            if jal:
                ann = ('call', jal.group(1))
            elif jmp:
                ann = ('jump', jmp.group(1))
            elif dw:
                ann = ('sym', dw.group(1))
        if ann is None and op in (OPCODE_J, OPCODE_JAL):
            ann = ('call' if op == OPCODE_JAL else 'jump',
                   f'0x{(((val & 0x3FFFFFF) << 2) | 0x80000000):08X}')
        if ann is None and pending and re.match(
                r'\b(?:addiu|lw|sw|lh|sh|lbu|lhu|ori)\b', operand):
            ann = ('lo', '')
        words.append(raw)
        annotations.append(ann)
        pending = op == 0x0F and ann is None

    signature: list[str] = []
    relocs: list[Reloc] = []
    for i, (w, ann) in enumerate(zip(words, annotations)):
        if ann is not None:
            val = int(w, 16)
            kind, value = ann
            if kind in ('call', 'jump'):
                value = f'0x{(((val & 0x3FFFFFF) << 2) | 0x80000000):08X}'
            elif kind == 'hi':
                value = f'0x{(val & 0xFFFF) << 16:08X}'
            signature.append(f'R{len(relocs)}')
            relocs.append(Reloc(i, kind, value))
        else:
            signature.append(w[2:].lower())
    return tuple(signature), relocs


def parse_c_functions(root: Path) -> list[CFunc]:
    """Extract top-level C function definitions (skipping inline asm strings)."""
    funcs: list[CFunc] = []
    decl_re = re.compile(
        r'(?m)^(?!(?:#|/\*|\*|//))(?P<decl>(?:static\s+|inline\s+)*[A-Za-z_][\w\s\*]*?'
        r'\b(?P<name>[A-Za-z_]\w*)\s*\([^;{}]*?\))\s*\{'
    )
    for path in sorted((root / 'src').rglob('*.c')):

        text = path.read_text(errors='replace')
        # Mask inline asm strings (they contain braces only inside comments, but
        # masking keeps brace matching simple).
        masked = ASM_STRING_RE.sub(lambda m: ' ' * len(m.group(0)), text)
        rel = path.relative_to(root).as_posix()
        for m in decl_re.finditer(masked):
            name = m.group('name')
            depth = 0
            i = m.end() - 1
            state = 'code'
            while i < len(masked):
                c = masked[i]
                if state == 'code':
                    if c == '/' and i + 1 < len(masked) and masked[i + 1] == '*':
                        state, i = 'block', i + 2
                        continue
                    if c == '/' and i + 1 < len(masked) and masked[i + 1] == '/':
                        state, i = 'line', i + 2
                        continue
                    if c == '"':
                        state, i = 'str', i + 1
                        continue
                    if c == "'":
                        state, i = 'char', i + 1
                        continue
                    if c == '{':
                        depth += 1
                    elif c == '}':
                        depth -= 1
                        if depth == 0:
                            funcs.append(CFunc(name, rel, m.start(), i + 1, text[m.start():i + 1]))
                            break
                elif state == 'block' and c == '*' and i + 1 < len(masked) and masked[i + 1] == '/':
                    state, i = 'code', i + 2
                    continue
                elif state in ('line',) and c == '\n':
                    state = 'code'
                elif state in ('str', 'char'):
                    if c == '\\':
                        i += 1
                    elif (state == 'str' and c == '"') or (state == 'char' and c == "'"):
                        state = 'code'
                i += 1
    return funcs

NAME_ADDR_RE = re.compile(r'\b([A-Za-z_][\w]*?)_([0-9A-Fa-f]{8})(?:__\w+)?\b')


def build_name_index(root: Path) -> tuple[dict[int, list[str]], dict[str, int]]:
    """Index placeholder names by their embedded address, plus config symbols."""
    by_addr: dict[int, list[str]] = collections.defaultdict(list)
    by_name: dict[str, int] = {}
    paths = list((root / 'src').rglob('*.c')) + list((root / 'include').rglob('*.h'))
    for path in paths:
        text = path.read_text(errors='replace')
        for m in NAME_ADDR_RE.finditer(text):
            name, addr = m.group(1) + '_' + m.group(2), int(m.group(2), 16)
            by_name.setdefault(name, addr)
            if name not in by_addr[addr]:
                by_addr[addr].append(name)
    for path in (root / 'config').glob('symbols.*.txt'):
        for line in path.read_text(errors='replace').splitlines():
            m = re.match(r'\s*([A-Za-z_.$][\w.$]*)\s*=\s*0x([0-9A-Fa-f]+)', line)
            if m:
                addr = int(m.group(2), 16)
                name = m.group(1)
                by_name.setdefault(name, addr)
                if name not in by_addr[addr]:
                    by_addr[addr].append(name)
    return by_addr, by_name
@functools.lru_cache(maxsize=128)
def identifiers(text: str) -> frozenset[str]:
    return frozenset(re.findall(r'\b[A-Za-z_.$][\w.$]*\b', text))
@functools.lru_cache(maxsize=None)
def overlay_name_index(root: Path, overlay: str) -> dict[int, list[str]]:
    """Symbol names that actually exist in the target binary, keyed by address."""
    names: dict[int, list[str]] = collections.defaultdict(list)
    configs = [root / 'config' / 'symbols.main.txt',
               root / 'config' / 'symbols.battle.txt',
               root / 'config' / f'symbols.{overlay}.txt',
               root / 'build' / 'splat' / f'undefined_syms_auto.{overlay}.txt']
    for path in configs:
        if not path.is_file():
            continue
        for line in path.read_text(errors='replace').splitlines():
            m = re.match(r'\s*([A-Za-z_.$][\w.$]*)\s*=\s*0x([0-9A-Fa-f]+)', line)
            if m:
                addr = int(m.group(2), 16)
                if m.group(1) not in names[addr]:
                    names[addr].append(m.group(1))
    stem = re.sub(r'_\d+.*$', '', overlay)
    for path in (root / 'src' / 'effect').glob(f'{stem}*.c'):
        for m in NAME_ADDR_RE.finditer(path.read_text(errors='replace')):
            name, addr = m.group(1) + '_' + m.group(2), int(m.group(2), 16)
            if name not in names[addr]:
                names[addr].append(name)
    return names


def resolve_name(addr: int, prefer: str, target_text: str,
                 scoped: dict[int, list[str]]) -> str | None:
    names = scoped.get(addr, [])
    for name in names:
        if name in identifiers(target_text):
            return name
    for name in names:
        if name.startswith(prefer + '_'):
            return name
    if names:
        return names[0]
    return None


def combined_address(hi: str, lo: str) -> int | None:
    try:
        high = int(hi, 16) & 0xFFFF0000
        low = int(lo, 16) & 0xFFFF
        if low >= 0x8000:
            low -= 0x10000
        return (high + low) & 0xFFFFFFFF
    except ValueError:
        return None


def build_substitutions(b: Blob, f: CFunc, root: Path,
                        index: tuple[dict[int, list[str]], dict[str, int]],
                        target_text: str,
                        relmap: dict[int, int] | None = None) -> dict[str, str] | None:
    """Map template symbol names to the target overlay's symbol names."""
    if relmap is None:
        if len(b.relocs) != len(f.relocs):
            return None
        relmap = {i: i for i in range(len(f.relocs))}
    if any(i not in relmap or relmap[i] >= len(b.relocs) for i in range(len(f.relocs))):
        return None
    by_addr, _ = index
    scoped = overlay_name_index(root, b.overlay)
    subs: dict[str, str] = {}
    if f.name != b.name:
        subs[f.name] = b.name
    for ti, bi in sorted(relmap.items()):
        tr, br = f.relocs[ti], b.relocs[bi]
        if br.kind == 'hi':
            continue
        if br.kind == 'lo':
            addr = combined_address(b.relocs[bi - 1].value if bi else '', br.value)
            if addr is None:
                return None
            old = tr.value if tr.kind == 'lo' else None
            prefix = 'D'
            if old and (m := NAME_ADDR_RE.match(old)):
                prefix = m.group(1)
            new = resolve_name(addr, prefix, target_text, scoped)
            if new is None:
                return None
            if old and re.fullmatch(r'[A-Za-z_.$][\w.$]*', old) and old != new:
                subs[old] = new
        elif br.kind in ('call', 'jump'):
            addr = int(br.value, 16) if br.value.startswith('0x') else None
            if addr is None or (br.kind == 'jump' and not tr.value.startswith(('func_', 'D_'))):
                continue
            old = tr.value
            if old.startswith('0x'):
                candidates = by_addr.get(int(old, 16), [])
                old = next((n for n in candidates if n.startswith('func_')),
                           candidates[0] if candidates else None)
                if old is None:
                    continue
            new = resolve_name(addr, old.split('_')[0], target_text, scoped)
            if new is None:
                return None
            if old != new:
                subs[old] = new
        elif br.kind == 'sym':
            if tr.value != br.value and re.fullmatch(r'[A-Za-z_.$][\w.$]*', tr.value):
                subs[tr.value] = br.value
    return subs


def generate_clone(b: Blob, f: CFunc, subs: dict[str, str],
                   consts: list[tuple[int, int]] | None = None) -> str:
    text = f.text
    for old in sorted(subs, key=len, reverse=True):
        text = re.sub(r'\b' + re.escape(old) + r'\b', subs[old], text)
    if consts:
        mapping: dict[int, int] = {}
        for old, new in consts:
            if old in mapping and mapping[old] != new:
                continue
            mapping[old] = new
        for old, new in mapping.items():
            if old == new:
                continue
            text = re.sub(rf'(?<![0-9A-Fa-f])0x{old:X}(?![0-9A-Fa-f])',
                          f'0x{new:X}', text, flags=re.I)
            if old >= 16:
                text = re.sub(rf'(?<![\w]){old}(?![\w])', str(new), text)
    return text

def included_header_texts(target_file: str) -> list[str]:
    texts: list[str] = []
    seen: set[Path] = set()
    source = ROOT / target_file
    for line in source.read_text(errors='replace').splitlines():
        m = re.match(r'\s*#include\s+"([^"]+)"', line)
        if not m:
            continue
        path = ROOT / 'include' / m.group(1)
        if path.is_file() and path not in seen:
            seen.add(path)
            texts.append(path.read_text(errors='replace'))
    return texts


def find_target_prototype(target_text: str, name: str,
                          extra_texts: tuple[str, ...] = ()) -> tuple[str, list[str]] | None:
    pattern = re.compile(
        r'(?m)^[ \t]*(?:extern\s+)?([A-Za-z_][\w\s\*]*?)[ \t]+\b' +
        re.escape(name) + r'\s*\(([^;{}]*?)\)\s*;')
    for text in (target_text,) + extra_texts:
        for m in pattern.finditer(text):
            if '__asm__' in m.group(0) or '{' in m.group(0):
                continue
            types = [re.sub(r'\s+[A-Za-z_]\w*\s*$', '', p.strip())
                     for p in m.group(2).split(',')]
            types = [p for p in types if p and p != 'void']
            return m.group(1).strip(), types
    return None


def adapt_signature(text: str, b: Blob, target_text: str) -> str:
    """Use the target overlay's existing prototype when it disagrees with the template."""
    proto = find_target_prototype(target_text, b.name,
                                  tuple(included_header_texts(b.file)))
    if not proto:
        return text
    ret, param_types = proto
    brace = text.find('{')
    header = text[:brace]
    try:
        params = header[header.index('(') + 1: header.rindex(')')]
    except ValueError:
        return text
    names = [m.group(1) for p in params.split(',')
             if (m := re.search(r'([A-Za-z_]\w*)\s*$', p))]
    if len(names) != len(param_types):
        return text
    body = text[brace + 1:]
    for i, name in enumerate(names):
        body = re.sub(r'\b' + re.escape(name) + r'\b', f'arg{i}', body)
    return f'{ret} {b.name}(' + ', '.join(
        f'{ptype} arg{i}' for i, ptype in enumerate(param_types)) + ') {' + body


def collect_declarations(f: CFunc, subs: dict[str, str], target_text: str,
                         target_file: str) -> str:
    """Copy extern/prototype declarations the cloned body needs into the target."""
    declared = identifiers(target_text)
    for text in included_header_texts(target_file):
        declared |= identifiers(text)
    template_text = (ROOT / f.file).read_text(errors='replace')
    lines = template_text.splitlines()
    reverse = {new: old for old, new in subs.items()}
    names = set(subs.values()) | {
        r.value for r in f.relocs if re.fullmatch(r'[A-Za-z_.$][\w.$]*', r.value)}
    needed: list[str] = []
    seen: set[str] = set()
    for new_name in sorted(names):
        if not re.fullmatch(r'[A-Za-z_.$][\w.$]*', new_name):
            continue
        if new_name in declared:
            continue
        old_name = reverse.get(new_name, new_name)
        for i, line in enumerate(lines):
            if not re.search(r'\b' + re.escape(old_name) + r'\b', line):
                continue
            if '{' in line or '__asm__' in line or line.lstrip().startswith(('//', '*', '/*')):
                continue
            stmt = line.strip()
            j = i
            while ';' not in stmt and j + 1 < len(lines) and j - i < 5:
                j += 1
                stmt += ' ' + lines[j].strip()
            if ';' not in stmt:
                continue
            stmt = stmt.split(';', 1)[0] + ';'
            if not re.match(r'^(?:extern\s+)?[A-Za-z_][\w\s\*]*?\b' +
                            re.escape(old_name) + r'\b', stmt):
                continue
            for old, new in sorted(subs.items(), key=lambda kv: -len(kv[0])):
                stmt = re.sub(r'\b' + re.escape(old) + r'\b', new, stmt)
            if stmt not in seen:
                seen.add(stmt)
                needed.append(stmt)
            break
    return '\n'.join(needed) + ('\n\n' if needed else '')
def unique_candidates(root: Path, candidates: list[tuple[Blob, CFunc]]) -> list[tuple[Blob, CFunc]]:
    best: dict[tuple[str, str, tuple[str, ...]], tuple[Blob, CFunc]] = {}
    for b, f in candidates:
        key = (b.file, b.name, b.signature)
        cur = best.get(key)
        if cur is None or (f.name == b.name and cur[1].name != b.name):
            best[key] = (b, f)
    return [best[k] for k in sorted(best)]


def verify_overlay(root: Path, overlay: str) -> tuple[bool, str]:
    env = os.environ.copy()
    toolchain_bin = str(root / '.toolchain' / 'usr' / 'bin')
    toolchain_lib = str(root / '.toolchain' / 'usr' / 'lib' / 'x86_64-linux-gnu')
    env['PATH'] = toolchain_bin + ':' + env.get('PATH', '')
    env['LD_LIBRARY_PATH'] = toolchain_lib + ':' + env.get('LD_LIBRARY_PATH', '')
    proc = subprocess.run(['make', '-s', f'verify-{overlay}'],
                          cwd=root, env=env, capture_output=True, text=True, timeout=1800)
    return proc.returncode == 0, (proc.stdout + proc.stderr).strip()


def alias_conflicting(text: str, names: set[str]) -> str | None:
    """Give a cloned symbol a local alias when the target declares it differently."""
    for name in names:
        alias = f'{name}__clone'
        text = re.sub(r'\b' + re.escape(name) + r'\b', alias, text)
        pattern = r'(extern\s+[^;{}]*?\b' + re.escape(alias) + r'\s*)(;)'
        text, count = re.subn(
            pattern,
            lambda m: m.group(1) + f' __asm__("{name}")' + m.group(2),
            text, count=1)
        if not count:
            return None
    return text

def write_prepared(path: Path, before: str,
                   prepared: list[tuple[int, int, str]],
                   conflicts: set[str] | None = None) -> None:
    modified = before
    for start, end, text in sorted(prepared, reverse=True):
        if conflicts:
            text = alias_conflicting(text, conflicts) or text
        modified = modified[:start] + text + modified[end:]
    path.write_text(modified)


def salvage_prepared(root: Path, path: Path, before: str,
                     prepared: list[tuple[int, int, str]], overlay: str,
                     conflicts: set[str]) -> list[tuple[int, int, str]]:
    """Keep the largest verifiable subset of a batch (binary search on failure)."""
    write_prepared(path, before, prepared, conflicts)
    ok, _ = verify_overlay(root, overlay)
    if ok:
        return prepared
    if len(prepared) == 1:
        return []
    mid = len(prepared) // 2
    left = salvage_prepared(root, path, before, prepared[:mid], overlay, conflicts)
    right = salvage_prepared(root, path, before, prepared[mid:], overlay, conflicts)
    kept = left + right
    if kept:
        write_prepared(path, before, kept, conflicts)
        ok, _ = verify_overlay(root, overlay)
        if not ok:
            return left
    return kept

def apply_candidates(root: Path, candidates: list[tuple[Blob, CFunc]],
                     limit: int) -> tuple[int, list[str]]:
    index = build_name_index(root)
    by_file: dict[str, list[tuple[Blob, CFunc]]] = collections.defaultdict(list)
    for b, f in unique_candidates(root, candidates):
        by_file[b.file].append((b, f))
    converted = 0
    failures: list[str] = []
    for file, items in sorted(by_file.items()):
        if limit and converted >= limit:
            break
        path = root / file
        before = path.read_text()
        prepared: list[tuple[int, int, str]] = []
        for b, f in items:
            if limit and converted + len(prepared) >= limit:
                break
            info = RELAXED_INFO.get(relaxed_key(b, f), {})
            subs = build_substitutions(b, f, root, index, before,
                                       info.get('relmap'))
            if subs is None:
                failures.append(f'{file}:{b.name}: unresolved relocations')
                continue
            cloned = generate_clone(b, f, subs, info.get('consts'))
            text = adapt_signature(cloned, b, before)
            text = collect_declarations(f, subs, before, file) + text
            prepared.append((b.start, b.end, text))
        if not prepared:
            continue
        overlay = Path(file).stem
        conflicts: set[str] = set()
        write_prepared(path, before, prepared)
        ok, output = verify_overlay(root, overlay)
        if not ok:
            fresh = set(re.findall(r"conflicting types for `([^']+)'", output))
            if fresh:
                conflicts |= fresh
                write_prepared(path, before, prepared, conflicts)
                ok, output = verify_overlay(root, overlay)
        if ok:
            converted += len(prepared)
            print(f'MATCH {overlay}: {len(prepared)} function(s) converted')
            continue
        kept = salvage_prepared(root, path, before, prepared, overlay, conflicts)
        if kept:
            write_prepared(path, before, kept, conflicts)
            ok, output = verify_overlay(root, overlay)
        if ok and kept:
            converted += len(kept)
            print(f'MATCH {overlay}: {len(kept)} of {len(prepared)} function(s) converted')
            failures.append(f'{file}: {len(prepared) - len(kept)} candidate(s) rejected')
        else:
            path.write_text(before)
            failures.append(f'{file}: verification failed: {output[-600:]}')
            print(f'FAIL {overlay}: verification failed; reverted\n{output[-1200:]}')
    return converted, failures


def uses_register_pinning(f: CFunc) -> bool:
    return bool(re.search(r'\bregister\s+[^;]*\basm\s*\(', f.text))
def find_candidates(root: Path) -> list[tuple[Blob, CFunc]]:
    blobs = parse_blobs(root)
    funcs = parse_c_functions(root)
    asm_index = build_asm_index(root)
    by_sig: dict[tuple[str, ...], list[CFunc]] = collections.defaultdict(list)
    for f in funcs:
        if uses_register_pinning(f):
            continue
        path = matching_asm_path(f, asm_index)
        if not path:
            continue
        sig, relocs = parse_matching_s(path)
        f.signature, f.relocs, f.asm_path = sig, relocs, path
        by_sig[sig].append(f)
    out: list[tuple[Blob, CFunc]] = []
    for b in blobs:
        for f in by_sig.get(b.signature, []):
            if f.file == b.file:
                continue
            out.append((b, f))
    return out

RELAXED_INFO: dict[tuple, dict] = {}


def relaxed_signature(signature: tuple[str, ...]) -> tuple[str, ...]:
    """Mask immediate operands, branch offsets, shift amounts and jump targets."""
    out: list[str] = []
    for token in signature:
        if token.startswith(('R', 'L@')):
            out.append('R')
            continue
        val = int(token, 16)
        op = val >> 26
        if op in (OPCODE_J, OPCODE_JAL):
            out.append('J')
        elif op == 0:
            out.append(f'{val & ~0x7C0:08x}')          # R-type: ignore shamt
        elif op == 0x12:
            out.append(token)                          # GTE: keep coprocessor bits
        else:
            out.append(f'{val & 0xFFFF0000:08x}')      # I-type: ignore immediate
    return tuple(out)


def relaxed_key(b: Blob, f: CFunc) -> tuple:
    return (b.file, b.name, b.signature, f.file, f.name)


def find_relaxed_candidates(root: Path) -> list[tuple[Blob, CFunc]]:
    """Find near-identical families with masked immediates and <=2 indels."""
    import difflib

    blobs = parse_blobs(root)
    funcs = parse_c_functions(root)
    asm_index = build_asm_index(root)
    templates: list[tuple[CFunc, tuple[str, ...]]] = []
    for f in funcs:
        if uses_register_pinning(f):
            continue
        path = matching_asm_path(f, asm_index)
        if not path:
            continue
        sig, relocs = parse_matching_s(path)
        if len(sig) < 8:
            continue
        f.signature, f.relocs, f.asm_path = sig, relocs, path
        templates.append((f, relaxed_signature(sig)))

    kmer = 8
    shingles: dict[tuple[str, ...], list[int]] = collections.defaultdict(list)
    for i, (_, sig) in enumerate(templates):
        n = len(sig)
        for off in {0, n // 4, n // 2, 3 * n // 4, max(0, n - kmer)}:
            if off + kmer <= n:
                shingles[sig[off:off + kmer]].append(i)

    out: list[tuple[Blob, CFunc]] = []
    for b in blobs:
        if not b.name.startswith('func_'):
            continue
        relaxed = relaxed_signature(b.signature)
        n = len(relaxed)
        candidates: collections.Counter[int] = collections.Counter()
        for off in {0, n // 4, n // 2, 3 * n // 4, max(0, n - kmer)}:
            if off + kmer <= n:
                for i in shingles.get(relaxed[off:off + kmer], ()):
                    if abs(len(templates[i][1]) - n) <= 2:
                        candidates[i] += 1
        for i, _ in candidates.most_common(12):
            f, tsig = templates[i]
            if f.file == b.file:
                continue
            matcher = difflib.SequenceMatcher(None, tsig, relaxed, autojunk=False)
            ops = matcher.get_opcodes()
            inserted = sum(j2 - j1 for tag, _, _, j1, j2 in ops if tag == 'insert')
            deleted = sum(i2 - i1 for tag, i1, i2, _, _ in ops if tag == 'delete')
            replaced = sum(max(i2 - i1, j2 - j1)
                           for tag, i1, i2, j1, j2 in ops if tag == 'replace')
            if replaced > 3 or inserted + deleted > 4:
                continue
            relmap: dict[int, int] = {}
            consts: list[tuple[int, int]] = []
            tord = bord = 0
            invalid = False
            for tag, i1, i2, j1, j2 in ops:
                if tag in ('equal', 'replace'):
                    for k in range(i2 - i1):
                        t, br = tsig[i1 + k], relaxed[j1 + k]
                        if t == 'R':
                            if br != 'R':
                                invalid = True
                            else:
                                relmap[tord] = bord
                            tord += 1
                        if br == 'R':
                            bord += 1
                        if tag == 'equal' and t != 'R':
                            tw, bw = f.signature[i1 + k], b.signature[j1 + k]
                            if re.fullmatch(r'[0-9a-f]{8}', tw) and re.fullmatch(r'[0-9a-f]{8}', bw):
                                tv, bv = int(tw, 16), int(bw, 16)
                                if (tv >> 26) not in (OPCODE_J, OPCODE_JAL) and tv != bv:
                                    consts.append((tv & 0xFFFF, bv & 0xFFFF))
                elif tag == 'delete':
                    tord += sum(1 for k in range(i1, i2) if tsig[k] == 'R')
                elif tag == 'insert':
                    bord += sum(1 for k in range(j1, j2) if relaxed[k] == 'R')
            if invalid:
                continue
            RELAXED_INFO[relaxed_key(b, f)] = {'relmap': relmap, 'consts': consts}
            out.append((b, f))
    return out



def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)

    ap.add_argument('--relaxed', action='store_true',
                    help='also match masked immediates and <=2 instruction indels')
    ap.add_argument('--dry-run', action='store_true', help='list candidates (default)')
    ap.add_argument('--apply', action='store_true', help='rewrite matching blobs and verify')
    ap.add_argument('--limit', type=int, default=0, help='process at most N blobs')
    ap.add_argument('--root', type=Path, default=ROOT, help='repository root')
    ap.add_argument('--show', action='store_true', help='show detailed symbol mapping')
    args = ap.parse_args()

    root = args.root.resolve()
    candidates = unique_candidates(root, find_candidates(root))
    if args.relaxed:
        known = {(b.file, b.name, b.signature) for b, _ in candidates}
        for b, f in find_relaxed_candidates(root):
            key = (b.file, b.name, b.signature)
            if key not in known:
                known.add(key)
                candidates.append((b, f))
        candidates.sort(key=lambda pair: (pair[0].file, pair[0].start))
    if args.limit:
        candidates = candidates[:args.limit]
    print(f'{len(candidates)} unique candidate clone(s) across '
          f'{len(set(b.file for b, _ in candidates))} overlays')
    for b, f in candidates:
        print(f'{b.file}:{b.name} <- {f.file}:{f.name} ({len(b.signature)} words, '
              f'{len(b.relocs)} relocs)')
    if args.show:
        index = build_name_index(root)
        for b, f in candidates[:10]:

            print(f'\n{b.name} in {b.file} <- {f.name} in {f.file}')
            info = RELAXED_INFO.get(relaxed_key(b, f), {})
            subs = build_substitutions(b, f, root, index, (root / b.file).read_text(),
                                       info.get('relmap'))
            print(' template relocs:', [(r.kind, r.value) for r in f.relocs])
            print(' target relocs:  ', [(r.kind, r.value) for r in b.relocs])
            print(' substitutions:  ', subs)
    if args.apply:
        converted, failures = apply_candidates(root, candidates, args.limit)
        print(f'\nConverted and verified: {converted}')
        for failure in failures:
            print('FAILURE:', failure)
        return 1 if failures else 0
    return 0


if __name__ == '__main__':
    sys.exit(main())
