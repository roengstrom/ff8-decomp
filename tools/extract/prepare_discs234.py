#!/usr/bin/env python3
"""Prepare disc 2-4 code assets from the four Redump USA images.

For every code asset in config/original_bin.yaml that can be located through
FF8DISC1.IMG's top-level TOC, emit a per-disc IMG lock file containing the
same paths at that disc's own TOC offsets, plus a hash classification report.

Entries nested inside larger IMG members (notably battle/mag overlays) are
reported as unresolved; they need a deeper per-disc archive parser.
"""
from __future__ import annotations

import argparse
import hashlib
import os
import re
import struct
import sys

import yaml

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from unlzs import decompress, is_lzs

SECTOR = 2352
DATA_OFFSET = 24
BLOCK = 2048

GROUP_FOR_PREFIX = (
    ("data/eng/battle/ovl/mag", 2),
    ("data/eng/battle/mag", 2),
    ("data/eng/battle/a0stg", 2),
    ("data/movie/", 21),
)
DISCS = {
    2: ("SLUS-00908", "Final Fantasy VIII (USA) (Disc 2).bin"),
    3: ("SLUS-00909", "Final Fantasy VIII (USA) (Disc 3).bin"),
    4: ("SLUS-00910", "Final Fantasy VIII (USA) (Disc 4).bin"),
}
LOCK1 = "config/SLUS_008.92_FF8DISC1.IMG.lock.yaml"
BIN_CONFIG = "config/original_bin.yaml"


def sha1(data: bytes) -> str:
    return hashlib.sha1(data).hexdigest()


def sector(fh, lba: int) -> bytes:
    fh.seek(lba * SECTOR + DATA_OFFSET)
    return fh.read(BLOCK)


def iso_files(fh) -> dict[str, tuple[int, int]]:
    pvd = sector(fh, 16)
    if pvd[1:6] != b"CD001":
        raise ValueError("not an ISO9660 image")
    root = pvd[156:190]
    extent = struct.unpack_from("<I", root, 2)[0]
    size = struct.unpack_from("<I", root, 10)[0]
    data = b"".join(sector(fh, extent + i) for i in range((size + BLOCK - 1) // BLOCK))[:size]
    out: dict[str, tuple[int, int]] = {}
    pos = 0
    while pos < len(data):
        length = data[pos]
        if length == 0:
            pos = (pos // BLOCK + 1) * BLOCK
            continue
        rec = data[pos:pos + length]
        pos += length
        if len(rec) < 34:
            continue
        name = rec[33:33 + rec[32]].decode("latin1").split(";")[0]
        if name in (".", "\x00", "\x01"):
            continue
        out[name] = (struct.unpack_from("<I", rec, 2)[0], struct.unpack_from("<I", rec, 10)[0])
    return out


def img_info(fh) -> tuple[int, list[tuple[int, int]]]:
    files = iso_files(fh)
    name = next(n for n in files if n.startswith("FF8DISC"))
    base = files[name][0]
    fh.seek(base * SECTOR + DATA_OFFSET)
    table = fh.read(16 * BLOCK)
    pairs: list[tuple[int, int]] = []
    for at in range(0, len(table) - 8, 8):
        lba, size = struct.unpack_from("<II", table, at)
        if lba == size == 0:
            break
        pairs.append((lba, size))
    return base, pairs


def decompress_loose(data: bytes, limit: int = 4 << 20) -> bytes:
    """ALZ1 headers on later discs overstate the payload by a few bytes.

    Cap output so invalid candidate lengths cannot expand for minutes.
    """
    src = data[4:]
    ring = bytearray(4096)
    pos = 0xFEE
    out = bytearray()
    i = 0
    while i < len(src) and len(out) < limit:
        flags = src[i]
        i += 1
        for bit in range(8):
            if i >= len(src) or len(out) >= limit:
                break
            if flags & (1 << bit):
                byte = src[i]
                i += 1
            else:
                ref = src[i] | ((src[i + 1] & 0xF0) << 4)
                length = (src[i + 1] & 0x0F) + 3
                i += 2
                byte = ring[ref % 4096]
            out.append(byte)
            ring[pos] = byte
            pos = (pos + 1) % 4096
            if not flags & (1 << bit):
                for k in range(1, length):
                    if len(out) >= limit:
                        break
                    byte = ring[(ref + k) % 4096]
                    out.append(byte)
                    ring[pos] = byte
                    pos = (pos + 1) % 4096
    if len(out) >= limit:
        raise ValueError("decompression limit exceeded")
    return bytes(out)

def read_member(fh, base: int, lba: int, expected: int) -> bytes:
    """Read a TOC member as 2048-byte ISO payloads, not raw 2352-byte sectors."""
    def payload(n: int) -> bytes:
        out = bytearray()
        cur = lba
        while len(out) < n:
            out += sector(fh, cur)
            cur += 1
        return bytes(out[:n])

    declared = int.from_bytes(payload(4), "little")
    if 4 <= declared <= expected + 16:
        blob = payload(declared + 4)
        try:
            decompress_loose(blob)
            return blob
        except (ValueError, IndexError):
            pass
    return payload(expected)


def code_paths(lock1: list[dict]) -> list[str]:
    cfg = yaml.safe_load(open(BIN_CONFIG))["files"]
    known = [entry["path"] for entry in lock1]
    out: list[str] = []
    for entry in cfg:
        src = entry["src"]
        if src.startswith("SLUS_"):
            out.append(src)
        elif "*" in src:
            pattern = re.compile("^" + re.escape(src).replace(r"\*", ".*") + "$")
            out.extend(p for p in known if pattern.match(p))
        elif src.startswith("data/"):
            out.append(src)
    return list(dict.fromkeys(out))



def write_layout(data: dict, bin_dir: str, entries: list[dict]) -> int:
    """Write one disc's code assets into the decomp's original/bin layout."""
    import fnmatch

    count = 0
    for entry in entries:
        src, dst, lzs = entry["src"], entry["dst"], entry["lzs"]
        for path in (p for p in data if fnmatch.fnmatch(p, src)):
            blob = data[path]
            if lzs:
                try:
                    blob = decompress_loose(blob)
                except (ValueError, IndexError):
                    pass
            target = os.path.join(bin_dir, dst, os.path.basename(path))
            os.makedirs(os.path.dirname(target), exist_ok=True)
            with open(target, "wb") as out:
                out.write(blob)
            count += 1
    return count
def build_index(lock1: list[dict], base1: int, toc1: list[tuple[int, int]]) -> dict[str, int]:
    """Map lock paths to top-level TOC indices using disc-1 sector/size agreement."""
    index: dict[str, int] = {}
    for entry in lock1:
        target = entry["sector"] + base1
        for i, (lba, size) in enumerate(toc1):
            if lba == target and abs(size - entry["size"]) <= 16:
                index.setdefault(entry["path"], i)
                break
    return index
def locate(path: str, source: dict, toc: list, toc1: list, base1: int, path_to_toc: dict) -> int:
    """Return the IMG LBA for a code asset on any disc."""
    if path in path_to_toc:
        return toc[path_to_toc[path]][0]
    for prefix, group in GROUP_FOR_PREFIX:
        if path.startswith(prefix):
            offset = source["sector"] - (toc1[group][0] - base1)
            return toc[group][0] + offset
    raise KeyError(path)


def scan_mag_members(fh, lock1: list[dict], bin_root: str) -> dict[str, tuple[int, bytes]]:
    """Locate nested mag overlays by LZS header and disc-1 content."""
    refs: dict[str, tuple[str, int]] = {}
    patterns: dict[bytes, list[tuple[str, int]]] = {}
    for entry in lock1:
        path = entry["path"]
        if "/mag" not in path or not path.endswith(".ovl"):
            continue
        fp = os.path.join(bin_root, "battle", "mag", os.path.basename(path))
        if not os.path.exists(fp):
            continue
        ref = open(fp, "rb").read()
        refs[sha1(ref)] = (path, entry["size"])
        for header in range(entry["size"] - 4, entry["size"] + 17):
            patterns.setdefault(struct.pack("<I", header), []).append((path, entry["size"]))

    found: dict[str, tuple[int, bytes]] = {}
    fh.seek(0, 2)
    last = fh.tell() // SECTOR
    for lba in range(826, last):
        fh.seek(lba * SECTOR + DATA_OFFSET)
        candidates = patterns.get(fh.read(4))
        if not candidates:
            continue
        for path, size in candidates:
            if path in found:
                continue
            for extra in range(17):
                out = bytearray()
                cur = lba
                length = size + extra
                while len(out) < length:
                    out += sector(fh, cur)
                    cur += 1
                blob = bytes(out[:length])
                try:
                    data = decompress_loose(blob)
                except (ValueError, IndexError):
                    continue
                if sha1(data) in refs or data[:4] in (b"\xe8\xff\xbd\x27", b"\xe0\xff\xbd\x27"):
                    found[path] = (lba, blob)
                    break
    return found



def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--iso-dir", default="rom")
    parser.add_argument("--config-dir", default="config")
    parser.add_argument("--report", default="build/helpers/disc234_classification.txt")
    parser.add_argument("--bin-root", default="original")
    args = parser.parse_args()

    lock1 = yaml.safe_load(open(LOCK1))["entries"]
    with open(os.path.join(args.iso_dir, "Final Fantasy VIII (USA) (Disc 1).bin"), "rb") as fh:
        base1, toc1 = img_info(fh)
    path_to_toc = build_index(lock1, base1, toc1)
    paths = code_paths(lock1)
    resolved = [p for p in paths if p in path_to_toc]
    unresolved = [p for p in paths if p not in path_to_toc]

    raw: dict[str, dict[int, bytes]] = {}
    for disc, (serial, image) in DISCS.items():
        with open(os.path.join(args.iso_dir, image), "rb") as fh:
            raw[serial] = {}
            base, toc = img_info(fh)
            mag_hits = scan_mag_members(fh, lock1, os.path.join(args.bin_root, 'bin'))
            for path in paths:
                if path.startswith("SLUS_"):
                    continue
                source = next(e for e in lock1 if e["path"] == path)
                if path in mag_hits:
                    raw[serial][path] = mag_hits[path][1]
                    continue
                lba = locate(path, source, toc, toc1, base1, path_to_toc)
                raw[serial][path] = read_member(fh, base, lba, source["size"])
            boot = next(n for n in iso_files(fh) if n.startswith("SLUS_"))
            extent, size = iso_files(fh)[boot]
            raw[serial]["SLUS_008.92"] = b"".join(
                sector(fh, extent + i) for i in range((size + BLOCK - 1) // BLOCK)
            )[:size]
    with open(os.path.join(args.iso_dir, "Final Fantasy VIII (USA) (Disc 1).bin"), "rb") as fh:
        files1 = iso_files(fh)
        boot1 = next(n for n in files1 if n.startswith("SLUS_"))
        extent, size = files1[boot1]
        raw["SLUS-00892"] = {boot1: b"".join(
            sector(fh, extent + i) for i in range((size + BLOCK - 1) // BLOCK)
        )[:size]}
        base, toc = img_info(fh)
        mag_hits = scan_mag_members(fh, lock1, os.path.join(args.bin_root, 'bin'))
        for path in paths:
            if path.startswith("SLUS_"):
                continue
            if path in mag_hits:
                raw["SLUS-00892"][path] = mag_hits[path][1]
                continue
            source = next(e for e in lock1 if e["path"] == path)
            lba = locate(path, source, toc, toc1, base1, path_to_toc)
            raw["SLUS-00892"][path] = read_member(fh, base, lba, source["size"])

    os.makedirs(os.path.dirname(args.report), exist_ok=True)
    lines = ["path\tdisc1\tdisc2\tdisc3\tdisc4\tdecoded1\tdecoded2\tdecoded3\tdecoded4"]
    for path in paths:
        if path not in raw.get("SLUS-00892", {}):
            lines.append(f"{path}\tUNRESOLVED\t\t\t\t\t\t\t\t")
            continue
        hashes = []
        decoded = []
        for serial in ("SLUS-00892",) + tuple(v[0] for v in DISCS.values()):
            data = raw[serial][path]
            hashes.append(sha1(data)[:12])
            if is_lzs(data):
                try:
                    decoded.append(sha1(decompress(data))[:12])
                except ValueError:
                    decoded.append("DECODE_FAIL")
            else:
                decoded.append(sha1(data)[:12])
        lines.append("\t".join([path, *hashes, *decoded]))

    for disc, (serial, _) in DISCS.items():
        entries = []
        with open(os.path.join(args.iso_dir, DISCS[disc][1]), "rb") as fh:
            base, toc = img_info(fh)
            mag_hits = scan_mag_members(fh, lock1, os.path.join(args.bin_root, 'bin'))
            for path in paths:
                if path.startswith("SLUS_"):
                    continue
                source = next(e for e in lock1 if e["path"] == path)
                if path in mag_hits:
                    lba, data = mag_hits[path]
                else:
                    lba = locate(path, source, toc, toc1, base1, path_to_toc)
                    data = read_member(fh, base, lba, source["size"])
                entries.append({
                    "path": path,
                    "sector": lba - base,
                    "size": len(data),
                    "sha1": sha1(data),
                })
        with open(os.path.join(args.iso_dir, DISCS[disc][1]), "rb") as fh:
            img_extent = next(
                ext for name, (ext, _) in iso_files(fh).items()
                if name.startswith("FF8DISC")
            )
            img_size = next(
                sz for name, (_, sz) in iso_files(fh).items()
                if name.startswith("FF8DISC")
            )
            img_hash = sha1(b"".join(
                sector(fh, img_extent + i) for i in range((img_size + BLOCK - 1) // BLOCK)
            )[:img_size])
        lock_path = os.path.join(args.config_dir, f"{serial}_{disc:02d}_code.lock.yaml")
        with open(lock_path, "w") as out:
            yaml.safe_dump({
                "image": {"name": f"FF8DISC{disc}.IMG", "sector_size": BLOCK, "sha1": img_hash},
                "entries": entries,
            }, out, sort_keys=False)
        print(f"wrote {lock_path}: {len(entries)} entries")
        bin_dir = os.path.join(args.bin_root, f"bin_disc{disc}")
        cfg_entries = yaml.safe_load(open(BIN_CONFIG))["files"]
        count = write_layout(raw[serial], bin_dir, cfg_entries)
        print(f"laid out {count} binaries in {bin_dir}")

    open(args.report, "w").write("\n".join(lines) + "\n")
    print(f"wrote {args.report}")
    if unresolved:
        print(f"unresolved ({len(unresolved)}): {', '.join(unresolved[:8])}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
