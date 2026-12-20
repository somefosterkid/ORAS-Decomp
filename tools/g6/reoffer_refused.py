"""g6t508: re-offer bestof's refused offers (cache/sweep/best_refused.tsv) through the game-anchored guard.

Rows deduplicated by (where, key), latest first; texts from dstore/, best_hist/, drafts.db (and a --texts JSON
{key: path} found elsewhere); only rows whose logged words beat the kept best's. Each is re-judged (both games) and
offered under its own origin, so bestof.guard (source guard first, then gamemeaning on refusal) decides.

  python3 -I tools/g6/reoffer_refused.py [--limit N] [--sample N] [--texts F.json] [--keys F.tsv] [--dry] [--changed]

--changed (g6t631, the mergeq trigger, no timer): does nothing unless the content of the guard's tools (gamemeaning,
calltax, meaning, bestof) differs from the stamp in cache/reoffer_refused_state.txt; then runs under flock and records the
stamp when done, so a guard fix re-offers the old refusals once.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import collections
import fcntl
import hashlib
import json
import os
import random
import sqlite3
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof

S = bestof.DIR


def text_of(key, extra, db):
    for d in ("dstore", "best_hist", "refused_txt"):
        p = S / d / (key + ".cpp")
        if p.exists():
            return p.read_text(encoding="utf-8", errors="replace")
    if key in extra:
        try:
            return Path(extra[key]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            pass
    return db.get(key)


GUARD_TOOLS = ("gamemeaning", "calltax", "meaning", "bestof")
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
STATE = G6 / "cache" / "reoffer_refused_state.txt"
COOLDOWN_H = 6.0


def stamp():
    h = hashlib.sha1()
    for t in GUARD_TOOLS:
        f = Path(__file__).resolve().parent / (t + ".py")
        h.update(f.read_bytes() if f.is_file() else b"")
    return h.hexdigest()[:16]


def wanted(b, n):
    """g6t737: is a refused differ offer of N words worth re-offering against the kept row B? the kept row's TRUE words
    (bestof._words caps at 64: 1173 refusals of rows over 64 words were dropped although they beat the kept draft) and,
    against a differ row, offers within SLACK words too: keeps() takes an aligned-closer one (2600 refusals were
    words-equal/near and never had their aligned judged)"""
    wk = bestof._words(b["status"], b["diffs"], None)
    return n <= wk + bestof.SLACK if b["status"] == "differ" else n < wk


def drafts_for(wheres, best, have=()):
    """g6t969: [(where, origin, text, row)] of drafts.db (table d: family bests, table cand: candidates) for WHERES whose
    logged words beat the kept row's (wanted) or whose logged aligned is lower; row mimics a refused line (key at 5)"""
    out = []
    p = S / "drafts.db"
    if not p.is_file():
        return out
    c = sqlite3.connect("file:%s?mode=ro" % p, uri=True)
    for w in wheres:
        b = best.get(w)
        if not b or not in_work_scope(w):
            continue
        ak = bestof._al(b.get("aligned"))
        q = ("select key, origin, status, words, aligned, text from d where w=? union all "
             "select key, label, status, diffs, aligned, text from cand where w=?")
        for k, o, st, n, al, txt in c.execute(q, (w, w)):
            if k == b["key"] or (w, k) in have or st != "differ" or not txt:
                continue
            if (n is not None and wanted(b, int(n))) or (al is not None and ak is not None and al < ak):
                out.append((w, o or "reoffer", txt, ("", w, o, st, n, k, "")))
                have = set(have) | {(w, k)}
    return out




def job_rows(rows):
    """g6t981: [(where, origin, text, refused row)] -> batch job rows"""
    return [{"where": w, "origin": o, "text": txt} for w, o, txt, _ in rows]


ALL_CANDS = ("ruled", "cleantie")       # g6t1059 ruledeoffer.py origins


def _pick(g):
    """g6t1058: of one row's judged variants the one to offer: match first, then the AIMED metric (aligned distance, rule
    C's primary), then words; a words-only pick dropped aligned-only gains (scoped-lifetime variants keep the words)"""
    al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
    return (bestof.rank(g[1], g[2])[0], al if al is not None and al >= 0 else 1 << 30, bestof.rank(g[1], g[2]))


def job_judge(job_rows_file, offer_dir):
    """g6t981: job side of a 'reoffer' job: judge the shipped drafts and write them to OFFER_DIR/<origin>/offer.tsv (nothing is
    kept here: bestof.offer in offer-dir mode only dumps); local's land re-judges both games and applies the full guard"""
    import re
    rs = json.load(open(job_rows_file, encoding="utf-8"))
    bestof.set_offer_dir(offer_dir)
    Path(offer_dir).mkdir(parents=True, exist_ok=True)
    (Path(offer_dir) / "offer.tsv").touch()
    items = []
    for r in rs:
        m = re.search(r"^//! (\S+) (\S+)", r["text"], re.M)
        items.append((r["where"], m.group(2) if m else r["where"], r["text"]))
    # g6t1059: rows chosen locally are judged even when their text is in the history copy (judge_pool skips seen texts)
    got = bestof.judge_pool(items, "reoffer508", force={(it[0], bestof._key(it[2])) for it in items})
    per = collections.defaultdict(dict)
    for r, g in zip(rs, got):
        if g and g[1] in ("differ", "match", "match?"):
            per[r["origin"]].setdefault(r["where"], []).append(g)
    for o, ws in per.items():
        if o in ALL_CANDS:      # g6t1059: rule D/E candidates of one row differ in meaning/cleanliness, not words: ship each
            bestof.offer([g for c in ws.values() for g in c], o)
        else:
            bestof.offer([min(c, key=_pick) for c in ws.values()], o)
    print("reoffer node: %d judged, %d offered" % (len(items), sum(len(v) for v in per.values())))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--texts", default="")
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--keys", default="", help="g6t756: only these refusals (file of 'where<TAB>key' lines, e.g. a guard audit's list)")
    ap.add_argument("--changed", action="store_true")
    ap.add_argument("--wheres", default="", help="g6t969: also drafts.db's family bests + candidates of these rows (file, "
                    "first column = where) that beat the kept row by logged words or aligned: drafts a pre-guard "
                    "skip (short50/thin/stub, never logged as refused) dropped before a skip-rule fix")
    ap.add_argument("--job-rows", default="", help="g6t981, batch job: where.json rows (where, origin, text); judged here, offers go "
                    "to --offer-dir/<origin>/offer.tsv, the landing step offers them through the full guard")
    ap.add_argument("--offer-dir", default="")
    a = ap.parse_args()
    t0 = time.time()
    if a.job_rows:
        return job_judge(a.job_rows, a.offer_dir)
    st = stamp()
    if a.changed:
        if STATE.is_file() and STATE.read_text().strip() == st:
            print("reoffer_refused: guard tools unchanged (%s)" % st)
            return
        # g6t670: yield audit: 2 reruns = ~75 min wall x ~10 cores for 15 kept rows (<20 words/CPU-h); a guard edit fires it
        # every few hours, so re-offer at most once per COOLDOWN_H (the stamp stays different: the next window catches up)
        if STATE.is_file() and time.time() - STATE.stat().st_mtime < COOLDOWN_H * 3600:
            print("reoffer_refused: cooldown (%.1f h of %.0f h since the last run)" % ((time.time() - STATE.stat().st_mtime) / 3600, COOLDOWN_H))
            return
        lk = open(G6 / "cache" / "reoffer_refused.lock", "w")
        try:
            fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except OSError:
            print("reoffer_refused: running already")
            return
        if not STATE.is_file():         # first sight: record the base, fire on later guard changes
            STATE.write_text(st)
            print("reoffer_refused: stamp recorded (%s)" % st)
            return
    extra = json.load(open(a.texts)) if a.texts else {}
    db = {}
    if (S / "drafts.db").is_file():     # g6t636: a scratch root has no drafts.db (sqlite would create an empty one, "no such table: d")
        try:
            db = dict(sqlite3.connect("file:%s?mode=ro" % (S / "drafts.db"), uri=True).execute("select key, text from d"))
        except sqlite3.Error as e:
            print("reoffer_refused: drafts.db unreadable (%s); only --texts drafts are used" % e, flush=True)
    else:
        print("reoffer_refused: no drafts.db under %s; only --texts drafts are used" % S, flush=True)
    best = bestof.table()
    latest = {}
    for l in open(bestof.REFUSED, encoding="utf-8"):
        r = l.rstrip("\n").split("\t")
        if len(r) >= 7:
            latest[(r[1], r[5])] = r
    rows, notext = [], 0
    only = None
    if a.keys:
        only = {tuple(ln.split()[:2]) for ln in open(a.keys) if len(ln.split()) >= 2}
    wset = {ln.split()[0] for ln in open(a.wheres) if ln.split()} if a.wheres else None
    for (w, k), r in latest.items():
        if only is not None and (w, k) not in only:
            continue
        if wset is not None and w not in wset:
            continue
        b = best.get(w)
        if not in_work_scope(w):      # g6t800: work scope only
            continue
        if not b or b["key"] == k or r[3] != "differ" or not str(r[4]).isdigit():
            continue
        # g6t737: the kept row's TRUE words (bestof._words caps at 64: 1173 refusals of rows over 64 words were dropped
        # although they beat the kept draft) and, for a differ row, offers within SLACK words too: keeps() takes an
        # aligned-closer one (2600 refusals were words-equal/near and never got their aligned judged)
        if not wanted(b, int(r[4])):
            continue
        txt = text_of(k, extra, db)
        if txt is None:
            notext += 1
            continue
        rows.append((w, r[2], txt, r))
    if a.wheres:
        rows += drafts_for([ln.split()[0] for ln in open(a.wheres) if ln.split()], best, {(w, r[5]) for w, _, _, r in rows})
    print("refused (where,key) %d; beating kept %d with text, %d without (%.0fs)" % (len(latest), len(rows), notext, time.time() - t0), flush=True)
    if a.sample:
        random.Random(508).shuffle(rows)
        rows = rows[:a.sample]
    elif a.limit:
        rows = rows[:a.limit]
    if a.dry:
        return
    if not rows and a.changed:
        STATE.write_text(st)
    import re
    items = []
    for w, o, txt, r in rows:
        m = re.search(r"^//! (\S+) (\S+)", txt, re.M)
        items.append((w, m.group(2) if m else w, txt))
    t1 = time.time()
    got = bestof.judge_pool(items, "reoffer508")
    print("judged %d in %.0fs" % (len(items), time.time() - t1), flush=True)
    per = collections.defaultdict(dict)
    for (w, o, txt, r), g in zip(rows, got):
        if g and g[1] in ("differ", "match", "match?"):
            al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
            per[o].setdefault(w, []).append(g + (al,))
    before = {w: (bestof._words(b["status"], b["diffs"], None), bestof._al(b.get("aligned"))) for w, b in bestof.table().items()}
    kept = 0
    t2 = time.time()
    for o, ws in per.items():
        rs = [min(c, key=lambda g: (bestof.rank(g[1], g[2]), bestof._al(g[-1]) if bestof._al(g[-1]) is not None else 1 << 30))
              for c in ws.values()]
        kept += bestof.offer(rs, o)
    after = bestof.table()
    dw = da = 0
    chg = []
    offered = {w for ws in per.values() for w in ws}
    for w, (wo, ao) in before.items():
        if w not in offered:        # g6t756: rows other sweeps changed meanwhile are not this run's (a ghidra sweep read as -1215 aligned)
            continue
        b = after[w]
        wn, an = bestof._words(b["status"], b["diffs"], None), bestof._al(b.get("aligned"))
        if (wn, an) != (wo, ao):
            chg.append((w, wo, wn, ao, an, b["origin"]))
            dw += wo - wn
            if ao is not None and an is not None:
                da += ao - an
    print("offered %d kept %d words closer %d aligned closer %d matches %d (%.0fs)" % (
        sum(len(v) for v in per.values()), kept, dw, da, sum(1 for c in chg if c[2] == 0), time.time() - t2))
    for c in chg[:200]:
        print("CHG", *c)
    if a.changed and not a.dry:
        STATE.write_text(st)


if __name__ == "__main__":
    main()
