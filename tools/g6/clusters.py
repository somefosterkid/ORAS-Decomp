#!/usr/bin/env python3
"""clusters (g6t641, PLAN_1217PM8 B3): cluster the unmatched game-scope targets that have no matched donor >= 0.80
(fuzzytwin.neighbours over unmatched targets, union at sim >= --sim) and write farm/clusters.tsv:
cluster id, rows, words, nonseed words, best member (lowest words/len), members. Hand-solve the best member, then
fuzzytwin draft --donors relative --where-file <cluster rows>."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse, collections, csv, sys, time
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent)); sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import twinxfer, fuzzytwin


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", type=float, default=0.90)
    ap.add_argument("--out", default="farm/clusters.tsv")
    a = ap.parse_args()
    t0 = time.time()
    root = Path(__file__).resolve().parent.parent.parent
    fns = twinxfer.load_all(); have = twinxfer.matched()
    tg = fuzzytwin.targets(fns, have)
    S = {r["where"] for r in csv.DictReader(open(root / "config/scope.tsv"), delimiter="\t") if r["class"] in WORK_CLASSES}
    tg = {w: v for w, v in tg.items() if w in S}
    nb = fuzzytwin.neighbours(fns, have, tg)
    nu = fuzzytwin.neighbours(fns, set(tg), tg)
    B = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    def L(w): return max(1, int(B[w]["size"] or 0) // 4)
    def W(w):
        try: return int(B[w]["diffs"])
        except ValueError: return L(w)
    orph = {u for u in tg if nb.get(u, (0,))[0] < 0.8}
    par = {u: u for u in orph}
    def f(x):
        while par[x] != x: par[x] = par[par[x]]; x = par[x]
        return x
    for u in orph:
        for s, v in nu.get(u, (0, 0, 0, ()))[3]:
            if s >= a.sim and v in orph: par[f(u)] = f(v)
    cl = collections.defaultdict(list)
    for u in orph: cl[f(u)].append(u)
    multi = sorted((c for c in cl.values() if len(c) >= 2), key=lambda c: -sum(W(u) for u in c))
    out = root / a.out; out.parent.mkdir(exist_ok=True)
    with open(out, "w") as fh:
        fh.write("cluster\trows\twords\tnonseed_words\tbest\tmembers\n")
        for i, c in enumerate(multi):
            best = min(c, key=lambda u: W(u) / L(u)); tw = sum(W(u) for u in c)
            fh.write("%d\t%d\t%d\t%d\t%s\t%s\n" % (i, len(c), tw, tw - W(best), best, ",".join(sorted(c))))
    print("clusters %d rows %d -> %s (%.0fs)" % (len(multi), sum(map(len, multi)), out, time.time() - t0))

if __name__ == "__main__":      # g6t1425: a forkserver pool worker imports this file again
    main()
