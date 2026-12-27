"""whyrefused (g6t1503): why the meaning guard refuses a draft, item by item with both places.

  python3 -I tools/g6/whyrefused.py WHERE FILE [--kept OTHER.cpp] [--game as-rev2|or-rev2] [--max 40] [--noflags]

Read only: it runs gamemeaning.features() on the draft and on the kept one and watches what that function compares (the store
events, the call lists, the argument sources). No distance and no verdict is computed here: the numbers are the guard's own.
Game addresses are those of the first column of fm_show.py; 'line N' is the draft's line (armcc -g line table). A distance
where the draft is farther than the kept one is a reason; items the kept draft has as well are only counted.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import ast
import collections
import difflib
import json
import multiprocessing
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
for p_ in (str(HERE.parent), str(HERE)):
    if p_ not in sys.path:
        sys.path.insert(0, p_)
import ramdir

GAMES = ("as-rev2", "or-rev2")
WIDTH = {("s", 0): "u32", ("s", 1): "u8", ("h", 1): "u16", ("h", 3): "u32 pair (strd)", ("v", 0): "f32", ("v", 1): "f64"}
Item = collections.namedtuple("Item", "kind key text")


class Pair(tuple):
    """a LAST_PAIRS entry that remembers its two word indices"""
    at = None


class _Pairs(list):
    def append(self, p):
        f = sys._getframe(1).f_locals
        q = Pair(p)
        if "k" in f and "a" in f and "b" in f:
            q.at = (f["a"] + f["k"], f["b"] + f["k"])
        list.append(self, q)


class Watch:
    """what gamemeaning.features() looked at for one draft; the module's functions are put back afterwards"""

    def __init__(self):
        self.sev, self.expand, self.clamp, self.dist, self.jt, self.flows, self.br = [], [], None, None, {}, [], []
        self.image = self.addr = self.ours = None
        self.gcode = self.code = b""

    def run(self, where, text, tmp, repair=False, decl=None):
        import argsrc
        import calltax
        import gamemeaning as g
        saved = []

        def wrap(mod, name, after):
            f = getattr(mod, name)
            saved.append((mod, name, f))

            def w(*a, **k):
                r = f(*a, **k)
                after(a, r)
                return r
            setattr(mod, name, w)

        def callpath(a, r):
            f = sys._getframe(2)
            if f.f_code.co_name == "decode":
                self.sev.append(list(f.f_locals.get("sev", ())))

        def calls_of(a, r):
            self.image, self.gcode, self.addr = a[0], a[1], a[2]

        def ours_of(a, r):
            self.code, self.ours, self.relocs = a[1], r, a[2]
        wrap(g, "_callpath", callpath)
        wrap(g, "_expand_dec", lambda a, r: self.expand.append((a, r)))
        wrap(g, "_proto_clamp", lambda a, r: setattr(self, "clamp", a))
        wrap(g, "dist", lambda a, r: setattr(self, "dist", a))
        wrap(g, "jt_game", lambda a, r: self.jt.__setitem__("g", r))
        wrap(g, "jt_ours", lambda a, r: self.jt.__setitem__("m", r))
        wrap(g, "_br_tokens", lambda a, r: self.br.append(r))
        wrap(argsrc, "flow", lambda a, r: self.flows.append(r))
        wrap(calltax, "game_calls", calls_of)
        wrap(calltax, "our_calls", ours_of)
        saved.append((g, "LAST_PAIRS", g.LAST_PAIRS))
        g.LAST_PAIRS = _Pairs()
        try:
            r = g.features(where, text, tmp, repair=repair, decl=decl)
            self.pairs = list(g.LAST_PAIRS)
        finally:
            for mod, name, f in reversed(saved):
                setattr(mod, name, f)
        if isinstance(r, str):
            return r
        g._text_facts(r[0], text)
        return r[0]


def words_of(code):
    return [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) & ~3, 4)]


def line_table(where, path):
    """([(offset, line of FILE)], the -g body's length, the first compiler error)"""
    import config
    import hunklines
    import match
    import objcache
    with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="wr-") as d:
        fl = config.source_flags(str(path), config.DEFAULT_FLAGS)
        cmd, env = objcache._cmd(config.DEFAULT_CC, fl + " -g", [str(path)], d)
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        obj = Path(d) / (Path(path).stem + ".o")
        if r.returncode or not obj.exists():
            err = re.search(r'^"?[^"\n]*"?, line (\d+): *(?:Fatal e|E)rror: *(.*)$', (r.stdout or "") + (r.stderr or ""), re.M)
            return [], 0, "line %s: %s" % (err.group(1), err.group(2)[:200]) if err else ""
        o = match.Object(obj)
        _, _, main = match.locate(where)
        code = o.body(o.function(match.marker_symbol(str(path), where), "%08X" % main))[0]
        return hunklines.function_rows(hunklines.line_seqs(obj, path), len(code)) or [], len(code), ""


class Explain:
    def __init__(self, watch, d, text, rows=(), clen=0):
        import argsrc
        import gamemeaning
        self.g, self.a, self.w, self.d, self.text = gamemeaning, argsrc, watch, d, text
        self.rows, self.exact = list(rows), clen == len(watch.code)
        self.gw, self.mw = words_of(watch.gcode), words_of(watch.code)
        self.names = {a: n for _, n, a in watch.ours or () if a is not None}
        self.gflow, self.mflow = (watch.flows + [[], []])[:2]
        self.gks = self.mks = None
        if watch.clamp:
            self.gks, self.mks = watch.clamp[3], watch.clamp[4]
        self.goff, self.moff = self._offsets()

    # places
    def ga(self, off):
        return "0x%X" % (self.w.addr + off)

    def line(self, off):
        ln = None
        for a, l in self.rows:
            if a > off:
                break
            ln = l
        return "+0x%X" % off if ln is None else "line %d%s" % (ln, "" if self.exact else "?")

    def lines(self, offs, n=4):
        out = list(dict.fromkeys(self.line(o) for o in offs))
        s = ", ".join(out[:n]) + (", .." if len(out) > n else "")
        return re.sub(r", line ", ", ", s).replace("line ", "lines ", 1) if len(out) > 1 else s

    def gas(self, offs, n=4):
        offs = sorted(set(offs))
        return ", ".join(self.ga(o) for o in offs[:n]) + (", .." if len(offs) > n else "")

    def name(self, k):
        if not isinstance(k, int):
            return "a virtual call" if k == "<ind>" else str(k)
        if k not in self.names:
            import calltax
            im = self.w.image
            try:
                self.names[k] = calltax.game_name(im, im.name[:-4] if im.name.endswith(".cro") else im.name, k) or "@%08X" % k
            except Exception:       # noqa: a name is a help only
                self.names[k] = "@%08X" % k
        return self.names[k]

    def _offsets(self):
        """per call of the guard's (expanded, paired) lists: the offset in the game's code, the offset in ours"""
        e, out = self.w.expand, []
        if len(e) != 2:
            return [], []
        for (dec, offs, reps, keys), _ in e:
            if len(dec[2]) != len(offs):
                return [], []
            fake = (None, None, list(offs), None, 0, list(offs), dec[6])
            out.append(self.g._expand_dec(fake, offs, reps, keys)[0][2])
        n = len(out[1])
        m = self.g._pair_calls(None, (None, None, out[1], None, 0, [0] * n, [0] * n), self.gks, self.mks)[2]
        self.mraw = out[1]
        return out[0], m

    def src(self, flow, off, r):
        st = flow[off // 4] if off // 4 < len(flow) else None
        try:
            return self.a.show(st.get(r)) if st else "?"
        except Exception:       # noqa
            return "?"

    def setter(self, words, off, r):
        """the word index that last wrote register R before the call at OFF, on the straight way back"""
        import calltax
        for i in range(off // 4 - 1, max(off // 4 - 60, -1), -1):
            if calltax._writes(words[i], r):
                return i
            if (words[i] & 0x0E000000) == 0x0A000000 and words[i] >> 28 == 14:
                return None
        return None

    # kinds: each -> [Item]
    def stores(self):
        dg, dm = self.w.dist
        gs, ms = self.g._wstores(dg[1]), self.g._wstores(dm[1])
        ev = (self.w.sev + [[], []])[:2]
        at = [collections.defaultdict(list) for _ in ev]
        for q, e in zip(at, ev[::-1] if self._ours_first() else ev):
            for i, k in e:
                q[self.g._wstores({k: 1}).most_common(1)[0][0]].append(4 * i)
        miss, extra = gs - ms, ms - gs
        self.store_at = at
        gone, out = set(), []

        def where_to(k, offs, words, flow):
            o = k[1]
            if o >= getattr(self.g, "ONEPATH", 1 << 64):
                return "a base moved on one path only, +0x%X" % (o % self.g.GABS)
            if o >= self.g.GABS // 2:
                return "global 0x%X" % (o - self.g.GABS)
            w = words[offs[0] // 4] if offs else 0
            b = self.src(flow, offs[0], (w >> 16) & 15) if offs else "?"
            return "%s+0x%X" % ("base" if b == "?" else "[%s]" % b, o) if o >= 0 else "[%s]-0x%X" % (b, -o)

        def say(k, n, G):
            A, B = (at[0], at[1]) if G else (at[1], at[0])
            wd = WIDTH.get((k[0], k[2]), "?")
            here = where_to(k, A[k], *((self.gw, self.gflow) if G else (self.mw, self.mflow)))
            pl = self.gas if G else self.lines
            op = self.lines if G else self.gas
            t = "%s writes %s at %s %s (%s)" % ("game" if G else "draft", wd, here, "once" if len(A[k]) == 1 else "%dx" % len(A[k]), pl(A[k]))
            t += "; the %s %s" % ("draft" if G else "game", "only %dx (%s)" % (len(B[k]), op(B[k])) if B[k] else "has no such store")
            return t
        for k in sorted(miss, key=repr):
            tw = next((x for x in extra if x not in gone and x[1] == k[1] and x != k), None)
            t = say(k, miss[k], True)
            if tw:
                gone.add(tw)
                t += ", it writes %s there (%s)" % (WIDTH.get((tw[0], tw[2]), "?"), self.lines(at[1][tw]))
            if k[0] == "h" and k[2] == 1 and extra.get(("s", k[1] + 1, 1)):
                gone.add(("s", k[1] + 1, 1))
                t += "; and u8 at +0x%X (%s) [FIX one u16 store over two byte members = the struct / array is cleared as a whole: value-initialise it (m_x() in the constructor, x = T()), no store per member]" % (
                    k[1] + 1, self.lines(at[1][("s", k[1] + 1, 1)]))
            if k[0] == "h" and k[2] == 3 and all(ms.get(("s", k[1] + d_, 0)) for d_ in (0, 4)):
                t += " [HINT false refusal? strd = the draft's two u32 stores]"
            out.append(Item("stores", ("g", k, miss[k]), t))
        for k in sorted(extra, key=repr):
            if k in gone:
                continue
            t = say(k, extra[k], False)
            if k[0] == "h" and k[2] == 3 and all(gs.get(("s", k[1] + d_, 0)) for d_ in (0, 4)):
                t += " [HINT false refusal? strd = the game's two u32 stores]"
            out.append(Item("stores", ("m", k, extra[k]), t))
        ds = {b[1] - a[1] for a, b in zip(sorted(miss, key=repr), sorted(extra, key=repr))}
        if len(miss) == len(extra) > 1 and len(ds) == 1 and ds != {0}:
            out.insert(0, Item("stores", "shift", "all are the same places %+#x off: the base of the draft's object is another one (parent / sub-object?)" % ds.pop()))
        return out

    def _ours_first(self):
        return True     # features() decodes the draft first, then the game

    def width(self):
        dg, dm = self.w.dist
        a, b = self.g._wmap(dg[1] - dm[1]), self.g._wmap(dm[1] - dg[1])
        fg, fm = self.g._wmap(dg[1]), self.g._wmap(dm[1])
        return [Item("width", (o, repr(sorted(fg[o])), repr(sorted(fm[o]))), "offset 0x%X: game stores %s bytes, draft %s bytes: the member's type is wrong (see stores)" % (
            o, "/".join(map(str, sorted(fg[o]))), "/".join(map(str, sorted(fm[o]))))) for o in sorted(set(a) & set(b)) if not fg[o] & fm[o]]

    def order(self):
        dg, dm = self.w.dist
        (go, mo), out = (dg[3], dm[3]), []
        both = self.g._wstores(dg[1]) & self.g._wstores(dm[1])
        if not hasattr(self, "store_at"):
            self.stores()
        A, B = go - mo, mo - go
        for k in sorted(A, key=repr):
            t = next((x for x in B if x[:3] == k[:3]), None)
            if t and both.get(k[:3]):
                out.append(Item("order", (k, t), "store of %s +0x%X: game after %s calls (%s), draft after %s calls (%s)" % (
                    WIDTH.get((k[0], k[2]), "?"), k[1] % self.g.GABS, k[3], self.gas(self.store_at[0][k[:3]]), t[3], self.lines(self.store_at[1][k[:3]]))))
        return out

    def calls(self):
        out, w = [], self.w
        if self.gks is None or self.mks is None:
            return [Item("calls", "?", "the call lists could not be paired: read fm_show.py --diff")]
        cg, cm = collections.Counter(self.gks), collections.Counter(self.mks)
        helpers = collections.defaultdict(list)     # our bl the guard has no callee for: a function this object defines itself
        for o, k in zip(self.mraw, self.mks):
            if k == "<ind>" and (self.mw[o // 4] & 0x0F000000) == 0x0B000000:
                helpers[(w.relocs[o][1].get("name") if isinstance(w.relocs, dict) and o in w.relocs else None) or "?"].append(o)
        for n, M in sorted(helpers.items()):
            sym = w.relocs[M[0]][1] if isinstance(w.relocs, dict) and M[0] in w.relocs else {}
            if not sym.get("section", 0):
                out.append(Item("calls", ("small", n), "%s (%s) is a function of one or no instruction in the game: the linker puts it in place of the bl [HINT compare what the game has there; a member read directly may be the source]" % (
                    n, self.lines(M))))
                continue
            out.append(Item("calls", ("helper", n), "%s (%s) is a helper of the draft or a header that armcc did NOT inline: its bl counts as an extra call [FIX __forceinline, or write it out]" % (
                n, self.lines(M))))
        for k in sorted(set(cg) | set(cm), key=lambda k: (-abs(cg[k] - cm[k]), str(k))):
            if cg[k] != cm[k] - (sum(map(len, helpers.values())) if k == "<ind>" else 0):
                G = [o for o, x in zip(self.goff, self.gks) if x == k]
                M = [o for o, x in zip(self.mraw, self.mks) if x == k]
                sites = lambda n, at: " [%d bl sites, counted once per path]" % len(set(at)) if at and n > len(set(at)) else ""
                out.append(Item("calls", (k, cg[k] - cm[k]), "%s: game %d calls%s (%s), draft %d%s (%s)" % (
                    self.name(k), cg[k], sites(cg[k], G), self.gas(G) or "none", cm[k], sites(cm[k], M), self.lines(M) or "none")))
        keys = [e[0][3] for e in w.expand]
        gr, mr = {}, {}
        ge = self.g._call_edges(w.gcode, keys[0], w.jt.get("g"), graph=gr)
        me = self.g._call_edges(w.code, keys[1], w.jt.get("m"), graph=mr)
        if ge is None or me is None:
            out.append(Item("calls", "nopath", "the way between the calls cannot be followed (%s has a computed jump), so the guard compares the plain order" % (
                "the game" if ge is None else "the draft")))
        gset, mset = ge or set(), me or set()

        def spots(gph, a, b):
            lab = gph["labels"]
            for s in sorted((x for x in gph if x != "labels"), key=str):
                if (s if isinstance(s, str) else lab.get(s)) == a:
                    for t in sorted(gph[s], key=str):
                        if (t if isinstance(t, str) else lab.get(t)) == b:
                            yield s, t
        nm = lambda k: "the start" if k == "<entry>" else "the end" if k == "<exit>" else self.name(k)
        if ge is not None and me is not None:
            for a, b in sorted(gset - mset, key=lambda e: min((x if isinstance(x, int) else 0 for x, _ in spots(gr, *e)), default=0)):
                s, t = next(spots(gr, a, b), (None, None))
                pl = [y for x in mr if x != "labels" and (x if isinstance(x, str) else mr["labels"].get(x)) == a for y in mr[x]]
                nx = sorted({nm(y if isinstance(y, str) else mr["labels"][y]) for y in pl})
                here = [x for x in mr if isinstance(x, int) and mr["labels"].get(x) == a]
                out.append(Item("calls", ("ge", a, b), "ORDER: after %s%s the game goes to %s%s; the draft%s goes to %s" % (
                    nm(a), " (%s)" % self.ga(s) if isinstance(s, int) else "", nm(b), " (%s)" % self.ga(t) if isinstance(t, int) else "",
                    " (%s)" % self.lines(here) if here else "", " / ".join(nx[:3]) or "nothing: it has no such call")))
            for a, b in sorted(mset - gset, key=str):
                s, t = next(spots(mr, a, b), (None, None))
                out.append(Item("calls", ("me", a, b), "ORDER: only the draft goes from %s%s to %s%s" % (
                    nm(a), " (%s)" % self.line(s) if isinstance(s, int) else "", nm(b), " (%s)" % self.line(t) if isinstance(t, int) else "")))
            if gset == mset and cg != cm and not helpers:
                out.append(Item("calls", "layout", "[HINT layout? every call is followed by the same calls on both sides, only the number of copies differs: "
                                "armcc merged or doubled an arm, in a loop the guard counts that]"))
        if not out:
            i = next((i for i, (x, y) in enumerate(zip(self.gks, self.mks)) if x != y), None)
            if i is not None:
                out.append(Item("calls", "seq", "first difference in address order: call #%d is %s (%s) in the game, %s (%s) in the draft" % (
                    i, self.name(self.gks[i]), self.ga(self.goff[i]), self.name(self.mks[i]), self.line(self.mraw[i]))))
        return out

    def _percall(self, idx, same):
        dg, dm = self.w.dist
        a, b = dg[idx], dm[idx]
        if len(a) != len(b) or len(a) != len(self.goff) or len(b) != len(self.moff):
            return
        for i, (x, y) in enumerate(zip(a, b)):
            if not same(x, y):
                yield i, x, y, self.goff[i], self.moff[i]

    def arity(self):
        out = []
        for i, x, y, go, mo in self._percall(2, lambda x, y: not self.g._ardist(x, y)):
            gr, mr = ({r % 16 for r in (getattr(q, "regs", None) or range(int(q)))} for q in (x, y))
            t = []
            for r in sorted(gr ^ mr):
                G = r in gr
                words, flow, off = (self.gw, self.gflow, go) if G else (self.mw, self.mflow, mo)
                j = self.setter(words, off, r)
                pl = "" if j is None else " at %s" % (self.ga(4 * j) if G else self.line(4 * j))
                s = "r%d: only the %s sets it (%s%s)" % (r, "game" if G else "draft", self.src(flow, off, r), pl)
                ow, oo, of = (self.mw, mo, self.mflow) if G else (self.gw, go, self.gflow)
                j = self.setter(ow, oo, r)
                if j is not None and not self.is_call(ow[j]):
                    w = ow[j]
                    many = (w & 0x0E100000) == 0x08100000 or (w & 0x0E1000F0) == 0x000000D0
                    s += ", the %s has %s there from %s" % ("draft" if G else "game", self.src(of, oo, r), self.line(4 * j) if G else self.ga(4 * j))
                    s += " [HINT false refusal? %s loads several registers, the guard counts one]" % ("ldm" if (w >> 25) & 7 == 4 else "ldrd") if many else \
                        " [HINT false refusal? set, then read once more before the call]"
                t.append(s)
            sx, sy = getattr(x, "sp", None), getattr(y, "sp", None)
            if sx is not None and sy is not None:
                for r in sorted(sx ^ sy):
                    if r in gr | mr:
                        t.append("r%d is the address of a local only in the %s (game %s, draft %s)" % (
                            r, "game" if r in sx else "draft", self.src(self.gflow, go, r), self.src(self.mflow, mo, r)))
            k = self.gks[i]
            out.append(Item("arity", (i, k, int(x), int(y), tuple(sorted(gr ^ mr))), "call %s (game %s, draft %s) args %d -> %d: %s" % (
                self.name(k), self.ga(go), self.line(mo), int(x), int(y), "; ".join(t) or "same registers")))
        return self.fold(out)

    @staticmethod
    def is_call(w):
        return (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30

    def fold(self, items):
        return items

    def farity(self):
        return [Item("farity", (i, self.gks[i], x, y), "call %s (game %s, draft %s): the game sets %d float argument registers, the draft %d (a float passed as int, or the reverse?)" % (
            self.name(self.gks[i]), self.ga(go), self.line(mo), x, y)) for i, x, y, go, mo in self._percall(5, lambda x, y: x == y)]

    def immarg(self):
        out = []
        for i, x, y, go, mo in self._percall(6, lambda x, y: not self.g._imdist(x, y)):
            rs = sorted(self.g._imdist(x, y), key=repr)
            t = "; ".join("%s: game %s, draft %s" % (self.g._reg(r), self.src(self.gflow, go, r) if isinstance(r, int) else "a loaded float",
                                                     self.src(self.mflow, mo, r) if isinstance(r, int) else "a constant") for r in rs)
            out.append(Item("immarg", (i, self.gks[i], repr(rs)), "call %s (game %s, draft %s) %s" % (self.name(self.gks[i]), self.ga(go), self.line(mo), t)))
        return out

    def _const_at(self, words, key):
        g, (t, v), out = self.g, key, []
        for i, w in enumerate(words):
            op, c1 = (w >> 21) & 15, (w >> 25) & 7 == 1
            if t in ("mov", "cmp") and c1 and op in ((13, 15) if t == "mov" else (10, 11, 4)):
                if ((~g._imm(w)) & 0xFFFFFFFF if op == 15 else g._imm(w)) == v:
                    out.append(4 * i)
            elif (w & 0x0F7F0000) == 0x051F0000 and t == "pool" or (w & 0x0F3F0E00) == 0x0D1F0A00 and t == "vf":
                o = (w & 0xFFF) if t == "pool" else 4 * (w & 0xFF)
                p = i + 2 + (o if (w >> 23) & 1 else -o) // 4
                if 0 <= p < len(words) and words[p] == v:
                    out.append(4 * i)
        return out

    def consts(self):
        out = []
        dg, dm = self.w.dist
        import struct
        for k in ast.literal_eval(self.d.get("consts_x") or "[]"):
            k = tuple(k)
            G = k in dg[0]
            if k == ("mov", 0) and not G:
                continue
            offs = self._const_at(self.gw if G else self.mw, k)
            v = "%s (%g)" % (hex(k[1]), struct.unpack("<f", struct.pack("<I", k[1]))[0]) if k[0] == "vf" else hex(k[1])
            out.append(Item("consts", k, "%s%s only in the %s (%s)" % ({"cmp": "compare with ", "mov": "constant ", "pool": "constant ", "vf": "float "}[k[0]], v,
                                                                      "game" if G else "draft", (self.gas(offs) if G else self.lines(offs)) or "place not found")))
        return out

    def _wrong(self, isoff):
        out = []
        for p in self.w.pairs:
            if p[0] == isoff:
                i, j = p.at or (0, 0)
                out.append(Item("owrong" if isoff else "cwrong", (p[1], p[2]), "%s: game 0x%X at %s, draft 0x%X at %s (same instruction otherwise)" % (
                    "member offset" if isoff else "constant", p[1] % self.g.GABS, self.ga(4 * i), p[2] % self.g.GABS, self.line(4 * j))))
        ks = {i.key for i in out}
        if any((b, a) in ks for a, b in ks):
            out.append(Item("owrong" if isoff else "cwrong", "swap", "[HINT the same two values, exchanged: two independent statements are in the other order; write them in the game's order]"))
        return out

    def cwrong(self):
        return self._wrong(False)

    def owrong(self):
        return self._wrong(True)

    def brneg(self):
        pair = {}
        if len(self.w.br) >= 2:
            a, b = self.w.br[:2]
            for i, j, n in difflib.SequenceMatcher(None, [x[0] for x in a], [x[0] for x in b], autojunk=False).get_matching_blocks():
                pair.update((i + k, j + k) for k in range(n))
        out = []
        for t in self.d.get("brneg_at", ()):
            m = re.match(r"@([0-9A-F]+) (b\w+) for (b\w+)", t)
            o = int(m.group(1), 16)
            j = pair.get(o // 4)
            out.append(Item("brneg", t, "condition: game %s at %s, draft %s at %s" % (m.group(3), self.ga(o), m.group(2), "?" if j is None else self.line(4 * j))))
        return out

    def _args(self, kind):
        out = []
        for t in self.d.get(kind + "_at", ()):
            m = re.match(r"@([0-9A-F]{8}) ", t)
            k = int(m.group(1), 16) if m else t.split(" ")[0]
            G = [o for o, x in zip(self.goff, self.gks or ()) if x == k]
            M = [o for o, x in zip(getattr(self, "mraw", ()), self.mks or ()) if x == k]
            out.append(Item(kind, t, "argument of %s (game %s; draft %s) %s" % (self.name(k), self.gas(G), self.lines(M), t.split(" ", 1)[1])))
        return out

    def argsrc(self):
        return self._args("argsrc")

    def argstk(self):
        return self._args("argstk")

    def argflt(self):
        return self._args("argflt")

    def field(self):
        return [Item("field", t, "place in an argument's object: " + t) for t in self.d.get("field_at", ())]

    def fconv(self):
        f = [4 * i for i, w in enumerate(self.mw) if (w & 0x0FBE0E50) == 0x0EBC0A40]
        h = [4 * i for i, w in enumerate(self.gw) if (w & 0x0FBE0E50) == 0x0EBC0A40]
        return [Item("fconv", (len(h), len(f)), "float to int conversions: game %d (%s), draft %d (%s); a cast of the VALUE where the game moves the bits?" % (
            len(h), self.gas(h) or "none", len(f), self.lines(f)))]

    def dropped(self):
        out = []
        for n in self.d.get("dropped") or ():
            ln = [i for i, l in enumerate(self.text.split("\n"), 1) if re.search(r"\b%s\b" % re.escape(n), l)]
            dcl = self.text.split("\n")[ln[0] - 1].strip()[:90] if ln else ""
            k = next((a for a, x in self.names.items() if x == n), None)
            G = [o for o, x in zip(self.goff, self.gks or ()) if x == k]
            ar = [int(x) for x, y in zip(self.w.dist[0][2], self.gks or ()) if y == k]
            out.append(Item("dropped", n, "%s is declared with too few arguments (line %s: %s); the callee itself reads more, the game's calls (%s) pass %s" % (
                n, ln[0] if ln else "?", dcl, self.gas(G), "/".join(map(str, sorted(set(ar)))) or "?")))
        return out

    def uninit(self):
        out = []
        for n in self.d.get("uninit") or ():
            ln = [i for i, l in enumerate(self.text.split("\n"), 1) if re.search(r"\b%s\b" % re.escape(n), l)]
            out.append(Item("uninit", n, "%s is read before it is set on some path (armcc C3017W); lines %s" % (n, ", ".join(map(str, ln[:6])))))
        return out

    def items(self, kind):
        try:
            return getattr(self, kind)() if hasattr(self, kind) and kind in SHOWN else []
        except Exception as e:      # noqa: an explanation must never hide the verdict
            return [Item(kind, "err", "no detail: %s: %s" % (type(e).__name__, str(e)[:80]))]


SHOWN = ("dropped", "uninit", "brneg", "argsrc", "argstk", "argflt", "field", "calls", "arity", "farity", "consts", "stores", "width", "order", "immarg", "fconv", "cwrong", "owrong")
PLAIN = {"ptrcut": "a pointer is cut to 8 or 16 bits", "psym": "a pool symbol is another one than the game's", "cases": "switch cases run another case's code", "argshift": "the parameter list is one register off",
         "narrowcmp": "a narrow local is compared with a value it can never hold", "short": "the draft is much shorter than the game", "pnum": "an address is written as a number"}


def num(d, k):
    v = d.get(k, 0)
    return sum(v.values()) if isinstance(v, dict) else len(v) if isinstance(v, (list, tuple, set)) else int(v or 0)


def farther(do, dn):
    """the kinds in which the new draft's distance is larger than the kept one's, argsrc / argstk / argflt on common callees as text_verdict does"""
    out = {}
    for k in SHOWN + tuple(PLAIN):
        a, b = num(do, k), num(dn, k)
        if isinstance(do.get(k), dict) and isinstance(dn.get(k), dict):
            both = [c for c in dn[k] if c in do[k]]
            a, b = sum(do[k][c] for c in both), sum(dn[k][c] for c in both)
        if b > a:
            out[k] = (b, a)
    return out


def measure(where, text, repair=False, decl=None):
    """-> (watch, dict or error string)"""
    with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="wr-") as td:
        w = Watch()
        return w, w.run(where, text, td, repair, decl)


def _kept(where, text, q, decl=None):
    try:
        w, d = measure(where, text, True, decl)
        if isinstance(d, str):
            q.send(("err", d, {}))
        else:
            x = Explain(w, d, text)
            q.send(("ok", {k: v for k, v in d.items()}, {k: [repr(i.key) for i in x.items(k)] for k in SHOWN}))
    except BaseException as e:      # noqa
        q.send(("err", "%s: %s" % (type(e).__name__, str(e)[:100]), {}))


def _lines(where, path, q):
    try:
        q.send(line_table(where, path))
    except BaseException:      # noqa: offsets instead of lines
        q.send(([], 0, ""))


def report(where, path, kept_text, limit=40):
    """the lines of the explanation; [] = the guard has nothing against the draft on this game"""
    import gamemeaning as g
    text = Path(path).read_text(encoding="utf-8", errors="replace")
    decl = g.agreed_words(kept_text, text) if g.AGREED_DECL else None      # g6t1516: as gamemeaning.check
    ctx = multiprocessing.get_context("fork")
    (ka, kb), (la, lb) = ctx.Pipe(False), ctx.Pipe(False)
    procs = [ctx.Process(target=_kept, args=(where, kept_text, kb, decl)), ctx.Process(target=_lines, args=(where, path, lb))]
    for p in procs:
        p.start()
    kb.close()
    lb.close()
    w, d = measure(where, text, decl=decl)
    st, do, seen = ka.recv()
    rows, clen, err = la.recv()
    for p in procs:
        p.join()
    if isinstance(d, str):
        return ["WHY REFUSED: the draft does not compile in this tree: %s" % (err or "see the compiler lines") if d == "compile" else
                "no explanation: the draft gives '%s' in the guard" % d]
    x = Explain(w, d, text, rows, clen)
    if st != "ok":
        if do != "compile":
            return ["no explanation: the kept draft gives '%s' in the guard" % do]
        do, seen = {"calls": 0}, {}
        far = {"calls": (d["calls"], 0)} if d["calls"] else {}
        why = "calls %d (the kept draft does not compile: only the calls count)" % d["calls"] if far else None
    else:
        why = g._judge_both(do, d, {}) or g.text_verdict(do, d)      # g6t1533: strd counted as words too, as check()
        if why and "no refused kind nearer" in why:
            why = None
        far = farther(do, d)
    if not why:
        return []
    head = re.split(r" \[|;", why)[0][:150]
    first = next((k for k in far if re.match(r"%s\b" % ("dropped args" if k == "dropped" else k), why)), None)
    if first is None and why.startswith("float consts"):
        first, far = "consts", {**{"consts": (num(d, "consts"), num(do, "consts"))}, **far}
    kinds = sorted(far, key=lambda k: (k != first, k != "calls", k not in g.KINDS, -(far[k][0] - far[k][1])))
    out = ["WHY REFUSED (%s): %s" % (os.environ.get("MATCH_VERSION", "?"), head)]
    near = ["%s %d < %d" % (k, num(d, k), num(do, k)) for k in g.KINDS if num(d, k) < num(do, k)]
    if near:
        out.append("  nearer than the kept draft: %s%s" % (", ".join(near), "" if first in ("calls",) or first not in g.KINDS else "; the losses below must stay smaller than these gains"))
    room = max(4, (limit - len(out) - 2 * len(kinds)))
    for n, k in enumerate(kinds):
        its = x.items(k)
        old = collections.Counter(seen.get(k, ()))
        new, had = [], 0
        for i in its:
            if old[repr(i.key)] > 0:
                old[repr(i.key)] -= 1
                had += 1
            else:
                new.append(i)
        out.append("%s %d > %d%s%s" % (k, far[k][0], far[k][1], " (this one refuses)" if k == first else " (farther as well)",
                                       "; %d item%s the kept draft has too: no reason" % (had, "" if had == 1 else "s") if had else ""))
        if k in PLAIN:
            out.append("  " + PLAIN[k] + (" (%s)" % d["psym_x"] if k == "psym" else ""))
            continue
        cap = max(2, room // (2 if n == 0 and len(kinds) > 1 else 1) if n < 2 else min(room, 4))
        for i in new[:cap]:
            out.append("  " + (i.text if len(i.text) < 330 else i.text[:327] + "..."))
        if len(new) > cap:
            out.append("  ... %d more" % (len(new) - cap))
        if not new:
            out.append("  the same items as in the kept draft, only their number differs")
        room = max(0, room - min(len(new), cap))
    return out[:limit]


def kept_of(where):
    with open(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "best.tsv", encoding="utf-8") as f:
        for l in f:
            if l.startswith(where + "\t"):
                return l.rstrip("\n").split("\t")[6]
    return None


def explain(where, text, why="", limit=40, kept=""):
    """for hand_judge: the explanation as text, '' when there is none; a child process, since the watch must never
    touch the gamemeaning module of the judging process"""
    m = re.search(r"gamecheck (\S+):", why)
    try:
        with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="wr-") as td:
            p = Path(td) / "draft.cpp"
            p.write_text(text, encoding="utf-8", newline="\n")
            cmd = [sys.executable, "-I", str(HERE / "whyrefused.py"), where, str(p), "--noflags", "--max", str(limit)]
            cmd += ["--game", m.group(1)] if m and m.group(1) in GAMES else []
            cmd += ["--kept", kept] if kept else []
            r = subprocess.run(cmd, capture_output=True, text=True, timeout=120)
            return r.stdout.rstrip("\n") if r.returncode == 0 else ""
    except (OSError, subprocess.SubprocessError):
        return ""


def real_check(where, text, kp):
    """g6t1674: the verdict of the offer / merge itself (bestof.guard for a hand origin), not a copy of it: whyrefused's own
    distances skip the source comparison that accepts 'same', the slack of far fewer words and 'no refused kind nearer'.
    -> (accepted, one line)"""
    import bestof
    old = dict(bestof.table().get(where) or {}, path=kp)
    old.setdefault("key", "kept")
    why = bestof.guard(old, where, text, "hand_whyrefused", "diff")
    if not why:
        return True, "MERGE CHECK: accepts this draft"
    if not bestof.guard(old, where, text, "hand_whyrefused", "diff", slack=1):
        return True, "MERGE CHECK: accepts only with slack (the draft needs >=8 words and a quarter fewer than the kept one); else: %s" % str(why[0])[:200]
    return False, "MERGE CHECK: refuses: %s" % str(why[0])[:300]


def main(argv):
    def opt(n, v=None):
        return argv[argv.index(n) + 1] if n in argv else v
    pos = [a for i, a in enumerate(argv) if not a.startswith("--") and not (i and argv[i - 1] in ("--kept", "--game", "--max"))]
    if len(pos) != 2:
        print(__doc__)
        return 2
    if not os.path.isfile(pos[1]):       # g6t1524: a wrong path ended in a traceback
        print("no such draft file: %s (a path from another folder's list is relative to that folder)" % pos[1])
        return 2
    m = re.match(r"(?:(\w+):)?(?:0x)?([0-9A-Fa-f]+)$", pos[0])
    where = "%s0x%08X" % (m.group(1) + ":" if m.group(1) else "", int(m.group(2), 16)) if m else pos[0]
    game = opt("--game")
    want = game or GAMES[0]
    if os.environ.get("MATCH_VERSION") != want:       # the version is read once, at import
        return subprocess.run([sys.executable, "-I", str(HERE / "whyrefused.py"), *argv], env=dict(os.environ, MATCH_VERSION=want)).returncode
    kp = opt("--kept") or kept_of(where)
    if not kp or not os.path.exists(kp):
        print("no kept draft of %s: nothing to be farther than" % where)
        return 1
    # g6t1516: hand_judge --offer offers the best of the flag sets, not FILE's own //@flags: line (0x00383608: FILE passed with fpreg,
    # the offered text without it was refused), and the guard judges both games: each set is explained, on each game
    text, kept_text = (Path(x).read_text(encoding="utf-8", errors="replace") for x in (pos[1], kp))
    import hand_judge
    own = re.search(r"^//@flags: *(\S+)", text, re.M)
    names = [own.group(1) if own else None]
    if "--noflags" not in argv:
        names += [n for n in hand_judge.allowed_sets(where, text) if n not in names]
    bad, taken = [], []
    with tempfile.TemporaryDirectory(dir=ramdir.tmp(), prefix="wr-") as td:
        for n in names:
            p = Path(td) / "draft.cpp"
            p.write_text(hand_judge.with_flags(text, n), encoding="utf-8", newline="\n")
            tag = "flags=%s%s" % (n or "default", " (the file's own)" if n == names[0] else "")
            ok, line = real_check(where, p.read_text(encoding="utf-8"), kp) if not game else (False, "")
            if ok:      # g6t1674: the merge takes it: no 'WHY REFUSED' under it
                taken.append(n)
                print("%s\n%s" % (tag, line))
                continue
            out = report(where, str(p), kept_text, int(opt("--max", 40)))
            if out or line:
                bad.append(n)
                print("\n".join([tag] + ([line] if line else []) + out))
    if taken:
        return 0
    if not bad:
        print("the guard has nothing against this draft on %s (flags: %s)" % (want, ", ".join(n or "default" for n in names)))
    if not game:
        sys.stdout.flush()
        return subprocess.run([sys.executable, "-I", str(HERE / "whyrefused.py"), *argv, "--game", GAMES[1]], env=dict(os.environ, MATCH_VERSION=GAMES[1])).returncode
    return 0


if __name__ == "__main__":
    import signal
    signal.signal(signal.SIGPIPE, signal.SIG_DFL)      # g6t2490: "| head" ends it without a traceback
    sys.exit(main(sys.argv[1:]))
