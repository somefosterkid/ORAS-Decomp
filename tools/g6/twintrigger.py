"""twintrigger (g6t601): the mergeq twin trigger. After a KEEP, when the matched ledgers grew by >= --min rows since the
last triggered run, matches have new twin sources: run twinxfer clone (exact + near twins of the unmatched) and an
incremental fuzzytwin draft (only targets whose best twin is new or changed, cache/fuzzytwin_trigger.json). Both only
OFFER to bestof (rule C, meaning guard on); nothing is written into the checkout, so the main tree stays clean.

  python3 -I tools/g6/twintrigger.py [--min 20] [--dry] [--force]

State: cache/twin_trigger.json {rows: matched rows at the last triggered run}. One run at a time (cache/twin_trigger.lock).
Every step's wall time is logged (timing.log) and printed. Hooked from mergeq after KEEP."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import fcntl
import json
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
VERS = ("as-rev2", "or-rev2")


def matched_rows(root=ROOT):
    n = 0
    for v in VERS:
        try:
            with open(Path(root) / "config" / v / "matched.csv", encoding="utf-8", newline="") as f:
                n += sum(1 for _ in csv.DictReader(f))
        except OSError:
            pass
    return n


def should_fire(rows, state, mn):
    """True when the ledgers grew by >= mn rows since the recorded count (no record: the first run only records)"""
    if state.get("rows") is None:
        return False
    return rows - state["rows"] >= mn


def load(sp):
    try:
        return json.loads(Path(sp).read_text())
    except (OSError, ValueError):
        return {}


def main(argv=None, state_path=None, root=ROOT):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--min", type=int, default=20)
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--force", action="store_true")
    a = ap.parse_args(argv)
    sp = Path(state_path or G6 / "cache" / "twin_trigger.json")
    st, rows = load(sp), matched_rows(root)
    fire = a.force or should_fire(rows, st, a.min)
    print("twintrigger: matched rows %d (last triggered at %s): %s" % (rows, st.get("rows"), "fire" if fire else "skip"))
    if st.get("rows") is None and not a.dry:
        sp.write_text(json.dumps({"rows": rows}))       # first sight: record the base, fire on later growth
    if not fire or a.dry:
        return 0
    lk = open(G6 / "cache" / "twin_trigger.lock", "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        print("twintrigger: running already")
        return 0
    steps = [("twinxfer_clone", ["twinxfer.py", "clone", "--offer", "--nowrite"]),
             ("fuzzytwin_draft", ["fuzzytwin.py", "draft", "--incremental"]),
             # L2 (g6t617): near donors (kept rows <= 10 words, fuzzytwin keeps included); the state's signature holds the
             # best donor's key + source hash, so a target re-runs only when its donor changed or a new donor beat it
             ("fuzzytwin_near", ["fuzzytwin.py", "draft", "--incremental", "--donors", "near", "--near-max", "40", "--min", "0.0"])]   # g6t624: parallel pools, near-max 40, all bands
    # g6t631: the stored twin clones (drafts.db family twin) are alts for splice: rows whose best or alt set changed since
    # splice last saw them (cache/splice_twin_state.tsv); g6t631 sample: 10.7% of 300 rows better
    steps.append(("splice_twin", ["splice.py", "--regions", "--changed", "--twin"]))
    for name, cmd in steps:
        t0 = time.time()
        r = subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / cmd[0])] + cmd[1:], cwd=str(root))
        print("twintrigger: %s rc=%d %.1f s" % (name, r.returncode, time.time() - t0), flush=True)
    sp.write_text(json.dumps({"rows": rows}))
    return 0


if __name__ == "__main__":
    sys.exit(main())
