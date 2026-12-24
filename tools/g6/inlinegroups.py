#!/usr/bin/env python3
"""inlinegroups.py (g6t2528): the inline functions the game's source called, found from the game's code.

inlinemine.py counts equal windows of 4-8 instructions of the open functions, constants included; inlinesizer.py weighs the kept
drafts' differing words inside equal windows. Neither reads matched functions, masks constants, or names the function. Here:

  inlinegroups.py scan OUT.pkl [--jobs N]          both sides: the game's code of every in-scope function (matched ones too), and for
                                                   the open ones which game instructions the kept draft has no partner for
  inlinegroups.py mine OUT.pkl GROUPS.json         groups of 4-40 instructions equal up to registers and at most 2 constants
  inlinegroups.py bodies OUT.pkl BODIES.json       out-of-line functions of 3-40 instructions whose body stands inside others, other
                                                   instructions of the caller between (armcc schedules an inlined body into its caller)

points = differing game instructions inside the group's places in the open functions (each counted once)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t2873
import argparse
import collections
import csv
import json
import multiprocessing
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
NUM = re.compile(r"#-?(?:0x[0-9a-f]+|\d+)|=0x[0-9a-f]+")
SIZES = (4, 5, 6, 7, 8, 10, 12, 14, 16, 20, 24, 28, 32, 40)
FRAME = re.compile(r"(?:v?push|v?pop|ldm|stm)\w* .*(?:sp|\{(?:r4|\{\})).*|(?:add|sub) sp, sp")
MOVES = re.compile(r"(?:mov|mvn|bl|blx|nop|b|cpy)\b|(?:ldr|str|add) \{\}, (?:\[?sp|\[sp)")


def rows():
    """[(where, module, rev2 address, bytes, open)] of every ARM function in scope"""
    out = []
    for name, op in (("scope.tsv", True), ("scope_matched.tsv", False)):
        with open(ROOT / "config" / name, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r.get("mode") == "arm" and r["class"] in WORK_CLASSES:
                    w = r["where"]
                    out.append((w, w.rpartition(":")[0] or "code.bin", int(r["rev2"], 16), int(r["body"]), op))
    return out


def _dis(job):
    import inlinemine
    mod, rs = job
    return inlinemine._mod((mod, rs))


def _flags(job):
    """which game instructions of an open function have no partner in the kept draft"""
    import bucketcause
    import structsearch
    w, path = job
    try:
        _, g, m = bucketcause.lines((w, path))
        if g is None:
            return w, None, None
        gl, ml = [x[1] for x in g], [x[1] for x in m]
        _, to, _ = structsearch.align(gl, ml)
        eq = {j for i, j in enumerate(to) if j >= 0 and ml[i] == gl[j]}
        return w, [int(i not in eq) for i in range(len(gl))], ml
    except (Exception, SystemExit) as e:        # noqa: a row without a listing is left out
        return w, None, repr(e)


def scan(a):
    t0 = time.time()
    rs = rows()
    by = collections.defaultdict(list)
    for w, mod, ad, n, _ in rs:
        by[mod].append((w, ad, n))
    tasks = [(m, v[i:i + 600]) for m, v in by.items() for i in range(0, len(v), 600)]
    openset = {r[0] for r in rs if r[4]}
    with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
        jobs = [(r["where"], r["path"]) for r in csv.DictReader(f, delimiter="\t") if r["where"] in openset and r["status"] == "differ"]
    fns, fl, bad = {}, {}, collections.Counter()
    with multiprocessing.get_context("fork").Pool(a.jobs) as p:
        for d in p.imap_unordered(_dis, tasks):
            fns.update(d)
        print("disassembled %d functions, %d instructions, %.0f s" % (len(fns), sum(map(len, fns.values())), time.time() - t0), flush=True)
        for w, f, m in p.imap_unordered(_flags, jobs, chunksize=16):
            if f is None:
                bad[str(m)[:60]] += 1
            elif w in fns and len(f) != len(fns[w]):
                bad["other length"] += 1
            elif w in fns:
                fl[w] = f
    Path(a.out).write_bytes(pickle.dumps(dict(fns=fns, flags=fl, open=openset), protocol=5))
    print("%d open rows with a draft, %d with flags, %d differing game instructions; without: %s; %.0f s" % (
        len(jobs), len(fl), sum(map(sum, fl.values())), dict(bad.most_common(6)), time.time() - t0))


# ---------------------------------------------------------------- windows
def tokens(fn):
    """[(form with constants masked, registers, constants)]"""
    return [(NUM.sub("#", t), r, tuple(NUM.findall(t))) for t, r in fn]


def shape(win):
    ren, parts = {}, []
    for t, regs, _ in win:
        parts.append(t + "|" + ",".join(str(ren.setdefault(r, len(ren))) for r in regs))
    return "\n".join(parts)


def text(win):
    ren, out = {}, []
    for t, regs, cons in win:
        it, ic = iter(regs), iter(cons)
        t = re.sub(r"\{V?\}", lambda m: "r%s" % ren.setdefault(next(it), len(ren)), t)
        out.append(re.sub("#", lambda m: next(ic), t) if cons else t)
    return out


D = {}


def _size(n):
    """groups of one window size: [(shape, constants, [(where, start)])]"""
    T = D["tok"]
    seen = collections.defaultdict(list)
    for w, tk in T.items():
        dull = D["dull"][w]
        for i in range(len(tk) - n + 1):
            if dull[i + n] - dull[i] > n - max(3, n // 2) or D["frame"][w][i + n] != D["frame"][w][i]:
                continue
            seen[hash(shape(tk[i:i + n]))].append((w, i))
    out = []
    for at in seen.values():
        if len({w for w, _ in at}) < 3:
            continue
        left = [(w, i, [c for x in T[w][i:i + n] for c in x[2]]) for w, i in at]
        while len({x[0] for x in left}) >= 3:
            mode = [collections.Counter(c).most_common(1)[0][0] for c in zip(*(x[2] for x in left))]
            near = [x for x in left if sum(p != q for p, q in zip(x[2], mode)) <= 2]
            if not near:
                mode = left[0][2]
                near = [x for x in left if sum(p != q for p, q in zip(x[2], mode)) <= 2]
            vary = [k for k, c in enumerate(zip(*(x[2] for x in near))) if len(set(c)) > 1]
            if len({x[0] for x in near}) >= 3:
                out.append((n, mode, vary, [(w, i) for w, i, _ in near]))
            own = {(x[0], x[1]) for x in near}
            left = [x for x in left if (x[0], x[1]) not in own]
    return out


def mine(a):
    t0 = time.time()
    d = pickle.loads(Path(a.scan).read_bytes())
    fl, op = d["flags"], d["open"]
    D["tok"] = {w: tokens(f) for w, f in d["fns"].items() if len(f) >= 4}
    D["dull"], D["frame"] = {}, {}
    for w, tk in D["tok"].items():
        x, y = [0], [0]
        for t, _, _ in tk:
            x.append(x[-1] + bool(MOVES.match(t)))
            y.append(y[-1] + bool(FRAME.match(t)))
        D["dull"][w], D["frame"][w] = x, y
    with multiprocessing.get_context("fork").Pool(min(a.jobs, len(SIZES)), maxtasksperchild=1) as p:
        gs = [g for r in p.imap_unordered(_size, sorted(SIZES, reverse=True), chunksize=1) for g in r]
    print("%d groups, %.0f s" % (len(gs), time.time() - t0), flush=True)
    cover = {w: [0] * (len(f) + 1) for w, f in fl.items()}
    out = []

    def points(n, at):
        own = collections.defaultdict(set)
        for w, i in at:
            if w in fl:
                own[w].update(k for k in range(i, i + n) if fl[w][k] and not cover[w][k])
        return sum(map(len, own.values())), own
    first = sorted(((points(g[0], g[3])[0], x) for x, g in enumerate(gs)), reverse=True)
    import heapq
    heap = [(-p, x) for p, x in first if p]
    heapq.heapify(heap)
    while heap and len(out) < a.top:
        p, x = heapq.heappop(heap)
        n, mode, vary, at = gs[x]
        now, own = points(n, at)
        if not now:
            continue
        if heap and now < -heap[0][0]:
            heapq.heappush(heap, (-now, x))
            continue
        for w, s in own.items():
            for k in s:
                cover[w][k] = 1
        w0, i0 = at[0]
        ws = {w for w, _ in at}
        out.append(dict(n=n, functions=len(ws), open=len(ws & op), matched=len(ws - op), points=now, wrong=sum(bool(s) for s in own.values()), vary=vary,
                        alone=sorted(w for w in ws if len(D["tok"][w]) <= n + 4)[:6], text=text(D["tok"][w0][i0:i0 + n]), at=at))
    Path(a.out).write_text(json.dumps(out))
    print("%d groups kept, %d points, %.0f s" % (len(out), sum(g["points"] for g in out), time.time() - t0))


# ---------------------------------------------------------------- out-of-line bodies
END = re.compile(r"bx lr|pop \{.*pc\}|ldr pc, \[sp\]|b\b")


def core(tk):
    """the body without its frame and return"""
    return [(i, x) for i, x in enumerate(tk) if not FRAME.match(x[0]) and x[0] not in ("bx lr", "b T", "nop") and not x[0].startswith("bx")]


def find(body, tk, posting, slack):
    """places of body in tk in order, registers one to one, constants equal, at most slack other instructions between"""
    out = []
    t0, r0, c0 = body[0]
    for s in posting:
        ren, back, at, i = {}, {}, [], s
        for t, regs, cons in body:
            while i < len(tk) and i - s < len(body) + slack:
                u = tk[i]
                if u[0] == t and u[2] == cons and all(ren.get(p, q) == q and back.get(q, p) == p for p, q in zip(regs, u[1])):
                    break
                i += 1
            else:
                break
            for p, q in zip(regs, u[1]):
                if p not in ren:
                    ren[p], back[q] = q, p
            at.append(i)
            i += 1
        else:
            out.append(at)
    return out


def _body(chunk):
    T, ix = D["tok"], D["ix"]
    out = []
    for w in chunk:
        b = [x for _, x in core(T[w])]
        rare = min(range(len(b)), key=lambda k: len(ix.get((b[k][0], b[k][2]), ())))
        cand = ix.get((b[rare][0], b[rare][2]), ())
        if len(cand) > 4000:
            continue
        hits = []
        for v in cand:
            if v == w or len(T[v]) <= len(T[w]) + 2:
                continue
            tk = T[v]
            for at in find(b, tk, [i for i, x in enumerate(tk) if x[0] == b[0][0] and x[2] == b[0][2]], max(4, len(b) // 2)):
                hits.append((v, at))
        if hits:
            out.append((w, len(b), hits))
    return out


def bodies(a):
    t0 = time.time()
    d = pickle.loads(Path(a.scan).read_bytes())
    fl, op = d["flags"], d["open"]
    D["tok"] = {w: tokens(f) for w, f in d["fns"].items()}
    ix = collections.defaultdict(set)
    for w, tk in D["tok"].items():
        for t, _, c in tk:
            ix[(t, c)].add(w)
    D["ix"] = ix
    small = []
    for w, tk in D["tok"].items():
        b = [x for _, x in core(tk)]
        if 3 <= len(b) <= 40 and sum(not MOVES.match(x[0]) for x in b) >= 2:
            small.append(w)
    chunks = [small[i::a.jobs * 8] for i in range(a.jobs * 8)]
    out = []
    with multiprocessing.get_context("fork").Pool(a.jobs) as p:
        for r in p.imap_unordered(_body, chunks):
            for w, n, hits in r:
                pts = sum(fl[v][k] for v, k in {(v, k) for v, at in hits for k in at} if v in fl)
                ws = {v for v, _ in hits}
                out.append(dict(where=w, n=n, matched=w not in op, functions=len(ws), open=len(ws & op), points=pts,
                                wrong=len({v for v, at in hits if v in fl and any(fl[v][k] for k in at)}),
                                text=text([x for _, x in core(D["tok"][w])]), at=hits))
    out.sort(key=lambda g: -g["points"])
    Path(a.out).write_text(json.dumps(out))
    print("%d small bodies, %d stand inside others, %d points, %.0f s" % (len(small), len(out), sum(g["points"] for g in out), time.time() - t0))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    for name, fn in (("scan", scan), ("mine", mine), ("bodies", bodies)):
        q = s.add_parser(name)
        if name != "scan":
            q.add_argument("scan")
        q.add_argument("out")
        q.add_argument("--jobs", type=int, default=14)
        q.add_argument("--top", type=int, default=400)
        q.set_defaults(fn=fn)
    a = p.parse_args()
    a.fn(a)


if __name__ == "__main__":
    main()
