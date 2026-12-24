#!/usr/bin/env python3
"""g6t1329: judge every counted row (config/as-v1.4/matched.csv without the game's known carry_fail.tsv rows) again from nothing: no check cache, an empty object cache in
a scratch dir. The gates and carry.py answer from both caches, so a verdict stored under a wrong key stays "match" for ever;
this is the only check that sees it. Both games, one child per game (they share the objects). Writes only --out.
usage: python3 -I tools/g6/freshaudit.py [--out ROWS.tsv] [--scratch /dev/shm/DIR] [--workers 8] [--sources src/a.cpp ...]
ROWS.tsv: version where symbol source status differing_words   (the rows that do not match) -> exit 1 if there is one"""
import argparse, json, os, shutil, subprocess, sys, tempfile, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
VERSIONS = ("as-rev2", "or-rev2")


def child(workers, only):
    sys.path[:0] = [str(HERE), str(HERE.parent)]
    import config, hdrfresh, ledger, match
    hdrfresh.nocache()
    by, bad = {}, []
    # the shared ledger, not config/<version>/matched.csv: that one is only rewritten by the merge
    cf = ROOT / "config" / config.VERSION / "carry_fail.tsv"
    known = {tuple(l.split("\t")[:2]) for l in cf.read_text(encoding="utf-8").splitlines()[1:]} if cf.exists() else set()
    for r in ledger.read(ROOT / "config" / "as-v1.4" / "matched.csv"):
        if (only and r["source"] not in only) or (r["where"], r["symbol"]) in known:
            continue
        if (ROOT / r["source"]).is_file():
            by.setdefault(r["source"], []).append((r["where"], r["symbol"]))
        else:
            bad.append([config.VERSION, r["where"], r["symbol"], r["source"], "nosource", ""])
    res = match.check_parallel([(ROOT / s, items) for s, items in by.items()], workers=workers)
    for (s, items), (results, _) in zip(by.items(), res):
        for (w, y), r in zip(items, results):
            if r[0] != "match":
                bad.append([config.VERSION, w, y, s, r[0], r[1] if len(r) > 1 else ""])
    print(json.dumps({"rows": sum(map(len, by.values())), "sources": len(by), "bad": bad}))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", help="file for the rows that do not match (default: printed)")
    ap.add_argument("--scratch", help="empty object cache (default: a new dir in /dev/shm, removed at the end)")
    ap.add_argument("--workers", type=int, default=8)
    ap.add_argument("--sources", nargs="*", default=[])
    ap.add_argument("--child", action="store_true", help=argparse.SUPPRESS)
    a = ap.parse_args()
    if a.child:
        return child(a.workers, set(a.sources))
    t0 = time.time()
    scratch = a.scratch or tempfile.mkdtemp(prefix="freshaudit-", dir="/dev/shm" if os.path.isdir("/dev/shm") else None)
    bad = []
    try:
        for v in VERSIONS:          # one after the other: the second game reuses the objects of the first
            env = dict(os.environ, MATCH_VERSION=v, G6_OBJCACHE=scratch, G6_JOBS=str(a.workers), G6_COMPILE_JOBS=str(a.workers))
            r = subprocess.run([sys.executable, "-I", __file__, "--child", "--workers", str(a.workers),
                                "--sources", *a.sources], env=env, cwd=ROOT, stdout=subprocess.PIPE, text=True)
            if r.returncode:
                raise SystemExit("freshaudit: %s judge crashed" % v)
            d = json.loads(r.stdout.splitlines()[-1])
            bad += d["bad"]
            print("freshaudit %s: %d rows, %d sources, %d do not match, %.0f s" % (v, d["rows"], d["sources"], len(d["bad"]), time.time() - t0), flush=True)
    finally:
        if not a.scratch:
            shutil.rmtree(scratch, ignore_errors=True)
    out = "".join("\t".join(map(str, b)) + "\n" for b in bad)
    if a.out:
        Path(a.out).write_text(out)
    else:
        sys.stdout.write(out)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
