"""maps the v1.4 tables (config/as-v1.4) onto our Rev 2 dumps, both games, without v1.4 bytes.

  python -I tools/g6/remap.py [as-rev2 or-rev2]     # writes config/<v>/{map,datamap,functions}.csv

1. every matched source's function (bytes == v1.4 by the matching claim; objects from
   tools/g6/objcache.py) is a pattern: its words, relocated words masked. searched in the
   Rev 2 module's text; a unique hit of >= 8 unmasked bytes is an anchor (v1.4 -> Rev 2).
2. anchors out of order are dropped (longest increasing run of hits). functions between two
   anchors of the same delta get that delta ('same' when 0, else 'moved'). between anchors of
   different deltas the one split point is chosen where most functions land on a Rev 2 start
   candidate (bl/blx targets, a module's relocations into its code, code.bin's code pointers);
   the function before the split changed size ('differs'), the others there are 'guess'.
   before the first / after the last anchor: that anchor's delta ('guess').
3. data: each ABS32 relocation of an anchored function whose symbol names a v1.4 address
   (sub_/data_/f_ names, symbols.txt) gives Rev 2 - v1.4 for that address: code ones check the
   code map (agree/disagree counts), data ones become config/<v>/datamap.csv (runs of a delta).
   an address of no run gets the module's last code delta (data follows code).
status column: same | moved | differs | guess. the judge (match.py) verifies; this only places.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import bisect
import collections
import csv
import os
import pickle
import re
import struct
import sys
import time
import multiprocessing

# explicit: Python 3.14 defaults to forkserver, which failed silently here (workers need the parent's globals)
Pool = multiprocessing.get_context("fork").Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import match
import objcache
import timing

V14 = config.ROOT / "config" / "as-v1.4"
CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache"))
WINDOW = 0x40
NOALIGN = bool(os.environ.get("G6_NOALIGN"))
NOSHIFT = bool(os.environ.get("G6_NOSHIFT"))   # g6t324: skip shift() (boundary side of a size change)
ADDR_NAME = re.compile(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?([0-9A-Fa-f]{8})")


def matched():
    by = collections.OrderedDict()
    with open(V14 / "matched.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            by.setdefault(r["source"], []).append((r["where"], r["symbol"]))
    return by


def _pat_job(job):
    src, objpath, items = job
    out = []
    try:
        obj = match.Object(objpath)
    except Exception:
        return out
    for where, sym in items:
        mod, _, a = where.rpartition(":")
        mod, a = mod or "code.bin", int(a, 16)
        try:
            f = obj.function(sym, f"{a:08X}")
            code, relocs, thumb = obj.body(f)
        except BaseException:
            continue
        rel = {}
        for off, (kind, s) in relocs.items():
            rel[off] = (kind, s["name"] or "")
        out.append((mod, a, sym, src, bytes(code), rel, thumb))
    return out


def patterns(by):
    """[(module, v14 addr, symbol, source, code, {off: (kind, name)}, thumb)], cached by object keys."""
    t = timing.step("remap.patterns")
    with t:
        objs = objcache.build(list(by))
        keyset = sorted(str(p) for p, _ in objs.values() if p)
        import hashlib
        tag = hashlib.sha1("|".join(keyset).encode() + (V14 / "matched.csv").read_bytes()).hexdigest()[:16]
        pk = CACHE / f"remap_patterns_{tag}.pkl"
        if pk.exists():
            res = pickle.loads(pk.read_bytes())
        else:
            jobs = [(s, str(objs[s][0]), items) for s, items in by.items() if objs.get(s, (None,))[0]]
            with Pool(16) as pool:
                res = [x for part in pool.map(_pat_job, jobs, chunksize=32) for x in part]
            tmp = pk.with_suffix(f".{os.getpid()}.tmp")
            tmp.write_bytes(pickle.dumps(res, protocol=5))
            os.replace(tmp, pk)
        t.items = len(res)
    return res


def text_of(image):
    if image.name == "code.bin":
        return image.text, image.data[:image.text_size]
    return image.text, image.data[image.text:image.text + image.text_size]


def regex(code, rel, thumb):
    n = len(code) if thumb else len(code) & ~3
    masked = set()
    for off in rel:
        masked.update(range(off, off + 4))
    parts, plain = [], 0
    for i in range(0, n, 4):
        chunk = code[i:i + 4]
        if any(j in masked for j in range(i, i + len(chunk))):
            parts.append(b"".join(b"." if j in masked else re.escape(code[j:j + 1]) for j in range(i, i + len(chunk))))
            plain += sum(j not in masked for j in range(i, i + len(chunk)))
        else:
            parts.append(re.escape(chunk))
            plain += len(chunk)
    return b"".join(parts), plain


def starts(image):
    """Rev 2 function start candidates: bl/blx targets, relocations into code, code pointers."""
    base, text = text_of(image)
    out = set()
    words = struct.unpack_from(f"<{len(text) // 4}I", text)
    for i, w in enumerate(words):
        top = w >> 24
        if (top & 0x0F) == 0x0B and (w >> 28) != 0xF:
            imm = w & 0xFFFFFF
            imm -= (imm & 0x800000) << 1
            out.add(base + 4 * i + 8 + imm * 4)
        elif top in (0xFA, 0xFB):
            imm = w & 0xFFFFFF
            imm -= (imm & 0x800000) << 1
            out.add(base + 4 * i + 8 + imm * 4 + ((top & 1) << 1))
    if image.name == "code.bin":
        lo, hi = image.text, image.text + image.text_size
        data = image.data[image.ro - image.base:]
        for w in struct.unpack_from(f"<{len(data) // 4}I", data):
            if lo <= w < hi:
                out.add(w & ~1)
    else:
        image.reloc(0)
        for _, target in image._internal.items():
            if image._cro.in_code(target):
                out.add(target & ~1)
    return out


_text = {}


def _load(version, module):
    if (version, module) not in _text:
        image = config.Image(module, version)
        base, text = text_of(image)
        n = len(text) // 4
        index = collections.defaultdict(list)
        for i, w in enumerate(struct.unpack_from(f"<{n}I", text)):
            index[w].append(i * 4)
        _text[version, module] = (base, text, index)
    return _text[version, module]


def _search_job(job):
    """hits of each pattern: through its rarest unmasked word (an index of the text's words),
    each candidate verified by the pattern; Thumb ones by a regex search."""
    version, module, items = job
    base, text, index = _load(version, module)
    res = []
    for key, pat, thumb, words in items:
        rx = re.compile(pat, re.S)
        hits = []
        if thumb or not words:
            for m in re.finditer(b"(?=" + pat + b")", text, re.S):
                if m.start() % (2 if thumb else 4) == 0:
                    hits.append(base + m.start())
                    if len(hits) > 64:
                        break
        else:
            off, w = min(words, key=lambda ow: len(index.get(ow[1], ())))
            for pos in index.get(w, ()):
                at = pos - off
                if at >= 0 and rx.match(text, at):
                    hits.append(base + at)
                    if len(hits) > 64:
                        break
        res.append((key, hits))
    return version, module, res


def _starts_job(job):
    version, module = job
    image = config.Image(module, version)
    return version, module, starts(image), prologues(image)


def lis(pairs):
    """the longest run of (a, hit) with hits increasing (pairs sorted by a)."""
    tails, prev, idx = [], [None] * len(pairs), []
    for i, (_, h) in enumerate(pairs):
        j = bisect.bisect_left(tails, h)
        if j == len(tails):
            tails.append(h); idx.append(i)
        else:
            tails[j] = h; idx[j] = i
        prev[i] = idx[j - 1] if j else None
    out, i = [], idx[-1] if idx else None
    while i is not None:
        out.append(pairs[i]); i = prev[i]
    return out[::-1]


def place(funcs, anchors, cand):
    """funcs: sorted v14 starts; anchors {v14: delta}. -> {v14 start: (delta, status)}"""
    out = {}
    A = sorted(anchors.items())
    if not A:
        return {s: (0, "guess") for s in funcs}
    keys = [a for a, _ in A]
    for s in funcs:
        if s in anchors:
            out[s] = (anchors[s], "same" if anchors[s] == 0 else "moved")
    i = 0
    n = len(funcs)
    # functions before the first anchor, after the last
    for s in funcs:
        if s < keys[0]:
            out[s] = (A[0][1], "edge")
        elif s > keys[-1]:
            out[s] = (A[-1][1], "edge")
    for (a, da), (b, db) in zip(A, A[1:]):
        lo, hi = bisect.bisect_right(funcs, a), bisect.bisect_left(funcs, b)
        inner = funcs[lo:hi]
        if da == db:
            for s in inner:
                out[s] = (da, "same" if da == 0 else "moved")
            continue
        # the delta walks from da to db: keep it while the function lands on a start
        # candidate; else take the nearest delta (db first) that lands this function and the
        # next two on candidates; Rev 2 starts stay increasing
        d, last, changed = da, a + da, []
        for k, s in enumerate(inner):
            if s + d not in cand:
                look = inner[k + 1:k + 3]
                span = range(min(da, db) - WINDOW, max(da, db) + WINDOW + 1, 2)
                for nd in [db] + sorted(span, key=lambda x: abs(x - d)):
                    if nd != d and s + nd > last and s + nd in cand and all(t + nd in cand for t in look):
                        if k:
                            changed.append(inner[k - 1])
                        d = nd
                        break
            out[s] = (d, "guess")
            last = s + d
        if d != db and inner:
            changed.append(inner[-1])
        for s in changed:
            out[s] = (out[s][0], "differs")
    return out


SWITCH = 2.5      # cost of a change of delta inside a gap
PRO_MISS = 0.6    # a start only the prologue (push {..lr}) shows
SLACK = 0x100


def prologues(image):
    """Rev 2 addresses that begin like a function: ARM push {..lr} / str lr, [sp,#-4]!, Thumb push {..lr}."""
    import numpy as np
    base, text = text_of(image)
    n = len(text) // 4
    w = np.frombuffer(text, dtype="<u4", count=n)
    arm = np.nonzero((((w >> 16) == 0xE92D) & ((w & 0x4000) != 0)) | (w == 0xE52DE004))[0] * 4 + base
    h = np.frombuffer(text, dtype="<u2", count=len(text) // 2)
    th = np.nonzero((h & 0xFF00) == 0xB500)[0] * 2 + base
    return set(arm.tolist()), set(th.tolist())


WEAK = 0.0        # the same for a function too short to say much
WRONG = 0.0       # a matched function placed where its bytes do not hold
HOLD = 6.0        # a delta change right after a matched function that still matches there (it kept its size)


def align(funcs, modes, anchors, out, cand, pro, held=None):
    """between two anchors of different deltas, choose each function's delta (Viterbi): cost 0 when
    start + delta is a start candidate (bl target, pointer), PRO_MISS when only a prologue shows
    it, 1 when nothing does; SWITCH for each change of delta; Rev 2 starts stay increasing, the
    gap ends at the next anchor's delta. A function in a steady stretch (same delta before,
    itself and after) whose stretch is mostly on candidates is 'aligned'; the one before a
    change 'differs'; the rest stay 'guess'. out is changed in place."""
    A = sorted(anchors.items())
    stat = collections.Counter()
    arm, th = pro
    held = held or {}
    pre = dict(out)
    hmemo = {}

    def keeps(s, d):
        """a matched function s, abutting the next function, whose bytes hold at s + d."""
        h = held.get(s)
        if not h or not h[2]:
            return False
        k = (s, d)
        if k not in hmemo:
            hmemo[k] = bool(h[1](s + d))
        return hmemo[k] and h[0]

    def wrong(s, d):
        """a matched function whose bytes do not hold at s + d."""
        h = held.get(s)
        if not h:
            return 0.0
        k = (s, d)
        if k not in hmemo:
            hmemo[k] = bool(h[1](s + d))
        return 0.0 if hmemo[k] else (WRONG if h[2] else WEAK)
    allc = sorted(cand | arm | th)
    for (a, da), (b, db) in zip(A, A[1:]):
        if da == db:
            continue
        lo, hi = bisect.bisect_right(funcs, a), bisect.bisect_left(funcs, b)
        inner = funcs[lo:hi]
        n = len(inner)
        if not n:
            continue
        L, R = min(da, db) - SLACK, max(da, db) + SLACK
        votes = collections.Counter()
        for s in inner:
            j = bisect.bisect_left(allc, s + L)
            while j < len(allc) and allc[j] <= s + R:
                votes[allc[j] - s] += 1
                j += 1
        need = 2 if n > 3 else 1
        D = {da, db} | {d for d, v in votes.items() if v >= need}
        if len(D) > 64:
            D = {da, db} | {d for d, _ in votes.most_common(62)}
        D = sorted(D)

        def miss(s, d, m):
            q = s + d
            if q in cand:
                return 0.0
            return PRO_MISS if q in (th if m == "thumb" else arm) else 1.0

        INF = 1e18
        cost = {d: (0.0 if d == da else SWITCH) for d in D}
        prevp = {d: a + da for d in D}     # Rev 2 start of the previous function under that state
        back = []
        for k, s in enumerate(inner):
            m = modes.get(s, "arm")
            order = sorted((d for d in D if cost[d] < INF), key=lambda d: cost[d])
            nc, nb, npv = {}, {}, {}
            for d in D:
                q = s + d
                c, f = INF, None
                if cost[d] < INF and q > prevp[d]:
                    c, f = cost[d], d
                for dd in order:
                    if cost[dd] + SWITCH >= c:
                        break
                    if dd != d and q > prevp[dd]:
                        t = cost[dd] + SWITCH + (HOLD if k and keeps(inner[k - 1], dd) else 0.0)
                        if t < c:
                            c, f = t, dd
                if f is None or q >= b + db:
                    nc[d] = INF; nb[d] = None; npv[d] = 0
                    continue
                nc[d] = c + miss(s, d, m) + wrong(s, d); nb[d] = f; npv[d] = q
            back.append(nb)
            cost, prevp = nc, npv
        fin = {d: (c if d == db else c + SWITCH) for d, c in cost.items() if c < INF}
        if not fin:
            continue
        d = min(fin, key=fin.get)
        ds = [0] * n
        for k in range(n - 1, -1, -1):
            ds[k] = d
            d = back[k][d]
        ext = [da] + ds + [db]
        # steady stretches
        k = 0
        while k < n:
            e = k
            while e + 1 < n and ds[e + 1] == ds[k]:
                e += 1
            seg = range(k, e + 1)
            hits = sum(1 for x in seg if inner[x] + ds[x] in cand or inner[x] + ds[x] in (th if modes.get(inner[x]) == "thumb" else arm))
            steady = hits >= 3 and hits * 10 >= 6 * len(seg)
            for x in seg:
                st = "guess"
                if steady and ext[x] == ds[x] == ext[x + 2]:
                    st = "aligned"
                elif steady and ext[x] == ds[x] != ext[x + 2]:
                    st = "differs"
                out[inner[x]] = (ds[x], st)
                stat[st] += 1
            k = e + 1
    # a matched function whose bytes held where the plain placement had it keeps that place (and
    # its abutting successor keeps the size)
    for s, (d0, _) in pre.items():
        h = held.get(s)
        if not h or s not in out or out[s][0] == d0 or s in anchors or not h[1](s + d0) or h[1](s + out[s][0]):
            continue
        out[s] = (d0, "guess")
        stat["pinned"] += 1
        if h[0]:
            nxt = bisect.bisect_right(funcs, s)
            t = funcs[nxt] if nxt < len(funcs) else None
            if t is not None and t not in anchors and out[t][0] != d0:
                out[t] = (d0, "differs")
    return stat


MINSHIFT = 8      # a size change under two words is a size change, not a function moved across it


def shift(funcs, modes, anchors, out, cand, pro, held=None):
    """g6t324: at a change of delta between two neighbours (s at da, t at db) the size change may sit
    on the other side of either: Rev 2 inserted a function before s (s belongs at db) or after t
    (t belongs at da), or a removed/shrunk one moved likewise. place/align tie there (both starts
    are candidates, one delta switch either way) and kept the first delta. Each side is scored
    by Rev 2: 1 for a start candidate (0.5 a prologue only) at the function's start, and when the
    later delta is larger (bytes inserted) 1 for a function beginning where the inserted bytes
    would start (the end of the function at the smaller delta, or its start when it moves
    behind them). A matched function decides by its bytes. Moves only on a strictly better
    score, never an anchor, Rev 2 starts stay increasing; chains repeat for the next neighbour.
    The moved function is 'shifted', the one now before the change 'differs'. out is changed in
    place."""
    arm, th = pro
    held = held or {}
    stat = collections.Counter()
    n = len(funcs)

    def start(x, f):
        if x in cand:
            return 1.0
        return 0.5 if x in (th if modes.get(f) == "thumb" else arm) else 0.0

    def begins(x):
        return 1.0 if x in cand or x in arm or x in th else 0.0

    def score(i, d, lo, hi):
        f = funcs[i]
        h = held.get(f)
        if h and h[2]:
            return 10.0 if h[1](f + d) else -10.0
        v = start(f + d, f)
        if hi > lo and i + 1 < n:
            v += begins(f + lo + (funcs[i + 1] - f)) if d == lo else begins(f + lo)
        return v

    def at(i):
        return funcs[i] + out[funcs[i]][0]

    for i in range(n - 1):
        s, t = funcs[i], funcs[i + 1]
        if s not in out or t not in out:
            continue
        da, db = out[s][0], out[t][0]
        if abs(db - da) < MINSHIFT:
            continue
        lo, hi = da, db
        # s (and those before it at da) to db
        j = i
        while j >= 0 and funcs[j] not in anchors and out[funcs[j]][0] == da:
            f = funcs[j]
            if j and funcs[j - 1] in out and f + db <= at(j - 1):
                break
            if modes.get(f) == "thumb":
                break       # Thumb runs (0x16005C: a call into it at delta 0 broke 0x145CF0) are left to align
            hp = held.get(funcs[j - 1]) if j else None
            if hp and hp[0] and hp[1](at(j - 1)):
                break       # the matched predecessor holds and abuts f: its size is right, f stays
            if score(j, db, lo, hi) <= score(j, da, lo, hi):
                break
            out[f] = (db, "shifted")
            stat["back"] += 1
            j -= 1
        if j < i:
            stat["back_points"] += 1
            if j >= 0 and funcs[j] not in anchors:
                out[funcs[j]] = (out[funcs[j]][0], "differs")
            continue
        # t (and those after it at db) to da
        k = i + 1
        while k < n and funcs[k] not in anchors and funcs[k] in out and out[funcs[k]][0] == db:
            f = funcs[k]
            if k + 1 < n and funcs[k + 1] in out and f + da >= at(k + 1):
                break
            if score(k, da, lo, hi) <= score(k, db, lo, hi):
                break
            out[f] = (da, "shifted")
            stat["fwd"] += 1
            k += 1
        if k > i + 1:
            stat["fwd_points"] += 1
    return stat


def main():
    versions = [a for a in sys.argv[1:] if not a.startswith("-")] or ["as-rev2", "or-rev2"]
    t0 = time.time()
    by = matched()
    pats = patterns(by)
    v14 = collections.defaultdict(list)
    rows14 = []
    modes = collections.defaultdict(dict)
    with open(V14 / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            rows14.append(r)
            modes[r['module']][int(r['start'], 16)] = r['mode']
            v14[r["module"]].append(int(r["start"], 16))
    for m in v14:
        v14[m].sort()
    syms = {}     # (module or None, name) -> v1.4 address; parsed once (g6t324: call anchors use it too)
    sd = V14 / "symbols.d"     # symbols.txt, then the units' files (tools/g6/symbols.py)
    for sp in [V14 / "symbols.txt", *(sorted(sd.glob("*.txt")) if sd.is_dir() else [])]:
        for line in sp.read_text(encoding="utf-8").splitlines() if sp.exists() else ():
            mm = re.match(r"\s*([^#\s=]+)\s*=\s*(?:([\w.]+):)?(?:0x)?([0-9A-Fa-f]+)", line)
            if mm:
                syms[(mm.group(2), mm.group(1))] = int(mm.group(3), 16)
    items = collections.defaultdict(list)
    pats_of = collections.defaultdict(list)
    meta = {}
    for n, (mod, a, sym, src, code, rel, thumb) in enumerate(pats):
        pat, plain = regex(code, rel, thumb)
        meta[n] = (mod, a, sym, code, rel, thumb, plain)
        pats_of[mod].append((n, a, code, rel, thumb, re.compile(pat, re.S)))
        if plain >= 8:
            masked = set()
            for off in rel:
                masked.update(range(off, off + 4))
            words = [(o, struct.unpack_from("<I", code, o)[0]) for o in range(0, len(code) & ~3, 4)
                     if not masked.intersection(range(o, o + 4))]
            items[mod].append((n, pat, thumb, words))
    with timing.step("remap.search", ",".join(versions)) as t:
        jobs = [(v, m, it) for v in versions for m, it in items.items()]
        jobs.sort(key=lambda j: -len(j[2]))
        with Pool(16) as pool:
            found = pool.map(_search_job, jobs, chunksize=1)
            cands = pool.map(_starts_job, [(v, m) for v in versions for m in v14], chunksize=4)
        t.items = sum(len(r) for _, _, r in found)
    for version in versions:
        with timing.step("remap.place", version) as t:
            hits = {}
            cand = {}
            pros = {}
            for v, m, st, pr in cands:
                if v == version:
                    cand[m] = st
                    pros[m] = pr
            for v, m, res in found:
                if v != version:
                    continue
                for k, h in res:
                    hits[k] = h
            placed, stats = {}, collections.Counter()
            helds = {}
            goods = {}
            per_mod = collections.defaultdict(collections.Counter)
            for m, funcs in v14.items():
                mine = [(meta[k][1], h) for k, h in hits.items() if meta[k][0] == m and h]
                pairs = sorted((a, h[0]) for a, h in mine if len(h) == 1)
                good = lis(pairs)
                stats["dropped"] += len(pairs) - len(good)
                multi = sorted((a, h) for a, h in mine if len(h) > 1)
                for _ in range(4):
                    # a many-hit pattern with exactly one hit between its anchored neighbours
                    ga = [a for a, _ in good]
                    add = []
                    for a, h in multi:
                        i = bisect.bisect_left(ga, a)
                        if i < len(ga) and ga[i] == a:
                            continue
                        lo = good[i - 1][1] if i else -1
                        hi = good[i][1] if i < len(good) else 1 << 40
                        inside = [x for x in h if lo < x < hi]
                        if len(inside) == 1:
                            add.append((a, inside[0]))
                    if not add:
                        break
                    good = lis(sorted(good + add))
                # a lone anchor whose delta differs from both neighbours that agree: a
                # pattern that also fits somewhere else (short code repeats); dropped
                while True:
                    bad = {i for i in range(1, len(good) - 1)
                           if good[i - 1][1] - good[i - 1][0] == good[i + 1][1] - good[i + 1][0] != good[i][1] - good[i][0]}
                    if not bad:
                        break
                    stats["spikes"] += len(bad)
                    good = [g for i, g in enumerate(good) if i not in bad]
                stats["anchors"] += len(good)
                # calls: a function whose pattern holds at its placed address shows where its
                # callees are (a bl's target, a code pointer's word): more anchors; 3 rounds
                image = config.Image(m, version)
                base, text = text_of(image)
                fset = set(funcs)
                for _ in range(3):
                    anchors = {a: h - a for a, h in good}
                    first = image.text
                    if funcs and funcs[0] == first and funcs[0] not in anchors and (not good or good[0][1] > first):
                        anchors[funcs[0]] = 0
                    trial = place(funcs, anchors, cand.get(m, set()))
                    calls = {}
                    for n, a, code, rel, thumb, rx in pats_of.get(m, ()):
                        if thumb or a not in trial:
                            continue
                        at = a + trial[a][0]
                        if not rx.match(text, at - base):
                            continue
                        for off, (kind, name) in rel.items():
                            if not name:
                                continue
                            # code.bin only: in CROs these anchors moved a run of 8-byte functions by -8
                            # (DllPssRuleSelect 0x1B8.., DllFieldEventFishing 0x340..) and the judge got worse
                            x = syms.get((m, name)) if m == "code.bin" else None
                            if x is None:
                                mm = ADDR_NAME.search(name)
                                if not mm:
                                    continue
                                x = int(mm.group(1), 16)
                            if (x & ~1) not in fset:
                                continue
                            w = image.word(at + off)
                            if kind in match.BRANCHES:
                                imm = w & 0xFFFFFF
                                imm -= (imm & 0x800000) << 1
                                y = at + off + 8 + imm * 4 + ((w >> 23) & 2 if (w >> 28) == 0xF else 0)
                            elif kind == match.R_ARM_ABS32:
                                if m == "code.bin":
                                    y = w - struct.unpack_from("<I", code, off)[0]
                                else:
                                    lr = image.reloc(at + off)
                                    if not lr or lr[0] != "here":
                                        continue
                                    y = lr[1] - struct.unpack_from("<I", code, off)[0]
                            else:
                                continue
                            if image.in_text(y) if m == "code.bin" else image.in_code(y):
                                calls.setdefault(x & ~1, collections.Counter())[y & ~1] += 1
                    known = {a for a, _ in good}
                    extra = [(x, c.most_common(1)[0][0]) for x, c in calls.items() if x not in known and len(c) == 1]
                    if not extra:
                        break
                    stats["call_anchors"] += len(extra)
                    good = lis(sorted(good + extra))
                anchors = {a: h - a for a, h in good}
                # the program's first function where its text starts: delta 0 (the header
                # before the code is the same size), so the start is not extrapolated
                first = config.Image(m, version).text
                if funcs and funcs[0] == first and funcs[0] not in anchors and (not good or good[0][1] > first):
                    anchors[funcs[0]] = 0
                placed[m] = place(funcs, anchors, cand.get(m, set()))
                goods[m] = good
                if not NOALIGN:
                    held = helds[m] = {}
                    for n, a, code, rel, thumb, rx in pats_of.get(m, ()):
                        if not thumb and a in fset:
                            held[a] = (a + len(code) in fset, lambda q, rx=rx, text=text, base=base: rx.match(text, q - base), meta[n][6] >= 8, len(code))
                    stats.update({"al_" + k: v for k, v in align(funcs, modes[m], anchors, placed[m], cand.get(m, set()), pros[m], helds[m]).items()})
                if not NOSHIFT:
                    stats.update({"sh_" + k: v for k, v in shift(funcs, modes[m], anchors, placed[m], cand.get(m, set()), pros[m], helds.get(m)).items()})
            # multi-hit matches resolved by the placement
            for k, h in hits.items():
                mod, a = meta[k][0], meta[k][1]
                if len(h) > 1 and a in placed.get(mod, {}) and a + placed[mod][a][0] in h:
                    stats["multi_resolved"] += 1
            # data map from relocation evidence
            dpoints = collections.defaultdict(list)
            agree = collections.Counter()
            images = {}
            for k, (mod, a, sym, code, rel, thumb, plain) in meta.items():
                if thumb or a not in placed.get(mod, {}):
                    continue
                at = a + placed[mod][a][0]
                if mod not in images:
                    images[mod] = config.Image(mod, version)
                im = images[mod]
                if im.bytes(at, 4) != code[:4] and 0 not in rel:
                    continue
                for off, (kind, name) in rel.items():
                    if kind != match.R_ARM_ABS32 or not name:
                        continue
                    x = syms.get((mod, name), syms.get((None, name)))
                    if x is None:
                        mm = ADDR_NAME.search(name)
                        if not mm:
                            continue
                        x = int(mm.group(1), 16)
                    mine = struct.unpack_from("<I", code, off)[0]
                    if mod == "code.bin":
                        y = im.word(at + off)
                    else:
                        lr = im.reloc(at + off)
                        if not lr or lr[0] != "here":
                            continue
                        y = lr[1]
                    y = (y - mine) & 0xFFFFFFFF
                    funcs = v14.get(mod, [])
                    if funcs and funcs[0] <= x < funcs[-1] + 0x10000 and bisect.bisect_right(funcs, x):
                        i = bisect.bisect_right(funcs, x) - 1
                        if (x & ~1) in placed[mod]:
                            exp = (x & ~1) + placed[mod][x & ~1][0]
                            agree["agree" if exp == (y & ~1) else "disagree"] += 1
                            continue
                    dpoints[mod].append((x, (y - x) & 0xFFFFFFFF))
            # vtables: the Rev 2 table whose slots point at the placed slot targets
            vts = collections.defaultdict(dict)
            with open(V14 / "vtables.csv", encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    tm, _, ta = r["target"].rpartition(":")
                    if tm == r["module"] and all(c in "0123456789ABCDEFabcdef" for c in ta) and ta:
                        vts[(r["module"], int(r["vtable"], 16))][int(r["slot"])] = int(ta, 16)
            rev = {}
            rev_at = {}
            vt_anch = collections.defaultdict(lambda: collections.defaultdict(list))
            fsets = {m: set(f) for m, f in v14.items()}
            for (mod, v), slots in vts.items():
                if mod not in placed:
                    continue
                if mod not in rev:
                    im = images.setdefault(mod, config.Image(mod, version))
                    idx = collections.defaultdict(list)
                    if mod == "code.bin":
                        data = im.data[im.ro - im.base:]
                        for i, w in enumerate(struct.unpack_from(f"<{len(data) // 4}I", data)):
                            if im.in_text(w):
                                idx[w & ~1].append(im.ro + 4 * i)
                    else:
                        im.reloc(0)
                        for at, tgt in im._internal.items():
                            idx[tgt & ~1].append(at)
                    rev[mod] = idx
                votes = collections.Counter()
                for slot, ta in slots.items():
                    if (ta & ~1) in placed[mod]:
                        y = (ta & ~1) + placed[mod][ta & ~1][0]
                        for at in rev[mod].get(y, ()):
                            votes[at - 4 * slot] += 1
                if votes:
                    w, n = votes.most_common(1)[0]
                    if n >= max(2, (len(slots) + 1) // 2):
                        dpoints[mod].append((v, (w - v) & 0xFFFFFFFF))
                        stats["vtables_found"] += 1
                        # the found table's every slot shows where its target is
                        vt_at = rev_at.get(mod)
                        if vt_at is None:
                            vt_at = rev_at[mod] = {at: t for t, ats in rev[mod].items() for at in ats}
                        for slot, ta in slots.items():
                            y = vt_at.get(w + 4 * slot)
                            if y is not None and (ta & ~1) in fsets[mod]:
                                vt_anch[mod][ta & ~1].append(y)
            if not NOALIGN and not os.environ.get('G6_NOVT'):
                for mod, votes_ in vt_anch.items():
                    known = {a: h for a, h in goods[mod]}
                    extra = [(a, ys[0]) for a, ys in votes_.items() if a not in known and len(set(ys)) == 1]
                    # g6t324: Rev 2 may point a slot at a new function inserted next to the old one
                    # (0x12BC9C, 0x160940): a matched function whose own bytes do not hold at the
                    # slot's target is not anchored there
                    hm = helds.get(mod, {})
                    keep = [(a, y) for a, y in extra if not (a in hm and not hm[a][1](y))]
                    stats["vtable_contradicted"] += len(extra) - len(keep)
                    extra = keep
                    if not extra:
                        continue
                    good = lis(sorted(goods[mod] + extra))
                    stats["vtable_anchors"] += len(good) - len(goods[mod])
                    anchors = {a: h - a for a, h in good}
                    funcs = v14[mod]
                    first = config.Image(mod, version).text
                    if funcs and funcs[0] == first and funcs[0] not in anchors and (not good or good[0][1] > first):
                        anchors[funcs[0]] = 0
                    placed[mod] = place(funcs, anchors, cand.get(mod, set()))
                    stats.update({"al_" + k: v for k, v in align(funcs, modes[mod], anchors, placed[mod], cand.get(mod, set()), pros[mod], helds[mod]).items()})
                    if not NOSHIFT:
                        stats.update({"sh_" + k: v for k, v in shift(funcs, modes[mod], anchors, placed[mod], cand.get(mod, set()), pros[mod], helds[mod]).items()})
            for m in placed:
                for s, (d, st) in placed[m].items():
                    per_mod[m][st] += 1
                    per_mod[m]["cand"] += (s + d) in cand.get(m, set())
                    per_mod[m]["cand_" + st] += (s + d) in cand.get(m, set())
            stats.update(agree)
            out = config.ROOT / "config" / version
            out.mkdir(parents=True, exist_ok=True)
            write(out / "map.csv", ["module", "start", "other", "status"],
                  ([m, f"{s:08X}", f"{s + d:08X}", st] for m in sorted(placed) for s, (d, st) in sorted(placed[m].items())))
            # a matched function that holds where it is placed and abuts its successor, which is
            # placed further on: Rev 2 has a function of its own in between (starts there)
            ins = []
            for m, held in helds.items():
                funcs = v14[m]
                for s0, (abut, fn, strong, size) in held.items():
                    if not (abut and strong) or s0 not in placed[m]:
                        continue
                    d = placed[m][s0][0]
                    nxt = funcs[bisect.bisect_right(funcs, s0)]
                    e = s0 + d + size
                    if placed[m][nxt][0] != d and nxt + placed[m][nxt][0] > e and fn(s0 + d):
                        ins.append((m, e))
            write(out / "inserted_starts.txt", ["module", "start"], ([m, f"{e:08X}"] for m, e in sorted(ins)))
            stats["inserted"] = len(ins)
            drows = []
            for m, pts in sorted(dpoints.items()):
                pts.sort()
                run = None
                for x, d in pts:
                    if run and run[2] == d and x - run[4] <= 0x400:
                        run[3] += 1
                        run[4] = x
                        continue
                    if run:
                        drows.append(run)
                    run = [m, x, d, 1, x]
                if run:
                    drows.append(run)
            write(out / "datamap.csv", ["module", "start", "delta", "evidence", "last"],
                  ([m, f"{x:08X}", str(d - (1 << 32) if d >= 1 << 31 else d), str(n), f"{e:08X}"] for m, x, d, n, e in drows))
            frows = []
            for r in rows14:
                m, s = r["module"], int(r["start"], 16)
                d, st = placed[m][s]
                e = int(r["end"], 16)
                nxt = bisect.bisect_left(v14[m], e)
                en = e + (placed[m][e][0] if nxt < len(v14[m]) and v14[m][nxt] == e else d)
                frows.append([m, f"{s + d:08X}", f"{en:08X}", r["body"], r["mode"], r["kind"], r["name"], r["class"],
                              r["slot"], r["method"], r["library"], r["start"], st])
            write(out / "functions.csv", ["module", "start", "end", "body", "mode", "kind", "name", "class", "slot",
                                          "method", "library", "main", "status"], frows)
            with open(out / "remap_modules.tsv", "w", encoding="utf-8") as f:
                f.write("module\tfunctions\tsame\tmoved\tdiffers\tguess\ton_candidate\n")
                for m in sorted(per_mod):
                    c = per_mod[m]
                    f.write(f"{m}\t{len(placed[m])}\t{c['same']}\t{c['moved']}\t{c['differs']}\t{c['guess']}\t{c['cand']}\n")
            tot = collections.Counter()
            for c in per_mod.values():
                tot.update(c)
            t.items = sum(len(p) for p in placed.values())
            print(f"{version}: {t.items} functions: same {tot['same']} moved {tot['moved']} differs {tot['differs']} "
                  f"guess {tot['guess']} aligned {tot['aligned']} edge {tot['edge']}; cand% same {100*tot['cand_same']/max(1,tot['same']):.1f} moved {100*tot['cand_moved']/max(1,tot['moved']):.1f} guess {100*tot['cand_guess']/max(1,tot['guess']):.1f} edge {100*tot['cand_edge']/max(1,tot['edge']):.1f}; on a start candidate {tot['cand']}; anchors {stats['anchors']} "
                  f"(dropped {stats['dropped']}, from calls {stats['call_anchors']}, from vtables {stats['vtable_anchors']} (contradicted by bytes {stats['vtable_contradicted']}), spikes {stats['spikes']}, multi-hit resolved {stats['multi_resolved']}); code relocs "
                  f"agree {stats['agree']} disagree {stats['disagree']}; shifted {stats['sh_back']} back at {stats['sh_back_points']} / {stats['sh_fwd']} fwd at {stats['sh_fwd_points']}; vtables found {stats['vtables_found']} of {len(vts)}; data runs {len(drows)}")
    print(f"remap: {time.time() - t0:.1f} s")


def write(path, header, rows):
    tmp = path.with_suffix(f".{os.getpid()}.tmp")
    with open(tmp, "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(header)
        w.writerows(rows)
    os.replace(tmp, path)


if __name__ == "__main__":
    main()
