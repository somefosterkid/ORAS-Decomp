"""whole-tree flag rescore of the current best drafts (g6t251).

  python3 -I tools/g6/flagrescore.py [--sets fpreg,O2,fpregO2] [--count] [--limit N] [--chunk 2000] [--where-file F]
(--where-file, g6t288: only the wheres in the first column of F, a TSV with a header line)

cache/sweep/flag_cache.tsv holds (draft key, flag set) pairs flagprobe has judged. This lists every non-matching
(differ, hack) row of cache/sweep/best.tsv whose CURRENT draft (by key) is not covered for a set, runs
flagprobe.py --list for them (memory-sized pool, nice 19, the judge's cache), and appends the covered pairs. A row that
is closer (or matches) under another set is offered to bestof by flagprobe with the //@flags line kept in the draft; matches
land through landlint (best.tsv). --count only prints the coverage."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import json
import os
import random
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"


def rows():
    out = []
    with open(SW / "best.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] in ("differ", "hack") and Path(r["path"]).exists():
                t = Path(r["path"]).read_text(errors="replace")
                m = re.search(r"^//! \S+ (\S+)", t, re.M)
                if m and re.fullmatch(r"(\S+:)?0x[0-9A-Fa-f]+", r["where"]):
                    out.append(dict(r, sym=m.group(1)))
    return out


QUEUED = SW / "flag_queued.tsv"     # g6t838: (draft key, set) pairs in batch jobs; flag_cache gets them when the job lands




SLACK = 4       # = bestof.SLACK: words a draft may be farther when it is closer in aligned


def judge(check, jobs, n):
    """check(jobs, workers=n); when the judge itself crashes on one source (g6t2333: match.destructor_address on an odd
    symbol name), halve until it is alone: that one is an "error", the others are judged"""
    try:
        return check(jobs, workers=n) if jobs else []
    except Exception as e:
        if len(jobs) == 1:
            print("flagrescore: judge crashed on %s: %r" % (jobs[0][1], e), flush=True)
            return [([("error", 0)], [])]
        half = len(jobs) // 2
        return judge(check, jobs[:half], n) + judge(check, jobs[half:], n)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sets", default="fpreg,O2,fpregO2")
    ap.add_argument("--count", action="store_true")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--chunk", type=int, default=2500)
    ap.add_argument("--where-file", default="")
    ap.add_argument("--force", action="store_true", help="g6t721: judge the where-file rows under every set even when flag_cache marks the (draft, set) pair covered (a range found later, k3_g6t706 form)")
    ap.add_argument("--jobs", type=int, default=0)
    a = ap.parse_args()
    sets = a.sets.split(",")
    cache = SW / "flag_cache.tsv"
    seen = set(l.rstrip("\n") for l in open(cache)) if cache.exists() else set()
    rs = rows()
    if a.where_file:
        keep = {l.split("\t")[0] for l in open(a.where_file, encoding="utf-8").read().splitlines()[1:]}
        rs = [r for r in rs if r["where"] in keep]
    print("non-matching differ/hack rows with a draft: %d" % len(rs))
    if a.force and not a.where_file:
        sys.exit("flagrescore: --force needs --where-file (a whole-tree forced pass is never wanted)")
    unc = {s: [r for r in rs if a.force or "%s\t%s" % (r["key"], s) not in seen] for s in sets}
    full = [r for r in rs if all(r not in unc[s] for s in sets)] if False else None
    for s in sets:
        print("set %-8s covered %6d  uncovered %6d" % (s, len(rs) - len(unc[s]), len(unc[s])))
    ids = {s: {r["where"] for r in unc[s]} for s in sets}
    print("rows covered under every set: %d; not covered: %d" % (sum(1 for r in rs if not any(r["where"] in ids[s] for s in sets)), len(set().union(*ids.values()))))
    if a.count:
        return
    import poolsize
    # g6t281: at most a quarter of MemAvailable and the cores this process may run on
    jobs = poolsize.workers(400, share=0.25, cores=len(os.sched_getaffinity(0)))
    print("jobs", jobs, flush=True)
    T0 = time.time()
    for s in sets:
        todo = unc[s][:a.limit] if a.limit else unc[s]
        for i in range(0, len(todo), a.chunk):
            ch = todo[i:i + a.chunk]
            lst = G6 / "tmp" / ("g6t251_%s_%d.txt" % (s, i))
            lst.parent.mkdir(exist_ok=True)
            lst.write_text("".join("%s %s %s\n" % (r["where"], r["path"], r["sym"]) for r in ch))
            out = G6 / "farm" / ("g6t251_%s_%d.tsv" % (s, i))
            t = time.time()
            p = subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / "flagprobe.py"), "--set", s, "--list", str(lst), "--jobs", str(jobs), "--out", str(out)],
                               capture_output=True, text=True, cwd=str(HERE.parent.parent))
            tail = [l for l in p.stdout.splitlines() if l.startswith("flagprobe")]
            print("%s %d-%d rc=%d %.0fs %s" % (s, i, i + len(ch), p.returncode, time.time() - t, " | ".join(tail)), flush=True)
            if p.returncode:
                print(p.stderr[-800:])
                continue
            if not a.force:
                with open(cache, "a") as cf:
                    cf.write("".join("%s\t%s\n" % (r["key"], s) for r in ch))
    tc = os.times()
    import timing
    timing.log("flagrescore", time.time() - T0, tc[2] + tc[3], len(set().union(*ids.values())), "sets %s" % a.sets)
    print("total %.0fs, %.0f CPU-s (children)" % (time.time() - T0, tc[2] + tc[3]))



if __name__ == "__main__":
    main()
