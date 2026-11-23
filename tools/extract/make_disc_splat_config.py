#!/usr/bin/env python3
"""Generate disc 2-4 splat configs with paths and sha1 values for that disc."""
from __future__ import annotations

import argparse
import hashlib
import re


def sha1(path: str) -> str:
    h = hashlib.sha1()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def rewrite_block(block: list[str], number: int) -> list[str]:
    target = None
    for line in block:
        m = re.match(r"^\s*target_path:\s*original/bin(?:_disc\d+)?/(.+)$", line)
        if m:
            target = f"original/bin_disc{number}/{m.group(1)}"
            break
    digest = sha1(target) if target else None
    out = []
    for line in block:
        m = re.match(r"^(\s*)target_path:\s*original/bin(?:_disc\d+)?/(.+)$", line)
        if m:
            line = f"{m.group(1)}target_path: original/bin_disc{number}/{m.group(2)}\n"
        elif re.match(r"^\s*sha1:\s", line) and digest:
            indent = re.match(r"^(\s*)", line).group(1)
            line = f"{indent}sha1: {digest}\n"
        elif "build/" in line:
            line = line.replace("build/", f"build_disc{number}/")
        elif "asm/" in line:
            line = line.replace("asm/", f"asm_disc{number}/")
        out.append(line)
    return out


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--source", default="config/ff8.yaml")
    ap.add_argument("--output", required=True)
    args = ap.parse_args()

    disc = re.search(r"disc(\d+)", args.output)
    if not disc:
        ap.error("output name must contain discN")
    number = int(disc.group(1))

    blocks = []
    current = []
    for line in open(args.source):
        if line.startswith("- name:") and current:
            blocks.append(current)
            current = []
        current.append(line)
    if current:
        blocks.append(current)

    with open(args.output, "w") as f:
        for block in blocks:
            f.writelines(rewrite_block(block, number))
    print(f"wrote {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
