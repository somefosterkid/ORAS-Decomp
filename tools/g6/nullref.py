#!/usr/bin/env python3
"""nullref.py (g6t921): climb kept drafts to the game's register-null form of a self-relative pointer.

The game keeps the null of a self-relative pointer in a register of its own (mov rZ, #0 once; moveq rX, rZ at every
use; ldr rN, [rM, #K]! field loads). A null taken by const reference compiles to that (Unk_RelPtr::Ptr in
include/Unk_RelPtrCalls.h, nw::gfx::ResPtr<T>::Ptr in include/nw_gfx_Model_g6t888.h); the plain accessor (Get) and
the open-coded if/else or ternary give moveq rX, #0. Which form a site wants depends on the row, so every site is
tried: all sites at once, then one by one from the last to the first, and a step stays when the aligned distance gets
smaller (or stays with fewer words).

Sites: ->Get() / .Get() accessor calls, and the open-coded sites k2_g6t703_relptr recognises (rewritten straight to
->Ptr()). A site whose class has no Ptr() does not compile and is dropped.

usage: nullref.py list [--reverse]             rows (work scope, differ) with at least one site
       nullref.py climb [--where W ...] [--where-file F] [--offer] [--workers 4] [--max-sites 10] [--out ROWS.tsv]
                  [--reverse]   the other direction: Ptr() / ObjectRef() / ValuePtr<> sites back to the plain accessor,
                                one by one (run it after a typed rebuild or an all-sites climb)
The end draft is offered under bestof's keep rule with the guard on (origin nullref)."""
import argparse, re, sys, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
GET = re.compile(r"(->|\.)Get\(\)")
REV = re.compile(r"(->|\.)(Ptr\(\)|ObjectRef\(\)|ValuePtr<)")
BACK = {"Ptr()": "Get()", "ObjectRef()": "Object()", "ValuePtr<": "Value<"}
ORIGIN = "nullref"


def get_sites(text):
    """[(start, end, replacement)] of every accessor call after the //! marker line"""
    m = re.search(r"^//! ", text, re.M)
    lo = m.start() if m else 0
    return [(g.start(), g.end(), g.group(1) + "Ptr()") for g in GET.finditer(text) if g.start() >= lo]


def rev_sites(text):
    """--reverse: [(start, end, replacement)] of every const-reference accessor after the //! marker, back to the plain
    one (a typed rebuild written with Ptr() everywhere: 4 of 5 rows gained by flipping single sites back)"""
    m = re.search(r"^//! ", text, re.M)
    lo = m.start() if m else 0
    return [(g.start(), g.end(), g.group(1) + BACK[g.group(2)]) for g in REV.finditer(text) if g.start() >= lo]


def raw_sites(text):
    """the open-coded sites of k2_g6t703_relptr, their replacement spelled with Ptr()"""
    import k2_g6t703_relptr as k2
    if not k2.applies(text):
        return []
    return [(s, e, r.replace("->Get()", "->Ptr()")) for s, e, r in k2.sites(text)]


def sites(text):
    out = get_sites(text)
    raw = raw_sites(text)
    return out + [r for r in raw if not any(s < r[1] and r[0] < e for s, e, _ in out)]


def apply(text, ss):
    import k2_g6t703_relptr as k2
    need_inc = False
    for s, e, r in sorted(ss, reverse=True):
        need_inc = need_inc or "Unk_RelPtr" in r
        text = text[:s] + r + text[e:]
    return k2.with_include(text) if need_inc else text


def applies(text):
    """cheap test for the beam / variants stage: an accessor call or an open-coded site may be there"""
    import k2_g6t703_relptr as k2
    return "Get()" in text or k2.applies(text)


def variants(text):
    """beam operator (tools/g6/scout_g6t921_nullref.py): 'nullref' = every site, 'nullref_k' (2-6 sites) = one per site"""
    ss = sites(text)
    if not ss:
        return []
    out = [("nullref", apply(text, ss))]
    if 2 <= len(ss) <= 6:
        out += [("nullref_k", apply(text, [s])) for s in ss]
    return [(l, t) for l, t in out if t and t != text]


def better(new, cur):
    """(words, aligned): aligned first, words the tiebreaker"""
    return new is not None and (new[1], new[0]) < (cur[1], cur[0])


def climb_one(where, offer, max_sites, log, reverse=False):
    import bestof, match
    import k2_g6t703_relptr as k2
    old = bestof.table().get(where)
    if not old or old["status"] != "differ":
        return None
    text = Path(old["path"]).read_text(encoding="utf-8", errors="replace")
    m = match.row_marker(text, where, re.compile(r"^//! (\S+) (\S+)", re.M))
    ss = rev_sites(text) if reverse else sites(text)
    if not m or not ss:
        return None
    sym = m.group(2)
    root = str(HERE.parent.parent)

    def judge(t):
        g = bestof.judge([(where, sym, t, root)], "nullref")[0]
        return g, k2._score(g, bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None)
    ow = int(old["diffs"])
    oa = int(old["aligned"]) if (old.get("aligned") or "").isdigit() else ow
    cur, cs, cg, n, tried = text, (ow, oa), None, 0, 0
    if len(ss) > 1 and not reverse:     # reverse: all sites back is the draft the row came from
        c = apply(text, ss)
        g, s = judge(c)
        tried += 1
        if better(s, cs):
            cur, cs, cg, n = c, s, g, len(ss)
    if cg is None:      # per site, last to first (earlier offsets stay valid)
        for s0 in sorted(ss, reverse=True)[:max_sites]:
            c = apply(cur, [s0])
            g, s = judge(c)
            tried += 1
            if better(s, cs):
                cur, cs, cg, n = c, s, g, n + 1
    kept = 0
    if cg is not None and offer:
        kept = bestof.offer([cg + (bestof.ALIGNED.get((cg[0], bestof._key(cg[4]))),)], ORIGIN)
    log("climb %s sites %d applied %d tried %d words %d->%d aligned %d->%d kept %s" % (where, len(ss), n, tried, ow, cs[0], oa, cs[1], kept))
    return where, len(ss), n, (ow, oa), cs, kept


def rows(reverse=False):
    import bestof, workscope
    for w, r in bestof.table().items():
        if r["status"] != "differ" or not workscope.in_work_scope(w):
            continue
        try:
            tx = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if (rev_sites(tx) if reverse else sites(tx)):       # get_sites is one regex; raw_sites is gated by k2's cheap applies()
            yield w


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("cmd", choices=["climb", "list"])
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--where-file")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--workers", type=int, default=4)
    ap.add_argument("--max-sites", type=int, default=10)
    ap.add_argument("--out", default="")
    ap.add_argument("--reverse", action="store_true", help="flip Ptr()/ObjectRef()/ValuePtr<> sites back to the plain accessor, one by one")
    a = ap.parse_args()
    import bestof
    t0 = time.time()
    if a.cmd == "list":
        n = 0
        for w in rows(a.reverse):
            print(w)
            n += 1
        print("nullref list: %d rows (%.1f s)" % (n, time.time() - t0), file=sys.stderr)
        return
    bestof.main_checkout_guard("nullref", __file__)
    ws = list(a.where) + (Path(a.where_file).read_text().split() if a.where_file else [])

    def one(w):
        try:
            return climb_one(w, a.offer, a.max_sites, lambda s: print(s, flush=True), a.reverse)
        except Exception as e:      # noqa: one bad row must not stop the list
            print("climb %s failed: %r" % (w, e), flush=True)
            return None
    with ThreadPoolExecutor(max(1, min(a.workers, 4))) as ex:       # threads around judge (as bestof.judge_pool); never a process pool
        res = [r for r in ex.map(one, ws) if r]
    imp = [r for r in res if better(r[4], r[3])]
    if a.out:
        with open(a.out, "w") as f:
            f.write("where\tsites\tapplied\twords\taligned\tnew_words\tnew_aligned\tkept\n")
            for w, ns, n, o, c, k in res:
                f.write("%s\t%d\t%d\t%d\t%d\t%d\t%d\t%s\n" % (w, ns, n, o[0], o[1], c[0], c[1], k))
    print("nullref climb: %d rows with sites of %d, %d improved, aligned %+d words %+d on the improved, kept %d, wall %.1f s"
          % (len(res), len(ws), len(imp), sum(r[4][1] - r[3][1] for r in imp), sum(r[4][0] - r[3][0] for r in imp),
             sum(1 for r in res if r[5]), time.time() - t0))


if __name__ == "__main__":
    main()
