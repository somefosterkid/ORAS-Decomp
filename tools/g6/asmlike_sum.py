#!/usr/bin/env python3
"""summary of farm/asmlike.tsv: words/aligned by signature, confidence and module (rows counted once per group)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, sys, collections
f = sys.argv[1] if len(sys.argv) > 1 else f"{_G6_REPO}/farm/asmlike.tsv"
rows = list(csv.DictReader(open(f), delimiter="\t"))
def agg(key, rs):
    d = collections.defaultdict(dict)
    for r in rs: d[key(r)][r["where"]] = r
    return {k: (len(v), sum(int(x["words"]) for x in v.values()), sum(int(x["aligned"]) for x in v.values())) for k, v in d.items()}
print("signature/confidence: rows words aligned")
for k, v in sorted(agg(lambda r: (r["signature"], r["confidence"]), rows).items(), key=lambda kv: -kv[1][1]): print(" ", *k, *v)
hard = [r for r in rows if r["signature"] in ("callee_unsaved", "reads_callee_in", "epilogue_no_prologue", "pc_jump", "r12_across_call")]
ext = [r for r in rows if r["signature"] in ("fragment_of_prev", "pool_outside_extent", "no_terminator", "data_in_body", "extent_tail_data")]
for nm, rs in (("ASM-LIKE (callee/pc/r12)", hard), ("EXTENT-SUSPECT", ext), ("ANY", rows)):
    a = agg(lambda r: "all", rs).get("all", (0, 0, 0)); print(nm, "rows/words/aligned", a)
    if nm != "ANY":
        for k, v in sorted(agg(lambda r: r["module"], rs).items(), key=lambda kv: -kv[1][1])[:12]: print("   ", k, *v)
