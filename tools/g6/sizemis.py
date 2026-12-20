#!/usr/bin/env python3
"""g6t979: size-mismatch rows for the sweep's m2c redraft (g6t974 bounds census, made a stage).

A work-scope differ row whose kept draft is over 2x or under half its game body (config/scope.tsv body) spans
another function: usually a draft kept from before a function split (start split, addstart). bestof keeps it until a
redraft of the new span wins, and nothing queued one. This lists those rows; sweep.st_sizemis drafts up to CAP of
them per pass (m2c_draft --where, the m2c outputs are mostly cached: a judge-only pass) and marks each
(where, size, body, key) as tried in cache/sweep/sizemis_seen.tsv, so an unchanged row is not judged again.

  python3 tools/g6/sizemis.py            census (rows, aligned, words, over-2x / under-half)
  python3 tools/g6/sizemis.py --todo F   write the untried rows (WHERE per line) to F
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = ROOT.parent if (ROOT.parent / "cache").is_dir() else Path(f"{_G6_ROOT}")
SW = G6 / "cache" / "sweep"
SEEN = SW / "sizemis_seen.tsv"


def scope_bodies(path=None):
    out = {}
    with open(path or ROOT / "config" / "scope.tsv", encoding="utf-8") as f:
        for r in csv.reader(f, delimiter="\t"):
            if len(r) > 2 and r[2].isdigit():
                out[r[0]] = int(r[2])
    return out


def mismatch(best, bodies, in_scope=None, lo=16):
    """[(aligned, words, where, body, ours, key)] of differ rows with our size > 2x or < 0.5x the game body."""
    rows = []
    for r in best:
        w = r.get("where")
        if r.get("status") != "differ" or w not in bodies:
            continue
        if in_scope and not in_scope(w):
            continue
        body, ours = bodies[w], int(r.get("size") or 0)
        if body >= lo and (ours > 2 * body or ours * 2 < body):
            rows.append((int(r.get("aligned") or 0), int(r.get("diffs") or 0), w, body, ours, r.get("key") or ""))
    rows.sort(key=lambda x: (-x[0], -x[1], x[2]))
    return rows


def seen_keys(path=SEEN):
    try:
        return {tuple(l.rstrip("\n").split("\t")[:4]) for l in open(path, encoding="utf-8") if l.strip()}
    except OSError:
        return set()


def sig(x):
    return (x[2], str(x[4]), str(x[3]), x[5])


def todo(rows, seen, cap=300):
    return [x for x in rows if sig(x) not in seen][:cap]


def mark(rows, path=SEEN):
    with open(path, "a", encoding="utf-8") as f:
        for x in rows:
            f.write("\t".join(sig(x)) + "\n")


def load():
    sys.path.insert(0, str(HERE))
    import workscope
    with open(SW / "best.tsv", encoding="utf-8") as f:
        best = list(csv.DictReader(f, delimiter="\t"))
    return mismatch(best, scope_bodies(), workscope.in_work_scope)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--todo", help="write the untried mismatch rows (WHERE per line) here")
    ap.add_argument("--cap", type=int, default=300)
    a = ap.parse_args()
    t0 = time.time()
    rows = load()
    big = [x for x in rows if x[4] > 2 * x[3]]
    print("sizemis: %d rows aligned %d words %d; over-2x %d (aligned %d) under-half %d (aligned %d) (%.1f s)" % (
        len(rows), sum(x[0] for x in rows), sum(x[1] for x in rows), len(big), sum(x[0] for x in big),
        len(rows) - len(big), sum(x[0] for x in rows) - sum(x[0] for x in big), time.time() - t0))
    if a.todo:
        t = todo(rows, seen_keys(), a.cap)
        Path(a.todo).write_text("".join(x[2] + "\n" for x in t))
        print("sizemis: %d untried rows -> %s" % (len(t), a.todo))


if __name__ == "__main__":
    main()
