"""ruledeoffer.py (g6t1059): re-offer stored drafts under keep rules D and E (bestof, owner 12-19).

D: kept draft listed in meaning_wrong.tsv; a stored alternative (drafts.db families, best_hist/ texts of the row's history)
   whose recorded aligned is within bestof.d_margin of the kept aligned.
E: kept differ row; a stored alternative with exactly the kept words and aligned whose text is cleaner (bestof.cleaner).
Stored scores only pick candidates: every candidate is judged again (both games, current headers) and offered through
bestof.offer (rule A, the meaning guard, rule C all run). Origins: 'ruled' / 'cleantie'.
  python3 -I tools/g6/ruledeoffer.py census                      -> counts, tmp list
  python3 -I tools/g6/ruledeoffer.py run [--rule=D|E] [--kind=short] [--sample=N] [--jobs=N] [--dry]      (local sample, judge + offer here)
"""
import csv
import os
import random
import sqlite3
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bestof      # noqa: E402

csv.field_size_limit(10 ** 9)


def _int(v):
    try:
        return int(v)
    except (TypeError, ValueError):
        return None


def alternatives(wheres):
    """{where: {key: (origin, words, aligned, text)}} from drafts.db (table d) and the row's best_hist/ texts"""
    out = {}
    db = bestof.DIR / "drafts.db"
    if db.exists():
        c = sqlite3.connect("file:%s?mode=ro" % db, uri=True, timeout=60)
        for w, key, origin, status, words, al, text in c.execute("select w, key, origin, status, words, aligned, text from d"):
            if w in wheres and status == "differ" and text:
                out.setdefault(w, {})[key] = (origin, _int(words), _int(al), text)
        c.close()
    for h in bestof.history():
        w = h.get("where")
        if w not in wheres:
            continue
        for side in ("old", "new"):
            k = h.get(side + "_key")
            if not k or k in out.get(w, {}) or h.get(side + "_status") not in ("differ", None):
                continue
            f = bestof.HSRC / (k + ".cpp")
            if f.exists():
                out.setdefault(w, {})[k] = (h.get(side + "_origin") or "hist", _int(h.get(side + "_diffs")),
                                            _int(h.get(side + "_aligned")), f)
    return out


def _text(v):
    return v if isinstance(v, str) else Path(v).read_text(encoding="utf-8", errors="replace")


KIND = None        # g6t1094: --kind=K restricts rule D to kept drafts flagged with meaning-wrong kind K


def candidates(rule=None):
    t0 = time.time()
    tab = bestof.table()
    mw = bestof._mw_flagged()
    rows = {w: r for w, r in tab.items() if r["status"] == "differ" and _int(r["diffs"]) is not None and _int(r.get("aligned")) is not None}
    alts = alternatives(set(rows))
    hdr = bestof.header_types()
    d, e = [], []
    for w, r in rows.items():
        a_o, w_o = _int(r["aligned"]), _int(r["diffs"])
        flagged = bool(mw.get((w, r["key"])))
        if KIND and KIND not in (mw.get((w, r["key"])) or "").split(","):
            flagged = False         # g6t1094 --kind=K: only rows flagged with kind K (e.g. short) take rule D
        c_o = None
        for k, (origin, words, al, src) in alts.get(w, {}).items():
            if k == r["key"] or al is None or words is None:
                continue
            if flagged and rule in (None, "D") and al - a_o <= bestof.d_margin(a_o) and (al > a_o or words > w_o):
                d.append((w, k, origin, w_o, a_o, words, al, src))      # rule C would refuse: only D can take it
            elif rule in (None, "E") and al == a_o and words == w_o:
                try:
                    txt = _text(src)
                    if c_o is None:
                        c_o = bestof.clean_issues(Path(r["path"]).read_text(encoding="utf-8", errors="replace"), hdr)
                    if bestof.cleaner(bestof.clean_issues(txt, hdr), c_o):
                        e.append((w, k, origin, w_o, a_o, words, al, txt))
                except OSError:
                    pass
    print("census: %d differ rows with aligned, %d flagged meaning-wrong; rule D candidates %d (%d rows), rule E %d (%d rows) (%.1f s)"
          % (len(rows), sum(1 for w, r in rows.items() if mw.get((w, r["key"]))), len(d), len({x[0] for x in d}), len(e),
             len({x[0] for x in e}), time.time() - t0), flush=True)
    return d, e


def _todo(rule):
    d, e = candidates(rule)
    todo = [("ruled", x) for x in d] + [("cleantie", x) for x in e]
    random.Random(1059).shuffle(todo)
    return todo




def run(rule, sample, jobs, dry):
    todo = _todo(rule)
    if sample:
        todo = todo[:sample]
    if dry or not todo:
        return
    judge_offer(todo, jobs)


def judge_offer(todo, jobs):
    """judge [(origin, (where, .., .., .., .., .., .., src))] again (forced, both games) and offer them per origin
    through bestof.offer; prints kept rows and the aligned/words change (g6t1082: shared with undod.py)"""
    items = []
    for org, x in todo:
        txt = _text(x[7])
        import re
        m = re.search(r"^//!\s*(\S+)\s+(\S+)", txt, re.M)
        if m:
            items.append((org, (x[0], m.group(2), txt)))
    t1 = time.time()
    force = {(it[0], bestof._key(it[2])) for _, it in items}       # history drafts too: judge_pool skips them otherwise
    got = bestof.judge_pool([it for _, it in items], "ruledeoffer", workers=jobs, force=force)
    print("judged %d in %.1f s" % (len(items), time.time() - t1), flush=True)
    by = {}
    for (org, it), g in zip(items, got):
        if g and g[1] in ("differ", "match", "match?"):
            by.setdefault(org, []).append(tuple(g[:5]) + (bestof.ALIGNED.get((g[0], bestof._key(g[4]))),))
    for org, rows in by.items():
        before = {r[0]: dict(bestof.table().get(r[0]) or {}) for r in rows}
        bestof.REASONS.clear()
        k = bestof.offer(rows, org)
        after = bestof.table()
        dw = da = m = 0
        for w, o in before.items():
            n = after.get(w)
            if n and o and n.get("key") != o.get("key"):
                dw += (_int(n["diffs"]) or 0) - (_int(o["diffs"]) or 0)
                da += (_int(n.get("aligned")) or 0) - (_int(o.get("aligned")) or 0)
                m += n["status"] == "match"
                print("  kept %s %s words %s->%s aligned %s->%s" % (org, w, o["diffs"], n["diffs"], o.get("aligned"), n.get("aligned")))
        print("%s: offered %d, kept %d, matches %d, aligned %+d, words %+d; reasons %s" % (org, len(rows), k, m, da, dw,
              dict(sorted(bestof.REASONS.items(), key=lambda x: -x[1])[:8])), flush=True)


def main():
    a = sys.argv[1:]
    bestof.main_checkout_guard("ruledeoffer")
    rule = next((x[7:] for x in a if x.startswith("--rule=")), None)
    global KIND
    KIND = next((x[7:] for x in a if x.startswith("--kind=")), None)
    sample = next((int(x[9:]) for x in a if x.startswith("--sample=")), None)
    jobs = next((int(x[7:]) for x in a if x.startswith("--jobs=")), None)
    if a and a[0] == "census":
        candidates(rule)
    elif a and a[0] == "run":
        run(rule, sample, jobs, "--dry" in a)
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
