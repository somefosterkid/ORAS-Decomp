#!/usr/bin/env python3
"""copyjoin (g6t1950): the words of one game block copy (ldm/stm, vldmia/vstmia of the same registers), which m2c / Ghidra
drafts spell as single loads and stores, become one struct assignment again.

Evidence: of the 143 largest hand gains of 12-22/23 the drafts lacked 220 block copy lines and the hand drafts 42; the open rows
lack 3286 of them in 831 functions (atlas listings, 12-23). The older text rules (structcopy, vec3copy, aliascopy) need an
unbroken run of moves with float evidence; here every statement list is searched, other statements may stand between the words,
the two bases are resolved through 'T = B + K', and each join is judged alone on the aligned distance (structsearch.py's search).
  type   3 / 4 words with a float access: Vec3 / Vec4. Other words have no known type: left alone. COPYJOIN_BLOCKS=1 measures
         them as CopyBlockTo<T, N> (a placeholder type: offer refuses such a run)
         g6t1989: tools/g6/copyrec.py scan writes the word types the whole game proves for each block copy ($COPYREC, default
         cache/copyrec.json); a copy whose words are all floats there is a Vec2f / Vec3 / Vec4 too
  bytes  exactly the words the draft moves: never one more or one less
  gate   only rows where the game has a block copy that our object lacks; a word stored through another type than it was loaded
         (an int read into a float) is joined only when the game copies these very offsets
  python3 -I tools/g6/copyjoin.py pack OUT.json [WHERE...] [--rows FILE]
  nice -n 19 python3 -I tools/g6/copyjoin.py run OUT.json OUTDIR [--jobs 5]
  nice -n 19 python3 -I tools/g6/copyjoin.py offer OUTDIR
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import json
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import srctree
import structmoves as M
import structsearch as SS

TRIES = 40
BLOCKS = os.environ.get("COPYJOIN_BLOCKS") == "1"
PASS_VERSION = 2
NUM = r"(?:0x[0-9A-Fa-f]+|\d+)"
INTS = {"s32", "u32", "int", "uint", "undefined4", "M2C_UNK32", "M2C_UNK"}
FLTS = {"f32", "float"}
WORD = INTS | FLTS
MATH = {2: ("Vec2f", "Vec2f.h"), 3: ("Vec3", "Vec3.h"), 4: ("Vec4", "MathTypes.h")}
FIELD = re.compile(r"M2C_FIELD\((.+), (\w+)((?: ?\*)*) ?\*, (%s)\)" % NUM)
DEREF = re.compile(r"\*\((\w+)((?: ?\*)*) ?\*\) ?(\(.+\)|\w+)")
CAST = re.compile(r"^\((?:%s)\) ?(?=[\w*(&])" % "|".join(sorted(WORD)))
SUM = re.compile(r"\(?(?:\((?:u8|s8|char|int|undefined1|undefined|byte) ?\*?\) ?)?\(?(&?\w+)\)? \+ (%s)\)?" % NUM)
LD = re.compile(r"v?ldm\w* (\w+)!?, \{(.*)\}")
ST = re.compile(r"v?stm\w* (\w+)!?, \{(.*)\}")


_RECS = None


def records(where):
    """[(source offset or None, destination offset or None, kinds)] of the game's block copies (None: in the stack frame)"""
    global _RECS
    if _RECS is None:
        p = Path(os.environ.get("COPYREC", f"{_G6_ROOT}/cache/copyrec.json"))
        _RECS = json.loads(p.read_text())["rows"] if p.exists() else {}
    return [(None if a.startswith("('S'") else so, None if b.startswith("('S'") else do, k) for a, so, b, do, k, _ in _RECS.get(where, ())]


def floats(recs, d, s, n):
    """does the game's own evidence type this copy of n words as floats?"""
    hit = [k for so, do, k in recs if len(k) == n and (so, do) != (None, None) and so in (None, s.off) and do in (None, d.off)]
    return bool(hit) and all(k == "f" * n for k in hit)


class Copy(M.Move):
    __slots__ = ("words",)


# ---------------------------------------------------------------- the game's block copies
def base_of(g, i, b):
    """offset of register b before line i from the register it was made of"""
    off = 0
    for j in range(i - 1, max(-1, i - 25), -1):
        m = re.match(r"add %s, \w+, #(\w+)$" % b, g[j])
        if m:
            return off + int(m.group(1), 0)
        m = re.match(r"v?(?:ld|st)m\w* %s!, \{(.*)\}" % b, g[j])
        if m:
            off += 4 * len(m.group(1).split(","))
        elif re.match(r"(?!str|vstr|cmp|tst|stm|vstm|b)\w+ %s\b" % b, g[j]):
            break
    return off


def copies(g):
    """[(source offset, destination offset, words)] of the block copies in raw lines g"""
    out = []
    for i, t in enumerate(g):
        m = LD.match(t)
        if not m or m.group(1) == "sp" and "!" in t:
            continue
        for j in range(i + 1, min(len(g), i + 12)):
            k = ST.match(g[j])
            if k and k.group(2) == m.group(2):
                out.append((base_of(g, i, m.group(1)), base_of(g, j, k.group(1)), len(m.group(2).split(","))))
                break
            if g[j].startswith("b"):
                break
    return out


# ---------------------------------------------------------------- one side of a move
class Side:
    """root + off: the address; ty: the word type of the access; at(T): the object of type T here, addr(W): its address as W *"""
    __slots__ = ("root", "off", "ty", "form", "arg")

    def __init__(self, root, off, ty, form, arg):
        self.root, self.off, self.ty, self.form, self.arg = root, off, ty, form, arg

    def at(self, t):
        if self.form == "field":
            return "M2C_FIELD(%s, %s *, %s)" % (self.arg[0], t, self.arg[1])
        if self.form == "deref":
            return "*(%s *) %s" % (t, self.arg[0])
        if self.form == "whole" and self.arg[1] == t:
            return self.arg[0]
        return None

    def addr(self, w):
        if self.form == "index":
            return "&%s[%d]" % self.arg if self.ty == w else "(%s *) &%s[%d]" % ((w,) + self.arg)
        if self.form == "whole":
            return "&%s.x" % self.arg[0] if w == "f32" else None
        return "&" + self.at(w)


class Find:
    def __init__(self, S):
        self.S = S
        self.alias = {}
        self.defs = {}
        for v, (ty, ptr, arr, d) in S.loc.items():
            ds = None if arr or v in S.addr else M.defs(S, v) if d is not None else [] if self.fixed(v) else None
            self.defs[v] = ds
        for v, ds in self.defs.items():
            if ds and len(ds) == 1:
                t = re.sub(r"^\((?:\w+ ?)+\*+\) ?", "", S.text(ds[0][1], ds[0][2]))
                m = SUM.fullmatch(t) or re.fullmatch(r"(&?\w+)()", t)
                if m and "*" in S.loc[v][0] and self.stable(m.group(1).lstrip("&")) and (m.group(1)[0] == "&" or self.bytes(m, v, t)):
                    self.alias[v] = (m.group(1), int(m.group(2) or "0", 0))

    def fixed(self, v):
        """a parameter that is never written"""
        S = self.S
        return not any(S.s[n + 1] in ("=", "++", "--", "+=", "-=") or S.s[n - 1] in ("++", "--") for n in S.uses.get(v, ()))

    def bytes(self, m, v, t):
        """is 'base + K' counted in bytes?"""
        b = m.group(1)
        return not m.group(2) or re.search(r"\((?:u8|s8|char|int|undefined1|undefined|byte) ?\*?\) ?\(?%s\b" % b, t) or \
            re.fullmatch(r"(?:u8|s8|char|int|undefined1?|byte|s32|u32|uint)(?: \*)?", self.S.loc[b][0] if b in self.S.loc else "")

    def stable(self, b):
        if b not in self.S.loc:
            return b.startswith("data_")
        ds = self.defs.get(b)
        return self.S.loc[b][2] or b in self.S.addr or ds is not None and len(ds) <= 1

    def resolve(self, b, o):
        n = 0
        while b in self.alias and n < 6:
            b, k = self.alias[b]
            o, n = o + k, n + 1
        return b.lstrip("&"), o

    def side(self, t):
        t = CAST.sub("", t.strip())
        m = FIELD.fullmatch(t)
        if m:
            b, ty, off = m.group(1).strip(), "ptr" if m.group(3) else m.group(2), int(m.group(4), 0)
            form, arg = "field", (b, m.group(4))
        else:
            m = DEREF.fullmatch(t)
            if m:
                b, ty, off = m.group(3), "ptr" if m.group(2) else m.group(1), 0
                form, arg = "deref", (b,)
            else:
                m = re.fullmatch(r"(\w+)\[(\d+)\]", t)
                if m and m.group(1) in self.S.loc and self.S.loc[m.group(1)][2] and self.S.loc[m.group(1)][0] in WORD:
                    return Side(m.group(1), 4 * int(m.group(2)), self.S.loc[m.group(1)][0], "index", (m.group(1), int(m.group(2))))
                m = re.fullmatch(r"(\w+)\.([xyzw])", t)
                if m and m.group(1) in self.S.loc and self.S.loc[m.group(1)][0] in ("Vec3", "Vec4"):
                    return Side(m.group(1), 4 * "xyzw".index(m.group(2)), "f32", "whole", (m.group(1), self.S.loc[m.group(1)][0]))
                return None
        if ty != "ptr" and ty not in WORD:
            return None
        q = SUM.fullmatch(b)
        if q:
            if form == "deref" and not self.bytes(q, None, b) and q.group(1) in self.S.loc:
                return None
            b, off = q.group(1), off + int(q.group(2), 0)
        b = re.sub(r"^\((.+)\)$", r"\1", b)
        b = re.sub(r"^\(\w+ \*\) ?", "", b)
        b = re.sub(r"^(&\w+)\[0\]$", r"\1", b)
        if not re.fullmatch(r"&?\w+", b):
            return None
        root, off = self.resolve(b, off)
        return Side(root, off, ty, form, arg)

    # ------------------------------------------------------------ moves of one statement list
    def words(self, li):
        """[(item index of the store, destination, source, load item index or None, temp or None)]"""
        S, out, temps = self.S, [], {}
        for i, st in enumerate(li.items):
            if st.kind != "simple":
                if st.kind == "label":
                    temps = {}
                continue
            eq = next((n for n in range(st.a, st.b) if S.s[n] == "=" and self.depth0(st, n)), None)
            if eq is None or S.s[st.b - 1] != ";":
                continue
            lhs, rhs = S.text(st.a, eq).strip(), S.text(eq + 1, st.b - 1).strip()
            v = lhs.split(" ")[-1].lstrip("*")
            if v in S.loc and (lhs == v or S.loc[v][3] is st):
                temps.pop(v, None)
                s = self.side(rhs)
                if s and self.defs.get(v) and S.loc[v][0] in WORD:
                    temps[v] = (i, s, len(self.defs[v]) == 1 and len([n for n in S.uses[v] if not S._declname(n) and S.s[n + 1] != "="]) == 1)
                continue
            d = self.side(lhs)
            if not d:
                continue
            r = CAST.sub("", rhs)
            if r in temps:
                k, s, once = temps[r]
                conv = (S.loc[r][0] in FLTS) != (s.ty in FLTS)
                out.append((i, d, s, k, r if once else None, conv))
            else:
                s = self.side(rhs)
                if s:
                    out.append((i, d, s, None, None, False))
        return out

    def depth0(self, st, n):
        q = st.a
        while q < n:
            q = self.S.close.get(q, q) + 1
        return q == n

    def runs(self, li, game):
        """groups of words with one delta, contiguous"""
        by = {}
        for w in self.words(li):
            by.setdefault((w[1].root, w[2].root, w[1].off - w[2].off), []).append(w)
        for (dr, sr, dl), ws in by.items():
            ws.sort(key=lambda w: (w[1].off, w[0]))
            cur = []
            for w in ws + [None]:
                if w and cur and w[1].off == cur[-1][1].off + 4:
                    cur.append(w)
                    continue
                if w and cur and w[1].off == cur[-1][1].off:
                    cur = []                    # the same word twice: two copies after one another, not joined
                    continue
                n = len(cur)
                if any(x.ty == 'ptr' for w2 in cur for x in w2[1:3]):
                    n = 0                       # a pointer word is 8 bytes on the PC: no word copy
                if n >= 2 and not (dr == sr and abs(dl) < 4 * n):
                    yield cur
                    cuts = {tuple(cur[x:x + k]) for k in (2, 3, 4) for x in range(0, n - k + 1, k) if n > k}
                    for s, d, k in game:        # the game's own piece inside a longer run
                        for x in range(n - k + 1):
                            if n > k and (cur[x][1].off == d or cur[x][2].off == s):
                                cuts.add(tuple(cur[x:x + k]))
                    for c in sorted(cuts, key=lambda c: (-len(c), c[0][1].off)):
                        if 2 <= len(c) < n:
                            yield list(c)
                cur = [w] if w else []


def join(F, li, run, game):
    """the Moves that write run as one copy, at the place of its last or of its first store"""
    S, n = F.S, len(run)
    flt = [x.ty in FLTS for w in run for x in w[1:3]]
    mixed = any((w[1].ty in FLTS) != (w[2].ty in FLTS) or w[5] for w in run)
    if mixed and not any(w[2].off - s == w[1].off - d and s <= run[0][2].off and run[-1][2].off < s + 4 * k for s, d, k in game for w in run[:1]):
        return      # two word types and no such copy in the game
    d, s = run[0][1], run[0][2]
    texts = []
    if n in MATH and (n > 2 and any(flt) or floats(F.recs, d, s, n)):
        t = MATH[n][0]
        a, b = d.at(t), s.at(t)
        if a and b and not (d.form == "whole" and d.off or s.form == "whole" and s.off):
            texts.append("%s = %s;" % (a, b))
    w = "f32" if all(flt) else "s32"
    a, b = d.addr(w), s.addr(w)
    if BLOCKS and a and b and not (texts and all(flt)):
        texts.append("CopyBlockTo<%s, %d>(%s, %s);" % (w, n, a, b))
    own = {w[0] for w in run} | {w[3] for w in run if w[4]}
    stores = sorted(w[0] for w in run)
    dead = sorted(own)
    for place in dict.fromkeys((stores[-1], stores[0])):
        ok = True
        lo, hi = min(dead + [place]), max(dead + [place])
        for x in range(lo, hi + 1):
            if x in own:
                continue
            f = S.f(li.items[x])
            if f.label or f.jump or f.call:
                ok = False
                break
            o = F.other.get(id(li), {}).get(x)
            if o is None and li.items[x].kind != "simple":
                ok = False
                break
            for q in run:
                if not clear(F, q, f, o):
                    ok = False
                    break
            if not ok:
                break
        # a base made between the words must exist where the copy stands
        need = set(re.findall(r"[A-Za-z_]\w*", " ".join(str(z) for y in (d, s) for z in y.arg)))
        for x in range(place, hi + 1):
            if x not in own and S.f(li.items[x]).writes & need:
                ok = False
        if not ok:
            continue
        for t in texts:
            eds = [(li.items[x].a, li.items[x].b, "") for x in dead if x != place and S.loc.get(S.s[li.items[x].b - 2], (0, 0, 0, None))[3] is not li.items[x]
                   and not declared(S, li.items[x])]
            eds += [(li.items[x].a, li.items[x].b, declared(S, li.items[x])) for x in dead if x != place and declared(S, li.items[x])]
            eds.append((li.items[place].a, li.items[place].b, t))
            yield Copy("copyjoin", eds, [(li.items[lo].a, li.items[hi].b)])


def declared(S, st):
    """'T v;' when st is 'T v = E;'"""
    eq = next((n for n in range(st.a, st.b) if S.s[n] == "="), st.b)
    return S.text(st.a, eq).strip() + ";" if eq - st.a > 1 and S.k[st.a] == "id" and S.s[st.a + 1] not in ("(", "[", ".", "->") else ""


def clear(F, q, f, o):
    """may the word move q cross a statement with facts f (o: that statement as a word move, when it is one)?"""
    d, s = q[1], q[2]
    if o is not None:
        a, b = o
        hit = lambda x, y: x is not None and y is not None and x.root == y.root and abs(x.off - y.off) < 4
        own = lambda x: x.root in F.S.loc and F.S.loc[x.root][3] is not None and x.root not in F.alias and (F.S.loc[x.root][2] or x.root in F.S.addr or not F.S.loc[x.root][1])
        far = lambda x, y: x is None or y is None or x.root == y.root or own(x) or own(y) or x.root.startswith("data_") and y.root.startswith("data_")
        return not hit(d, a) and not hit(d, b) and not hit(s, a) and far(d, a) and far(d, b) and far(s, a)
    if f.stores:
        return False
    return not any(x == "?" or x[0] == d.root or x == ("g", d.root) for x in f.loads)


def moves(S, game, recs=()):
    F = Find(S)
    F.recs = recs
    lists = [S.root] + [li for st in S.stmts for li in st.lists]
    F.other = {}
    found, seen = [], set()
    for li in lists:
        o = F.other[id(li)] = {}
        for i, d, s, k, _, _ in F.words(li):
            o[i] = (d, None if k is not None else s)
        for i, st in enumerate(li.items):       # a plain load into a temporary
            if i not in o and st.kind == "simple":
                eq = next((n for n in range(st.a, st.b) if S.s[n] == "="), None)
                if eq is not None and S.k[eq - 1] == "id" and S.s[eq - 1] in S.loc:
                    x = F.side(S.text(eq + 1, st.b - 1))
                    if x:
                        o[i] = (None, x)
        for run in F.runs(li, game):
            for mv in join(F, li, run, game):
                key = repr(mv.edits)
                if key not in seen:
                    seen.add(key)
                    mv.words = len(run)
                    found.append(mv)
    take = []
    for q in found:
        if SS.Row.apart(q, take):
            take.append(q)
    if len(take) > 1:
        yield M.Move("allcopies", [e for q in take for e in q.edits], [s for q in take for s in q.spans])
    yield from found


class Row(SS.Row):
    def __init__(self, item, a, ram):
        super().__init__(item, a, ram)
        import atlas
        got = atlas.game_side(self.where)
        self.game = copies([x[1] for x in got[2]]) if got else []
        self.recs = records(self.where)

    def forms(self, st, path):
        return st

    def passes(self, st, path):
        # g6t8285: only the copy moves. The shared passes (structsearch.Row.passes) ran first and used up the patience, so
        # that no join was ever compiled (0x0045CAB0: 96 tries, none of them a join)
        import srctree
        for n in self.units(st):
            if self.cpu() - self.t0 >= self.a.cpu:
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
        return st

    def whole(self, body):
        text = super().whole(body)
        for w, h in ((r"\bCopyBlockTo<", "InlineCopy.h"), (r"\bVec3\b", "Vec3.h"), (r"\bVec4\b", "MathTypes.h"), (r"\bVec2f\b", "Vec2f.h")):
            if re.search(w, body) and '"%s"' % h not in text and not re.search(w, self.text):
                text = text.replace('#include "types.h"\n', '#include "types.h"\n#include "%s"\n' % h, 1)
        return text

    def moves(self, st):
        if self.tries >= TRIES or not self.game:
            return []
        out = []
        for mv in moves(st.S, self.game, self.recs):
            self.note("moves generated")
            mv.key = hashlib.sha1("\0".join([mv.kind] + [st.S.text(a, b) + "\1" + n for a, b, n in mv.edits]).encode()).hexdigest()
            if mv.key in self.tried or mv.key in self.barred:
                continue
            S = st.S
            mv.score = (1e9 if mv.kind == "allcopies" else 0.1 + mv.words) + sum(st.hot(S.line[a], S.line[max(a, b - 1)]) for a, b in mv.spans)
            out.append(mv)
        out.sort(key=lambda q: -q.score)
        return out


SS.Row, SS.ORIGIN, SS.PASS, SS.PASS_VERSION = Row, "copyjoin", "copyjoin", PASS_VERSION

if __name__ == "__main__":
    mark = Path(sys.argv[3] if sys.argv[1:2] == ["run"] else sys.argv[2]) / "UNTYPED" if len(sys.argv) > 3 or sys.argv[1:2] == ["offer"] else None
    if BLOCKS and sys.argv[1:2] == ["run"]:
        mark.parent.mkdir(parents=True, exist_ok=True)
        mark.write_text("untyped block copies: a measurement\n")
    if sys.argv[1:2] == ["offer"] and (BLOCKS or mark.exists()):
        sys.exit("copyjoin: drafts with untyped block copies are a measurement, not an offer")
    SS.main()
