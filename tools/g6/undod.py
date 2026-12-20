"""undod.py (g6t1082): undo rule-D / argfix / argrestore swaps whose reason is gone.

A meaning-wrong kept draft was replaced by a farther one (logs/meaning_replace.tsv, history rows with origin argfix*/argrestore*
that moved aligned up). When the replaced draft is no longer meaning-wrong under the current census (gamemeaning wrong on both
games + regfix.argshift; e.g. paramcount's false 'dropped' flags fixed by g6t1077), it is closer than the kept row and comes
back: judged again and offered normally (rule A, the meaning guard and rule C all run; no guard loosening). Origin 'undod'.
  python3 -I tools/g6/undod.py census [--jobs=N]           -> swaps, candidates, meaning-clean ones (tmp/undod_cands.tsv)
  python3 -I tools/g6/undod.py run [--sample=N] [--jobs=N] [--dry]
"""
import csv
import sys
import time
from datetime import datetime
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import bestof      # noqa: E402

csv.field_size_limit(10 ** 9)
MR = bestof.G6 / "logs" / "meaning_replace.tsv"
CORR = ("argfix", "argrestore")


def _int(v):
    try:
        return int(v)
    except (TypeError, ValueError):
        return None


def _t(s):
    try:
        return datetime.fromisoformat(s)
    except (TypeError, ValueError):
        return None


def _read(p):
    try:
        with open(p, encoding="utf-8", newline="") as f:
            return list(csv.DictReader(f, delimiter="\t"))
    except OSError:
        return []


def swaps(hist, mr):
    """history rows that replaced a draft by a farther one for meaning reasons: matched to a meaning_replace.tsv line
    (same where and old words, within 10 min) or a correction origin (argfix/argrestore) whose aligned went up"""
    by = {}
    for m in mr:
        by.setdefault(m.get("where"), []).append((_t(m.get("time")), m.get("old_diffs")))
    out = []
    for h in hist:
        w = h.get("where")
        a_o, a_n = _int(h.get("old_aligned")), _int(h.get("new_aligned"))
        if not h.get("old_key") or h.get("old_status") != "differ" or a_o is None:
            continue
        hit = False
        th = _t(h.get("time"))
        for tm, od in by.get(w, ()):
            if od == h.get("old_diffs") and th and tm and abs((th - tm).total_seconds()) <= 600:
                hit = True
                break
        org = (h.get("new_origin") or "").split(":")[-1]
        if not hit and org.startswith(CORR) and a_n is not None and a_n > a_o:
            hit = True
        if hit:
            out.append(h)
    return out


def candidates(tab, sw, hsrc):
    """{where: [(old_aligned, old_words, key, path)]} replaced drafts closer than the kept row, text stored"""
    out = {}
    for h in sw:
        w, k = h["where"], h["old_key"]
        r = tab.get(w)
        if not r or r.get("key") == k or r.get("status") not in ("differ",):
            continue
        a_k, w_k = _int(r.get("aligned")), _int(r.get("diffs"))
        a, wd = _int(h.get("old_aligned")), _int(h.get("old_diffs"))
        if a_k is None or w_k is None or wd is None or (a, wd) >= (a_k, w_k):
            continue
        p = hsrc / (k + ".cpp")
        if p.exists() and all(x[2] != k for x in out.get(w, ())):
            out.setdefault(w, []).append((a, wd, k, p))
    return out


def clean(cands, jobs):
    """meaning census of the candidate texts (as mwcensus does for kept rows): [(where, key, path)] with no kind"""
    import mwcensus
    sys.path.insert(0, str(HERE.parent))
    import regfix
    rs = [{"where": w, "key": k, "path": str(p)} for w, xs in cands.items() for (_, _, k, p) in xs]
    res = mwcensus.run(rs, jobs)
    ok = []
    for (w, k, kinds, err) in res:
        if kinds or err:
            continue
        p = bestof.HSRC / (k + ".cpp")
        txt = p.read_text(encoding="utf-8", errors="replace")
        if "unused" in txt and regfix.argshift(w, txt):
            continue
        ok.append((w, k, p))
    return ok, len(rs), len(res)


def census(jobs, sample=None):
    t0 = time.time()
    tab = bestof.table()
    sw = swaps(bestof.history(), _read(MR))
    c = candidates(tab, sw, bestof.HSRC)
    n = sum(len(x) for x in c.values())
    print("swaps %d (%d rows); closer stored candidates %d (%d rows) (%.1f s)" % (len(sw), len({h["where"] for h in sw}), n, len(c),
                                                                               time.time() - t0), flush=True)
    if sample:
        import random
        keep = sorted(c)
        random.Random(1082).shuffle(keep)
        c = {w: c[w] for w in keep[:sample]}
    t1 = time.time()
    ok, nj, nr = clean(c, jobs)
    print("meaning census: %d judged, %d results, %d clean (%d rows) (%.1f s)" % (nj, nr, len(ok), len({x[0] for x in ok}),
                                                                             time.time() - t1), flush=True)
    out = bestof.G6 / "tmp" / "undod_cands.tsv"
    with open(out, "w", encoding="utf-8") as f:
        for w, k, p in ok:
            f.write("%s\t%s\t%s\n" % (w, k, p))
    return ok


def run(sample, jobs, dry):
    ok = census(jobs, sample)
    if dry or not ok:
        return
    import ruledeoffer
    todo = [("undod", (w, k, "undod", None, None, None, None, p)) for w, k, p in ok]
    ruledeoffer.judge_offer(todo, jobs)


def main():
    a = sys.argv[1:]
    bestof.main_checkout_guard("undod")
    jobs = next((int(x[7:]) for x in a if x.startswith("--jobs=")), 2)
    sample = next((int(x[9:]) for x in a if x.startswith("--sample=")), None)
    if a and a[0] == "census":
        census(jobs, sample)
    elif a and a[0] == "run":
        run(sample, jobs, "--dry" in a)
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
