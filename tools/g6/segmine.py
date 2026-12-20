"""segmine: maximal repeated instruction segments across all ARM functions (coddog submatch at scale, g6t170).

  python3 -I tools/g6/segmine.py [--min-funcs 20] [--min-len 6] [--max-len 64] [--top 80]

Input: the normalized instructions of inlinemine.load_all (code.bin + 145 CROs, cached). Each instruction
becomes one token: registers dropped (verified later), memory offsets kept exact (the field pattern is the
idiom), other immediates bucketed (0, 1, <256, large), pool values -> =P, call targets -> F. Prologue,
epilogue, nop and literal words break segments. Identical functions are folded into one shape (weight =
copies). A capped suffix array (prefix doubling to --max-len, numpy) gives the LCP intervals; every left-
maximal interval of length >= --min-len covering >= --min-funcs functions is a segment. Each segment's
occurrences are then grouped by the register-renamed key (inlinemine.key): the biggest group with
>= --min-funcs functions is the reported segment (the registers agree, not just the opcodes).
Ranked by functions x bytes; children covered by a longer kept segment with >= 0.9 its functions dropped,
and variants of a kept one that differ only in offsets / run length fold into its family count.

Output farm/segmine.tsv (id, funcs, matched, len, bytes, score, example where, body) and
cache/segmine.pkl (segments with occurrences) for segsrc.py (source mapping) and the draft rewrite.
"""
import argparse
import collections
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import inlinemine

G6 = inlinemine.G6
BREAK = ("push", "pop", "vpush", "vpop", "nop", "andeq", "bx lr", "ldm sp!", "stmdb sp!")
IMM = re.compile(r"#(-?0x[0-9a-f]+|-?\d+)")   # after MEMOFF -> #M, so offsets stay exact
MEMOFF = re.compile(r"\[\{\}, #(-?0x[0-9a-f]+|-?\d+)\]")
POOL = re.compile(r"=0x[0-9a-f]+")
CALL = re.compile(r"^(bl|blx) F[0-9a-f]+")
OFFS = re.compile(r"#-?(?:0x[0-9a-f]+|\d+)")


def bucket(m):
    v = int(m.group(1), 0)
    return "#" + ("0" if v == 0 else "1" if v == 1 else "s" if -256 < v < 256 else "L")


def token(tmpl):
    """one instruction template -> token string, or None for a segment break."""
    if tmpl.startswith(BREAK):
        return None
    mem = MEMOFF.findall(tmpl)
    t = POOL.sub("=P", tmpl)
    t = CALL.sub(r"\1 F", t)
    t = MEMOFF.sub("[{}, #M]", t)
    t = IMM.sub(bucket, t)
    for o in mem:           # put the exact memory offsets back
        t = t.replace("#M", "#" + o, 1)
    return t


def tokenize(fns):
    """shapes: int token lists (-1 = break); owners[shape] = [where]; vocab."""
    vocab, shapes, owners, index, memo = {}, [], [], {}, {}
    for w in sorted(fns):
        ids = []
        for tmpl, _ in fns[w]:
            i = memo.get(tmpl)
            if i is None:
                t = token(tmpl)
                i = memo[tmpl] = -1 if t is None else vocab.setdefault(t, len(vocab))
            ids.append(i)
        k = tuple(ids)
        if k in index:
            owners[index[k]].append(w)
            continue
        index[k] = len(shapes)
        shapes.append(ids)
        owners.append([w])
    return shapes, owners, vocab


def suffix_lcp(seq, cap):
    """positions sorted by their first `cap` tokens, and the capped LCP of neighbours (numpy prefix doubling)."""
    import numpy as np
    n = len(seq)
    rank = seq.astype(np.int64)
    ranks = [rank]
    k = 1
    while k < cap:
        nxt = np.full(n, -1, np.int64)
        nxt[:n - k] = rank[k:]
        order = np.lexsort([nxt, rank])
        a, b = rank[order], nxt[order]
        diff = (a[1:] != a[:-1]) | (b[1:] != b[:-1])
        new = np.empty(n, np.int64)
        new[order] = np.concatenate([np.zeros(1, np.int64), np.cumsum(diff)])
        rank = new
        ranks.append(rank)
        k *= 2
    sa = np.argsort(rank, kind="stable")
    # lcp of neighbours by binary lifting over the stored levels (level j compares 2^j tokens)
    i, j = sa[:-1].copy(), sa[1:].copy()
    lcp = np.zeros(n - 1, np.int64)
    for lv in range(len(ranks) - 1, -1, -1):
        step = 1 << lv
        ok = (i < n) & (j < n)
        ii, jj = np.minimum(i, n - 1), np.minimum(j, n - 1)
        eq = ok & (ranks[lv][ii] == ranks[lv][jj]) & (lcp + step <= cap)
        lcp += eq * step
        i += eq * step
        j += eq * step
    return sa, np.minimum(lcp, cap)


def intervals(lcp, min_len):
    """(L, lo, hi) of every LCP interval with L >= min_len (stack walk)."""
    out, st = [], []          # (L, lo)
    n = len(lcp) + 1
    lc = lcp.tolist()
    for i in range(n):
        h = lc[i] if i < n - 1 else 0
        lo = i
        while st and st[-1][0] > h:
            L, lo = st.pop()
            if L >= min_len:
                out.append((L, lo, i))
        if h > 0 and (not st or st[-1][0] < h):
            st.append((h, lo))
    return out


def mine(fns, min_funcs, min_len, cap, log=print):
    import numpy as np
    t0 = time.time()
    shapes, owners, vocab = tokenize(fns)
    V = len(vocab)
    parts, starts, brk = [], [], V
    pos = 0
    for ids in shapes:
        starts.append(pos)
        a = np.array(ids + [-1], np.int64)
        neg = a < 0
        nb = int(neg.sum())
        a[neg] = np.arange(brk, brk + nb)
        brk += nb
        parts.append(a)
        pos += len(a)
    seq = np.concatenate(parts)
    starts = np.array(starts, np.int64)
    shape_of = np.repeat(np.arange(len(shapes)), [len(p) for p in parts])
    weight = np.array([len(o) for o in owners], np.int64)
    t1 = time.time()
    log("tokens: %d functions -> %d shapes, %d tokens, vocab %d (%.1f s)" % (len(fns), len(shapes), len(seq), V, t1 - t0))
    sa, lcp = suffix_lcp(seq, cap)
    t2 = time.time()
    log("suffix array + lcp (cap %d): %.1f s" % (cap, t2 - t1))
    iv = intervals(lcp, min_len)
    w_sa = weight[shape_of[sa]]
    cw = np.concatenate([np.zeros(1, np.int64), np.cumsum(w_sa)])
    prev = np.where(sa > 0, seq[np.maximum(sa - 1, 0)], -1)
    prev = np.where(np.isin(sa, starts), -2 - sa, prev)          # function start: never the same
    segs = []
    for L, lo, hi in iv:
        if cw[hi + 1] - cw[lo] < min_funcs:
            continue
        pv = prev[lo:hi + 1]
        if pv[0] >= 0 and (pv == pv[0]).all():
            continue                    # not left-maximal: the same token precedes every copy
        sh = np.unique(shape_of[sa[lo:hi + 1]])
        nf = int(weight[sh].sum())
        if nf >= min_funcs:
            segs.append((L, lo, hi, nf))
    t3 = time.time()
    log("intervals: %d with len >= %d, %d cover >= %d functions (%.1f s)" % (len(iv), min_len, len(segs), min_funcs, t3 - t2))
    return dict(seq=seq, sa=sa, starts=starts, shape_of=shape_of, owners=owners, segs=segs, vocab=vocab)


def regroup(fns, m, min_funcs, top):
    """per opcode segment: occurrences grouped by register-renamed key; keep the biggest group."""
    sa, starts, shape_of, owners = m["sa"], m["starts"], m["shape_of"], m["owners"]
    cand = sorted(m["segs"], key=lambda s: -s[0] * s[3])[:top * 20]
    out = []
    for L, lo, hi, nf in cand:
        groups = collections.defaultdict(list)
        for p in sa[lo:hi + 1].tolist():
            sh = int(shape_of[p])
            off = int(p - starts[sh])
            for w in owners[sh]:
                groups[inlinemine.key(fns[w][off:off + L])].append((w, off))
        k, occ = max(groups.items(), key=lambda kv: len({w for w, _ in kv[1]}))
        nfw = len({w for w, _ in occ})
        if nfw >= min_funcs:
            w0, o0 = occ[0]
            out.append(dict(L=L, funcs=nfw, key=k.hex(), occ=occ, text=inlinemine.text(fns[w0][o0:o0 + L])))
    out.sort(key=lambda s: -s["funcs"] * s["L"])
    kept = []
    for s in out:
        t = " ; ".join(s["text"])
        f = OFFS.sub("#", t)        # family: the same code at other offsets / run lengths (zero-fill runs)
        fam = [k for k in kept if k["key"] == s["key"] or (t in k["_t"] and k["funcs"] >= 0.9 * s["funcs"])
               or f in k["_f"] or k["_f"] in f]
        if fam:
            fam[0]["family"] = fam[0].get("family", 1) + 1
            continue
        s["_t"], s["_f"] = t, f
        kept.append(s)
    return kept[:top]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--min-funcs", type=int, default=20)
    ap.add_argument("--min-len", type=int, default=6)
    ap.add_argument("--max-len", type=int, default=64)
    ap.add_argument("--top", type=int, default=80)
    ap.add_argument("--jobs", type=int, default=len(os.sched_getaffinity(0)))
    ap.add_argument("--out", default=str(G6 / "farm" / "segmine.tsv"))
    a = ap.parse_args()
    t0 = time.time()
    fns = inlinemine.load_all(a.jobs)
    t1 = time.time()
    print("load: %d functions, %d instructions (%.1f s)" % (len(fns), sum(map(len, fns.values())), t1 - t0), flush=True)
    m = mine(fns, a.min_funcs, a.min_len, a.max_len, log=lambda s: print(s, flush=True))
    t2 = time.time()
    segs = regroup(fns, m, a.min_funcs, a.top)
    names = inlinemine.matched()
    for i, s in enumerate(segs):
        s["id"] = "seg%03d" % i
        s["matched"] = len({w for w, _ in s["occ"] if w in names})
    t3 = time.time()
    print("regroup: %d segments kept (%.1f s)" % (len(segs), t3 - t2))
    with open(a.out, "w") as f:
        f.write("id\tfuncs\tmatched\tlen\tbytes\tscore\tfamily\texample\tbody\n")
        for s in segs:
            f.write("%s\t%d\t%d\t%d\t%d\t%d\t%d\t%s\t%s\n" % (s["id"], s["funcs"], s["matched"], s["L"], 4 * s["L"],
                    s["funcs"] * 4 * s["L"], s.get("family", 1), s["occ"][0][0], " ; ".join(s["text"])))
    (G6 / "cache" / "segmine.pkl").write_bytes(pickle.dumps(segs, protocol=5))
    print("-> %s (total %.1f s)" % (a.out, time.time() - t0))
    import timing
    timing.log("segmine", time.time() - t0, time.process_time(), len(fns), "segments %d" % len(segs))


if __name__ == "__main__":
    main()
