#!/usr/bin/env python3
"""ordercause.py (g6t2448): why the game has an instruction of ours in another place (the 'order' class of factcensus.py).

  ordercause.py scan PACK.json OUT.json [--jobs N]     PACK of structsearch.py pack --all
  ordercause.py report OUT.json [--min 40] [--max N] [--top 5]

Each order point is paired with its twin (same normalised line, nearest free difference on the other side) and gets one cause,
the first that applies:
  artefact   the two are provably different instructions: argument of different calls / registers, member of different objects
  gap        both stand between the same two equal lines: the alignment paired them with others at the same price, no order at all
  block      it stands in a basic block that as a whole (3+ instructions, at most 35 % errors) has its place elsewhere
  blockcopy  the same, but that place is taken by another aligned copy: the game has the block more or fewer times
  statement  most instructions of its source statement want to go to the same place
  argument   same source statement, but a call lies between the two places: evaluated before / after a nested call
  moved      another statement or block, alone: a value computed early on one side and late on the other
  operand    same statement, same basic block, no call between
  sched      same basic block, other statements between, the statement itself stays: armcc's interleaving
chance = share of the differences without a twin rule that find a 'twin' 80 to 160 differences away: what the window finds by luck."""
import argparse
import collections
import difflib
import json
import multiprocessing
import os
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
CAUSES = ("block", "blockcopy", "statement", "argument", "moved", "operand", "sched", "artefact", "gap")


def twins(ed, g, m, window=40, shift=0):
    """{edit index: (game index, our index)}: nearest pairs of the same line, one deletion with one insertion"""
    ins = collections.defaultdict(list)
    for q, (i, j) in enumerate(ed):
        if j is not None:
            ins[m[j]].append(q)
    cand = []
    for q, (i, j) in enumerate(ed):
        if i is not None:
            for x in ins.get(g[i], ()):
                if x != q and abs(abs(x - q) - shift) <= window:
                    cand.append((abs(x - q), q, x))
    cand.sort()
    a, b = {}, {}
    for _, q, x in cand:
        if q not in a and x not in b:
            a[q], b[x] = x, q
    return a, b


def blocks(side):
    """basic blocks [(first, last + 1)] in line indices"""
    cut = {0, len(side.offs)}
    for n, o in enumerate(side.offs):
        if o // 4 in side.targets:
            cut.add(n)
        if re.match(r"^(b(eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|cs|cc)?|bx\w*) |^(pop|ldm)\b.*pc\}", side.raw[n]):
            cut.add(n + 1)
    c = sorted(x for x in cut if x <= len(side.offs))
    return [(x, y) for x, y in zip(c, c[1:]) if y > x]


def classify(G, M, src, ed):
    """[(edit index, cause, game index, our index)] of the differences that have a twin"""
    import factcensus as F
    import structsearch as SS
    a, b = twins(ed, G.lines, M.lines)
    dist, to, _ = SS.align(G.lines, M.lines)
    n = len(M.lines)
    gc, mc = [c for c in G.calls if 4 * c in G.keys], [c for c in M.calls if 4 * c in M.keys]
    pair = {}
    for x, y, k in difflib.SequenceMatcher(None, [G.keys[4 * c] for c in gc], [M.keys[4 * c] for c in mc], autojunk=False).get_matching_blocks():
        for q in range(k):
            pair[gc[x + q]] = mc[y + q]
    # corridor of a game index in our lines: the slot between its aligned neighbours
    exact = [t >= 0 and G.lines[t] == M.lines[j] for j, t in enumerate(to)]
    al = [(t, j) for j, t in enumerate(to) if exact[j]]
    gi = [t for t, _ in al]
    import bisect

    def slot(i):
        k = bisect.bisect_left(gi, i)
        return (al[k - 1][1] if k else -1), (al[k][1] if k < len(al) else n)
    bl = blocks(M)
    bof = [0] * n
    for x, (p, q) in enumerate(bl):
        for j in range(p, q):
            bof[j] = x
    home = {}
    for x, (p, q) in enumerate(bl):
        if q - p >= 3 and sum(exact[p:q]) * 2 <= q - p:
            err, end = SS.best_place(M.lines[p:q], G.lines)
            if err <= 0.35 * (q - p):
                home[x] = (max(0, end - (q - p) - err), end + err)
    ghome = {}                      # and the game's blocks looked up in ours
    for p, q in blocks(G):
        hit = sum(1 for i in range(p, q) if i in set_exact(to, exact))
        if q - p >= 3 and hit * 2 <= q - p:
            err, end = SS.best_place(G.lines[p:q], M.lines)
            if err <= 0.35 * (q - p):
                for i in range(p, q):
                    ghome[i] = (max(0, end - (q - p) - err), end + err)
    calls = [False] * n
    for c in M.calls:
        if 4 * c in M.at:
            calls[M.at[4 * c]] = True
    pairs = {}
    for q, x in a.items():
        pairs[(ed[q][0], ed[x][1])] = (q, x)
    want = collections.defaultdict(collections.Counter)         # statement -> slots its moved instructions want
    size = collections.Counter(src)
    for i, j in pairs:
        want[src[j]][slot(i)] += 1
    out = []
    for (i, j), (q, x) in pairs.items():
        wi, wj = G.offs[i] // 4, M.offs[j] // 4
        lo, hi = slot(i)
        ri, rj = G.roles.get(wi), M.roles.get(wj)
        cause = None
        if ri and rj and ri[0] == rj[0] == "arg" and (ri[2] != rj[2] or ri[1] in pair and pair[ri[1]] != rj[1]):
            cause = "artefact"
        elif F.MEM.match(G.lines[i]) and "[pc]" not in G.lines[i] and not F.SPMEM.search(G.raw[i]):
            v = G.lines[i][0] == "v"
            pa, pb = F.place(G.state[wi], G.words[wi], {}, v), F.place(M.state[wj], M.words[wj], {}, v)
            if "?" not in pa + pb and pa != pb:
                cause = "artefact"
        if cause is None and lo < j < hi:
            cause = "gap"
        if cause is None:
            h = home.get(bof[j])
            gh = ghome.get(i)
            if h and h[0] <= i < h[1] or gh and gh[0] <= j < gh[1]:
                other = exact_share(to, exact, h or None, gi, j) if h else sum(exact[gh[0]:min(gh[1], n)]) * 2 > gh[1] - gh[0]
                cause = "blockcopy" if other else "block"
        if cause is None:
            s = src[j]
            k = want[s][(lo, hi)]
            p, r = (j + 1, hi) if j < hi and j <= lo else (lo + 1, j)
            cross = src[max(p, 0):max(r, 0)]
            call = any(calls[max(p, 0):max(r, 0)])
            near = {src[y] for y in (lo, hi) if 0 <= y < n}
            same = set(cross) <= {s}
            end = min(max(lo if j <= lo else hi, 0), n - 1)
            if k >= 2 and k * 10 >= 6 * size[s] and not same:
                cause = "statement"
            elif same or s in near and call:
                cause = "argument" if call else "operand" if bof[end] == bof[j] else "moved"
            elif bof[end] == bof[j] and not call:
                cause = "sched"
            else:
                cause = "moved"
        # detail: kind of instruction, where the game has it against ours, what lies between
        over = M.lines[j + 1:lo + 1] if j <= lo else M.lines[max(hi, 0):j]
        det = "%s %s%s%s" % (kind(M.lines[j]), "later" if j <= lo else "earlier",
                             " over-store" if any(re.match(r"^v?st", t) for t in over) else "",
                             " fp/int" if any((t[0] == "v") != (M.lines[j][0] == "v") for t in over) else "")
        out.append((q, cause, i, j, det))
        out.append((x, cause, i, j, det))
    return out


def kind(t):
    op = t.split(" ")[0]
    if "[pc]" in t or re.match(r"^(mov|mvn|movw|movt)\w* R, #", t):
        return "const"
    if re.match(r"^v?ldr|^v?ldm", op):
        return "load"
    if re.match(r"^v?st", op):
        return "store"
    if re.match(r"^v?mov\w* R, R$", t):
        return "copy"
    if re.match(r"^add\w* R, (R|sp), #", t):
        return "address"
    if re.match(r"^(cmp|cmn|tst|teq|vcmp|vmrs|b)", op):
        return "flow"
    return "alu"


def set_exact(to, exact):
    k = id(to)
    if _cache.get("k") != k:
        _cache["k"], _cache["v"] = k, {t for t, e in zip(to, exact) if e}
    return _cache["v"]


_cache = {}


def exact_share(to, exact, h, gi, j):
    """is the place h of the game already held by exact lines of ours?"""
    v = set_exact(to, exact)
    return sum(i in v for i in range(*h)) * 2 > h[1] - h[0]


def row(item):
    import aligned
    import factcensus as F
    import functable
    import match
    import regtrace      # noqa: F401  structsearch needs it
    import srctree
    import structsearch as SS
    import twinforms
    t0 = time.process_time()
    where = item["where"]
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="ordercause-") as ram:
        fn = twinforms.Func(item["text"], item["sym"])
        text = item["text"]
        try:
            text = fn.text(srctree.Src("\n".join(fn.body), []).pretty().rstrip("\n").split("\n"))
        except (ValueError, IndexError, KeyError):
            pass
        J = SS.Judge(where, item["sym"], text, ram)
        got = {}

        def result(path, name):
            o = match.Object(Path(path))
            f = o.find(item["sym"])
            code, rel, th = o.body(f)
            if th:
                raise ValueError("thumb")
            lcode, _ = aligned.linked(J.image, J.addr, code, rel, th)
            M = F.Side(J.image, J.addr, lcode, rel, False)
            tab, base = SS.line_table(o, f["section"], name), f["value"] & ~1
            src, k, cur = [], 0, 0
            for x in M.offs:
                while k < len(tab) and tab[k][0] <= base + x:
                    cur = tab[k][1] or cur
                    k += 1
                src.append(cur)
            got["r"] = (M, src)
            return got["r"]
        J.result = result
        if J.many([text])[0] is None:
            raise ValueError("does not compile: " + J.err[:200])
    M, src = got["r"]
    module = J.image.name[:-4] if J.image.name.endswith(".cro") else J.image.name
    main = match.locate(where)[2]
    entry = functable.table()[module][main]
    tlen = J.image.translate_end(entry[0]) - J.addr
    G = F.Side(J.image, J.addr, J.image.bytes(J.addr, tlen), {}, True)
    ed, dist = F.edits(G.lines, M.lines)
    recs = classify(G, M, src, ed)
    far, _ = twins(ed, G.lines, M.lines, 40, 120)
    # the company of each point: the causes met in its basic block of ours ("other" = a difference without a twin)
    cof = {q: c for q, c, *_ in recs}
    bl = blocks(M)
    bof = {j: x for x, (p, r) in enumerate(bl) for j in range(p, r)}
    company, last = collections.defaultdict(collections.Counter), 0
    for q, (i, j) in enumerate(ed):
        last = bof.get(j, last) if j is not None else last
        company[last][cof.get(q, "other")] += 1
    lines = text.split("\n")
    pts, use = collections.Counter(), collections.Counter(q for q, *_ in recs)
    for q, c, *_ in recs:         # a substitution can hold one half of two pairs: its point is shared
        pts[c] += 1 / use[q]
    ex = [(c, i, j, G.raw[i], src[j], (lines[src[j] - 1].strip()[:140] if 0 < src[j] <= len(lines) else "")) for q, c, i, j, _ in recs[::2]]
    return dict(where=where, dist=dist, kept=item["aligned"], glen=len(G.lines), pts=pts, recs=recs, chance=2 * len(far), company=[dict(c) for c in company.values()], diffs=len(ed),
                ex=ex, cpu=round(time.process_time() - t0, 2))


def safe(item):
    try:
        sys.setrecursionlimit(5000)
        return row(item)
    except (Exception, SystemExit) as e:        # noqa: one odd draft must not end the scan
        import traceback
        return dict(where=item["where"], error=repr(e)[:200] + " " + " ".join(traceback.format_exc().split()[-12:]))


def scan(a):
    import factcensus
    import poolsize
    import structsearch as SS
    items = json.loads(Path(a.file).read_text())
    SS.prime(items)
    factcensus.slot_table()
    t0 = time.time()
    n = a.jobs or poolsize.workers(300, items=len(items))
    with multiprocessing.get_context("fork").Pool(n) as pool:
        out = list(pool.imap_unordered(safe, items, chunksize=2))
    Path(a.out).write_text(json.dumps(out))
    err = collections.Counter(r["error"][:120] for r in out if "error" in r)
    print("%d rows, %d errors, %d jobs, %.0f s wall, %.0f s CPU %s" % (len(out), sum(err.values()), n, time.time() - t0, sum(r.get("cpu", 0) for r in out), dict(err.most_common(4))))


def report(a):
    rs = [r for r in json.loads(Path(a.file).read_text()) if "error" not in r and a.min <= r["kept"] <= a.max]
    tot = sum(r["dist"] for r in rs)
    print("%d functions, %d points, with a twin %d, chance %d" % (len(rs), tot, sum(sum(r["pts"].values()) for r in rs), sum(r["chance"] for r in rs)))
    inner = {"sched", "operand"}
    n = collections.Counter()
    for r in rs:
        for b in r["company"]:
            k = sum(v for c, v in b.items() if c in inner)
            if k:
                rest = sum(b.values()) - k
                n["alone" if not rest else "with fewer other differences" if rest < k else "with as many or more"] += k
    print("sched + operand points by the company in their basic block:", dict(n))
    for c in sorted(CAUSES, key=lambda c: -sum(r["pts"].get(c, 0) for r in rs)):
        det = collections.Counter()
        for r in rs:
            for _, k, _, _, d in r["recs"]:
                if k == c:
                    det[d] += 1
        h = sorted((r for r in rs if r["pts"].get(c)), key=lambda r: -r["pts"][c])
        print("%-10s %6d points %5d functions   %s" % (c, round(sum(r["pts"][c] for r in h)), len(h), " ".join("%s=%d" % (r["where"], r["pts"][c]) for r in h[:a.top])))
        n = sum(det.values()) or 1
        print("           " + ", ".join("%s %d%%" % (d, 100 * v // n) for d, v in det.most_common(7)))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    q = s.add_parser("scan")
    q.add_argument("file")
    q.add_argument("out")
    q.add_argument("--jobs", type=int, default=0)
    q = s.add_parser("report")
    q.add_argument("file")
    q.add_argument("--min", type=int, default=0)
    q.add_argument("--max", type=int, default=1 << 30)
    q.add_argument("--top", type=int, default=5)
    a = p.parse_args()
    (scan if a.cmd == "scan" else report)(a)


if __name__ == "__main__":
    main()
