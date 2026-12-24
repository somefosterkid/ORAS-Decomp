#!/usr/bin/env python3
"""callargs.py (g6t1546): call statements whose argument values the game takes at another time or in another width.

  callargs.py pack --out PACK [--where W..] [--rows FILE] [--all]
  callargs.py run PACK OUTDIR [--jobs N]        greedy search, at most 60 variants per row
  callargs.py run --values PACK OUTDIR          the game's argument values (below; venv python)
  callargs.py offer OUTDIR [--jobs N]           the closer drafts go to bestof (origin callargs)

The edit (only on calls whose source line has code that differs from the game): an argument that reads memory or is
itself a call gets a temporary of the parameter's type in front of the statement (one argument, all of them left to
right, or right to left); the game evaluates it before the others, as for a member call's object or a value held in a
local. An edit that adds a member load the game does not make is refused.
Tried and dropped (g6t1546): other integer widths in the draft's own prototypes (994 variants, none with the game's
narrowing instructions).

--values (g6t1612): argtrace.py finds the first call where the draft passes something else than the game and writes both
sides' arguments as expressions over the inputs. Classes: v:const literal or address, v:param another parameter, v:ret
result of a call, v:missing dropped arguments (every other call of the callee proven too), v:offset / v:member a number,
v:elem data symbol used in byte arithmetic but declared wider, v:narrow a cast or narrow type the game does not have.
Kept only when the draft then follows the game further in the emulator and aligned does not rise."""
PASS_VERSION = 2       # passrecord.py reads this line
VALUES_VERSION = 1     # the same for run --values (pass callargs-values)

import argparse
import collections
import json
import multiprocessing
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import structsearch as SS  # noqa: E402

TRIES, ROUNDS = 60, 8
PROTO = re.compile(r'^(extern "C" )((?:__softfp )?(?:const )?[\w:]+(?:\s*\*+\s*|\s+))(\w+)\(([^;{}()]*)\);[^\n]*$', re.M)
LOAD = re.compile(r"^ldr\w* \w+, \[(?!pc|sp)\w+(, #-?\w+)?\]")
TYPEWORD = {"int", "char", "short", "long", "unsigned", "signed", "float", "double", "bool", "void"}


def split(s):
    out, d, a = [], 0, 0
    for i, c in enumerate(s):
        if c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
        elif c == "," and d == 0:
            out.append(s[a:i])
            a = i + 1
    out.append(s[a:])
    return out


def ptype(p):
    """the type of one parameter, without its name"""
    p = p.strip()
    m = re.match(r"^(.*[\s*&])([A-Za-z_]\w*)$", p)
    if m and m.group(2) not in TYPEWORD and m.group(1).strip() not in ("const", "struct", "class", "enum", "unsigned", "signed"):
        p = m.group(1).strip()
    return p


def params(s):
    return [] if s.strip() in ("", "void", "...") else split(s)


def header_protos(text, root):
    out = {}
    for inc in re.findall(r'^#include "([^"]+)"', text, re.M):
        p = Path(root) / "include" / inc
        if p.is_file():
            for m in PROTO.finditer(p.read_text(encoding="utf-8", errors="replace")):
                out[m.group(3)] = params(m.group(4))
    return out


def computes(a):
    """does the argument read memory or call something (not a constant, a variable or an address, cast or not)"""
    a = a.strip()
    while True:
        m = re.match(r"^\(\s*(?:const |unsigned |signed |struct )*[\w:]+(?:\s*\*+)*\s*\)\s*(.+)$", a)
        if not m:
            break
        a = m.group(1).strip()
    if a.startswith("&"):
        return False
    return bool(re.search(r"->|\[|^\*|\(\s*\*|\b(?!sizeof\b)[A-Za-z_]\w*\s*\(", a))


def calls(text, names):
    for name in names:
        for c in re.finditer(r"(?<![\w.>:])%s\(" % name, text):
            ls = text.rfind("\n", 0, c.start()) + 1
            if text.startswith("extern", ls):
                continue
            d, i = 1, c.end()
            while i < len(text) and d:
                d += (text[i] == "(") - (text[i] == ")")
                i += 1
            args, p = [], c.end()
            for a in split(text[c.end():i - 1]):
                args.append((p, p + len(a)))
                p += len(a) + 1
            yield ls, c.start(), name, args


def stmt_ok(text, ls):
    line = text[ls:text.find("\n", ls)].split("//")[0].strip()
    prev = text[:ls].rstrip()
    return line.endswith(";") and prev[-1:] in (";", "{", "}") and not re.match(r"(if|while|for|else|switch|case|do)\b", line) \
        and not any(x in line for x in ("?", "&&", "||"))


def variants(text, hot, root="."):
    """[(kind, label, new text)] for the calls that start on one of the hot lines"""
    local = {m.group(3): params(m.group(4)) for m in PROTO.finditer(text)}
    types = header_protos(text, root)
    types.update(local)
    lineno = lambda p: text.count("\n", 0, p) + 1
    cs = sorted((c for c in calls(text, types) if lineno(c[1]) in hot), key=lambda c: c[1])
    xs = []
    for ls, cp, name, args in cs:
        ps = types[name]
        if not stmt_ok(text, ls) or len(ps) != len(args):
            continue
        ind = re.match(r"[ \t]*", text[ls:]).group(0)
        line = lineno(cp)

        def extract(ids, args=args, ps=ps, ind=ind, line=line, ls=ls):
            t, decl = text, ""
            for i in sorted(ids, reverse=True):
                a, b = args[i]
                t = t[:a] + (" " if i else "") + "arg%d_%d" % (i, line) + t[b:]
            for i in ids:
                a, b = args[i]
                decl += "%s%s arg%d_%d = %s;\n" % (ind, ptype(ps[i]), i, line, text[a:b].strip())
            return t[:ls] + decl + t[ls:]

        nt = [i for i, (a, b) in enumerate(args) if computes(text[a:b]) and "..." not in ps[i] and "&" not in ptype(ps[i])]
        xs += [("x:one", "%s#%d@%d" % (name, i, line), extract([i])) for i in nt[:6]]
        if len(nt) > 1:
            xs.append(("x:all", "%s@%d" % (name, line), extract(nt)))
            xs.append(("x:rev", "%s@%d" % (name, line), extract(nt[::-1])))
    return xs[:TRIES]


def extra_loads(lines, game):
    c = lambda xs: collections.Counter(m.group(1) for m in map(LOAD.match, xs) if m)
    return sum((c(lines) - c(game)).values())


def search(item):
    where, text = item["where"], item["text"]
    t0 = time.process_time()
    out = dict(where=where, start=item["aligned"], end=item["aligned"], gotos=0, gotos_end=0, tries=0, cpu=0.0,
               refused=[], stat={}, kinds=[])
    try:
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="callargs-") as ram:
            J = SS.Judge(where, item["sym"], text, ram)
            base = J.many([text])[0]
            if not base:
                out["error"] = "base: " + J.err[:200]
                return out
            seen, start = set(), None
            for _ in range(ROUNDS):
                D, _to, cost = SS.align(J.game, base[0])
                start = D if start is None else start
                hot = {base[1][y] for y, c in enumerate(cost) if c}
                vs = [v for v in variants(text, hot) if v[0] + v[1] not in seen][:TRIES - out["tries"]]
                if not vs or not D:
                    if not out["tries"]:
                        cs = list(calls(text, {**header_protos(text, "."), **{m.group(3): 0 for m in PROTO.finditer(text)}}))
                        at = [c for c in cs if text.count("\n", 0, c[1]) + 1 in hot]
                        out["why"] = "%d calls of declared functions, %d on lines with differences, none with an argument to move into a local" % (len(cs), len(at))
                    break
                out["tries"] += len(vs)
                best = None
                for (k, label, t), res in zip(vs, J.many([v[2] for v in vs])):
                    s = out["stat"].setdefault(k, [0] * 4)
                    s[0] += 1
                    if not res:
                        s[1] += 1
                        seen.add(k + label)
                        continue
                    d = SS.align(J.game, res[0])[0]
                    if d < D and extra_loads(res[0], J.game) <= extra_loads(base[0], J.game):
                        s[2] += 1
                        if best is None or d < best[0]:
                            best = (d, k, label, t, res)
                if not best:
                    break
                d, k, label, text, base = best
                out["stat"][k][3] += D - d
                out["kinds"].append([k, label, D - d])
                seen.add(k + label)
                out["end"] = out["start"] - (start - d)
            if out["kinds"]:
                out["text"] = text
    except (Exception, SystemExit) as e:  # noqa: one broken row must not end the pass
        out["error"] = repr(e)
    out["cpu"] = time.process_time() - t0
    return out


# ---------------------------------------------------------------- argument values (run --values; g6t1612)
IDENT = re.compile(r"(?<![\w.>])[A-Za-z_]\w*(?!\w)")
INT = re.compile(r"(?<![\w.])(0[xX][0-9A-Fa-f]+|\d+)([uUlL]*)(?![\w.])")
CAST = re.compile(r"\(\s*(?:const )?(?:u8|s8|u16|s16|bool|char|short|unsigned char|unsigned short|signed char|uchar|ushort|byte|undefined1|undefined2|uint8_t|int8_t|uint16_t|int16_t)\s*\)\s*")
NARROW = r"(?:u8|s8|u16|s16|bool|char|short|unsigned char|unsigned short|signed char|uchar|ushort|byte|undefined1|undefined2|uint8_t|int8_t|uint16_t|int16_t)"
FLOATS = ("f32", "float")


def simple(sym):
    """the name a call of SYM has in the source"""
    if not sym or not sym.startswith("_Z"):
        return sym
    m = re.match(r"_ZN?K?(?:\d+)", sym)
    names, i = [], 3 if sym.startswith("_ZN") else 2
    i += sym[i:i + 1] == "K"
    while m and i < len(sym) and sym[i].isdigit():
        d = re.match(r"\d+", sym[i:]).group(0)
        i += len(d)
        names.append(sym[i:i + int(d)])
        i += int(d)
    return names[-1] if names else None


def own_params(text, sym):
    """[(type, name)] of the row function's definition"""
    name = simple(sym)
    for m in re.finditer(r"\b%s\s*\(" % re.escape(name or "?"), text):
        d, i = 1, m.end()
        while i < len(text) and d:
            d += (text[i] == "(") - (text[i] == ")")
            i += 1
        if re.match(r"\s*(?:const\s*)?\{", text[i:]):
            out = []
            for q in params(text[m.end():i - 1]):
                q = q.strip()
                t = ptype(q)
                n = re.search(r"([A-Za-z_]\w*)$", q)
                out.append((t, n.group(1) if n and t != q else ""))
            return out, i, "::" in text[max(0, m.start() - 2):m.start()]
    return [], 0, False


def call_at(text, name, line):
    """(start, open, [(a, b)], end) of the only call of NAME whose statement holds LINE, else None"""
    xs = []
    for m in re.finditer(r"(?<![\w:])%s\s*\(" % re.escape(name), text):
        ls = text.rfind("\n", 0, m.start()) + 1
        if re.match(r"\s*(extern|typedef|class|struct)\b", text[ls:m.start()]):
            continue
        d, i = 1, m.end()
        while i < len(text) and d:
            d += (text[i] == "(") - (text[i] == ")")
            i += 1
        if re.match(r"\s*(?:const\s*)?\{", text[i:]):
            continue
        l0, l1 = text.count("\n", 0, m.start()) + 1, text.count("\n", 0, i) + 1
        if l0 <= line <= l1:
            args, q = [], m.end()
            if text[m.end():i - 1].strip():
                for a in split(text[m.end():i - 1]):
                    args.append((q, q + len(a)))
                    q += len(a) + 1
            xs.append((m.start(), m.end(), args, i))
    return xs[0] if len(xs) == 1 else None


def slots(types, method):
    """register name -> argument number, for the parameter types of a hard-float call"""
    out, r, f = {}, 1 if method else 0, 0
    for i, t in enumerate(types):
        t = t.replace("const ", "").strip()
        if t in FLOATS:
            out["s%d" % f] = i
            f += 1
        elif t in ("u64", "s64", "long long", "unsigned long long", "double", "f64"):
            r += r & 1
            r += 2
        else:
            out["r%d" % r] = i
            r += 1
    return out


def f32_text(v):
    import struct
    x = struct.unpack("<f", struct.pack("<I", v))[0]
    if x != x or abs(x) > 1e30 or v & 0x7FFFFFFF and abs(x) < 1e-30:
        return None
    for n in range(1, 10):
        t = "%.*g" % (n, x)
        if struct.pack("<f", float(t)) == struct.pack("<f", x):
            break
    return t + ("f" if "." in t or "e" in t else ".0f")


class Values:
    """source forms of the game's argument expressions, for one draft and its trace"""

    def __init__(self, text, sym, tr, root="."):
        self.text, self.tr = text, tr
        self.own, self.body, self.method = own_params(text, sym)
        self.reg_of = {}
        for r, i in slots([t for t, _ in self.own], self.method).items():
            self.reg_of[r] = self.own[i]
        self.local = {m.group(3): (m, params(m.group(4))) for m in PROTO.finditer(text)}
        self.types = header_protos(text, root)
        self.types.update({k: v[1] for k, v in self.local.items()})

    def param(self, n, f=False):
        t = self.reg_of.get(("s%d" if f else "r%d") % n)
        return t if t and t[1] and t[1] != "unused" else None

    def symbol(self, v):
        """[(expression, declaration)] for an address of the game"""
        tr = self.tr
        g = tr.sides[0]
        if g.base <= v < g.base + len(g.code):
            c = g.code[v - g.base:]
            z = c.find(b"\0")
            if 0 < z and all(32 <= x < 127 and x not in b'"\\' for x in c[:z]):
                return [('"%s"' % c[:z].decode(), "")]
            return []
        mod = tr.module
        if v >= 0x40000000:
            ns = ["data_%s_%08X" % (mod, v - 0x40000000), "data_%08X" % (v - 0x40000000)]
        else:
            ns = ["data_%08X" % v]
        known = [n for n in ns if re.search(r"\b%s\b" % n, self.text)]
        if known:
            return [("&" + known[0], ""), (known[0], "")]
        return [("&" + ns[0], ""), ("&" + ns[0], "extern u8 %s;\n" % ns[0])]

    def forms(self, e, want, reg):
        """[(source text, declaration to add, type)] of the game's expression E for a parameter of type WANT"""
        ptr = "*" in want
        if e[0] == "k":
            v = e[1]
            if reg[0] == "s":
                t = f32_text(v)
                return [(t, "", "f32")] if t else []
            if v >= 0x100000 and self.tr.is_address(v):
                return [((c if want in ("", "void *", "const void *") or not ptr else "(%s)%s" % (want, c)), d, "void *") for c, d in self.symbol(v)] if ptr or not want else []
            if ptr and v:
                return []
            t = "%d" % v if v < 10 else "-%d" % (0x100000000 - v) if v > 0xFFFF0000 else "0x%X" % v
            return [(t, "", "s32")]
        if e[0] in ("arg", "farg"):
            p = self.param(e[1], e[0] == "farg")
            if p:
                if want and ptr and "*" in p[0] and p[0] != want:
                    return [("(%s)%s" % (want, p[1]), "", want), (p[1], "", p[0])]
                return [(p[1], "", p[0])] if not want or ptr == ("*" in p[0]) else []
        if e[0] == "ret":
            n = simple(self.tr.symbol(e[1])) if e[1] < len(self.tr.S[1].ev) - 1 and self.tr.S[1].ev[e[1]][0] == "call" else None
            if n:
                line = self.tr.lines[self.tr.off(e[1])]
                c = call_at(self.text, n, line)
                if c:
                    ls = self.text.rfind("\n", 0, c[0]) + 1
                    m = re.match(r"\s*(?:([\w:]+[\s*]+))?([A-Za-z_]\w*)\s*=\s*(?:\([^()]*\)\s*)?$", self.text[ls:c[0]])
                    if m:
                        return [(m.group(2), "", "s32")]
        return []


def numbers(e, out=None):
    out = [] if out is None else out
    if isinstance(e, tuple):
        for x in e[1:]:
            numbers(x, out)
    return out


def differences(g, o):
    """the smallest unequal parts of two expressions"""
    if g == o:
        return []
    if not isinstance(g, tuple) or not isinstance(o, tuple) or g[0] != o[0] or len(g) != len(o) or g[0] in ("k", "arg", "sarg", "ret", "sp", "farg", "junk"):
        return [(g, o)]
    return [d for x, y in zip(g[1:], o[1:]) for d in differences(x, y)]


def offsets(e):
    """[(constant offset, element shift)] inside an expression"""
    if not isinstance(e, tuple):
        return []
    own = [e[2]] if e[0] == "+" else [e[3]] if e[0] == "ld" else [e[1]] if e[0] in ("k", "sp") and isinstance(e[1], int) else []
    return own + [y for x in e[1:] for y in offsets(x)]


def value_variants(text, sym, tr, root="."):
    """[(kind, label, new text)]: the first unequal call of the trace with the game's values in its arguments"""
    V = Values(text, sym, tr, root)
    ge, oe = tr.at
    name, line = simple(tr.symbol(oe)), tr.lines.get(tr.off(oe), 0)
    if not name:
        return [], "call through a register"
    c = call_at(text, name, line)
    if not c:
        return [], "call not found on its line"
    start, op, args, end = c
    method = bool(re.search(r"(->|\.)\s*$", text[:start]))
    pt = V.types.get(name)
    types = [ptype(x) for x in pt] if pt is not None and len(pt) == len(args) else [""] * len(args)
    if not method and any(text[a:b].strip().endswith("f") and re.match(r"\s*-?[\d.]", text[a:b]) for a, b in args) and "" in types:
        types = [("f32" if re.match(r"\s*-?[\d.]+(e-?\d+)?f\s*$", text[a:b]) else t) for (a, b), t in zip(args, types)]
    where = slots(types, method)
    xs, seen = [], {text}

    def put(kind, label, t):
        if t not in seen:
            seen.add(t)
            xs.append((kind, label, t))

    def splice(edits, decl=""):
        t = text
        for a, b, new in sorted(edits, reverse=True):
            t = t[:a] + new + t[b:]
        if decl:
            m = list(re.finditer(r'^(?:extern|#include)[^\n]*\n', t, re.M))
            at = m[-1].end() if m else 0
            t = t[:at] + decl + t[at:]
        return t

    def definition(ident, before):
        """the span of the expression last assigned to IDENT in front of the call"""
        ms = [m for m in re.finditer(r"(?<![\w.>])%s\s*=(?!=)\s*([^;{}]*);" % re.escape(ident), text[V.body:before])]
        return (V.body + ms[-1].start(1), V.body + ms[-1].end(1)) if ms else None

    full = []
    diff = tr.diff()
    missing = [r for r in diff if r not in where]
    for r in diff:
        g, o = tr.expr(0, ge, r), tr.expr(1, oe, r)
        if r not in where:
            continue
        i = where[r]
        a, b = args[i]
        src, want = text[a:b], types[i]
        lead = " " if src.startswith(" ") else ""
        fs = V.forms(g, want, r)
        if any(len(re.findall(r"(?<![\w.>])%s\s*(?:[-+*/|&^]|<<|>>)?=(?!=)" % re.escape(q), text[V.body:])) > 1 for q in IDENT.findall(src)):
            fs = []         # a variable with several values: this run shows only one of them
        for f, d, _ in fs:
            put("v:const" if g[0] == "k" else "v:param" if g[0] in ("arg", "farg") else "v:ret", "%s %s#%d=%s" % (r, name, i, f), splice([(a, b, lead + f)], d))
        if fs:
            full.append((a, b, lead + fs[0][0], fs[0][1]))
        spans = [(a, b)]
        for q in dict.fromkeys(IDENT.findall(src)):
            sp = definition(q, start)
            if sp and sp not in spans:
                spans.append(sp)
        ds = differences(g, o)
        for sa, sb in spans[:4]:
            part = text[sa:sb]
            # a parameter for another one
            for dg, do in ds:
                if dg[0] == do[0] == "arg" if isinstance(dg, tuple) and isinstance(do, tuple) else False:
                    pg, po = V.param(dg[1]), V.param(do[1])
                    if pg and po:
                        names = {po[1]} | set(re.findall(r"\b(\w+)\s*=\s*(?:\([^()]*\)\s*)?%s\s*;" % re.escape(po[1]), text[V.body:start]))
                        for q in IDENT.finditer(part):
                            if q.group(0) in names:
                                put("v:param", "%s %s->%s" % (r, q.group(0), pg[1]), splice([(sa + q.start(), sa + q.end(), pg[1])]))
            # a number: member offset, index, literal
            go, oo = offsets(g), offsets(o)
            if len(go) == len(oo):
                for x, y in zip(go, oo):
                    if x == y or not isinstance(x, int) or not isinstance(y, int) or x < 0 or y < 0:
                        continue
                    for q in INT.finditer(part):
                        n = int(q.group(1), 0)
                        for k in (1, 2, 4, 8, 12, 16):
                            if n and n * k == y and x % k == 0:
                                put("v:offset", "%s %X->%X/%d" % (r, y, x, k), splice([(sa + q.start(1), sa + q.end(1), "%d" % (x // k) if x // k < 10 else "0x%X" % (x // k))]))
                    for q in re.finditer(r"\bm_([0-9a-fA-F]+)\b", part):
                        if int(q.group(1), 16) == y:
                            for w in ("%x" % x, "%02X" % x, "%X" % x, "%02x" % x):
                                put("v:member", "%s m_%X->m_%s" % (r, y, w), splice([(sa + q.start(1), sa + q.end(1), w)]))
            # element size of a data symbol used in byte arithmetic; address against value
            for q in dict.fromkeys(re.findall(r"&\s*(data_\w+)", part)):
                m = re.search(r'^(extern (?:"C" )?(?:const )?)(\w+)( %s;)' % q, text, re.M)
                if m and m.group(2) not in ("u8", "s8", "char") and ds and o[0] in ("ld", "ldx", "+", "add"):
                    put("v:elem", "%s %s u8" % (r, q), splice([(m.start(2), m.end(2), "u8")]))
            if narrowed(o) or narrowed(g):
                for q in CAST.finditer(part):
                    put("v:narrow", "%s cast@%d" % (r, sa + q.start()), splice([(sa + q.start(), sa + q.end(), "")]))
        if narrowed(o) and not narrowed(g):
            if name in V.local:
                m, ps = V.local[name]
                if i < len(ps) and re.match(r"\s*(const )?%s\b(?!\s*\*)" % NARROW, ps[i]):
                    q = re.sub(r"%s" % NARROW, "s32", ps[i], count=1)
                    pp = ps[:i] + [q] + ps[i + 1:]
                    put("v:narrow", "%s proto %s#%d" % (r, name, i), splice([(m.start(4), m.end(4), ",".join(pp))]))
            for q in dict.fromkeys(IDENT.findall(src)):
                for m in re.finditer(r"(?<![\w])(%s)(\s+%s\s*[;=,)])" % (NARROW, re.escape(q)), text):
                    put("v:narrow", "%s decl %s" % (r, q), splice([(m.start(1), m.end(1), "s32")]))
                    put("v:narrow", "%s declu %s" % (r, q), splice([(m.start(1), m.end(1), "u32")]))
    # arguments the draft leaves out: up to the highest missing register, all of them proven
    why = ""
    if missing and not method:
        k = max(int(r[1:]) for r in missing) if all(r[0] == "r" for r in missing) else -1
        used = [int(r[1:]) for r in where if r[0] == "r"]
        need = list(range(max(used, default=-1) + 1, k + 1))
        if k < 0:
            why = "missing float argument"
        elif name not in V.local:
            why = "missing argument, prototype in a header"
        else:
            add, ok = [], True
            for j in need:
                fs = V.forms(tr.expr(0, ge, "r%d" % j), "", "r%d" % j)
                if not fs:
                    ok, why = False, "missing argument of kind " + tr.expr(0, ge, "r%d" % j)[0]
                    break
                add.append(fs[-1] if fs[0][0].startswith("&") and len(fs) > 1 else fs[0])
            if ok and add:
                m, ps = V.local[name]
                decl = ", ".join([x.strip() for x in ps] + [t for _, _, t in add])
                edits = [(m.start(4), m.end(4), decl)]
                others = other_calls(text, name, V.body, len(args))
                tail_ = ", ".join(f for f, _, _ in add)
                for q in others:
                    if q == end - 1:
                        edits.append((q, q, (", " if args else "") + tail_))
                    else:
                        e2 = other_fill(V, tr, text, name, q, need)
                        if e2 is None:
                            edits = None
                            why = "missing argument, another call of the callee not proven"
                            break
                        edits.append((q, q, (", " if args else "") + e2))
                if edits:
                    put("v:missing", "%s +%s" % (name, tail_), splice(edits + [(x, y, z) for x, y, z, _ in full], "".join(d for _, d, _ in add)))
                    if full:
                        put("v:missing", "%s +%s only" % (name, tail_), splice(edits, "".join(d for _, d, _ in add)))
    if len(full) > 1:
        put("v:all", "%s %d arguments" % (name, len(full)), splice([(x, y, z) for x, y, z, _ in full], "".join(d for _, _, _, d in full)))
    return xs, why or ("" if xs else "no source form: game %s, ours %s" % (tr.expr(0, ge, diff[0])[0], tr.expr(1, oe, diff[0])[0]) if diff else "no unequal register")


def narrowed(e):
    return isinstance(e, tuple) and (e[0] == "op" and str(e[1])[:3] in ("uxt", "sxt", "and") or any(narrowed(x) for x in e[1:]))


def other_calls(text, name, body, n):
    """the position of the closing bracket of every call of NAME in the row function's text"""
    out = []
    for m in re.finditer(r"(?<![\w:.>])%s\s*\(" % re.escape(name), text):
        ls = text.rfind("\n", 0, m.start()) + 1
        if re.match(r"\s*extern\b", text[ls:m.start()]):
            continue
        d, i = 1, m.end()
        while i < len(text) and d:
            d += (text[i] == "(") - (text[i] == ")")
            i += 1
        out.append(i - 1)
    return out


def other_fill(V, tr, text, name, close, need):
    """the missing arguments of another call of the callee, from the same event of both traces, or None"""
    for ev in range(len(tr.S[1].ev)):
        e = tr.S[1].ev[ev]
        if e[0] != "call" or simple(tr.symbol(ev)) != name:
            continue
        c = call_at(text, name, tr.lines.get(tr.off(ev), 0))
        if not c or c[3] - 1 != close:
            continue
        ge = ev + tr.at[0] - tr.at[1]
        if not (0 <= ge < len(tr.S[0].ev)) or tr.S[0].ev[ge][0] != "call" or not set(tr.S[0].ev[ge][1]) & set(e[1]):
            continue
        out = []
        for j in need:
            fs = V.forms(tr.expr(0, ge, "r%d" % j), "", "r%d" % j)
            if not fs or fs[0][1]:
                return None
            out.append(fs[0][0])
        return ", ".join(out)
    return None


def search_values(item):
    """greedy: the candidate must bring the draft's behaviour further along the game's and must not raise aligned"""
    import argtrace
    where, text, sym = item["where"], item["text"], item["sym"]
    t0 = time.process_time()
    out = dict(where=where, start=item["aligned"], end=item["aligned"], gotos=0, gotos_end=0, tries=0, cpu=0.0,
               refused=[], stat={}, kinds=[], worse=[])
    try:
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="callargs-") as ram:
            J = SS.Judge(where, sym, text, ram)
            base = J.many([text])[0]
            if not base:
                out["error"] = "base: " + J.err[:200]
                return out
            start = D = SS.align(J.game, base[0])[0]
            tr = argtrace.Trace(where, text)
            out["first"] = tr.rank()
            for _ in range(12):
                if not tr.at or out["tries"] >= TRIES:
                    out["why"] = out.get("why") or "%s %s" % (tr.res["status"], tr.res.get("kind"))
                    break
                if tr.size[1] < tr.size[0] // 2:
                    out["why"] = "short draft"
                    break
                vs, why = value_variants(text, sym, tr)
                if why:
                    out["why"] = why
                vs = vs[:TRIES - out["tries"]]
                out["tries"] += len(vs)
                got = []
                for (k, label, t), res in zip(vs, J.many([v[2] for v in vs])):
                    s = out["stat"].setdefault(k, [0] * 4)
                    s[0] += 1
                    if not res:
                        s[1] += 1
                        out["last_err"] = label
                        continue
                    got.append((SS.align(J.game, res[0])[0], k, label, t))
                got.sort(key=lambda x: x[0])
                best = None
                for d, k, label, t in got[:10]:
                    if d > D + 4 or best and d > best[0]:
                        break
                    n = argtrace.Trace(where, t)
                    if n.at and n.at[1] == tr.at[1] and n.lines[n.off(n.at[1])] == tr.lines[tr.off(tr.at[1])] and set(n.diff()) >= set(tr.diff()):
                        continue        # the same argument is wrong on a later run: a value of one path only
                    if n.rank() > tr.rank():
                        if d > D:
                            out["worse"].append([k, label, d - D])
                            continue
                        if best is None or n.rank() > best[4].rank():
                            best = (d, k, label, t, n)
                if not best:
                    out["why"] = out.get("why") or ("nothing moves the divergence: %s" % (vs[0][1] if vs else ""))
                    break
                d, k, label, text, tr = best
                out["stat"][k][2] += 1
                out["stat"][k][3] += D - d
                out["kinds"].append([k, label, D - d])
                out.pop("why", None)
                D = d
            out["last"] = tr.rank()
            out["end"] = out["start"] - (start - D)
            if out["kinds"]:
                out["text"] = text
    except (Exception, SystemExit) as e:  # noqa: one broken row must not end the pass
        import traceback
        out["error"] = repr(e) + traceback.format_exc()[-300:]
    out["cpu"] = time.process_time() - t0
    return out


def run(a):
    items = json.loads(Path(a.pack).read_text())
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    t0, recs = time.time(), []
    stat = {}
    import poolsize
    mb = 500 if a.values else 300      # --values runs an emulator: 0.5 GB a worker
    with multiprocessing.get_context("fork").Pool(poolsize.cap(a.jobs, mb, len(items) or 1), maxtasksperchild=40) as pool, \
            open(out / "rows.jsonl", "w", encoding="utf-8") as f:
        for r in pool.imap_unordered(poolsize.gated(search_values if a.values else search, mb), items):
            t = r.pop("text", None)
            if t:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
            f.write(json.dumps(r) + "\n")
            recs.append(r)
            for k, v in r["stat"].items():
                stat[k] = [x + y for x, y in zip(stat.get(k, [0] * 4), v)]
    for r in recs:
        if len(items) <= 20 and not r["tries"]:
            print("%s 0 tries: %s" % (r["where"], r.get("why") or r.get("error")))
    print("%d rows (%d errors) %d closer, gain %d, %d variants, CPU %.0f min, wall %.0f s" % (
        len(recs), sum("error" in r for r in recs), sum(bool(r["kinds"]) for r in recs),
        sum(r["start"] - r["end"] for r in recs), sum(r["tries"] for r in recs), sum(r["cpu"] for r in recs) / 60,
        time.time() - t0))
    for k, v in sorted(stat.items()):
        print("%-6s tried %d failed %d closer %d gain %d" % ((k,) + tuple(v)))


SS.ORIGIN, SS.PASS, SS.PASS_VERSION = "callargs", "callargs", PASS_VERSION


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("pack")
    p.add_argument("--out", required=True)
    p.add_argument("--where", nargs="*", default=[])
    p.add_argument("--rows")
    p.add_argument("--all", action="store_true")
    p.add_argument("--min", type=int, default=1)
    p.add_argument("--max", type=int, default=1 << 30)
    p.add_argument("--values", action="store_true", help="skip the rows the --values pass has tried, not the plain pass")
    p.set_defaults(fn=SS.pack)
    for name, fn in (("run", run), ("offer", SS.offer)):
        p = sub.add_parser(name)
        if name == "run":
            p.add_argument("pack")
            p.add_argument("--values", action="store_true", help="put the game's argument values into the first unequal call (needs venv python)")
        else:
            p.add_argument("--values", action="store_true", help="OUTDIR comes from run --values")
        p.add_argument("outdir")
        p.add_argument("--jobs", type=int, default=8)
        p.set_defaults(fn=fn)
    a = ap.parse_args()
    if a.values:
        SS.PASS, SS.PASS_VERSION = "callargs-values", VALUES_VERSION
    a.fn(a)


if __name__ == "__main__":
    main()
