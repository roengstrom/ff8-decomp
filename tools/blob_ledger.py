#!/usr/bin/env python3
"""Track queued, attempted, blocked, and converted function blobs.

Scratch data under permuter/ and build/ is gitignored, so a fresh checkout
loses earlier measurements. This tool keeps the durable part in
docs/blob_ledger.json: one record per function signature family, with copy
count, word count, status, and the best verified raw-diff count.

asmcmp.py is not a scoring oracle: it can report zero differences for
functions with different register allocation. Only record raw objdiff counts.

Modes:
  --refresh                  add families found in current sources
  --record KEY N FILE        set best verified raw diff (0 means matched)
  --status KEY STATUS        set queued|attempted|blocked|converted
  --note TEXT                note for --record or --status
  --show                     print ledger by queue priority
"""

from __future__ import annotations

import argparse
import collections
import json
import signal
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
LEDGER = ROOT / "docs" / "blob_ledger.json"

sys.path.insert(0, str(ROOT / "tools"))
import clone_matching_functions as clone  # noqa: E402

VALID_STATUS = ("queued", "attempted", "blocked", "converted")


def load() -> dict:
    if not LEDGER.exists():
        return {"version": 1, "families": {}}
    return json.loads(LEDGER.read_text())


def save(ledger: dict) -> None:
    LEDGER.write_text(json.dumps(ledger, indent=2, sort_keys=True) + "\n")


def families() -> dict[str, list]:
    blobs = [b for b in clone.parse_blobs(ROOT) if b.name.startswith("func_")]
    by = collections.defaultdict(list)
    for blob in blobs:
        by[blob.signature].append(blob)
    return by


def key_for(members: list) -> str:
    return "+".join(sorted({m.name for m in members})[:3])


def refresh(ledger: dict) -> int:
    added = 0
    for signature, members in families().items():
        key = key_for(members)
        if key in ledger["families"]:
            continue
        ledger["families"][key] = {
            "status": "queued",
            "copies": len(members),
            "words": len(signature),
            "best_verified_diff": None,
            "note": "",
            "attempt_dirs": [],
        }
        added += 1
    return added


def priority(record: dict) -> tuple:
    status_order = {"queued": 0, "attempted": 1, "blocked": 2, "converted": 3}
    return (status_order.get(record["status"], 9),
            -(record["copies"] * record["words"]))


def show(ledger: dict) -> None:
    for key, record in sorted(ledger["families"].items(),
                               key=lambda pair: priority(pair[1])):
        diff = record["best_verified_diff"]
        print(f"{record['status']:9} {record['copies']:3} copies "
              f"{record['words']:4} words diff={str(diff):>5}  {key}")
        if record["note"]:
            print(f"          {record['note']}")
        for attempt in record["attempt_dirs"]:
            print(f"          attempt: {attempt}")


def main() -> int:
    signal.signal(signal.SIGPIPE, signal.SIG_DFL)
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--refresh", action="store_true")
    parser.add_argument("--record", nargs=3, metavar=("KEY", "N", "FILE"))
    parser.add_argument("--status", nargs=2, metavar=("KEY", "STATUS"))
    parser.add_argument("--note", default="")
    parser.add_argument("--show", action="store_true")
    args = parser.parse_args()
    ledger = load()

    if args.refresh:
        added = refresh(ledger)
        save(ledger)
        print(f"added {added} families; ledger has {len(ledger['families'])}")

    if args.record:
        key, n, attempt = args.record
        if key not in ledger["families"]:
            parser.error(f"unknown family key: {key}")
        record = ledger["families"][key]
        n = int(n)
        if not 0 <= n <= 100000:
            parser.error("diff count must be between 0 and 100000")
        old = record["best_verified_diff"]
        if old is None or n < old:
            record["best_verified_diff"] = n
            record["attempt_dirs"] = [attempt] + [
                d for d in record["attempt_dirs"] if d != attempt
            ]
        if args.note:
            record["note"] = args.note
        if n == 0:
            record["status"] = "converted"
        elif record["status"] == "queued":
            record["status"] = "attempted"
        save(ledger)
        print(f"{key}: best verified diff {record['best_verified_diff']}")

    if args.status:
        key, status = args.status
        if key not in ledger["families"]:
            parser.error(f"unknown family key: {key}")
        if status not in VALID_STATUS:
            parser.error(f"status must be one of {', '.join(VALID_STATUS)}")
        record = ledger["families"][key]
        record["status"] = status
        if args.note:
            record["note"] = args.note
        save(ledger)
        print(f"{key}: {status}")

    if args.show or not (args.refresh or args.record or args.status):
        show(ledger)
    return 0


if __name__ == "__main__":
    sys.exit(main())
