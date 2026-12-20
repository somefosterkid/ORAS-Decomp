"""why a carried match fails: reads config/<version>/carry_fail.tsv (MATCH_VERSION=as-rev2), searches
each failing function's v1.4 pattern (words, relocated words masked) within +-0x3000 of the
address the map gives. one hit elsewhere: 'misplaced <Rev 2 address>' (the map should say it);
no hit: 'changed' (the function differs in Rev 2, a worker's job); writes carry_why.tsv.

  MATCH_VERSION=as-rev2 python -I tools/g6/carry_why.py
"""
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import objcache
import remap

SPAN = 0x3000


def main():
    v = config.VERSION
    out = config.ROOT / "config" / v
    fails = list(csv.DictReader(open(out / "carry_fail.tsv", encoding="utf-8"), delimiter="\t"))
    by = {}
    for r in fails:
        by.setdefault(r["source"], []).append((r["where"], r["symbol"]))
    objs = objcache.build(list(by))
    pats = {}
    for src, items in by.items():
        if objs.get(src, (None,))[0]:
            for mod, a, sym, _, code, rel, thumb in remap._pat_job((src, str(objs[src][0]), items)):
                pats[(mod, a)] = (sym, code, rel, thumb)
    rows, cands = [], {}
    for r in fails:
        mod, _, a = r["where"].rpartition(":")
        mod, a = mod or "code.bin", int(a, 16)
        if (mod, a) not in pats:
            rows.append([r["where"], r["symbol"], "unknown", "", r["diffs"], r["size"]]); continue
        sym, code, rel, thumb = pats[(mod, a)]
        image = config.Image(mod, v)
        placed = image.translate(a)
        base, text = remap.text_of(image)
        pat, _ = remap.regex(code, rel, thumb)
        rx = re.compile(b"(?=" + pat + b")", re.S)
        lo = max(0, placed - SPAN - base)
        hits = [base + lo + m.start() for m in rx.finditer(text[lo:placed + SPAN - base + len(code)], 0)
                if (lo + m.start()) % (2 if thumb else 4) == 0]
        hits = [h for h in hits if h != placed]
        if len(hits) > 1:
            if mod not in cands:
                cands[mod] = remap.starts(image)
            near = [h for h in hits if h in cands[mod]]
            if len(near) == 1:
                hits = near
        if len(hits) == 1:
            verdict = f"misplaced {hits[0]:08X}"
        elif hits:
            verdict = f"ambiguous {len(hits)}"
        else:
            verdict = "changed"
        rows.append([r["where"], r["symbol"], verdict, f"{placed:08X}", r["diffs"], r["size"]])
    with open(out / "carry_why.tsv", "w", encoding="utf-8") as f:
        f.write("where\tsymbol\tverdict\tplaced\tdiffs\tsize\n")
        for x in rows:
            f.write("\t".join(map(str, x)) + "\n")
    import collections
    c = collections.Counter(x[2].split()[0] for x in rows)
    print(v, dict(c))


if __name__ == "__main__":
    main()
