#!/usr/bin/env python3
"""g6t1004 hdrproto: spread typed shared-header prototypes into kept drafts that still declare the callee locally.

Hand rebuilds put typed prototypes (__softfp, noreturn, void returns, typed pointer args) into shared headers; older
kept drafts of other rows keep their own local 'extern "C" s32 sub_X(...);' line. For every work-scope differ row whose
draft declares a function of HEADERS locally with another signature, one variant drops those local lines and includes
the header(s) instead (the shared-header rule: one declaration per function). Judged with bestof.judge_pool, offered
under origin 'hdrproto' (guard on).

MEASURED (g6t1004): 300-row sample of tonight's hand headers (163 prototypes, 1,709 rows): 150 compiled, 149 aligned
equal, 1 worse, 150 errors: prototype unification moves no code; use it as a port cleanup, not a words lever.

  hdrproto.py --headers FILE --stats
  hdrproto.py --headers FILE --sample 300 --offer --jobs 4
"""
import argparse
import collections
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
REPO = HERE.parents[1]
ORIGIN = "hdrproto"


def decl_re(n):
    return re.compile(r'^(?:extern\s+"C"\s+)?[A-Za-z_][^\n;{}#/()]*?\b%s\s*\([^;{}]*\)\s*;[ \t]*\n?' % re.escape(n), re.M)


def norm(s):
    return re.sub(r"\s+", "", re.sub(r'extern\s+"C"\s*', "", s))


def header_decls(headers):
    """{function: (header path relative to include/, normalized declaration)} (the first header wins)"""
    out = {}
    for h in headers:
        try:
            t = (REPO / h).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        rel = h[len("include/"):] if h.startswith("include/") else h
        for m in re.finditer(r'^[^\n;{}#/]*?\b(sub_\w+)\s*\([^;{}]*\)\s*;', t, re.M):
            out.setdefault(m.group(1), (rel, norm(m.group(0))))
    return out


def variant(text, decls):
    """(new text, [functions moved]) or (None, [])"""
    moved, incs = [], []
    for n, (rel, hs) in decls.items():
        if n not in text or ('"%s"' % rel) in text:
            continue
        m = decl_re(n).search(text)
        if not m or norm(m.group(0)) == hs:
            continue
        text = text[:m.start()] + text[m.end():]
        moved.append(n)
        if rel not in incs:
            incs.append(rel)
    if not moved:
        return None, []
    lines = text.split("\n")
    last = max([i for i, l in enumerate(lines) if l.startswith("#include")] or [0])
    ins = ['#include "%s"' % r for r in incs]
    lines[last + 1:last + 1] = ins
    return "\n".join(lines), moved


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--headers", required=True, help="file: one include/... header per line")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--where-file", dest="where_file")
    ap.add_argument("--stats", action="store_true")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--jobs", type=int)
    a = ap.parse_args(argv)
    import bestof
    import match
    import twindraft
    import workscope
    t0 = time.time()
    decls = header_decls(Path(a.headers).read_text().split())
    tab = bestof.table()
    cands, moved = {}, collections.Counter()
    for w, r in tab.items():
        if r["status"] != "differ" or not workscope.in_work_scope(w):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8")
        except (OSError, UnicodeDecodeError):
            continue
        v, mv = variant(text, decls)
        if v:
            cands[w] = v
            moved.update(mv)
    t1 = time.time()
    print("hdrproto: %d header prototypes, %d rows with a local prototype that differs (%.1f s)" % (len(decls), len(cands), t1 - t0), flush=True)
    if a.stats:
        print(moved.most_common(30))
        return
    ws = sorted(cands)
    if a.where_file:
        only = set(Path(a.where_file).read_text().split())
        ws = [w for w in ws if w in only]
    if a.sample and len(ws) > a.sample:
        ws = sorted(random.Random(1004).sample(ws, a.sample))
    items = [(w, match.marker_symbol(tab[w]["path"], w), cands[w]) for w in ws]
    res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
    st, keep = collections.Counter(), []
    for (w, _, _), x in zip(items, res):
        if not x:
            st["unjudged"] += 1
            continue
        if x[1] not in ("differ", "match", "match?"):
            st["error"] += 1
            continue
        st["usable"] += 1
        na = bestof.ALIGNED.get((w, bestof._key(x[4])), -1)
        r = tab[w]
        oa = int(r["aligned"]) if str(r["aligned"]).isdigit() else None
        if oa is not None and na >= 0:
            st["al_" + ("lt" if na < oa else "eq" if na == oa else "gt")] += 1
        ok, dw, da = twindraft.better(r, x[1], x[2], na)
        if ok:
            keep.append(x)
            st["better"] += 1
            st["d_aligned"] += da
            st["d_words"] += dw
            print("  %s: %s/%s -> %s/%s" % (w, r["aligned"], r["diffs"], na, 0 if x[1] == "match" else x[2]), flush=True)
    t2 = time.time()
    print("judged %d: %s (%.1f s)" % (len(items), dict(st), t2 - t1), flush=True)
    if a.offer and keep:
        del bestof.GAINS[:]
        bestof.ROW_WHY.clear()
        kept = bestof.offer(keep, ORIGIN)
        print("offer: %d kept, %d words closer" % (kept, sum(x - y for _, x, y in bestof.GAINS)), flush=True)
        for x in keep:
            if x[0] in bestof.ROW_WHY:
                print("  not kept %s: %s" % (x[0], bestof.ROW_WHY[x[0]]), flush=True)
    try:
        import timing
        timing.log("hdrproto", time.time() - t0, 0, len(items), "")
    except Exception:       # noqa: timing log is optional
        pass


if __name__ == "__main__":
    main()
