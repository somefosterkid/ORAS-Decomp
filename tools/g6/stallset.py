"""stallset (g6t619): census of never-improved differ rows (best_history) and what has been tried on them.

  python3 -I tools/g6/stallset.py [--list FILE]

Stall set = game-scope best.tsv differ rows whose where has no best_history row with new_diffs < old_diffs.
Tried = variants_state.tsv (where, key, module, stamp) + permbest_state.tsv (where, key). Prints per bucket the rows,
words, and rows with the current key tried by N variant modules / permbest. --list writes where lines of rows whose
current key has no permbest entry (the permbest/variants input).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import csv, sys, collections
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(f"{_G6_ROOT}")


def main():
    lst = sys.argv[sys.argv.index("--list") + 1] if "--list" in sys.argv else None
    imp = set()
    with open(G6 / "cache/sweep/best_history.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            o, n = r["old_diffs"], r["new_diffs"]
            if n.isdigit() and (not o.isdigit() or int(n) < int(o)):
                imp.add(r["where"])
    scope = {}
    with open(ROOT / "config/scope.tsv", encoding="utf-8") as f:
        for s in csv.DictReader(f, delimiter="\t"):
            if s["class"] in WORK_CLASSES:
                scope[s["where"]] = max(int(s["body"]) // 4, 1)
    vt = collections.defaultdict(set)
    for l in open(G6 / "cache/beam/variants_state.tsv", encoding="utf-8"):
        p = l.rstrip("\n").split("\t")
        if len(p) >= 3:
            vt[(p[0], p[1])].add(p[2])
    pb = set()
    for l in open(G6 / "cache/sweep/permbest_state.tsv", encoding="utf-8"):
        p = l.split("\t")
        pb.add((p[0], p[1].split("/")[0]))
    st = collections.defaultdict(lambda: [0, 0, 0, 0, 0])
    out = []
    with open(G6 / "cache/sweep/best.tsv", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            w = r["where"]
            if r["status"] != "differ" or w not in scope or w in imp or not (r["diffs"] or "").isdigit():
                continue
            d = int(r["aligned"]) if (r.get("aligned") or "").isdigit() else int(r["diffs"])
            p = 100.0 * min(d, scope[w]) / scope[w]
            b = "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"
            nv = len(vt.get((w, r["key"]), ()))
            s = st[b]
            s[0] += 1; s[1] += int(r["diffs"])
            s[2] += nv >= 20
            s[3] += (w, r["key"]) in pb
            s[4] += nv == 0
            if "--all" in sys.argv or (w, r["key"]) not in pb:
                out.append(w)
    print("bucket rows words variants>=20mods permbest-tried variants-none")
    for b in sorted(st):
        print(b, *st[b])
    if lst:
        open(lst, "w").write("\n".join(out) + "\n")
        print("list", len(out))
main()
