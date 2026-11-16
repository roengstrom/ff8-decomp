#!/usr/bin/env python3
"""Extract missing effect overlays without disturbing existing effect asm.

Run with the project virtualenv, e.g.:

    .venv/bin/python3 tools/extract_effects.py
    .venv/bin/python3 tools/extract_effects.py effect_006 effect_141

For each configured effect binary that has no extracted ``.s`` files:

* write ``config/symbols.effect_<n>.txt`` from the address-named
  ``INCLUDE_ASM`` stubs, when the file does not already exist;
* run splat with its source and build output in a temporary directory, while
  writing assembly into the normal ``asm/ovl/effect_<n>`` tree;
* skip byte-identical SHA aliases, extracting only the canonical overlay.

Existing effect asm and source files are never rewritten. The generated
assembly is ignored by git; the symbol maps are ordinary project config.
"""

from __future__ import annotations

import argparse
import glob
import re
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

import yaml

REPO = Path(__file__).resolve().parent.parent
CONFIG = REPO / "config/ff8.yaml"
TEMP_ROOT = Path(tempfile.gettempdir()) / "ff8_effect_extract"


def _ensure_splat_configs(effect_bins):
    if all((REPO / f"build/splat/{b['name']}.yaml").exists() for b in effect_bins):
        return
    subprocess.run(
        [
            sys.executable,
            "tools/gen_splat_config.py",
            "config/ff8.yaml",
            "--out",
            "build/splat/{name}.yaml",
            "--make",
            "build/splat/binaries.mk",
        ],
        cwd=REPO,
        check=True,
    )


def _write_symbols(name: str) -> bool:
    path = REPO / f"config/symbols.{name}.txt"
    if path.exists():
        return False

    src = REPO / f"src/effect/{name}.c"
    entries = []
    if src.exists():
        for fn in re.findall(r'INCLUDE_ASM\("[^"]+",\s*(\w+)\)', src.read_text()):
            match = re.fullmatch(r"func_([0-9A-Fa-f]{8})", fn)
            if match:
                entries.append((int(match.group(1), 16), fn))

    entries.sort()
    path.write_text(
        "".join(f"{fn} = 0x{addr:08X}; // type:func\n" for addr, fn in entries)
    )
    return True


def _temp_config(binary):
    name = binary["name"]
    temp = TEMP_ROOT / name
    if temp.exists():
        shutil.rmtree(temp)
    temp.mkdir(parents=True, exist_ok=True)

    build_dir = REPO / f"build/ovl/{name}"
    config = yaml.safe_load((REPO / f"build/splat/{name}.yaml").read_text())
    options = config["options"]
    options["base_path"] = str(REPO)
    options["target_path"] = str(REPO / options["target_path"])
    options["elf_path"] = str(build_dir / f"{name}.elf")
    options["asm_path"] = str(REPO / f"asm/ovl/{name}")
    # Splat writes its generated C here as build output; the tracked source
    # stub in src/effect is never touched.
    options["src_path"] = "src/effect"
    options["build_path"] = str(build_dir)
    options["ld_script_path"] = str(REPO / f"build/splat/{name}.ovl.ld")
    options["undefined_funcs_auto_path"] = str(
        REPO / f"build/splat/undefined_funcs_auto.{name}.txt"
    )
    options["undefined_syms_auto_path"] = str(
        REPO / f"build/splat/undefined_syms_auto.{name}.txt"
    )
    options["symbol_addrs_path"] = [
        str(REPO / "config/symbols.main.txt"),
        str(REPO / "config/symbols.battle.txt"),
        str(REPO / f"config/symbols.{name}.txt"),
    ]

    config_path = temp / f"{name}.yaml"
    config_path.write_text(yaml.safe_dump(config, sort_keys=False))
    return temp, config_path


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("effects", nargs="*", help="only these effect names")
    parser.add_argument(
        "--include-aliases",
        action="store_true",
        help="extract SHA-identical aliases instead of skipping them",
    )
    args = parser.parse_args()

    config = yaml.safe_load(CONFIG.read_text())
    effect_bins = [b for b in config["binaries"] if b["name"].startswith("effect_")]
    _ensure_splat_configs(effect_bins)

    aliases = {}
    by_sha = {}
    for binary in effect_bins:
        by_sha.setdefault(binary["sha1"], []).append(binary["name"])
    for names in by_sha.values():
        if len(names) < 2:
            continue
        canonical = next(
            (n for n in names if (REPO / f"src/effect/{n}.c").exists()), names[0]
        )
        for name in names:
            if name != canonical:
                aliases[name] = canonical

    no_code_path = REPO / "config/effect_no_code.txt"
    no_code = {
        line.strip()
        for line in no_code_path.read_text().splitlines()
        if line.strip() and not line.startswith("#")
    } if no_code_path.exists() else set()

    only = set(args.effects)
    work = []
    skipped_aliases = []
    skipped_no_code = []
    for binary in effect_bins:
        name = binary["name"]
        if only and name not in only:
            continue
        if name in aliases and not args.include_aliases:
            skipped_aliases.append((name, aliases[name]))
            continue
        if name in no_code:
            skipped_no_code.append(name)
            continue
        if glob.glob(str(REPO / f"asm/ovl/{name}/**/*.s"), recursive=True):
            continue
        work.append(binary)

    print(
        f"candidates={len(work)} aliases_skipped={len(skipped_aliases)} "
        f"no_code_skipped={len(skipped_no_code)}",
        flush=True,
    )
    for name, canonical in skipped_aliases:
        print(f"  alias {name} -> {canonical}", flush=True)

    started = time.time()
    failures = []
    empty = []
    for index, binary in enumerate(work, 1):
        name = binary["name"]
        _write_symbols(name)
        temp, config_path = _temp_config(binary)
        log = temp / "splat.log"

        try:
            with open(log, "w") as log_file:
                result = subprocess.run(
                    [sys.executable, "-m", "splat", "split", str(config_path)],
                    cwd=REPO,
                    stdout=log_file,
                    stderr=subprocess.STDOUT,
                    timeout=300,
                )
            asm_count = len(
                glob.glob(str(REPO / f"asm/ovl/{name}/**/*.s"), recursive=True)
            )
            ok = result.returncode == 0
            if ok and asm_count == 0:
                empty.append(name)
        except Exception as exc:  # noqa: BLE001 - report and continue the batch
            asm_count = 0
            ok = False
            log.write_text(str(exc))

        if ok:
            shutil.rmtree(temp)
        else:
            failures.append(name)
            print(
                f"{index}/{len(work)} {name} FAIL asm={asm_count} log={log}",
                flush=True,
            )
        if index % 20 == 0 or index == len(work):
            print(
                f"{index}/{len(work)} done failures={len(failures)} "
                f"elapsed={time.time() - started:.0f}s",
                flush=True,
            )

    print(f"empty={len(empty)} {empty}", flush=True)
    print(f"failures={len(failures)} {failures}", flush=True)
    return 1 if failures else 0


if __name__ == "__main__":
    raise SystemExit(main())
