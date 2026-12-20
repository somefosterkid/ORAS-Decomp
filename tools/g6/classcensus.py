"""classcensus.py (g6t866): which classes block the work-scope rows.

  python3 -I tools/g6/classcensus.py [--out FILE.tsv] [--owner-log landlint_owner.log]

Per work-scope (workscope.in_work_scope) non-matching row of cache/sweep/best.tsv: the class of every parameter the
game evidence names (ownerclass JSONs: layoutunify / typeinfer_methods / typeinfer_params / classmap_params, keys
translated with ownerclass.vkey) and every Unk_*/class header the draft includes; whether the draft still addresses
objects raw (M2C_FIELD / Ghidra pointer arithmetic); the meaning verdict kinds of cache/sweep/meaning_wrong.tsv
(owrong = wrong field offset, cwrong = wrong constant such as a sizeof: class-layout errors).  Held matches join
through landlint_owner.log (the class ownerclass refused to fold into).
Rank = aligned + words of the rows a class appears in (aligned first, the primary metric).  One pass over best.tsv
and the draft texts (about 15 s for 14k rows); nothing is compiled.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, json, os, re, sys, time, ast
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SWEEP = G6 / "cache" / "sweep"
INC = re.compile(r'#include\s+"(?:[\w/]+/)?((?:Unk_|C[A-Z]|I[A-Z])\w+)\.h"')
RAW = re.compile(r"M2C_FIELD\(|\*\s*\(\s*[\w ]+\*+\s*\)\s*\(\s*\(?\s*\w+\s*\+\s*(?:0x[0-9a-fA-F]+|\d+)\s*\)")


def param_classes(where):
    import ownerclass as O
    mod, _, a = where.rpartition(":")
    k = O.vkey("%s:%X" % (mod or "code.bin", int(a, 16)))
    out = set()
    for nm in ("layoutunify.json", "typeinfer_params.json", "classmap_params.json"):
        out |= set((O._json(nm).get(k) or {}).values())
    m = O._json("typeinfer_methods.json").get(k)
    if m:
        out.add(m)
    return out


def census(owner_log=None):
    import workscope
    mean = {}
    p = SWEEP / "meaning_wrong.tsv"
    if p.exists():
        for r in csv.DictReader(open(p), delimiter="\t"):
            mean[r["where"]] = set(r["kinds"].split(","))
    C = collections.defaultdict(lambda: collections.Counter()); tot = collections.Counter()
    for r in csv.DictReader(open(SWEEP / "best.tsv"), delimiter="\t"):
        if r["status"] == "match" or not workscope.in_work_scope(r["where"]):
            continue
        try:
            t = open(r["path"], errors="replace").read()
        except OSError:
            continue
        al = int(r.get("aligned") or 0); w = int(r["diffs"] or 0)
        inc = set(INC.findall(t)); own = param_classes(r["where"])
        raw = bool(RAW.search(t.replace("#define M2C_FIELD(", "")))
        kinds = mean.get(r["where"], set())
        tot["rows"] += 1; tot["aligned"] += al; tot["words"] += w; tot["raw rows"] += raw
        tot["raw rows with a known class"] += bool(raw and own); tot["rows with no class at all"] += not (inc | own)
        tot["owrong rows"] += "owrong" in kinds; tot["cwrong rows"] += "cwrong" in kinds
        for c in inc | own:
            x = C[c]; x["rows"] += 1; x["aligned"] += al; x["words"] += w
            x["raw"] += bool(raw and c in own and c not in inc)      # the class is known but the draft does not use it
            x["owrong"] += "owrong" in kinds; x["cwrong"] += "cwrong" in kinds
    if owner_log and Path(owner_log).exists():
        for l in open(owner_log):
            x = ast.literal_eval(l)
            if x[1] != "nested":
                C[x[1]]["held"] += 1
    return C, tot


def main(argv):
    t0 = time.time()
    out = [a.split("=", 1)[1] for a in argv if a.startswith("--out=")]
    log = [a.split("=", 1)[1] for a in argv if a.startswith("--owner-log=")]
    C, tot = census(log[0] if log else ROOT / "landlint_owner.log")
    rows = sorted(C.items(), key=lambda kv: -(kv[1]["aligned"] + kv[1]["words"] + 50 * kv[1]["held"]))
    cols = ("rows", "aligned", "words", "raw", "owrong", "cwrong", "held")
    lines = ["class\t" + "\t".join(cols)] + ["%s\t%s" % (c, "\t".join(str(x[k]) for k in cols)) for c, x in rows]
    if out:
        Path(out[0]).write_text("\n".join(lines) + "\n")
    print("classcensus:", dict(tot), "%d classes, %.1f s" % (len(C), time.time() - t0))
    print("\n".join(lines[:26]))


if __name__ == "__main__":
    main(sys.argv[1:])
