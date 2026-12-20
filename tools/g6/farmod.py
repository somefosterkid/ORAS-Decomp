"""far-function root causes by project-level group (g6t405): closeness per module / origin / scope class / mode.

  python3 -I tools/g6/farmod.py [--by module|origin|class|mode|status|sizebin] [--top N] [--min N]

Joins cache/sweep/best.tsv (status, origin, aligned) with config/scope.tsv (body = game bytes, mode, class)
and prints per group: rows, matched words share, differ rows, game words of differ rows, summed aligned
distance and aligned per game word (lower = closer). 'unk' = aligned -1 / missing. One pass, no compiles.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import os
import sys
import time
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))


def load():
    scope = {}
    with open(ROOT / "config" / "scope.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            scope[r["where"]] = r
    rows = []
    with open(G6 / "cache" / "sweep" / "best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            s = scope.get(r["where"])
            if s is None:
                continue
            r["module"] = r["where"].split(":")[0] if ":" in r["where"] else "code.bin"
            r["body"] = int(s["body"] or 0)
            r["mode"] = s["mode"]
            r["class"] = s["class"]
            r["sstatus"] = s["status"]
            try:
                r["al"] = int(r.get("aligned") or -1)
            except ValueError:
                r["al"] = -1
            w = r["body"] // 4
            r["sizebin"] = "<=8" if w <= 8 else "<=32" if w <= 32 else "<=128" if w <= 128 else "<=512" if w <= 512 else ">512"
            rows.append(r)
    return scope, rows


def table(rows, by):
    g = defaultdict(lambda: [0, 0, 0, 0, 0, 0, 0, 0])  # rows, words, match words, differ rows, differ words, al, al-words, unk
    for r in rows:
        t = g[r[by]]
        w = r["body"] // 4
        t[0] += 1; t[1] += w
        if r["status"] == "match":
            t[2] += w
        else:
            t[3] += 1; t[4] += w
            if r["al"] >= 0:
                t[5] += r["al"]; t[6] += w
            else:
                t[7] += 1
    return g


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--by", default="module")
    ap.add_argument("--top", type=int, default=40)
    ap.add_argument("--min", type=int, default=0, help="min differ words per group")
    ap.add_argument("--sort", default="ratio", choices=["ratio", "al", "words"])
    a = ap.parse_args()
    t0 = time.time()
    _, rows = load()
    g = table(rows, a.by)
    tot = table(rows, "mode")
    T = [sum(v[i] for v in tot.values()) for i in range(8)]
    print("%-28s %6s %8s %6s %6s %8s %8s %6s %5s" % (a.by, "rows", "words", "m%", "dif", "difw", "aligned", "al/w", "unk"))
    key = {"ratio": lambda kv: -(kv[1][5] / kv[1][6] if kv[1][6] else 0), "al": lambda kv: -kv[1][5], "words": lambda kv: -kv[1][1]}[a.sort]
    for k, v in sorted(g.items(), key=key)[: a.top]:
        if v[4] < a.min:
            continue
        print("%-28s %6d %8d %5.1f%% %6d %8d %8d %6.3f %5d" % (k[:28], v[0], v[1], 100.0 * v[2] / max(v[1], 1), v[3], v[4], v[5], v[5] / max(v[6], 1), v[7]))
    print("%-28s %6d %8d %5.1f%% %6d %8d %8d %6.3f %5d" % ("TOTAL", T[0], T[1], 100.0 * T[2] / max(T[1], 1), T[3], T[4], T[5], T[5] / max(T[6], 1), T[7]))
    print("farmod %.2f s" % (time.time() - t0), file=sys.stderr)


if __name__ == "__main__":
    main()
