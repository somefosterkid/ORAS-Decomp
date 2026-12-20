"""portretype (g6t585): variadic extern callees of the KEPT best drafts typed through calleeproto.retype; a retyped text
replaces the kept one (same origin, a port refresh) only when the judge says the same words and an aligned distance no worse
on both games (typed int prototypes give identical code). Rows left variadic are counted by reason.
  python3 -I tools/g6/portretype.py [--sample=N] [--jobs=N] [--dry]     -> farm/portretype.tsv"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
import bestof
import calleeproto as cp


def reason(text):
    """why the (...) decls of text stay: counts per reason"""
    c = collections.Counter()
    types = None
    for m in cp.DECL.finditer(text):
        types = types or cp._types(text)
        try:
            calls = cp._calls(text, m.end(), m.group(2))
        except Exception:
            c["scan-error"] += 1
            continue
        if not calls:
            c["no-call"] += 1
        elif len({len(x[0]) for x in calls}) > 1:
            c["argcount-differs"] += 1
        else:
            c["arg-type-unknown-or-no-evidence"] += 1
    return c


def main():
    a = sys.argv[1:]
    sample = [int(x[9:]) for x in a if x.startswith("--sample=")]
    jobs = [int(x[7:]) for x in a if x.startswith("--jobs=")]
    dry = "--dry" in a
    t0 = time.time()
    tab = bestof.table()
    rows, items, pre_c = [], [], collections.Counter()
    for w, r in sorted(tab.items()):
        if r["status"] != "differ":
            continue
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if not cp.DECL.search(t):
            continue
        rows.append(w)
        new = cp.retype(t, False)
        if new == t:
            pre_c["unchanged:" + "+".join(sorted(reason(t))[:1])] += 1
            continue
        import re
        m = re.search(r"^//! (\S+) (\S+)", new, re.M)
        items.append((w, m.group(2) if m else w, new))
    if sample:
        import random
        random.Random(1).shuffle(items)
        items = items[:sample[0]]
    print("variadic differ rows %d, retyped text %d (%.1f s)" % (len(rows), len(items), time.time() - t0), flush=True)
    t1 = time.time()
    got = bestof.judge_pool(items, "portretype", workers=jobs[0] if jobs else None)
    print("judged in %.1f s" % (time.time() - t1), flush=True)
    st = collections.Counter()
    offer = collections.defaultdict(list)
    for (w, sym, new), g in zip(items, got):
        old = tab[w]
        if g is None:
            st["skipped-or-unjudged"] += 1
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        if g[1] != "differ" or str(g[2]) != str(old["diffs"]):
            st["code-differs(words %s->%s %s)" % (old["diffs"], g[2], g[1]) if False else "code-differs"] += 1
            continue
        ao = bestof._al(old.get("aligned"))
        if al is not None and ao is not None and al > ao:
            st["aligned-worse"] += 1
            continue
        st["identical"] += 1
        offer[old["origin"]].append((w, g[1], g[2], g[3], g[4], al if al is not None else ao))
    kept = 0
    if not dry:
        for origin, rs in offer.items():
            kept += bestof.offer(rs, origin)
    left = collections.Counter()
    tab2 = bestof.table()
    for w in rows:
        try:
            left.update(reason(Path(tab2[w]["path"]).read_text(errors="replace")))
        except Exception:
            pass
    print("identical-code %d of %d judged; kept %d; %s" % (st["identical"], len(items) - st["skipped-or-unjudged"], kept, dict(st)))
    print("still variadic decls by reason:", dict(left), "unchanged rows:", dict(pre_c))
    print("total %.1f s" % (time.time() - t0))


main()
