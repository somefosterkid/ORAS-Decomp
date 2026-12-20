"""swalign (g6t738): switchfix variants judged on BOTH games and picked by (aligned, words), the keep rule's order.
switchfix --rescore ranks by words on one game, so a case-order fix that leaves the word count alone is never
offered (DllBattle:0x00049B50: words 1003 -> 1004, aligned 549 -> 99).

  python3 -I tools/g6/swalign.py --tree [--offer] [--jobs N]        rows whose game has a compare TREE (5+ labels)
  python3 -I tools/g6/swalign.py --where-file FILE [--offer]        the rows named in FILE (first column)
Offers go to bestof as origin switchfix (rule C, guard on). Prints per row old -> new and the step times.
Measured 12-18: 531 far rows, 151 variants, judge 48 s (4 workers), 18 aligned-closer, 6 kept, 576 aligned closer."""
import argparse
import collections
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def num(x):
    try:
        return int(x)
    except (TypeError, ValueError):
        return None


def main():
    import bestof
    import switchfix as sf
    ap = argparse.ArgumentParser()
    ap.add_argument("--tree", action="store_true")
    ap.add_argument("--where-file")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    t0 = time.time()
    tab = bestof.table()
    if a.where_file:
        wheres = [l.split("\t")[0].strip() for l in open(a.where_file) if l.strip()]
    elif a.tree:
        wheres = [w for w, r in tab.items() if r["status"] == "differ" and any(len(c[2]) >= 5 for c in sf.chains(w))]
    else:
        ap.error("--tree or --where-file")
    items, meta = [], []
    for w in wheres:
        r = tab.get(w)
        if not r or r["status"] != "differ":
            continue
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        if not m:
            continue
        for lab, new in sf.variants(text):
            items.append((w, m.group(2), new))
            meta.append((w, lab))
    t1 = time.time()
    print("swalign: %d rows, %d variants (%.1f s)" % (len(wheres), len(items), t1 - t0), flush=True)
    res = bestof.judge_pool(items, "swalign", workers=a.jobs)
    t2 = time.time()
    best, stat = {}, collections.Counter()
    for (w, lab), g in zip(meta, res):
        if g is None or g[1] == "error":
            stat["skipped" if g is None else "error"] += 1
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        sc = (al if al is not None else 1 << 30, num(g[2]) or 0)
        if w not in best or sc < best[w][0]:
            best[w] = (sc, lab, g, al)
    better = kept = da = dw = 0
    for w, (sc, lab, g, al) in sorted(best.items()):
        oa, ow = num(tab[w].get("aligned")), num(tab[w]["diffs"])
        if al is None or oa is None or (al, sc[1]) >= (oa, ow):
            continue
        better += 1
        k = bestof.offer([g + (al,)], "switchfix") if a.offer else 0
        kept += k
        if k:
            da += oa - al
            dw += ow - sc[1]
        print("%s %s words %s -> %s aligned %s -> %s%s" % (w, lab, ow, sc[1], oa, al, " kept" if k else ""), flush=True)
    print("swalign: judged rows %d (%s), aligned-closer %d, kept %d, aligned closer %d, words closer %d; judge %.1f s, total %.1f s"
          % (len(best), dict(stat), better, kept, da, dw, t2 - t1, time.time() - t0))


if __name__ == "__main__":
    main()
