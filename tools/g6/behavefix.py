#!/usr/bin/env python3
"""behavefix.py: repair unequal drafts by the behaviour test (g6t8295). From the first diverging event of behave.py the source
expression is found (line table of our object), the few edits the two values suggest are tried, and a variant is kept only when
that first difference is gone and nothing earlier differs; then on to the next one, at most STEPS steps.

  behavefix.py run ROWS OUT [--jobs N]      ROWS: a tsv with the columns of behavecause.py (where, cause) or a list of rows
                                            {where, text} (.json); OUT: a folder, gets results.jsonl (repairs, no offers)
  behavefix.py offer DIR..                  judge every repair of DIR/**/results.jsonl, offer through bestof's guard, write
                                            DIR/refused_correct.tsv, print the table per cause, record the rows as tried
The sweep (sweepfix.py) runs it once per draft text whose stored behave verdict is unequal: due(), items_of()."""
import collections
import json
import os
import re
import struct
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import behave  # noqa: E402
import behavecause  # noqa: E402
import farfix  # noqa: E402

PASS = ORIGIN = "behavefix"
PASS_VERSION = 1
STEPS = 4
CAP = 150           # variants compiled per step
PASSES = 4          # passing variants compared per step
BUDGET = 150.0      # seconds per row
RUNS = 32
INF = (1 << 30, 0, 0)
INTS = ("u8", "s8", "u16", "s16", "u32", "s32")
KEYWORDS = {"if", "for", "while", "switch", "return", "sizeof", "do", "else", "new", "delete", "case", "asm", "defined"}


class Row:
    """the game side of one row, and our side of each variant of it"""

    def __init__(self, where, tmp):
        self.where, self.tmp = where, tmp
        self.n = 0
        self.gs = self.image = None

    def load(self, text):
        """-> dict(os=Side, obj, sym, src) of TEXT, or None"""
        import match
        import config
        import difftax
        self.n += 1
        src = Path(self.tmp) / "bf.cpp"
        out = Path(self.tmp) / "bf.o"
        src.write_text(text, encoding="utf-8", newline="\n")
        flags = config.source_flags(src)
        ok, _ = match.compile_source(src, match.config.DEFAULT_CC, flags + " -g", out)
        if not ok:
            return None
        try:
            image, addr, main, code, relocs, thumb, _, _ = difftax.pair(self.where, str(src), str(out))
            if thumb or addr & 1:
                return None
            if self.gs is None:
                self.image = image
                self.gs = behave.game_side(image, addr, behave.game_len(image, addr, main, len(code)))
                self.setup()
            obj = match.Object(out)
            side = behave.our_side(image, self.gs.base, code, relocs, obj, self.gs.canon, self.gs)
            side.noreturn, side.noreturn_void = self.noreturn
            sym = match.marker_symbol(str(src), self.where)
        except (Exception, SystemExit):     # noqa
            return None
        return dict(os=side, obj=obj, sym=sym, void=behave.is_void(text, sym), addr=addr, main=main)

    def setup(self):
        gs = self.gs
        image = self.image

        def expand(nr):
            nr = set(nr)
            if gs.canon:
                for a in list(nr):
                    try:
                        nr.update(x for x in gs.canon(a) if x < behave.SYN)
                    except Exception:       # noqa
                        pass
            return frozenset(nr)
        self.noreturn = (expand(behave.noreturn_targets(image)), expand(behave.noreturn_targets(image, behave.noreturn_void())))
        gs.noreturn, gs.noreturn_void = self.noreturn
        self.arity = behave.Arity(image)
        self.games = {}     # (consts, cmps) seed -> (inputs, mem, events)
        self.consts = self.cmps = None

    def game(self, seed):
        got = self.games.get(seed)
        if got is None:
            inputs = behave.Inputs(seed, self.consts, self.cmps)
            mem = behave.Memory(self.image, inputs)
            ge, _ = behave.run_side(self.gs, mem, inputs)
            got = self.games[seed] = (inputs, mem, ge)
        return got

    def run(self, v, seed):
        """(key, divergence or None, soft, ge, oe) of one seed"""
        inputs, mem, ge = self.game(seed)
        oe, _ = behave.run_side(v["os"], mem, inputs)
        c = behave.Compare(mem, self.gs, v["os"], v["void"], self.arity)
        d = c.run(ge, oe)
        if ge[-1][0] == "abort" and str(ge[-1][1]).startswith(("fault", "map")):
            d = None
        if d is None:
            return INF, None, None, ge, oe
        return key_of(d, ge, oe), d, c.soft, ge, oe

    def first(self, v, floor=None, hint=0, stuck=0):
        """(smallest key, seed, divergence, game events, our events, seeds at that key) over the seeds. With FLOOR (the key of the
        draft before the edit, reached by STUCK seeds): None when a seed is below it, when HINT is still at it, or when no fewer
        seeds are at it than before"""
        best, at, same = None, 0, 0
        for seed in [hint] + [s for s in range(RUNS) if s != hint]:
            key, d, soft, ge, oe = self.run(v, seed)
            if d is not None and soft and d[1] in ("calltarget", "callargs", "stores", "ret", "stackobj"):
                if floor is not None and key <= floor:
                    return None
                continue
            if floor is not None:
                at += key == floor
                if key < floor or key == floor and (seed == hint or at >= stuck):
                    return None
            if best is None or key < best[0]:
                best, same = (key, seed, d, ge, oe), 1
            elif key == best[0]:
                same += 1
        return (best or (INF, 0, None, None, None)) + (same,)


def diffbytes(a, b):
    return sorted(k for k in set(a) | set(b) if a.get(k) != b.get(k))


def key_of(d, ge, oe):
    """how far the runs agree: (event, what of that event, finer)"""
    i, kind, detail = d
    m = re.match(r"([rs])(\d+)", detail)
    if kind == "stores":
        a = ge[i][4 if ge[i][0] == "call" else 3] if i < len(ge) and ge[i][0] != "abort" else {}
        b = oe[i][4 if oe[i][0] == "call" else 3] if i < len(oe) and oe[i][0] != "abort" else {}
        return (i, 0, -len(diffbytes(a, b)))
    if kind == "callargs" and m:
        return (i, (10 if m.group(1) == "r" else 20) + int(m.group(2)), 0)
    if kind == "stackobj":
        return (i, 30 + int(m.group(2)) if m else 30, 0)
    return (i, {"abort": 1, "calls": 1, "calltarget": 2, "ret": 40}.get(kind, 5), 0)


# ---------------------------------------------------------------- what the two runs say

def facts(found, seed_row):
    """dict(kind, reg, n, g, o, gcall, ocall, ooff, lo, stores) of the first divergence"""
    key, seed, d, ge, oe = found[:5]
    i, kind, detail = d
    f = dict(kind=kind, i=i, reg="", n=0, g=None, o=None, ooff=None, lo=None, callee=None, ocallee=None, stores=[])
    ev_g = ge[i] if i < len(ge) else None
    ev_o = oe[i] if i < len(oe) else None
    if ev_o is not None and ev_o[0] == "call":
        f["ooff"], f["ocallee"] = ev_o[9], ev_o[1][0]
    if ev_g is not None and ev_g[0] == "call":
        f["callee"] = ev_g[1][0]
    if i and i - 1 < len(oe) and oe[i - 1][0] == "call":
        f["lo"] = oe[i - 1][9]
    if kind == "callargs":
        m = re.match(r"([rs])(\d+) (\w+) / (\w+)", detail)
        f.update(reg=m.group(1), n=int(m.group(2)), g=int(m.group(3), 16), o=int(m.group(4), 16))
    elif kind == "ret":
        f.update(g=ev_g[1], o=ev_o[1])
    elif kind == "stores" and ev_g and ev_o and ev_g[0] != "abort" and ev_o[0] != "abort":
        a = ev_g[4 if ev_g[0] == "call" else 3]
        b = ev_o[4 if ev_o[0] == "call" else 3]
        diff = diffbytes(a, b)
        runs = []
        for k in diff:
            if runs and k == runs[-1][-1] + 1:
                runs[-1].append(k)
            else:
                runs.append([k])
        for r in runs[:3]:
            lo, hi = r[0], r[-1]
            word = lo & ~3
            vals = []
            for side in (a, b):
                for at, size in ((word, 4), (lo, hi - lo + 1), (lo, 1)):
                    bs = [side.get(at + j) for j in range(size)]
                    if all(x is not None for x in bs):
                        if isinstance(bs[0], tuple):
                            vals.append(bs[0][2])
                        else:
                            vals.append(sum((x if isinstance(x, int) else 0) << (8 * j) for j, x in enumerate(bs)))
                        break
                else:
                    vals.append(None)
            f["stores"].append((lo, len(r), vals[0], vals[1]))
        if f["stores"]:
            f["g"], f["o"] = f["stores"][0][2], f["stores"][0][3]
        onlyg = [k for k in diff if k not in b]
        onlyo = [k for k in diff if k not in a]
        f["shift"] = onlyg[0] - onlyo[0] if onlyg and onlyo else 0
    return f


# ---------------------------------------------------------------- the draft's text

def lit(v):
    if v >= 0xFFFF0000:
        return str(v - 0x100000000)
    return str(v) if v < 10 else "0x%X" % v


def flit(bits):
    v = struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]
    if v != v or v in (float("inf"), float("-inf")) or (v and not 1e-6 < abs(v) < 1e9):
        return None
    s = "%.9g" % v
    for p in range(1, 9):
        t = "%.*g" % (p, v)
        if struct.pack("<f", float(t)) == struct.pack("<f", v):
            s = t
            break
    if "e" not in s and "." not in s:
        s += ".0"
    return s + "f"


def body_span(text, sym, where):
    """(start of the parameter list, '{', '}') of the row's definition"""
    names = []
    for m in re.finditer(r"^//! (\S+) (\S+)", text, re.M):
        if m.group(1) == where:
            names.append(m.group(2))
    plain = []
    for n in names + ([sym] if sym else []):
        plain.append(n.rpartition("::")[2])
        for p in re.finditer(r"(\d+)(?=[A-Za-z_])", n if n.startswith("_Z") else ""):
            plain.append(n[p.end():p.end() + int(p.group(1))])
        plain.append(n)
    for n in plain:
        for m in re.finditer(r"(?<![\w.>])%s\s*\(" % re.escape(n), text):
            j = farfix._close(text, m.end() - 1)
            if j < 0:
                continue
            h = re.compile(r"\s*(?:const\s*)?(?::[^{;]*)?\{").match(text, j + 1)
            if not h:
                continue
            d, k = 0, h.end() - 1
            for k in range(h.end() - 1, len(text)):
                if text[k] == "{":
                    d += 1
                elif text[k] == "}":
                    d -= 1
                    if not d:
                        break
            return m.end() - 1, h.end() - 1, k
    return 0, 0, len(text)


DECL = re.compile(r"(?<![\w.>])((?:const )?(?:unsigned |signed )?(?:struct )?[A-Za-z_]\w*(?:::\w+)*(?:\s*\*+\s*| +))([A-Za-z_]\w*)\s*(?=[;=,)\[:])")
TYPEWORD = re.compile(r"(?<![\w.>])(u8|s8|u16|s16|u32|s32|int|short|char|unsigned char|unsigned short|uint|undefined4|undefined2|undefined1)\b(?!\s*[*)])")
MEMBER = re.compile(r"(?<![\w.>])[A-Za-z_]\w*(?:(?:->|\.)\w+(?:\[\w+\])?)+(?![\w(])")


def pointerish(text, expr):
    if "&" in expr or '"' in expr:
        return True
    m = re.fullmatch(r"\s*([A-Za-z_]\w*)\s*", expr)
    if not m:
        return bool(re.search(r"\(\s*[\w: ]+\*+\s*\)", expr))
    return bool(re.search(r"(?:\*\s*%s\b|\b%s\s*\[)" % (m.group(1), m.group(1)), text))


def values(text, span):
    """the values alive in the function: parameters, locals, members used"""
    a, b, c = span
    out = collections.OrderedDict()
    for m in DECL.finditer(text, a, c):
        if m.group(1).strip() not in ("return", "goto", "delete", "else"):
            out[m.group(2)] = 1
    for m in MEMBER.finditer(text, b, c):
        out[m.group(0)] = 1
    if re.search(r"\bthis\b|::\w+\s*\([^;]*\)\s*(?:const\s*)?\{", text):
        out["this"] = 1
    # a local nothing sets would pass whatever the register holds: not a value
    for m in DECL.finditer(text, b, c):
        n = re.escape(m.group(2))
        if m.group(2) in out and not re.search(r"(?<![\w.>])%s\s*(?:\[[^\]]*\]\s*)?(?:=(?!=)|[-+|&^]=|\+\+|--)|&\s*%s\b|(?<![\w.>])%s\s*(?:\.|\[)" % (n, n, n), text[b:c]):
            del out[m.group(2)]
    return list(out)[:40]


def symbols_of(row, addr):
    """the names a draft can spell the game's address by (the test verifies which one is right)"""
    import match
    mod = row.where.split(":")[0] if ":" in row.where else None
    out = []
    try:
        if mod and addr >= 0x40000000:
            u = match.untranslate(row.image, addr - 0x40000000)
            for x in (u, addr - 0x40000000):
                if x is not None:
                    out += ["data_%08X" % x, "data_%s_%08X" % (mod, x), "sub_%s_%08X" % (mod, x)]
        else:
            u = match.untranslate(row.image, addr) if not mod else None
            for x in (u, addr):
                if x is not None:
                    out += ["data_main_%08X" % x, "sub_main_%08X" % x] if mod else ["data_%08X" % x, "sub_%08X" % x]
    except Exception:       # noqa
        pass
    good = []
    for n in out:
        try:
            at = match.symbol_address(n, row.image)
        except Exception:       # noqa
            at = None
        if at is not None and (at[1] & 0xFFFFFF) == (addr & 0xFFFFFF):
            good.append(n)
    return good[:3]


def declare(text, line):
    ms = list(re.finditer(r"^#include.*\n", text, re.M))
    at = ms[-1].end() if ms else 0
    return text[:at] + line + "\n" + text[at:]


def with_symbol(text, name):
    if re.search(r"(?<!\w)%s(?!\w)" % re.escape(name), text):
        return text
    return declare(text, 'extern "C" void %s();' % name if name.startswith("sub_") else 'extern "C" unsigned char %s[];' % name)


def decls_of(text, name):
    """[(match of '(params)', [params])] of the prototypes of NAME"""
    out = []
    for m in re.finditer(r"^[^\n;{}()=]*[\s*]%s\s*\(([^;{}()]*)\)\s*(?:const\s*)?;" % re.escape(name), text, re.M):
        ps = m.group(1).strip()
        out.append((m.span(1), [] if ps in ("", "void") else [p.strip() for p in ps.split(",")]))
    return out


def call_sites(text, span, name_ok=None):
    """[(name, name start, '(', ')', [argument spans], member call)] in the body"""
    a, b, c = span
    out = []
    for m in re.finditer(r"(?<![\w])([A-Za-z_]\w*)\s*(?:<[\w :*]*>)?\s*\(", text[b:c]):
        name = m.group(1)
        if name in KEYWORDS or name in INTS:
            continue
        op = b + m.end() - 1
        j = farfix._close(text, op)
        if j < 0:
            continue
        inner = text[op + 1:j]
        args, at = [], op + 1
        if inner.strip():
            for s in farfix._top_split(inner):
                lead = len(s) - len(s.lstrip())
                args.append((at + lead, at + len(s.rstrip())))
                at += len(s) + 1
        pre = text[max(0, b + m.start() - 2):b + m.start()]
        out.append((name, b + m.start(), op, j, args, pre.endswith((".", "->"))))
    return out


def lineof(text, pos):
    return text.count("\n", 0, pos) + 1


def put(text, a, b, new):
    return text[:a] + new + text[b:]


def is_float_type(p):
    return bool(re.match(r"(?:const )?(?:float|f32)\b(?![^,]*\*)", p))


def arg_order(params, member, reg, n, nargs):
    """argument indexes of the register, the likeliest first"""
    first = []
    if params is not None:
        ints = floats = 0
        if member:
            ints = 1
        for k, p in enumerate(params):
            if is_float_type(p):
                if reg == "s" and floats == n:
                    first.append(k)
                floats += 1
            else:
                if re.match(r"(?:const )?(?:u64|s64|long long|double)\b(?![^,]*\*)", p):
                    ints += ints & 1
                    if reg == "r" and ints <= n <= ints + 1:
                        first.append(k)
                    ints += 2
                else:
                    if reg == "r" and ints == n:
                        first.append(k)
                    ints += 1
        if not first and reg == "r" and n >= ints:
            first.append(len(params) + n - ints)        # a register past the declared parameters: a missing one
    elif reg == "r":
        first.append(n - 1 if member else n)
    else:
        first.append(n)
    return first


def literal_edits(expr, delta):
    for m in re.finditer(r"(?<![\w.])(0[xX][0-9a-fA-F]+|\d+)([uU]?)(?![\w.])", expr):
        v = int(m.group(1), 0)
        for w in (v + delta, v - delta):
            if 0 <= w < 1 << 32:
                yield expr[:m.start()] + lit(w) + m.group(2) + expr[m.end():]


def expr_edits(text, expr, f, vals, is_float):
    """replacements of EXPR that the two values suggest"""
    g, o = f["g"], f["o"]
    bare = re.sub(r"^\(\s*(?:u8|s8|u16|s16|u32|s32|int|f32|float)\s*\)\s*", "", expr)
    if bare != expr:
        yield bare
    if is_float:
        s = flit(g) if g is not None else None
        if s:
            yield s
        for v in vals:
            yield v
        return
    if g is not None and g < 0x10000 or g is not None and g >= 0xFFFF0000:
        yield lit(g)
    if g == 0 and pointerish(text, expr):
        yield "0"
    if g is not None and o is not None and g != o:
        d = (g - o) & 0xFFFFFFFF
        d = d - 0x100000000 if d >= 0x80000000 else d
        if abs(d) < 0x4000:
            yield from literal_edits(expr, d)
            if not pointerish(text, expr) and not re.fullmatch(r"-?(?:0x)?[0-9A-Fa-f]+", expr):
                yield "%s %s %s" % (expr, "+" if d > 0 else "-", lit(abs(d)))
        if not pointerish(text, expr):
            for t, keep in (("u8", g & 0xFF), ("u16", g & 0xFFFF), ("s8", ((g & 0xFF) ^ 0x80) - 0x80), ("s16", ((g & 0xFFFF) ^ 0x8000) - 0x8000)):
                if keep & 0xFFFFFFFF == g:
                    yield "(%s)%s" % (t, expr if re.fullmatch(r"[\w.>\[\]-]+", expr) else "(%s)" % expr)
    m = re.fullmatch(r"(.*?)(->|\.)(\w+)", expr)
    if m:
        for v in vals:
            if v.startswith(m.group(1) + m.group(2)) and v != expr:
                yield v
                yield "&" + v
        yield "&" + expr
    if expr.startswith("&"):
        yield expr[1:]
        for v in vals:
            if ("->" in v or "." in v) and "&" + v != expr:
                yield "&" + v
    for v in vals:
        if v != expr:
            yield v


def type_edits(text, span):
    """a declaration's integer type narrow <-> wide: parameters, locals, prototypes, struct members, casts"""
    a, b, c = span
    seen = []
    for m in TYPEWORD.finditer(text):
        ls = text.rfind("\n", 0, m.start()) + 1
        if text.startswith(("typedef", "#", "//"), ls):
            continue
        own = a <= m.start() <= c
        for t in INTS:
            if t != m.group(1):
                seen.append((0 if own else 1, m.start(), m.end(), t))
    seen.sort()
    for _, s, e, t in seen:
        yield put(text, s, e, t)
    for m in re.finditer(r"\(\s*(?:u8|s8|u16|s16)\s*\)\s*", text[b:c]):
        yield put(text, b + m.start(), b + m.end(), "")


def arg_variants(text, span, f, row, vals, lines, lo_line):
    """variants at the arguments of the diverging call"""
    sites = call_sites(text, span)
    want = symbols_of(row, f["callee"]) if f["callee"] is not None else []
    hit = [s for s in sites if lines and lineof(text, s[1]) <= lines <= lineof(text, s[3])]
    if not hit:
        hit = [s for s in sites if s[0] in want or any(s[0].endswith(n[-8:]) for n in want)]
    hit.sort(key=lambda s: (not any(s[0].endswith(n[-8:]) for n in want), s[3] - s[2]))
    if not hit:
        hit = sites
    addr = []
    if f["g"] is not None and behavecause.is_image(f["g"]):
        addr = symbols_of(row, f["g"])
    for name, at, op, close, args, member in hit[:3]:
        ds = decls_of(text, name)
        params = ds[0][1] if ds else None
        order = arg_order(params, member, f["reg"], f["n"], len(args))
        rest = [k for k in (order[0] - 1 if order else 0, order[0] + 1 if order else 1) if 0 <= k < len(args)]
        ks = [k for k in order if 0 <= k < len(args)]
        for k in ks + rest:
            s, e = args[k]
            expr = text[s:e]
            p = params[k] if params and k < len(params) else ""
            is_float = is_float_type(p) or f["reg"] == "s"
            for sym in addr:
                base = with_symbol(text, sym)
                sh = len(base) - len(text)
                if re.fullmatch(r"[A-Za-z_]\w*", expr) and re.match(r"(?:data|sub)_", expr):
                    yield re.sub(r"(?<!\w)%s(?!\w)" % expr, sym, base)
                ptr = p.rpartition(" ")[0] + (" *" if "*" in p else "")
                if "*" in p:
                    t = re.sub(r"\s*[A-Za-z_]\w*$", "", p) if re.search(r"\*\s*\w+$", p) else p
                    yield put(base, s + sh, e + sh, "(%s)%s" % (t, sym))
                    yield put(base, s + sh, e + sh, sym)
                else:
                    yield put(base, s + sh, e + sh, sym)
                    if ds and p:
                        t2 = put(base, s + sh, e + sh, sym)
                        d2 = decls_of(t2, name)
                        if d2:
                            (da, db), ps = d2[0]
                            ps = ps[:]
                            if k < len(ps):
                                ps[k] = "const void *"
                                yield put(t2, da, db, ", ".join(ps))
            for new in expr_edits(text, expr, f, vals, is_float):
                yield put(text, s, e, new)
            for k2 in range(len(args)):
                if k2 != k:
                    s2, e2 = args[k2]
                    a1, b1 = sorted([(s, e), (s2, e2)])
                    yield text[:a1[0]] + text[b1[0]:b1[1]] + text[a1[1]:b1[0]] + text[a1[0]:a1[1]] + text[b1[1]:]
        # the argument the draft does not pass at all
        if order and order[0] >= len(args) and order[0] - len(args) < 2:
            extra = []
            if f["g"] is not None and f["reg"] == "s" and flit(f["g"]):
                extra.append((flit(f["g"]), "float"))
            if f["g"] is not None and f["g"] < 0x10000:
                extra.append((lit(f["g"]), "int"))
            for v in vals:
                m = re.search(r"(?<![\w.>])((?:const )?[A-Za-z_]\w*(?:\s*\*+)?)\s*\b%s\s*[;=,)]" % re.escape(v), text) if v.isidentifier() else None
                extra.append((v, m.group(1).strip() if m and m.group(1) not in ("return", "else") else "int"))
            for sym in addr:
                extra.append((sym, "const void *"))
            for v, t in extra:
                base = with_symbol(text, v) if v in addr else text
                sh = len(base) - len(text)
                new = put(base, close + sh, close + sh, (", " if args else "") + v)
                for (da, db), ps in decls_of(new, name)[:1]:
                    new = put(new, da, db, ", ".join(ps + [t]))
                yield new
        if f["n"] == 0 and len(args) > 0:
            for k in range(len(args)):      # one argument too many in front
                s, e = args[k]
                new = text[:s] + text[(args[k + 1][0] if k + 1 < len(args) else e):]
                for (da, db), ps in decls_of(new, name)[:1]:
                    if k < len(ps):
                        new = put(new, da, db, ", ".join(ps[:k] + ps[k + 1:]))
                yield new


STMT = re.compile(r"^([ \t]*)((?:\*|\(|[A-Za-z_])[^=;{}\n]*?)[ \t]*([-+|&^*]?)=(?!=)[ \t]*([^;{}\n]+);", re.M)


def store_variants(text, span, f, vals, lo_line, hi_line):
    a, b, c = span
    st = [m for m in STMT.finditer(text, b, c) if not re.match(r"(?:const )?[\w:]+[ \t*]+\w+$", m.group(2).strip())]
    st.sort(key=lambda m: 0 if (lo_line or 0) <= lineof(text, m.start()) <= (hi_line or 1 << 30) else 1)
    members = [v for v in vals if "->" in v or "." in v]
    allm = re.findall(r"(?<![\w.>])(?:u8|s8|u16|s16|u32|s32|f32|float|int|bool)\s+(\w+)\s*(?:\[\w+\])?;", text)
    for m in st[:8]:
        ls, le = m.start(4), m.end(4)
        rhs, lhs = m.group(4).strip(), m.group(2)
        isf = bool(re.search(r"\d\.\d*f|float|f32", rhs))
        for sg in f["stores"] or [(0, 0, f["g"], f["o"])]:
            ff = dict(f, g=sg[2], o=sg[3], reg="")
            for new in list(expr_edits(text, rhs, ff, vals, isf))[:12]:
                yield put(text, ls, le, new)
        mm = re.fullmatch(r"(.*?)(->|\.)(\w+)", lhs)
        if mm:
            for v in members:
                if v.startswith(mm.group(1) + mm.group(2)) and v != lhs:
                    yield put(text, m.start(2), m.end(2), v)
            for name in allm:
                if name != mm.group(3):
                    yield put(text, m.start(3) if False else m.start(2) + mm.start(3), m.start(2) + mm.end(3), name)
        for t in re.finditer(r"\((u8|s8|u16|s16|u32|s32) \*\)", lhs):
            for w in ("u8", "u16", "u32"):
                if w != t.group(1):
                    yield put(text, m.start(2) + t.start(1), m.start(2) + t.end(1), w)
        d = f.get("shift") or 0
        if d:
            for new in literal_edits(lhs, abs(d)):
                yield put(text, m.start(2), m.end(2), new)
        if sum(1 for x in st if x.group(2).strip() == lhs.strip()) > 1:
            yield text[:m.start()] + text[m.end():]              # the store is one too many
        if mm:                                                    # or one is missing beside it
            for name in allm[:12]:
                if name != mm.group(3):
                    for val in ([lit(f["g"])] if f["g"] is not None and f["g"] < 0x10000 else []) + ["0"]:
                        yield text[:m.end()] + "\n%s%s%s%s = %s;" % (m.group(1), mm.group(1), mm.group(2), name, val) + text[m.end():]


def ret_variants(text, span, f, vals):
    a, b, c = span
    for m in re.finditer(r"\breturn\b[ \t]*([^;{}]+);", text[b:c]):
        s, e = b + m.start(1), b + m.end(1)
        for new in expr_edits(text, text[s:e], f, vals, False):
            yield put(text, s, e, new)


def variants(row, v, text, f):
    """the edits for the divergence F, likeliest first"""
    import structsearch
    span = body_span(text, v["sym"], row.where)
    vals = values(text, span)
    table = []
    try:
        obj = v["obj"]
        func = obj.function(v["sym"], "%08X" % v["main"])
        table = structsearch.line_table(obj, func["section"], "bf.cpp")
    except Exception:       # noqa
        pass

    def line_at(off):
        if off is None:
            return None
        got = None
        for at, ln in table:
            if at > off:
                break
            if ln:
                got = ln
        return got
    line, lo = line_at(f["ooff"]), line_at(f["lo"])
    k = f["kind"]
    if k in ("callargs", "stackobj"):
        if k == "stackobj":
            f = dict(f, reg="r", n=0, g=None, o=None)
            yield from store_variants(text, span, f, vals, lo, line)
        yield from arg_variants(text, span, f, row, vals, line, lo)
        yield from type_edits(text, span)
    elif k == "calltarget":
        sites = [s for s in call_sites(text, span) if lineof(text, s[1]) <= (line or 0) <= lineof(text, s[3])]
        for sym in [n for n in symbols_of(row, f["callee"]) if n.startswith("sub_")]:
            for name, at, op, close, args, member in sites:
                if member:
                    continue
                new = put(text, at, at + len(name), sym)
                if not re.search(r"(?<!\w)%s\s*\(" % sym, text):
                    for (da, db), ps in decls_of(new, name)[:1]:
                        ls = new.rfind("\n", 0, da) + 1
                        le = new.find("\n", db) + 1
                        new = new[:le] + new[ls:le].replace(name, sym) + new[le:]
                yield new
    elif k == "stores":
        yield from store_variants(text, span, f, vals, lo, line)
        yield from type_edits(text, span)
    elif k == "ret":
        yield from ret_variants(text, span, f, vals)
        yield from type_edits(text, span)
    elif k == "calls":
        yield from store_variants(text, span, f, vals, lo, line)
        yield from type_edits(text, span)


SELF = re.compile(r"^[ \t]*([\w.>-]+) = \1;", re.M)


def shape(code):
    """the instructions with branch targets and pool offsets blanked"""
    pool = behave.pool_words(code)
    out = []
    for at in range(0, len(code) & ~3, 4):
        if at in pool:
            continue
        w = struct.unpack_from("<I", code, at)[0]
        if (w >> 25) & 7 == 5:
            w &= 0xFF000000
        elif w & 0x0F7F0000 == 0x051F0000:
            w &= 0xFFFFF000
        out.append(w)
    return out


def far(row, v):
    """how far our instructions are from the game's: a cheap stand-in for the judge's aligned count"""
    import difflib
    a, b = shape(row.gs.code), shape(v["os"].code)
    same = sum(m.size for m in difflib.SequenceMatcher(None, a, b, autojunk=False).get_matching_blocks())
    return max(len(a), len(b)) - same


def repair(job):
    """-> result of one row"""
    where, cause, text, extra = job
    t0 = time.time()
    res = dict(extra, where=where, cause=cause, steps=0, tried=0, state="same", trail=[], text="")
    try:
        with tempfile.TemporaryDirectory(prefix="bfx_") as tmp:
            row = Row(where, tmp)
            import match
            src = Path(tmp) / "bf.cpp"
            src.write_text(text, encoding="utf-8", newline="\n")
            row.consts = None
            v = None

            def load(t):
                return row.load(t)
            # consts of the base draft steer the inputs, as in behave.compare_sides
            orig_setup = row.setup

            v = load(text)
            if v is None:
                return dict(res, state="nocompile")
            row.consts = behave.harvest([row.gs.code, v["os"].code])
            row.cmps = behave.cmp_consts([row.gs.code, v["os"].code])
            found = row.first(v)
            if found[2] is None:
                return dict(res, state="nodiff", secs=round(time.time() - t0, 1))
            while res["steps"] < STEPS and found[2] is not None and time.time() - t0 < BUDGET:
                f = facts(found, row)
                seen, got, n, passed = {text}, [], 0, 0
                for new in variants(row, v, text, f):
                    if new in seen:
                        continue
                    seen.add(new)
                    n += 1
                    if n > CAP or time.time() - t0 > BUDGET:
                        break
                    nv = load(new)
                    if nv is None:
                        continue
                    try:
                        nf = row.first(nv, floor=found[0], hint=found[1], stuck=found[5])
                    except Exception:       # noqa
                        continue
                    if nf is not None and not SELF.search(new):
                        # of the variants that pass, the one closest to the game's instructions
                        got.append((nf[5] if nf[0] == found[0] else 0, far(row, nv), passed, new, nv, nf))
                        passed += 1
                        if passed >= PASSES:
                            break
                res["tried"] += min(n, CAP)
                if not got:
                    break
                res["trail"].append("%s %s g=%s o=%s" % (f["kind"], f["reg"] + str(f["n"]) if f["reg"] else "",
                                                        "%X" % f["g"] if f["g"] is not None else "-",
                                                        "%X" % f["o"] if f["o"] is not None else "-"))
                text, v, found = min(got, key=lambda x: x[:3])[3:]
                res["steps"] += 1
            res["kind_left"] = found[2][1] if found[2] is not None else ""
            if res["steps"]:
                res.update(state="clean" if found[2] is None else "later", text=text)
    except (Exception, SystemExit) as e:      # noqa
        res.update(state="error", err="%s: %s" % (type(e).__name__, str(e)[:120]))
    res["secs"] = round(time.time() - t0, 1)
    return res


def textkey(text):
    import gotoforms
    return gotoforms.textkey(text)


def due(rows, done):
    """[(row, text)] of the open rows of the best table whose kept draft has a stored unequal verdict and is new to this tool"""
    import behaverule
    import passrecord
    v, out = passrecord.version(PASS), []
    with open(HERE.parent.parent / "config" / "scope.tsv", encoding="utf-8") as f:
        needed = {p[0] for p in (ln.split("\t") for ln in f) if len(p) > 5 and p[5] in ("game", "lib-nw")}
    for r in rows:
        if r["where"] not in needed or r.get("status") == "match" or not r.get("path"):
            continue
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        got = behaverule.lookup(r["where"], t)
        if got and got.get("status") == "unequal" and not passrecord.tried(done, dict(r, key=textkey(t)), PASS, v):
            out.append((r, t))
    return out


def items_of(todo):
    """the rows file of a run: [{where, cause, text, textkey, diffs, size, aligned}]"""
    import behaverule
    out = []
    for r, t in todo:
        got = behaverule.lookup(r["where"], t) or {}
        out.append(dict(where=r["where"], cause=got.get("kind") or "?", text=t, textkey=textkey(t), diffs=r.get("diffs", ""),
                        size=r.get("size", ""), aligned=int(r["aligned"]) if str(r.get("aligned", "")).isdigit() else 0))
    return out


def read_rows(path):
    """[(where, cause, current text, fields kept in the result)] of a .json of items_of() or a tsv with where and cause"""
    import bestof
    lines = Path(path).read_text(encoding="utf-8").splitlines()
    if path.endswith(".json"):
        got = json.loads("\n".join(lines))
    else:
        head = lines[0].split("\t")
        got = [dict(where=x[head.index("where")], cause=x[head.index("cause")]) for x in (ln.split("\t") for ln in lines[1:])]
    table, rows = bestof.table(), []
    for r in got:
        w, t = r["where"], r.get("text")
        if not t:
            b = table.get(w)
            if not b or b.get("status") == "match" or not b.get("path") or not Path(b["path"]).exists():
                continue
            t = Path(b["path"]).read_text(encoding="utf-8", errors="replace")
        rows.append((w, r.get("cause", "?"), t, {k: r[k] for k in ("textkey", "diffs", "size") if k in r}))
    return rows


def run(rows_path, out, jobs):
    import multiprocessing
    behave.need_unicorn()
    rows = read_rows(rows_path)
    Path(out).mkdir(parents=True, exist_ok=True)
    done = set()
    res = Path(out) / "results.jsonl"
    if res.exists():
        done = {json.loads(ln)["where"] for ln in res.read_text().splitlines() if ln}
    rows = [r for r in rows if r[0] not in done]
    t0 = time.time()
    tally = collections.Counter()
    with open(res, "a", encoding="utf-8") as fh, multiprocessing.Pool(jobs, maxtasksperchild=20) as pool:
        for n, r in enumerate(pool.imap_unordered(repair, rows), 1):
            fh.write(json.dumps(r) + "\n")
            fh.flush()
            tally[r["cause"], r["state"]] += 1
            if n % 25 == 0:
                print("%d/%d %.0f s %s" % (n, len(rows), time.time() - t0, collections.Counter(s for (c, s), k in tally.items() for _ in range(k))), flush=True)
    for k, v in sorted(tally.items()):
        print(k[0], k[1], v)
    print("behavefix run: %d rows in %.0f s" % (len(rows), time.time() - t0), flush=True)
    return 0


def _verdict(job):
    where, text = job
    with tempfile.TemporaryDirectory(prefix="bfv_") as tmp:
        try:
            return behave.check_text(where, text, tmp).get("status", "unknown")
        except (Exception, SystemExit):     # noqa
            return "unknown"


def offer(dirs):
    """judge the repairs, offer through the normal guard, count what was corrected, finished and refused"""
    import bestof
    reps, seen, rows, tried = [], set(), collections.Counter(), []
    cpu = 0.0
    for d in dirs:
        for p in sorted(Path(d).rglob("results.jsonl")):
            for ln in p.read_text(encoding="utf-8").splitlines():
                r = json.loads(ln)
                if r["where"] in seen:
                    continue
                seen.add(r["where"])
                if r.get("textkey"):
                    tried.append(dict(where=r["where"], key=r["textkey"], diffs=r["diffs"], size=r["size"]))
                rows[r["cause"]] += 1
                cpu += r.get("secs", 0)
                if r["text"]:
                    reps.append(r)
    import multiprocessing
    import poolsize
    table = bestof.table()
    behave.need_unicorn()
    with multiprocessing.Pool(poolsize.workers(400, max(1, len(reps)))) as pool:
        for r, verdict in zip(reps, pool.map(_verdict, [(r["where"], r["text"]) for r in reps], chunksize=4)):
            r["verdict"] = verdict
            r["old_al"] = (table.get(r["where"]) or {}).get("aligned")
    items, keep = [], []
    for r in reps:
        m = None
        for x in re.finditer(r"^//! (\S+) (\S+)", r["text"], re.M):
            if x.group(1) == r["where"]:
                m = x
        if m:
            items.append((r["where"], m.group(2), r["text"]))
            keep.append(r)
    judged = bestof.judge(items, "behavefix") if items else []
    offers = [g for g in judged if g and g[1] in ("differ", "match", "match?")]
    n = bestof.offer(offers, ORIGIN) if offers else 0
    print("bestof kept", n, flush=True)
    if tried:
        import passrecord
        passrecord.add(tried, PASS)
    after = bestof.table()
    tab = collections.defaultdict(collections.Counter)
    refused = []
    for r, g in zip(keep, judged):
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
        now = after.get(r["where"]) or {}
        kept = bool(g) and now.get("key") == bestof._key(g[4])
        ok = r["verdict"] in ("equal", "weak", "partial")
        c = tab[r["cause"]]
        c["repaired"] += 1
        c["corrected"] += ok
        c["finished"] += kept and g[1] == "match"
        c["kept"] += kept
        if ok and not kept:
            c["refused"] += 1
            refused.append((r["where"], bestof._key(g[4]) if g else "-", r["old_al"], al, "unequal", r["verdict"], g[1] if g else "none"))
        print("ROW %-32s %-8s %-6s steps=%d verdict=%-8s aligned %s -> %s judged=%s kept=%d" % (
            r["where"], r["cause"], r["state"], r["steps"], r["verdict"], r["old_al"], al, g[1] if g else None, kept))
    out = Path(dirs[0]) / "refused_correct.tsv"
    with open(out, "w", encoding="utf-8", newline="\n") as f:
        f.write("where\tkey\taligned_before\taligned_after\tverdict_before\tverdict_after\tjudged\n")
        for x in refused:
            f.write("\t".join(str(y) for y in x) + "\n")
    print("cause\trows\trepaired\tcorrected\tkept\tfinished\trefused_correct")
    tot = collections.Counter()
    for cause in sorted(rows):
        c = tab[cause]
        tot += c
        print("%s\t%d\t%d\t%d\t%d\t%d\t%d" % (cause, rows[cause], c["repaired"], c["corrected"], c["kept"], c["finished"], c["refused"]))
    print("total\t%d\t%d\t%d\t%d\t%d\t%d\tCPU %.1f min" % (sum(rows.values()), tot["repaired"], tot["corrected"], tot["kept"], tot["finished"], tot["refused"], cpu / 60))
    return 0


def main(argv):
    if len(argv) >= 3 and argv[0] == "run":
        jobs = int(argv[argv.index("--jobs") + 1]) if "--jobs" in argv else 8
        return run(argv[1], argv[2], jobs)
    if len(argv) >= 2 and argv[0] == "offer":
        return offer(argv[1:])
    print(__doc__)
    return 2


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
