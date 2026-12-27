#!/usr/bin/env python3
"""structsearch.py (g6t1498; g6t1502 dropped the moves that never paid: early return against else, goto into
  a loop, goto into a branch, labelled block moves): greedy search over the SOURCE STRUCTURE of a large draft, on the aligned distance.

  structsearch.py pack OUT.json [--min 100] [--max N] [--rows FILE | WHERE ..] [--all]    the rows and their kept drafts
  structsearch.py run PACK.json OUTDIR [--jobs N] [--cpu 300] [--patience 40] [--walk]    search (candidates in RAM)
  structsearch.py offer OUTDIR [--jobs N]                                                 offer the closer drafts (the main checkout, guards on)
  structsearch.py rows WHERE .. [--cpu 300] [--jobs 4] [--no-offer]                        pack, run and offer a few rows

One step: disassemble the draft (compiled with -g: same code, byte for byte on 800 open drafts (g6t2798), and its line table tells which statement made which
instruction), align it with the game (the aligned.py distance, with its path), sum the differing instructions per
source line, list the moves of structmoves.py, typedforms.py, heldmoves.py, sourcemoves.py and ordermoves.py (the order the game wants, g6t2448) and rank them. A move that only changes the block layout is foretold
without a compile: armcc lays blocks in source order, so our instructions are reordered and aligned again. The best 8
that do not overlap are compiled in one armcc run (0.2-0.5 s), the ones that lower the distance are put together and
compiled once more, and the best result is the next draft. It stops after --patience moves in a row that brought
nothing, or --cpu seconds. A move that takes a goto away stays at an equal distance too. At the end the draft meets
bestof.guard; when it refuses, the accepted moves are halved until the one it refuses is found, that move is barred
and the search goes on from the state before it. Rows are recorded in passrecord.py (tool structsearch).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import hashlib
import json
import os
import re
import struct
import sys
import tempfile
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import ccbatch       # noqa: E402
import formmoves     # noqa: E402
import heldmoves     # noqa: E402
import nearmoves     # noqa: E402
import helpersig     # noqa: E402
import rhsfirst      # noqa: E402
import setflow       # noqa: E402
import sourcemoves   # noqa: E402
import unsetcheck     # noqa: E402
import moveset       # noqa: E402

PASS_VERSION = 30     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORIGIN = "structsearch"
PASS = "structsearch"     # passrecord name (lookahead.py reuses this search)
# FROZEN: a new move is a file of its own in moves.d (moveset.py), no line here and no PASS_VERSION raise.
# moves each PASS_VERSION added: a draft searched at version v gets only those of the versions after v. A raise that widens old
# moves has no line here: such a draft gets all moves again
NEW_BY_VERSION = {
    30: ("setvec",),                                                          # g6t3863, sourcemoves.py
    29: ("localsn", "wordval"),                                                 # g6t3705, sourcemoves.py
    28: ("linkget", "kept"),                                                  # g6t3703, linkget.py; "kept" did not run in 26 (a merge lost it in widths())
    27: ("resref",),                                                          # g6t3696, resref.py
    26: ("kept",),                                                            # g6t3697, keptconst.py (its signarm is gone: no programmer writes it)
    25: ("zeroguard",),                                                       # g6t3698, zeroguard.py
    24: helpersig.KINDS,                                                      # g6t3695, helpersig.py
    23: ("loopfor",),                                                         # g6t3693, sourcemoves.py
    22: ("locals3",),                                                         # g6t3467, sourcemoves.py
    21: ("rhsfirst",),                                                        # g6t2979, rhsfirst.py
    20: ("rejoin",),                                                          # g6t2969, sourcemoves.py
    19: formmoves.KINDS,                                                     # g6t2972, formmoves.py
    18: ("teqxor", "boolif"),                                                # g6t2927, sourcemoves.py
    17: ("retlocal", "retone", "floatk", "ucvt", "emptyarm"),                                                  # g6t2877, sourcemoves.py
    16: tuple(heldmoves.WEIGHT) + heldmoves.TEXTS + ("hold",),               # g6t2798, heldmoves.py; hold: ordermoves._before
    15: ("lpos", "swfield", "signzero"),                                     # g6t2796, loopguard.positive, typedforms.py, widthmoves.py
    14: ("width", "passon"),                                                 # g6t2731, widthmoves.py
    13: ("listend",),                                                       # g6t2723, listend.py
    12: ("callee",),                                                        # g6t2697, calleemoves.py
    9: ("gamenum", "fieldtype", "fieldbase", "reload", "loadsfirst", "framelocal"),     # g6t2608, lessonmoves.py
    11: ("helper", "outline", "vectemp", "boolbit"),                         # g6t2674, landmoves.py
    10: ("clamp", "loadahead"),                                             # g6t2633, lessonmoves.py
}
# 8 (g6t2516): the copies, hold, base and intocond of ordermoves.py (g6t2482) together with nearmoves.py (g6t2483, version 7), either
#                    one searched without the other before. Pairs of moves tried and dropped (3 of 271 points on 400 rows)
BATCH = 8
WALK = 240             # --walk: compiles per row spent walking through equal steps
WALK_STATE = 64        # .. of them at one state
ONLY = set(filter(None, os.environ.get("STRUCT_ONLY", "").split(",")))   # measure single moves (g6t1676)
SIMS = 500           # layout forecasts per state


# ---------------------------------------------------------------- line table
def uleb(d, p):
    r = s = 0
    while True:
        b = d[p]
        p += 1
        r |= (b & 127) << s
        s += 7
        if b < 128:
            return r, p


def sleb(d, p):
    r = s = 0
    while True:
        b = d[p]
        p += 1
        r |= (b & 127) << s
        s += 7
        if b < 128:
            return (r - (1 << s) if b & 64 else r), p


def line_table(obj, section, name):
    """[(address, line or 0 for a line of another file)] of the code in SECTION, sorted by address"""
    out = []
    for n, sec in enumerate(obj.sections):
        if not sec["name"].startswith(".debug_line"):
            continue
        d, rel = obj.content(n), obj.relocs.get(n, {})
        p = 0
        while p + 10 < len(d):
            size, ver, hlen = struct.unpack_from("<IHI", d, p)
            end, q = p + 4 + size, p + 10
            prog = q + hlen
            mininst, _, lbase, lrange, opbase = struct.unpack_from("<BBbBB", d, q)
            q += 5
            oplen = d[q:q + opbase - 1]
            q += opbase - 1
            while d[q]:
                q = d.index(b"\0", q) + 1
            q += 1
            files = [""]
            while d[q]:
                e = d.index(b"\0", q)
                files.append(d[q:e].decode("latin1"))
                q = e + 1
                for _ in range(3):
                    _, q = uleb(d, q)
            q = prog
            addr, fi, line, ours = 0, 1, 1, False

            def row():
                if ours:
                    out.append((addr, line if fi < len(files) and files[fi].replace("\\", "/").split("/")[-1] == name else 0))
            while q < end:
                op = d[q]
                q += 1
                if op >= opbase:
                    op -= opbase
                    addr += op // lrange * mininst
                    line += lbase + op % lrange
                    row()
                elif op == 0:
                    n_, q = uleb(d, q)
                    sub = d[q]
                    if sub == 2:
                        sym = rel.get(q + 1)
                        addr = struct.unpack_from("<I", d, q + 1)[0] + (sym[1]["value"] if sym else 0)
                        ours = bool(sym) and sym[1]["section"] == section
                    elif sub == 1:
                        addr, fi, line, ours = 0, 1, 1, False
                    q += n_
                elif op == 1:
                    row()
                elif op == 2:
                    v, q = uleb(d, q)
                    addr += v * mininst
                elif op == 3:
                    v, q = sleb(d, q)
                    line += v
                elif op == 4:
                    fi, q = uleb(d, q)
                elif op == 8:
                    addr += (255 - opbase) // lrange * mininst
                elif op == 9:
                    addr += struct.unpack_from("<H", d, q)[0]
                    q += 2
                else:
                    for _ in range(oplen[op - 1]):
                        _, q = uleb(d, q)
            p = end
    out.sort(key=lambda r: r[0])
    return out


# ---------------------------------------------------------------- alignment
class Lines(list):
    """the instructions of a draft with the judge's count behind them (g6t2740): .words differing words, .cost per instruction"""
    words, cost, raw = 0, (), ()


class Joined(list):
    """lines of a draft that threads a test the game repeats (.unthreaded)"""


WORDS = 100000        # one instruction out of place outweighs every wrong register: the key (aligned, words) as one number


def align(g, m):
    """-> (distance, for every line of m the index of the game line it stands for or -1, cost per line of m): aligned.py's distance with its path.
    For Lines (Judge.words) the distance is (aligned, words): at aligned 0 the differing words, each at its instruction"""
    from aligned import equal_masks, same
    if isinstance(m, Lines):
        if len(m) != len(g) or not all(map(same, g, m)):
            D, to, cost = align(g, list(m))
            return D * WORDS + m.words, to, cost
        return m.words, list(range(len(m))), list(m.cost)
    i = 0
    while i < len(g) and i < len(m) and same(g[i], m[i]):
        i += 1
    j = 0
    while j < len(g) - i and j < len(m) - i and same(g[len(g) - 1 - j], m[len(m) - 1 - j]):
        j += 1
    to = list(range(i)) + [-1] * (len(m) - i - j) + [len(g) - j + x for x in range(j)]
    cost = [0.0] * (len(m) + 1)
    a, b = g[i:len(g) - j], m[i:len(m) - j]
    if not a or not b:
        for x in range(len(b)):
            cost[i + x] = 1.0
        cost[min(i, len(m))] += len(a)
        return max(len(a), len(b)), to, cost[:len(m)] if m else []
    n = len(a)
    mask = (1 << n) - 1
    pv, mv = mask, 0
    col = [(pv, mv)]
    for eq in equal_masks(a, b):
        xv = eq | mv
        xh = (((eq & pv) + pv) ^ pv) | eq
        ph = mv | (~(xh | pv) & mask)
        mh = pv & xh
        ph = ((ph << 1) | 1) & mask
        mh = (mh << 1) & mask
        pv = mh | (~(xv | ph) & mask)
        mv = ph & xv
        col.append((pv, mv))

    def D(x, y):
        k = (1 << x) - 1
        p, q = col[y]
        return y + bin(p & k).count("1") - bin(q & k).count("1")
    x, y = n, len(b)
    dist = cur = D(x, y)
    while x or y:
        if x and y and same(a[x - 1], b[y - 1]):
            to[i + y - 1] = i + x - 1
            x, y = x - 1, y - 1
            continue
        if x and (not y or col[y][0] >> (x - 1) & 1):
            cost[i + y] += 0.5
            cost[i + y - 1 if i + y else 0] += 0.5
            x -= 1
        elif x and y and D(x - 1, y - 1) == cur - 1:
            to[i + y - 1] = i + x - 1
            cost[i + y - 1] += 1
            x, y = x - 1, y - 1
        else:
            cost[i + y - 1] += 1
            y -= 1
        cur -= 1
    return dist, to, cost[:len(m)]


def best_place(c, g):
    """(errors, end index) of the stretch of g that is closest to c"""
    n = len(c)
    peq = {}
    for x, t in enumerate(c):
        peq[t] = peq.get(t, 0) | (1 << x)
    mask, high = (1 << n) - 1, 1 << (n - 1)
    pv, mv, score = mask, 0, n
    best = (n, 0)
    for y, t in enumerate(g):
        eq = peq.get(t, 0)
        xv = eq | mv
        xh = (((eq & pv) + pv) ^ pv) | eq
        ph = mv | (~(xh | pv) & mask)
        mh = pv & xh
        if ph & high:
            score += 1
        elif mh & high:
            score -= 1
        ph, mh = (ph << 1) & mask, (mh << 1) & mask
        pv = mh | (~(xv | ph) & mask)
        mv = ph & xv
        if score < best[0]:
            best = (score, y + 1)
    return best


# ---------------------------------------------------------------- compile
class Judge:
    def __init__(self, where, sym, text, ram):
        import aligned
        import config
        import match
        self.where, self.sym, self.ram = where, sym, ram
        self.m, self.al, self.cfg = match, aligned, config
        self.n = self.compiles = 0
        self.memo, self.codes, self.ways = {}, {}, {}      # text -> what it gave; code -> its lines; lines -> align()
        p = Path(ram) / "flags.cpp"
        p.write_text(text, encoding="utf-8")
        self.flags = config.source_flags(str(p), None) + " -g"
        self.image, self.addr, _ = match.locate(where)
        self.game = None
        self.words = False      # g6t2740 (wordsearch.py): a draft with aligned 0 is measured by its differing words
        self.unset = None       # what the first text that compiles may read before it is set (unsetcheck.py); a variant may add nothing (g6t2516)
        self.err = ""

    def many(self, texts, unset=True):
        """[Result or None] of whole sources, one armcc run (ccbatch.py); a text this judge has seen is not compiled again (g6t4113)"""
        memo = self.__dict__.setdefault("memo", {})
        new = [t for t in dict.fromkeys(texts) if t not in memo]
        if new:
            self.compiles += len(new)
            with ccbatch.compiled(new, self.ram) as done:
                for t, (name, obj, log) in zip(new, done):
                    res = err = None
                    if obj:
                        try:
                            res = self.result(obj, name)
                        except (Exception, SystemExit) as e:        # noqa: a broken object is a failed candidate
                            err = repr(e)
                    else:
                        err = "\n".join(l for l in log.split("\n") if "Error" in l and name in l)[:400]
                    memo[t] = res, err, log, name
        out, self.logs = [], []
        for t in texts:
            res, err, log, name = memo[t]
            self.n += 1
            now = "v%d.cpp" % self.n        # what the callers look for in the log
            log = log.replace(name, now)
            self.logs.append(log)
            if err is not None:
                self.err = err.replace(name, now)
            if res and unset:       # g6t2697: not for "callee", the caller's body stays and the callee's is its kept draft
                bad = unsetcheck.jumped(t) | unsetcheck.warned(log, now)
                if self.unset is None:
                    self.unset = bad
                elif bad - self.unset:
                    self.err, res = "may read before it is set", None
            out.append(res)
        return out

    def result(self, path, name):
        o = self.m.Object(Path(path))
        f = o.find(self.sym)
        if f is None:
            return None
        code, rel, th = o.body(f)
        found = self.m.compare(self.image, self.addr, code, rel, o) if self.words and not th else []
        size = len(code)
        seen = None if self.words else (bytes(code), th, tuple((x, k, *sy.items()) for x, (k, sy) in rel.items()))
        offs, lines = self.codes.get(seen, (None, None))        # most changes give code that was seen before (g6t4113)
        if offs is None:
            offs, lines = self.lines(code, rel, th, size, found)
            if seen:
                self.codes[seen] = offs, lines
        tab = line_table(o, f["section"], name)
        base = f["value"] & ~1
        src, k, cur = [], 0, 0
        for x in offs:
            while k < len(tab) and tab[k][0] <= base + x:
                cur = tab[k][1] or cur
                k += 1
            src.append(cur)
        return lines, src

    def lines(self, code, rel, th, size, found):
        """-> (offsets, lines) of our code as the scorer sees it"""
        code, _ = self.al.linked(self.image, self.addr, code, rel, th)
        if self.game is None:
            g = self.al.game_lines(self.where, th)
            self.game = g[1]
            self.raw = list(self.m.disasm(self.image.bytes(self.addr, len(code) + 64), self.addr, th, skipdata=True).values())
            self.gd = self.m.disasm(self.image.bytes(self.addr, len(code)), self.addr, th, skipdata=True)   # g6t2969: with offsets
        offs, lines, d = self.al.our_lines(self.image, self.addr, code, rel, th, self.game)     # g6t2874: they know their wrong references
        if self.words:
            found += self.m.size_check(self.image, self.addr, size)
            lines, hit = Lines(lines), {x for x, k, _ in found if k == "diff"}
            lines.words = sum(k == "diff" for _, k, _ in found) + self.m.short_words(found, size, th)
            lines.cost = [1.0 if x in hit else 0.0 for x in offs]
            lines.raw = tuple(d[x] for x in offs)
            lines.swapped = any(rhsfirst.exchanged(self.gd.get(x), d[x]) for x in offs)     # g6t2979: the move "rhsfirst"
        if sourcemoves.threaded(d, self.addr) < sourcemoves.threaded(self.gd, self.addr):    # g6t2969: the move "rejoin"
            lines = lines if isinstance(lines, Lines) else Joined(lines)
            lines.unthreaded = True
        return offs, lines

    def align(self, m):
        """align() with the game, once per code; for every caller lists of its own"""
        k = id(m)
        if k not in self.ways or self.ways[k][0] is not m:
            self.ways[k] = m, align(self.game, m)
        D, to, cost = self.ways[k][1]
        return D, list(to), list(cost)


# ---------------------------------------------------------------- one row
class State:
    def __init__(self, row, body, res):
        import srctree
        self.S = srctree.Src(body, row.params)
        self.S.line = [n + row.base for n in self.S.line]
        self.body, (self.m, self.src) = body, res
        self.D, self.to, self.cost = row.J.align(self.m)
        self.gotos = sum(map(len, self.S.refs.values()))
        self.heat = {}
        for c, l in zip(self.cost, self.src):
            if c:
                self.heat[l] = self.heat.get(l, 0) + c
        n = max([len(body.split("\n")) + row.base + 2] + self.src)
        self.cum = [0.0] * (n + 2)
        for l in range(n + 1):
            self.cum[l + 1] = self.cum[l] + self.heat.get(l, 0)

    def hot(self, lo, hi):
        return self.cum[min(hi + 1, len(self.cum) - 1)] - self.cum[max(0, min(lo, len(self.cum) - 1))]

    def at(self, lo, hi):
        return [i for i, l in enumerate(self.src) if lo <= l <= hi]


WEIGHT = {"loopform": 0.3, "fold": 0.15, "split": 0.15, "ifgoto": 0.12, "dead": 0.1, "tail": 0.2, "tern": 0.25, "t2if": 0.15, "if2t": 0.15,
          "if2sw": 0.2, "sw2if": 0.2, "swfield": 0.2, "vecinit": 0.15, "declpos": 0.08, "declin": 0.1, "declout": 0.06, "declup": 0.06, "wrap": 0.08,
          "armtail": 0.15, "armhoist": 0.15,
          "earlyx": 0.15, "commute": 0.2, "argfirst": 0.2, "pcopy": 0.15, "vcopy": 0.12, "hold": 0.15, "base": 0.15, "intocond": 0.15,
          **nearmoves.WEIGHT, **heldmoves.WEIGHT, **sourcemoves.WEIGHT, **formmoves.WEIGHT, **rhsfirst.WEIGHT, **moveset.WEIGHT}
LANDS = 48           # whole-text variants of landmoves.py per function (g6t2674)
FORMS = 40           # whole-text variants of the inline helpers per function


class Step:
    """an accepted whole-text edit, in the path like a move"""
    def __init__(self, kind, key):
        self.kind, self.key = kind, key


class Row:
    def __init__(self, item, a, ram):
        import match
        path = item.get("row", {}).get("path")     # the draft that is current now (other runs change rows)
        if path and Path(path).is_file():
            sym = match.marker_symbol(path, item["where"])
            if sym:
                item = dict(item, sym=sym, text=Path(path).read_text(encoding="utf-8", errors="replace"))
        self.where, self.text, self.a = item["where"], item["text"], a
        self.only = ONLY | set(item.get("only", ()))
        self.skip, self.exact = set(item.get("skip", ())), set(item.get("exact", ()))      # moves left out for this row
        self.item = item
        import regtrace
        if not regtrace.body_span(self.text, item["sym"]):
            raise ValueError("0 tries: the draft has no function to edit (tables or a static initialiser only)")
        self.J = Judge(self.where, item["sym"], self.text, ram)
        self.tried, self.barred, self.log = set(), set(), []
        self.stat, self.why = {}, {}
        self.ext0 = None        # the extensions of the draft the row starts with (setflow.places)
        self.unit(self.text, None)
        self.t0 = self.cpu()
        self.tries = self.idle = self.walked = 0

    def unit(self, text, n):
        """edit function n of text's column-0 functions (None: the row's own function)"""
        import regtrace
        import structmoves
        import twinforms
        if n is None:
            self.fn = twinforms.Func(text, self.item["sym"])
        else:
            fn = twinforms.Func.__new__(twinforms.Func)
            fn.lines = text.split("\n")
            fn.head, fn.open, fn.end = regtrace.col0_blocks(fn.lines)[n]
            fn.body = fn.lines[fn.open + 1:fn.end]
            self.fn = fn
        self.base = self.fn.open + 2
        self.params = []
        m = re.search(r"\((.*)\)\s*(?:const\s*)?$", self.fn.header())
        for p in (m.group(1).split(",") if m else []):
            pm = re.match(r"\s*(.*?[\s*&])(\w+)\s*(?:\[\w*\])?\s*$", p)
            if pm:
                self.params.append((pm.group(2), pm.group(1).strip()))
        self.protos = {n: t.strip() for t, n in structmoves.PROTO.findall(text)}

    def note(self, k, n=1):
        self.why[k] = self.why.get(k, 0) + n

    @staticmethod
    def cpu():
        return ccbatch.cpu()

    def whole(self, body):
        return self.fn.text(body.rstrip("\n").split("\n"))

    def drops(self, m, to):
        """g6t2537: does this code lack an extension of the game that the draft the row starts with has? (the first call keeps that draft's)"""
        ext = setflow.places(self.J.game, m, to)
        if self.ext0 is None:
            self.ext0 = ext
        bad = bool(setflow.lost(self.J.game, ext, self.ext0))
        if bad:
            self.note("move drops an extension the game has")
        return bad

    def judge(self, bodies):
        out = []
        for b, r in zip(bodies, self.J.many([self.whole(b) for b in bodies])):
            try:
                out.append(State(self, b, r) if r else None)
                if r:
                    out[-1].text = self.whole(b)
                    if self.drops(out[-1].m, out[-1].to):
                        out[-1] = None
                else:
                    self.note("variant does not compile: " + (self.J.err or "")[:80])
            except (ValueError, IndexError, KeyError) as e:
                self.J.err = repr(e)
                out.append(None)
        return out

    # ---- moves
    def moves(self, st):
        import structmoves as M
        S, g, m = st.S, self.J.game, st.m
        out, sims = [], [SIMS]
        g2m = {}
        for i, x in enumerate(st.to):
            if x >= 0:
                g2m[x] = i

        def forecast(mv):
            if self.J.words:        # the layout is right already, a forecast knows no registers
                return None
            k = mv.sim[0]
            if k == "exch":
                A, B = st.at(*mv.sim[1]), st.at(*mv.sim[2])
                if not A or not B:
                    return None
                own = set(A) | set(B)
                lo, hi = min(own), max(own)
                order = list(range(lo)) + [i for i in range(lo, min(B[0], hi)) if i not in own and i < A[0]] + B + A
                order += [i for i in range(lo, hi + 1) if i not in own] + list(range(hi + 1, len(m)))
            elif k in ("move", "before"):
                A = st.at(*mv.sim[1])
                T = [i for i, l in enumerate(st.src) if l == mv.sim[2]]
                if not A or not T:
                    return None
                own, t = set(A), (max(T) + 1 if k == "move" else min(T))
                order = [i for i in range(t) if i not in own] + A + [i for i in range(t, len(m)) if i not in own]
            else:
                gr = [st.at(*r) for r in mv.sim[1]]
                own = set(i for x in gr for i in x)
                if not own:
                    return None
                lo = min(own)
                order = [i for i in range(lo) if i not in own] + [i for p in mv.sim[2] for i in gr[p]] + [i for i in range(lo, len(m)) if i not in own]
            if sims[0] <= 0:
                return None
            sims[0] -= 1
            return st.D - self.J.al.lines_distance(g, [m[i] for i in order])

        def add(mv, pred=None):
            if mv is None or self.only and mv.kind not in self.only or mv.kind in self.skip:
                return
            lo = min(S.line[a] for a, b in mv.spans)
            hi = max(S.line[max(a, b - 1)] for a, b in mv.spans)
            mv.key = hashlib.sha1("\0".join([mv.kind] + [S.text(a, b) + "\1" + n for a, b, n in mv.edits]).encode()).hexdigest()
            self.note("moves generated")
            if mv.key in self.tried or mv.key in self.barred:
                return
            mv.lines = (lo, hi)
            heat = sum(st.hot(S.line[a], S.line[max(a, b - 1)]) for a, b in mv.spans)
            mv.pred = forecast(mv) if mv.sim and pred is None else pred
            if mv.kind in self.exact and not ((mv.pred or 0) > 0 if mv.sim else all(st.hot(S.line[a], S.line[max(a, b - 1)]) for a, b in mv.spans)):
                return      # exact: the code differs at each place the move touches
            if mv.sim:
                mv.score = 0.7 * mv.pred if (mv.pred or 0) > 0 else 0.02 * min(heat, 50) if mv.pred is not None and mv.kind != "order" else 0
            else:
                mv.score = WEIGHT[mv.kind] * min(heat, 60) + (0.7 * mv.pred if (mv.pred or 0) > 0 else 0)
                if mv.kind in M.RELAX:
                    mv.score += 0.3
            if self.J.words:        # a register is given for the whole life of a value: a move far from the wrong word can put it right
                mv.score = mv.score or 0.01
            if mv.score > 0:
                out.append(mv)
            else:
                self.note("move on lines without differences" if not heat else "order move not forecast to gain")
        import ordermoves
        import typedforms
        cls = re.search(r"(\w+)::~?\w+\s*\(", self.fn.header())
        for mv in ordermoves.moves(S, g, m, st.to, st.src, cls and cls.group(1)):
            add(mv)
        for mv in nearmoves.moves(S, g, m, st.to, st.src, self.protos):     # g6t2483: read off the differing instructions
            add(mv, mv.pred)
        for held in heldmoves.moves(S, g, m, st.to, st.src):                 # g6t2798: one instruction in another place
            add(held)
        for mv in sourcemoves.moves(S, g, m, st.heat, self.fn.header(), st.to, st.src):    # g6t2877: changes landed by hand in two or more rows
            add(mv)
        for one in formmoves.moves(S, g, m):                                 # g6t2972: instruction forms only the game has
            add(one)
        for one in rhsfirst.moves(S, g, m):                                  # g6t2979: operands exchanged
            add(one)
        for fam in (M.swap(S), M.loopform(S), M.ifgoto(S), M.dead(S), M.tail(S), M.armtail(S), M.armhoist(S), M.earlyx(S), M.fold(S, self.protos), M.split(S), typedforms.moves(S, M.groups, self.text)):
            for mv in fam:
                add(mv)
        for sw in S.stmts:
            if sw.kind != "switch" or st.hot(*S.ln(sw.a, sw.b)) < 2:
                continue
            gr = M.groups(S, sw)
            if len(gr) < 2 or len(gr) > 80:
                continue
            it = sw.lists[0].items
            pos = []
            for i, j, c in gr:
                A = st.at(*S.ln(it[i].a, it[j].b))
                err, end = best_place([m[x] for x in A], g) if A else (0, 0)
                pos.append((end - len(A)) if A and err <= len(A) * 0.6 else None)
            last = -1
            for n, p in enumerate(pos):                 # a group without a place stays behind the one before it
                pos[n] = last = p if p is not None else last + 0.001
            perm = sorted(range(len(gr)), key=lambda n: pos[n])
            if perm != list(range(len(gr))):
                add(M.recase(S, sw, gr, perm))
            for n in range(len(gr) - 1):
                if pos[n] > pos[n + 1]:
                    p = list(range(len(gr)))
                    p[n], p[n + 1] = n + 1, n
                    add(M.recase(S, sw, gr, p))
        for x, lo, hi in M.order(S, lambda q: st.hot(*S.ln(q.a, q.b))):
            if sims[0] < 60:
                break
            best = None
            for j in list(range(lo, x.i)) + list(range(x.i + 1, hi + 1)):
                mv = M.place(S, x, j)
                p = forecast(mv)
                if p and p > 0 and (best is None or p > best[0]):
                    best = (p, mv)
            if best:
                add(best[1], best[0])
        for one in moveset.moves(self, st):
            add(one)
        out.sort(key=lambda q: -q.score)
        return out

    def compose(self, st, mvs):
        import srctree
        body = st.S.edits_([e for q in mvs for e in q.edits])
        if body is None:
            return None
        try:
            S = srctree.Src(body, self.params)
            new = set(setflow.unset(S)) - set(setflow.unset(st.S))      # g6t2537: a path that jumps over 'T c = v;' reads rubbish in c
            if new:
                self.note("move leaves a local unset on a path")
                return None
            return S.pretty()
        except (ValueError, IndexError, KeyError):
            return None

    @staticmethod
    def apart(mv, taken):
        return not any(q.labels & mv.labels or any(a < d and c < b or a == c for a, b in mv.spans for c, d in q.spans) for q in taken)

    # ---- search
    def search(self, st, path):
        a, M = self.a, __import__("structmoves")
        mvs = self.moves(st)
        while self.cpu() - self.t0 < a.cpu:
            pick = []
            for q in mvs if self.idle < a.patience else ():
                if q.key not in self.tried and self.apart(q, pick):
                    pick.append(q)
                    if len(pick) >= min(BATCH, a.patience - self.idle):
                        break
            if not pick:
                break
            for q in pick:
                self.tried.add(q.key)
            bodies = [self.compose(st, [q]) for q in pick]
            pairs = [(q, b) for q, b in zip(pick, bodies) if b]
            res = self.judge([b for q, b in pairs])
            good, even = [], []
            for (q, b), r in zip(pairs, res):
                self.tries += 1
                d = None if r is None else st.D - r.D
                s = self.stat.setdefault(q.kind, [0, 0, 0, 0, 0])       # tried, failed, closer, their gain, foretold right
                s[0] += 1
                s[1] += r is None
                if d is not None and d > 0:
                    s[2] += 1
                    s[3] += d
                    good.append((d, q, r))
                elif d == 0 and q.kind in M.RELAX and r.gotos < st.gotos:
                    even.append((0, q, r))
                if q.pred and q.pred > 0 and d is not None and d > 0:
                    s[4] += 1
                self.log.append((self.tries, q.kind, q.pred, d))
            self.idle = 0 if good else self.idle + len([1 for q in pick if q not in [e[1] for e in even]])
            if not good and not even:
                continue
            good.sort(key=lambda x: -x[0])
            sets, tak = [], []
            for d, q, r in good:
                if self.apart(q, tak):
                    tak.append(q)
            if len(tak) > 1:
                sets.append(list(tak))
            if len(tak) > 3:
                sets.append(tak[:len(tak) // 2])
            for _, q, r in even:
                if self.apart(q, tak):
                    tak.append(q)
            if even and len(tak) > 1:
                sets.append(tak)
            cand = [([q], r) for d, q, r in good + even]
            bs = [(x, self.compose(st, x)) for x in sets]
            bs = [(x, b) for x, b in bs if b]
            cand += [(x, r) for (x, b), r in zip(bs, self.judge([b for x, b in bs])) if r]
            x, r = min(cand, key=lambda c: (c[1].D, c[1].gotos))
            path.append((r, x, st.D - r.D))
            st = r
            mvs = self.moves(st)
        return st

    def walk(self, st, path):
        """--walk: when no move gains, go on through results at the same distance with another object. At most WALK_STATE
        compiles per state and a.walk per row, depth first in an order seeded by the row's name, no object twice; the
        equal steps enter the path only when a closer draft is found behind them."""
        import random
        import srctree
        limit = getattr(self.a, "walk", 0)
        rng = random.Random(self.where)
        live = lambda: st.D and self.walked < limit and self.cpu() - self.t0 < self.a.cpu
        for n in self.units(st) if limit else ():
            if not live():
                break
            self.unit(st.text, n)
            try:
                body = srctree.Src("\n".join(self.fn.body), self.params).pretty()
            except (ValueError, IndexError, KeyError):
                continue
            now = self.judge([body])[0]
            if now is None or now.D > st.D:
                continue
            seen, stack, cur, trail = {tuple(now.m)}, [], now, []
            while live():
                keep, self.tried = self.tried, set()            # a move that failed at one state may gain at its neighbour
                mvs, spent, good = self.moves(cur), 0, []
                while spent < WALK_STATE and live() and not good:
                    pick = []
                    for q in mvs:
                        if q.key not in self.tried and self.apart(q, pick):
                            pick.append(q)
                            if len(pick) >= min(BATCH, WALK_STATE - spent, limit - self.walked):
                                break
                    if not pick:
                        break
                    self.tried.update(q.key for q in pick)
                    pairs = [(q, b) for q, b in ((q, self.compose(cur, [q])) for q in pick) if b]
                    spent += len(pick)
                    self.walked += len(pick)
                    new = []
                    for (q, b), r in zip(pairs, self.judge([b for q, b in pairs])):
                        self.tries += 1
                        if r is None:
                            continue
                        if r.D < st.D:
                            good.append((r.D, r.gotos, len(good), q, r))
                        elif r.D == st.D and tuple(r.m) not in seen:
                            seen.add(tuple(r.m))
                            new.append((r, trail + [(r, [q], 0)]))
                    rng.shuffle(new)
                    stack += new
                self.tried = keep
                if good:
                    *_, q, r = min(good)
                    path += trail + [(r, [q], st.D - r.D)]
                    self.tried.add(q.key)
                    self.note("closer draft behind %d equal steps" % len(trail))
                    self.idle = 0
                    st = self.search(r, path)
                    seen.add(tuple(st.m))
                    stack, cur, trail = [], st, []
                elif stack:
                    cur, trail = stack.pop()
                else:
                    break
        return st

    def units(self, st):
        """the functions of st's text to edit: the row's own, then its inline helpers by their share of the differences"""
        import regtrace
        import typedforms
        lines = st.text.split("\n")
        blocks = regtrace.col0_blocks(lines)
        span = regtrace.body_span(st.text, self.item["sym"])
        inl = {o for _, _, o, _ in typedforms.helpers(st.text, blocks)}
        heat = lambda o, e: sum(v for l, v in st.heat.items() if o < l <= e + 1)
        hs = sorted(((heat(o, e), n) for n, (h, o, e) in enumerate(blocks) if o in inl and o != span[0] and e > o + 1), reverse=True)
        return [None] + [n for v, n in hs if v > 0]

    def passes(self, st, path):
        import calleemoves
        import landmoves
        import listend
        import srctree
        import widthmoves
        st = self.resrefs(st, path)
        st = self.widths(self.listends(self.callees(st, path), path), path)
        if self.only and self.only <= set(("resref",) + calleemoves.KINDS + listend.KINDS + tuple(k for k, _ in moveset.TEXTS)):
            return st
        if self.only and self.only <= set(landmoves.KINDS):
            return self.lands(st, path)
        for n in self.units(st):
            if self.cpu() - self.t0 >= self.a.cpu:
                self.note("CPU limit")
                break
            self.unit(st.text, n)
            try:
                body = srctree.Src("\n".join(self.fn.body), self.params).pretty()
            except (ValueError, IndexError, KeyError) as e:
                self.note("function not read (%s): %s" % (self.fn.header()[:50], e))
                continue
            now = self.judge([body])[0]
            if now is None or now.D > st.D:
                self.note("function not re-written as read: " + self.fn.header()[:50])
                continue
            self.idle = 0
            st = self.search(now, path)
        return self.forms(self.lands(st, path), path)

    def callees(self, st, path):
        """calleemoves.py: the callee's kept draft above the caller, for a game code that knew the callee's registers"""
        import calleemoves
        kind = calleemoves.KINDS[0]
        if kind in self.skip or self.only and kind not in self.only or not st.D:
            return st
        try:
            vs = [v for v in calleemoves.texts(self.where, self.J.sym, st.text) if v[1] not in self.tried and v[1] not in self.barred]
            good = []
            for (label, t), r in zip(vs, self.J.many([t for _, t in vs], unset=False)):
                self.tried.add(t)
                self.tries += 1
                s = self.stat.setdefault(kind, [0, 0, 0, 0, 0])
                s[0] += 1
                s[1] += r is None
                if r is None:
                    self.note("callee does not compile: " + (self.J.err or "")[:80])
                    continue
                D, to = self.J.align(r[0])[:2]
                if D < st.D and not self.drops(r[0], to):
                    s[2] += 1
                    s[3] += st.D - D
                    good.append((D, len(t), len(good), t, r))
            if good:
                D, _, _, t, r = min(good)
                self.unit(t, None)
                new = State(self, "\n".join(self.fn.body), r)
                new.text = t
                path.append((new, [Step(kind, t)], st.D - D))
                st = new
                self.note("callee taken: " + next(l for l, u in vs if u == t))
        except (ValueError, IndexError, KeyError) as e:
            self.note("callee: %r" % e)
        self.unit(st.text, None)
        return st

    def resrefs(self, st, path):
        """resref.py: self-relative lookups through nw::gfx::ResRef: all of the draft, each alone, then the closer ones together"""
        import resref
        if "resref" in self.skip or self.only and "resref" not in self.only or not st.D or not resref.wanted(gamelines(self.where)):
            return st
        todo = resref.sites(st.text)[:resref.MAX_SITES]
        done, best = set(), None
        sets = [tuple(range(len(todo)))] + [(k,) for k in range(len(todo))]
        for turn in (0, 1):
            new = [c for c in dict.fromkeys(sets) if c and c not in done and "resref:%s" % (c,) not in self.barred]
            done.update(new)
            alone = []
            texts = [resref.write(st.text, [todo[k] for k in c]) for c in new]
            for c, t, r in zip(new, texts, self.J.many(texts) if texts else []):
                self.tries += 1
                s = self.stat.setdefault("resref", [0, 0, 0, 0, 0])
                s[0] += 1
                s[1] += r is None
                if r is None:
                    continue
                D, to = self.J.align(r[0])[:2]
                if D < st.D and not self.drops(r[0], to):
                    if len(c) == 1:
                        alone.append((D, c[0]))
                    if best is None or D < best[0]:
                        best = (D, c, t, r)
            sets = [tuple(sorted(k for _, k in sorted(alone)[:n])) for n in range(2, len(alone) + 1)]
        if best:
            D, c, t, r = best
            s = self.stat["resref"]
            s[2] += 1
            s[3] += st.D - D
            self.unit(t, None)
            new = State(self, "\n".join(self.fn.body), r)
            new.text = t
            path.append((new, [Step("resref", "resref:%s" % (c,))], st.D - D))
            return new
        return st

    def listends(self, st, path):
        """listend.py: the end of a list computed again on every pass, in the row's function and in its inline helpers"""
        import landmoves
        import listend
        import srctree
        kind = listend.KINDS[0]
        if kind in self.skip or self.only and kind not in self.only or not st.D or self.where not in listend.listed():
            return st
        for n in self.units(st):
            self.unit(st.text, n)
            try:
                S, vs = srctree.Src("\n".join(self.fn.body), self.params), []
                for score, label, edits, add in sorted(listend.variants(S), key=lambda v: -v[0]):
                    body, key = S.edits_(edits), "%s:%s:%s" % (kind, self.fn.header()[:60], label)
                    if body is not None and key not in self.tried and key not in self.barred:
                        add = [a for a in add if a not in st.text]
                        vs.append((key, landmoves.place(self.whole(srctree.Src(body, self.params).pretty()), self.fn.head, add)))
            except (ValueError, IndexError, KeyError) as e:
                self.note("listend: %r" % e)
                continue
            good = []
            for (key, t), r in zip(vs, self.J.many([v[1] for v in vs])):
                self.tried.add(key)
                self.tries += 1
                s = self.stat.setdefault(kind, [0, 0, 0, 0, 0])
                s[0] += 1
                s[1] += r is None
                if r is None:
                    self.note("%s does not compile: %s" % (key.replace(self.fn.header()[:60], ""), (self.J.err or "")[:160]))
                    continue
                D, to = self.J.align(r[0])[:2]
                self.note("%s %d" % (key.rpartition(":")[2], D - st.D))
                if D < st.D and not self.drops(r[0], to):
                    s[2] += 1
                    s[3] += st.D - D
                    good.append((D, len(good), key, t, r))
            if good:
                D, _, key, t, r = min(good, key=lambda g: g[:2])
                self.unit(t, None)
                new = State(self, "\n".join(self.fn.body), r)
                new.text = t
                path.append((new, [Step(kind, key)], st.D - D))
                st = new
        self.unit(st.text, None)
        return st

    def widths(self, st, path):
        """the whole-text moves of moves.d, in file order; one change at a time, then on top of the taken one"""
        for kind, entry in moveset.TEXTS:
            if kind in self.skip or self.only and kind not in self.only:
                continue
            for _ in range(4):
                if not st.D or self.cpu() - self.t0 >= self.a.cpu:
                    break
                try:
                    vs = [(label, t) for label, t in entry.texts(kind, self, st) if t not in self.tried and t not in self.barred]
                except (ValueError, IndexError, KeyError) as e:
                    self.note("%s: %r" % (kind, e))
                    break
                good = []
                for k in range(0, len(vs), BATCH):
                    for (label, t), r in zip(vs[k:k + BATCH], self.J.many([t for _, t in vs[k:k + BATCH]], unset=False)):
                        self.tried.add(t)
                        self.tries += 1
                        s = self.stat.setdefault(kind, [0, 0, 0, 0, 0])
                        s[0] += 1
                        s[1] += r is None
                        if r is None:
                            self.note("%s does not compile: %s" % (kind, (self.J.err or "")[:120]))
                            continue
                        D, to = self.J.align(r[0])[:2]
                        if D < st.D and not self.drops(r[0], to):
                            s[2] += 1
                            s[3] += st.D - D
                            good.append((D, len(good), label, t, r))
                if not good:
                    break
                D, _, label, t, r = min(good, key=lambda g: g[:2])
                self.unit(t, None)
                new = State(self, "\n".join(self.fn.body), r)
                new.text = t
                path.append((new, [Step(kind, t)], st.D - D))
                self.note("taken " + label)
                st = new
        self.unit(st.text, None)
        return st

    def lands(self, st, path):
        """the whole-text moves of landmoves.py: a call of an inline helper in place of its body, a piece as a helper of its own, a temporary"""
        import landmoves
        if set(landmoves.KINDS) <= self.skip:
            return st
        left = LANDS
        self.unit(st.text, None)
        try:
            while left > 0 and st.D and self.cpu() - self.t0 < self.a.cpu:
                vs = [("%s:%s" % (k, l), k, t) for _, k, l, t in landmoves.texts(self, st, self.only, self.item.get("helpers"), self.skip)]
                vs = [v for v in vs if v[0] not in self.tried and v[0] not in self.barred][:min(left, BATCH)]
                if not vs:
                    break
                left -= len(vs)
                good = []
                for (key, k, t), r in zip(vs, self.J.many([v[2] for v in vs])):
                    self.tried.add(key)
                    self.tries += 1
                    s = self.stat.setdefault(k, [0, 0, 0, 0, 0])
                    s[0] += 1
                    s[1] += r is None
                    if r is None:
                        self.note("%s does not compile: %s" % (k, (self.J.err or "")[:80]))
                        continue
                    D, to = self.J.align(r[0])[:2]
                    if D < st.D and not self.drops(r[0], to):
                        s[2] += 1
                        s[3] += st.D - D
                        good.append((D, key, k, t, r))
                if good:
                    D, key, k, t, r = min(good, key=lambda g: g[0])
                    self.unit(t, None)
                    new = State(self, "\n".join(self.fn.body), r)
                    new.text = t
                    path.append((new, [Step(k, key)], st.D - new.D))
                    st = new
                    self.tried -= {g[1] for g in good if g[1] != key}
        except (ValueError, IndexError, KeyError) as e:
            self.note("landmoves: %r" % e)
        self.unit(st.text, None)
        return st

    def forms(self, st, path):
        """the whole-text edits of the inline helpers: by value / reference, written out"""
        import regtrace
        import typedforms
        left = FORMS
        self.unit(st.text, None)
        while left > 0 and st.D and self.cpu() - self.t0 < self.a.cpu:
            vs = []
            for k, label, t in typedforms.texts(st.text, regtrace.col0_blocks(st.text.split("\n"))):
                key = "forms:%s:%s" % (k, label)
                if key not in self.tried and key not in self.barred and (not self.only or k in self.only):
                    vs.append((key, k, t))
            vs = vs[:left]
            if not vs:
                break
            left -= len(vs)
            good = []
            for (key, k, t), r in zip(vs, self.J.many([v[2] for v in vs])):
                self.tried.add(key)
                self.tries += 1
                s = self.stat.setdefault(k, [0, 0, 0, 0, 0])
                s[0] += 1
                s[1] += r is None
                if r is None:
                    continue
                D, to = self.J.align(r[0])[:2]
                if D < st.D and not self.drops(r[0], to):
                    s[2] += 1
                    s[3] += st.D - D
                    good.append((D, key, k, t, r))
            if not good:
                break
            D, key, k, t, r = min(good, key=lambda g: g[0])
            self.unit(t, None)
            new = State(self, "\n".join(self.fn.body), r)
            new.text = t
            path.append((new, [Step(k, key)], st.D - new.D))
            st = new
            for g in good:                  # the others are tried again on the new text
                if g[1] != key:
                    self.tried.discard(g[1])
        return st

    def plain(self, st, path):
        """take every plain copy of a local out again that the score does not need: at the same distance the draft without it wins"""
        import ordermoves
        self.unit(st.text, None)
        more = True
        while more:
            more = False
            for w, edits in ordermoves.uncopy(st.S):
                key = "uncopy:" + w
                body = None if key in self.barred else st.S.edits_(edits)
                new = self.judge([body])[0] if body else None
                if new and new.D <= st.D and new.gotos <= st.gotos:
                    path.append((new, [Step("uncopy", key)], st.D - new.D))
                    st, more = new, True
                    break
        return st

    def run(self):
        import srctree
        first = self.judge([srctree.Src("\n".join(self.fn.body), self.params).pretty()])[0]
        if first is None:
            return dict(where=self.where, error=self.J.err or "does not compile")
        out = dict(where=self.where, kept=self.item["aligned"], start=first.D, gotos=first.gotos, refused=[])
        path = [(first, [], 0)]
        st = self.plain(self.walk(self.passes(first, path), path), path)
        for _ in range(4):
            if st.D >= first.D or self.a.noguard:
                break
            t = time.time()
            why = self.guard(st)
            out["guard_s"] = round(time.time() - t, 2)
            if not why:
                break
            lo, hi = 0, len(path) - 1           # path[lo] accepted, path[hi] refused
            while hi - lo > 1:
                mid = (lo + hi) // 2
                w = self.guard(path[mid][0])
                if w:
                    hi, why = mid, w
                else:
                    lo = mid
            out["refused"].append([[q.kind for q in path[hi][1]], path[hi][2], "; ".join(why)[:300]])
            for q in path[hi][1]:
                self.barred.add(q.key)
            redo = [q.key for s in path[hi:] for q in s[1]]
            self.tried -= set(redo)
            del path[hi:]
            st = self.plain(self.walk(self.passes(path[-1][0], path), path), path)
        else:
            if st.D < first.D and self.guard(st):
                st = first
        out.update(end=st.D, gotos_end=st.gotos, tries=self.tries, compiles=self.J.compiles, walked=self.walked, cpu=round(self.cpu() - self.t0, 1), stat=self.stat,
                   steps=[[[q.kind for q in s[1]], s[2]] for s in path[1:]], log=self.log)
        if not self.tries:
            out["why"] = "; ".join("%s %d" % kv for kv in sorted(self.why.items())) or "no edit form applies to any statement of the functions read"
        if st.D < first.D:
            out["text"] = st.text
        return out

    def guard(self, st):
        import bestof
        p = Path(self.J.ram) / "kept.cpp"
        p.write_text(self.text, encoding="utf-8")
        old = dict(self.item["row"], path=str(p))
        try:
            return ccbatch.in_main(lambda: bestof._guard(old, self.where, st.text, ORIGIN, "differ"))
        except Exception as e:      # noqa: the offer decides
            self.J.err = "guard: %r" % e
            return None


def one(job):
    item, a = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="structsearch-") as ram:
        try:
            cls = Row
            if getattr(a, "front", 0):
                import frontsearch
                cls = frontsearch.Front
            return cls(item, a, ram).run()
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            import traceback
            return dict(where=item["where"], error=repr(e) + traceback.format_exc()[-600:])


one.shared = True       # its rows may share compiler starts (ccbatch.py); wordsearch.py and detoursearch.py put their own in place of one(): one row at a time


# ---------------------------------------------------------------- commands
def pending_drafts(tree=None):
    """where -> the best-scored PENDING offer of this tree's branch ({} on oras)"""
    import pendoffer
    br = pendoffer.branch_of(tree or Path(__file__).resolve().parents[2])
    out = {}
    for _, e in pendoffer.entries([br]) if br else []:
        if isinstance(e.get("aligned"), int) and (e["where"] not in out or pendoffer.score(e) < pendoffer.score(out[e["where"]])):
            out[e["where"]] = e
    return out

def reached(moves, r):
    """without the moves of version 15 that have no place in this draft (signzero: in the game's code)"""
    import loopguard
    import resref
    import widthmoves
    if not {"lpos", "swfield", "signzero", "resref"} & set(moves):
        return moves
    try:
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
    except (OSError, KeyError):
        return moves
    no = set()
    if "resref" in moves and not (resref.wanted(gamelines(r["where"])) and resref.sites(text)):
        no.add("resref")
    if loopguard.positive(text) == text:
        no.add("lpos")
    if not re.search(r"\bswitch \(+(?:static_cast<\w+>\()?(?:M2C_FIELD\(|\*\()", text):
        no.add("swfield")
    if not widthmoves.signzeros(gamelines(r["where"])):
        no.add("signzero")
    return tuple(m for m in moves if m not in no)


def gamelines(where):
    import calleemoves
    try:
        return ["%s %s" % (mn, op) for _, mn, op in calleemoves.lines_of(where)]
    except (OSError, KeyError, ValueError):
        return []


def named():
    """the moves of moves.d that no PASS_VERSION stands for: a draft has seen one when its record names it"""
    return tuple(n for n in moveset.NAMES if not any(n in ms for ms in NEW_BY_VERSION.values()))


def moves_id():
    """changes whenever there is a new move"""
    return "moves v%d" % PASS_VERSION + "".join("+" + n for n in named())


def new_moves(done, r):
    """the moves this draft has not seen: None = all, () = none"""
    import listend
    import passrecord
    out = []
    for v in range(PASS_VERSION, 0, -1):
        if passrecord.tried(done, r, PASS, v):
            if PASS == "structsearch":
                out = [n for n in named() if not passrecord.tried(done, r, PASS + ":move", n)] + out
            return reached(tuple(m for m in out if m != "listend" or r["where"] in listend.listed()), r)
        if v not in NEW_BY_VERSION or PASS != "structsearch":
            return None
        out += NEW_BY_VERSION[v]
    return None


def current(done, r, tool, ver):
    """has this draft been searched by this tool at its newest version and with every named move?"""
    import passrecord
    return passrecord.tried(done, r, tool, ver) and (tool not in passrecord.NAMED or all(passrecord.tried(done, r, tool + ":move", n) for n in named()))


def pack(a):
    import pendoffer
    import bestof
    import match
    import passrecord
    from workscope import in_work_scope
    given = dict(w.split("=", 1) for w in a.where if "=" in w)      # g6t1830: WHERE=FILE searches that draft
    want = {w.split("=", 1)[0] for w in a.where} | (set(Path(a.rows).read_text().split()) if a.rows else set())
    done = passrecord.load()
    pend = pending_drafts()     # g6t1616: a PENDING offer of this branch beats the kept draft (lessons g6t1564/1582/1586)
    out = []
    old = []
    for w, r in bestof.table().items():
        al = r.get("aligned") or ""
        if want and w not in want or w not in given and (r["status"] != "differ" or not al.isdigit()):
            continue
        if not in_work_scope(w):        # g6t1776: a named row outside the scope was searched and then not offered
            if want:
                print("not packed: %s outside the work scope" % w)
            continue
        if not want and not a.min <= int(al) <= a.max:
            continue
        if w in given:      # measured against its own score, not the kept one: the offer's guards decide
            sym = match.marker_symbol(given[w], w)
            if not sym:
                print("not packed: %s has no marker in %s" % (w, given[w]))
                continue
            out.append(dict(where=w, sym=sym, aligned=int(al) if al.isdigit() else 1 << 20,
                            text=Path(given[w]).read_text(encoding="utf-8", errors="replace"), row={k: r[k] for k in r if isinstance(k, str) and k != "path"}))
            continue
        e = pend.get(w)
        if e and e.get("alv") == pendoffer._alv() and e["aligned"] < int(al):
            print("%s: searching the pending offer (aligned %d), not the kept draft (%s)" % (w, e["aligned"], al))
            out.append(dict(where=w, sym=e["sym"], aligned=e["aligned"], text=e["text"],
                            row={k: r[k] for k in r if isinstance(k, str)}))
            continue
        if not a.all and current(done, r, PASS, PASS_VERSION):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            sym = match.marker_symbol(r["path"], w)
        except OSError:
            continue
        if sym:
            lost = [h for h in re.findall(r'^\s*#\s*include\s+"([^"\n]+)"', text, re.M) if not (HERE.parents[1] / "include" / h).is_file()]
            if lost:                        # g6t2482: 15 rows of a full run failed so, the draft was newer than the worktree
                old.append(w)
                continue
            out.append(dict(where=w, sym=sym, aligned=int(al), text=text, row={k: r[k] for k in r if isinstance(k, str)}))
            only = None if a.all else new_moves(done, r)
            if only:
                out[-1]["only"] = list(only)
    if want - {r["where"] for r in out}:
        t = bestof.table()
        for w in sorted(want - {r["where"] for r in out}):
            r = t.get(w)
            print("not packed: %s %s" % (w, "not in best.tsv" if not r else "status " + r["status"] if r["status"] != "differ" else
                                         "searched before at this draft (--all)" if not a.all else "no readable draft or symbol"))
    out.sort(key=lambda r: -len(r["text"]))
    Path(a.out).write_text(json.dumps(out))
    if old:
        print("not packed: %d drafts name headers this tree lacks (merge oras first): %s" % (len(old), " ".join(old[:5])))
    print("pack: %d rows, aligned %d, %d with only the new moves" % (len(out), sum(r["aligned"] for r in out), sum("only" in r for r in out)))


RSS_MB = 400        # one search worker, assumed; measured by g6t1725: peak RSS under 200 MB, 370 on a 95 KB draft (lookahead 300)


def prime(items):
    """load the read-only tables before the fork, so the workers share those pages instead of each reading its own copy"""
    import gc
    import aligned, config, match, objcache, regtrace, srctree, structmoves, twinforms, typedforms  # noqa: F401
    import landmoves
    landmoves.pool()
    import calleemoves
    calleemoves.marks()
    calleemoves.drafts()
    for it in items[:1]:
        try:
            image = match.locate(it["where"])[0]
            match.symbol_address(it["sym"], image)
        except (Exception, SystemExit):     # noqa: the worker reports a bad row itself
            pass
    gc.freeze()                             # the workers' collector leaves the shared objects alone


def run(a):
    import poolsize
    items = json.loads(Path(a.pack).read_text())
    if a.where:
        items = [i for i in items if i["where"] in a.where]
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    t0, recs, stat = time.time(), [], {}
    prime(items)
    with open(out / "rows.jsonl", "a", encoding="utf-8") as f:
        for r in poolsize.imap(poolsize.gated(one, RSS_MB), [(i, a) for i in items], poolsize.cap(a.jobs, RSS_MB, len(items) or 1), 4,
                               dead=lambda j, why: dict(where=j[0]["where"], error=why), live=ccbatch.LIVE if getattr(one, "shared", False) else 1):
            t = r.pop("text", None)
            if t:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
            f.write(json.dumps(r) + "\n")
            f.flush()
            recs.append(r)
            if "error" in r:
                print("%-34s ERROR %s" % (r["where"], r["error"][:a.errlen]), flush=True)
                continue
            for k, v in r["stat"].items():
                s = stat.setdefault(k, [0] * 5)
                stat[k] = [x + y for x, y in zip(s, v)]
            print("%-34s %4d -> %4d  gotos %d -> %d  %d tries %.0f s  refused %d" % (
                r["where"], r["start"], r["end"], r["gotos"], r["gotos_end"], r["tries"], r["cpu"], len(r["refused"])), flush=True)
            if r.get("why"):
                print("    0 tries: " + r["why"][:300], flush=True)
    ok = [r for r in recs if "error" not in r]
    s, e, c = (sum(r[k] for r in ok) for k in ("start", "end", "cpu"))
    import failrate
    failrate.line([stat])
    print("%d rows (%d errors) aligned %d -> %d (-%.1f %%), %d closer, CPU %.1f min, wall %.0f s" % (
        len(recs), len(recs) - len(ok), s, e, 100.0 * (s - e) / max(s, 1), sum(r["end"] < r["start"] for r in ok), c / 60, time.time() - t0))
    print("move      tried failed closer  gain foretold-right")
    for k, v in sorted(stat.items(), key=lambda x: -x[1][3]):
        print("%-9s %5d %6d %6d %5d %5d" % (k, *v))


def tidied(items, equal, jobs):
    """drafts that equal the game but hold a goto would be refused (honest.py: goto) and lost: gototidy.py takes the gotos out first,
    each rewrite judged; what still holds one is offered as found (g6t2482: 6 of 18 lost their gotos, 4 of them then judged match)"""
    import gototidy
    todo = [it for it in items if it[0] in equal and re.search(r"\bgoto\b", it[2])]
    rows = [(w, s, t, tuple(v[:3])) for (w, s, t), v in zip(todo, gototidy.judge_all(todo, jobs)) if v and v[0] != "error" and v[2] == 0]
    done = {w: c[0] for w, c in gototidy.tidy(rows, 8, jobs, log=lambda *_: None).items()} if rows else {}
    print("tidied: %d equal drafts with gotos, %d without now" % (len(rows), sum(not gototidy.ngotos(t) for t in done.values())))
    items = [(w, s, done.get(w, t)) for w, s, t in items]
    import formclean                    # g6t2588: what one rewrite at a time does not clear, and unused locals
    honest = formclean.clean([it for it in items if it[0] in equal], jobs)
    return [(w, s, honest.get(w, t)) for w, s, t in items]


def offer(a):
    import bestof
    import match
    import passrecord
    out = Path(a.outdir)
    recs = {}
    for l in (out / "rows.jsonl").read_text().splitlines():
        r = json.loads(l)
        recs[r["where"]] = r
    items = []
    for w in recs:
        p = out / (w.replace(":", "_") + ".cpp")
        if p.is_file():
            items.append((w, match.marker_symbol(str(p), w), p.read_text(encoding="utf-8")))
    equal = {w for w in recs if recs[w].get("end") == 0}
    before = {w: dict(r) for w, r in bestof.table().items() if w in recs}
    import gotoforms                    # g6t4413: tidied() may drop or lose an equal draft with goto; the goto step reads them
    gotoforms.keep([it for it in items if it[0] in equal])
    if PASS and not ONLY:               # a STRUCT_ONLY run searched only those moves; PASS None: oneedit.py
        passrecord.add([before[w] for w in recs if w in before and "error" not in recs[w]], PASS)
    items = tidied(items, equal, a.jobs)
    bestof.offer([r for r in bestof.judge_pool(items, ORIGIN, workers=a.jobs) if r], ORIGIN)
    after = bestof.table()
    al = lambda r: int(r["aligned"]) if (r.get("aligned") or "").isdigit() else 0
    moved = [w for w, _, _ in items if after.get(w, {}).get("key") != before.get(w, {}).get("key")]
    print("offered %d kept %d aligned %+d words %+d; not kept: %s" % (
        len(items), len(moved), sum(al(after[w]) - al(before[w]) for w in moved),
        sum(int(after[w]["diffs"] or 0) - int(before[w]["diffs"] or 0) for w in moved),
        " ".join(w for w, _, _ in items if w not in moved)))
    print("reasons:", dict(bestof.REASONS))


def rows(a):
    """pack, run and offer a few named rows; the files stay in /dev/shm and are cleared unless --no-offer"""
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="structsearch-rows-") as d:
        out = Path(tempfile.mkdtemp(dir="/dev/shm", prefix="structsearch-cand-") if a.no_offer else d)
        pk = str(out / "pack.json")
        pack(argparse.Namespace(out=pk, where=a.where, rows=None, min=0, max=1 << 30, all=True))
        got = {i["where"] for i in json.loads(Path(pk).read_text())}
        named = {w.split("=", 1)[0] for w in a.where}
        if named - got:
            import bestof
            tab = bestof.table()        # g6t1578: 'error' just after a header merge is the rejudge in flight (g6t1574)
            print("no open kept draft (matched, marker missing, or status below; status error right after a header merge"
                  " = rejudge in flight, run again):", " ".join("%s=%s" % (w, tab.get(w, {}).get("status", "not in best.tsv"))
                                                                for w in sorted(named - got)))
        if not got:
            return
        run(argparse.Namespace(pack=pk, outdir=str(out), where=[], jobs=a.jobs, cpu=a.cpu, patience=a.patience,
                               noguard=False, errlen=a.errlen, walk=a.walk))
        if a.no_offer:
            print("candidates:", out)
        else:
            offer(argparse.Namespace(outdir=str(out), jobs=a.jobs))


def copies(a):
    """the plain copies of locals (T v_in = v;) the kept drafts hold, a line per draft"""
    import bestof
    import ordermoves
    n = k = old = 0
    for w, r in sorted(bestof.table().items()):
        try:
            got = ordermoves.COPYDECL.findall(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))
        except (OSError, KeyError):
            continue
        got = [c for c, _ in got if re.search(r"_in(_\d+)?$", c)] + [None] * sum(not re.search(r"_in(_\d+)?$", c) for c, _ in got)
        if got:
            old += None in got
        if any(got):
            n, k = n + 1, k + sum(c is not None for c in got)
            print("%-34s %-8s %5s  %s" % (w, r["status"], r.get("aligned") or "-", " ".join(c for c in got if c)))
    print("%d kept drafts hold %d plain copies v_in; %d hold one of another tool, v_c" % (n, k, old))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    p = sp.add_parser("pack")
    p.add_argument("out")
    p.add_argument("where", nargs="*")
    p.add_argument("--min", type=int, default=100)
    p.add_argument("--max", type=int, default=1 << 30)
    p.add_argument("--rows", help="file of WHEREs")
    p.add_argument("--all", action="store_true", help="also rows whose kept draft was searched before (passrecord)")
    r = sp.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("where", nargs="*")
    r.add_argument("--jobs", type=int, default=4)
    r.add_argument("--cpu", type=float, default=300, help="CPU seconds per function")
    r.add_argument("--patience", type=int, default=40, help="stop after this many moves in a row without gain")
    r.add_argument("--noguard", action="store_true", help="do not ask the meaning guard (the offer still does)")
    r.add_argument("--errlen", type=int, default=160)
    r.add_argument("--walk", type=int, nargs="?", const=WALK, default=0, help="also walk through equal steps (compiles per row)")
    r.add_argument("--front", type=int, default=0, help="search at the first differing place instead (frontsearch.py), at most N compiles per row")
    o = sp.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    n = sp.add_parser("rows")
    n.add_argument("where", nargs="+")
    n.add_argument("--jobs", type=int, default=4)
    n.add_argument("--cpu", type=float, default=300)
    n.add_argument("--patience", type=int, default=40)
    n.add_argument("--errlen", type=int, default=160)
    n.add_argument("--walk", type=int, nargs="?", const=WALK, default=0)
    n.add_argument("--no-offer", action="store_true", help="print where the candidates are, offer nothing")
    sp.add_parser("copies", help="list the kept drafts that hold a plain copy of a local (v_in)")
    a = ap.parse_args()
    dict(pack=pack, run=run, offer=offer, rows=rows, copies=copies)[a.cmd](a)


if __name__ == "__main__":
    main()
