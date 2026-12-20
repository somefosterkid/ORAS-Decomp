"""g6t742: restore a fuller draft over the thin kept drafts (bestof.thin: under a quarter of the game's instructions, or
under half its calls). Candidates: drafts.db alternatives, best_prev, every best_hist key of the row. Each is judged on both
games; the best non-thin one goes through bestof.offer (guard on; words may rise: a correction).
  python3 -I tools/g6/thinrestore.py [--dry] [--limit N] [--where W ...]"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import hashlib
import re
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof
import draftstore
import poolsize


def thin_rows(only=None):
    out = []
    for w, r in bestof.table().items():
        if only and w not in only or not in_work_scope(w):      # g6t800: work scope
            continue
        if r["status"] in ("differ", "match?") and bestof.thin(w, r["key"], bestof._osize(r)):
            out.append(w)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--where", nargs="*")
    a = ap.parse_args()
    t0 = time.time()
    t = bestof.table()
    rows = thin_rows(set(a.where) if a.where else None)
    if a.limit:
        rows = rows[:a.limit]
    by = {}
    for h in bestof.history():
        by.setdefault(h["where"], []).append(h)
    alts = draftstore.alts(set(rows))
    items = []
    for w in rows:
        texts = [x[4] for x in alts.get(w, [])]
        texts += bestof._candidates(w, by)
        seen = {t[w]["key"]}
        for tx in texts:
            k = hashlib.sha1(tx.encode()).hexdigest()[:16]
            m = re.search(r'^//!\s*(\S+)\s+(\S+)', tx, re.M)
            if k in seen or not m:
                continue
            seen.add(k)
            items.append((w, m.group(2), tx))
    print("thin rows %d, candidates %d (%.0fs)" % (len(rows), len(items), time.time() - t0), flush=True)
    if a.dry:
        return
    n = poolsize.workers(300, items=len(items) or 1, share=0.25)
    with ThreadPoolExecutor(n) as ex:
        res = list(ex.map(lambda it: bestof.judge([it], "thinrestore")[0], items))
    print("judged %d with %d workers (%.0fs)" % (len(items), n, time.time() - t0), flush=True)
    best = {}
    for it, r in zip(items, res):
        if not r or r[1] not in ("differ", "match", "match?"):
            continue
        w = it[0]
        if bestof.thin(w, bestof._key(it[2])):
            continue
        al = bestof.ALIGNED.get((w, bestof._key(it[2])))
        rk = (bestof.rank(r[1], r[2]), al if al is not None else 10 ** 9)
        if w not in best or rk < best[w][0]:
            best[w] = (rk, r + (al,))
    before = {w: (t[w]["diffs"], t[w].get("aligned")) for w in best}
    kept = bestof.offer([v[1] for v in best.values()], "thinrestore")
    t2 = bestof.table()
    dw = da = 0
    for w in best:
        if t2[w]["key"] != t[w]["key"]:
            nw, na = t2[w]["diffs"], t2[w].get("aligned")
            ow, oa = before[w]
            if str(nw).isdigit() and str(ow).isdigit():
                dw += int(nw) - int(ow)
            if str(na).isdigit() and str(oa).isdigit():
                da += int(na) - int(oa)
    print("thin %d, fuller found %d, kept %d, words %+d aligned %+d (%.0fs)" % (len(rows), len(best), kept, dw, da, time.time() - t0))
    print("reasons", bestof.REASONS)


main()
