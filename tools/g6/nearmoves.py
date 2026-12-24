#!/usr/bin/env python3
"""nearmoves.py (g6t2483): moves of structsearch.py read off the last few differing instructions of a draft that is nearly done.

evidence() gives each source line the instructions only the game has there and the ones only ours has. Each family answers one kind
(causes as in nearcause.py; the source forms come from the drafts that became a match 12-18 to 12-23):

  ltype    ext / cond    an extension only one side has, blt against blo   -> another integer type of a local on that line
  cast     ext           uxtb / sxtb / uxth / sxth only the game has       -> (u8) .. on an argument, value or operand of integer type;
                         only ours has it                                  -> that cast or '& 0xff' taken away
  cmpform  cond / cmp    another condition of the same compare             -> x < K <-> x <= K-1, x != 0 <-> x > 0 (unsigned), the
                                                                              signedness of both sides, floats: a < b <-> !(a >= b)
  pcopy / vcopy copy          a register move only the game has                 -> T w = v; and w from there on (or in that statement)
  selinit  pred / const  v = A; if (C) v = B;                              -> v = C ? B : A;
  addrloc  addr / const  add R, R, #K only the game has                    -> u8 *q = p + K; and q for the members from K on

Measured on 400 random rows of 1 to 39 points (moves alone, no --walk): 100 points, 46 rows closer, 2.0 CPU min; the present search on the
same rows 2 points, 2.5 CPU min. Tried and dropped, 0 closer: guarded do-while -> while (3 tries), members of q = p + K spelled from p (8).

ltype, cast and cmpform change what the draft computes when its type was wrong: only ever towards an instruction of the game, and the
guards judge the result like every draft. No cast is made between an integer and a pointer: an operand of unknown type is left alone."""
import re

import cxxmut as CM
import lessonmoves
import nearvalues
from srctree import TYPEISH, Move, conflict

INT = {"s8": (1, 1), "u8": (1, 0), "s16": (2, 1), "u16": (2, 0), "s32": (4, 1), "u32": (4, 0), "int": (4, 1), "uint": (4, 0), "short": (2, 1),
       "ushort": (2, 0), "byte": (1, 0), "uchar": (1, 0), "undefined4": (4, 0), "undefined2": (2, 0), "undefined1": (1, 0), "undefined": (1, 0),
       "unsigned int": (4, 0), "unsigned char": (1, 0), "unsigned short": (2, 0), "signed char": (1, 1), "char": (1, 0), "long": (4, 1), "ulong": (4, 0)}
NAME = {(1, 1): "s8", (1, 0): "u8", (2, 1): "s16", (2, 0): "u16", (4, 1): "s32", (4, 0): "u32"}
SIGNED, UNSIGNED = {"lt", "le", "gt", "ge"}, {"lo", "ls", "hi", "hs"}
COND = re.compile(r"^(?:b|v?mov(?:\.f32)?|mvn|ldr\w*|str\w*|bx|add|sub|rsb|orr|and|pop|cmp)(eq|ne|hs|lo|mi|pl|hi|ls|ge|lt|gt|le)(?:\.\w+)? ")
MOVE = re.compile(r"^v?mov(?:\.f32)? R, R$")
ADD = re.compile(r"^add R, (?:R|sp), #(0x[0-9a-f]+|\d+)$")
BYTES = re.compile(r"^(?:const )?(?:u8|s8|char|byte|uchar|undefined|undefined1) ?\*$")
STOP = {"(", "[", "{", "}", ",", ";", "?", ":"} | set(CM.ASSIGN)
CAP = 24             # moves of one family per state


def ext(line):
    """(size, signed) an extension instruction leaves, else None"""
    m = re.match(r"^([us])xt([bh])\w* R, R$", line)
    if m:
        return (1 if m.group(2) == "b" else 2), int(m.group(1) == "s")
    m = re.match(r"^and\w* R, R, #0xff$", line)
    return (1, 0) if m else None


class Evidence:
    """game / ours: {source line: [instructions only that side has]}; an instruction only the game has counts for the lines of both neighbours"""
    def __init__(self, g, m, to, src):
        self.game, self.ours, self.n = {}, {}, max(src or [0]) + 1
        self.held = {}              # {source line: extensions both sides have in one place}: no type change may cost them (g6t2537)
        exact = {t for j, t in enumerate(to) if t >= 0 and g[t] == m[j]}
        for j, t in enumerate(to):
            if t < 0 or g[t] != m[j]:
                self.ours.setdefault(src[j], []).append(m[j])
            elif ext(m[j]):
                self.held.setdefault(src[j], set()).add(ext(m[j]))
        at, last = {}, None
        for j, t in enumerate(to):
            if t >= 0:
                at[t] = j
        after = [None] * len(g)
        for i in range(len(g) - 1, -1, -1):
            last = at.get(i, last)
            after[i] = last
        before = None
        for i, x in enumerate(g):
            before = at.get(i, before)
            if i not in exact:
                for l in {src[j] for j in (before, after[i]) if j is not None}:
                    self.game.setdefault(l, []).append(x)
        # what both sides have on one line is no evidence
        for l in set(self.game) & set(self.ours):
            for x in list(self.game[l]):
                if x in self.ours[l]:
                    self.game[l].remove(x)
                    self.ours[l].remove(x)

    def of(self, S, a, b):
        lo, hi = S.line[a], S.line[max(a, b - 1)]
        return [x for l in range(lo, hi + 1) for x in self.game.get(l, ())], [x for l in range(lo, hi + 1) for x in self.ours.get(l, ())]


def kind(t):
    return INT.get(re.sub(r"\bconst\b", "", t or "").strip())


def value_type(S, a, b, protos):
    """integer (size, signed), 'f' or None of the expression [a, b)"""
    import structmoves
    while S.s[a] == "(" and S.close.get(a) == b - 1:
        a, b = a + 1, b - 1
    if b - a == 1 and S.k[a] == "num":
        return "f" if re.search(r"[fF.]", S.s[a]) and not S.s[a].lower().startswith("0x") else (4, 0 if S.s[a][-1] in "uU" else 1)
    t = structmoves.exprtype(S, a, b, protos)
    if t and t.strip() in ("f32", "float"):
        return "f"
    if t:
        return kind(t)
    tops = structmoves._top(S, a, b)
    if any(x in tops for x in ("?", "=", ",")):
        return None
    for j in range(a + 1, b - 1):           # + - of two known integers
        if S.s[j] in ("+", "-", "&", "|", "*") and S.k[j - 1] in ("id", "num") or S.s[j] in ("+", "-", "&", "|", "*") and S.s[j - 1] == ")":
            if any(q < j < e for q, e in S.close.items() if a <= q < b):
                continue
            x, y = value_type(S, a, j, protos), value_type(S, j + 1, b, protos)
            return (4, 1 if x[1] and y[1] else 0) if isinstance(x, tuple) and isinstance(y, tuple) else None
    return None


def sides(S, n):
    """[start of the left side, end of the right side) of the comparison at sig n; None for the brackets of a template"""
    s, k = S.s, S.k
    if not hasattr(S, "_angle"):
        S._angle = set()
        for a, x in enumerate(s):
            if x == "<" and a + 1 < len(s) and (TYPEISH.match(s[a + 1]) or s[a - 1].endswith("_cast")):
                z = a + 1
                while z < len(s) and (k[z] in ("id", "num") or s[z] in ("*", "&", "::", ",")):
                    z += 1
                if s[z] == ">":
                    S._angle |= {a, z}
    if n in S._angle:
        return None
    back = getattr(S, "_open", None) or {v: q for q, v in S.close.items()}
    S._open = back
    p, a, b = CM.PREC[s[n]], n, n + 1
    while a > 0:
        x = s[a - 1]
        if a - 1 in back:
            a = back[a - 1]
        elif x in ("return", "case", "else") or k[a - 1] == "op" and (x in STOP or CM.PREC.get(x, 99) <= p):
            break
        else:
            a -= 1
    while b < len(s):
        x = s[b]
        if b in S.close:
            b = S.close[b] + 1
        elif k[b] == "op" and (x in STOP or x == ")" or x == "]" or CM.PREC.get(x, 99) <= p and b > n + 1):
            break
        else:
            b += 1
    return (a, b) if a < n and b > n + 1 else None


def capped(it, n=CAP):
    for q, mv in enumerate(it):
        if q >= n:
            return
        yield mv


def ltype(S, E):
    for v, (t, ptr, arr, st) in S.loc.items():
        k = kind(t)
        if k is None or ptr or arr or st is None or v in S.addr:
            continue
        if sum(d[3] is st for d in S.loc.values()) != 1:
            continue
        game, ours = [], []
        for n in S.uses.get(v, ()):
            x, y = E.of(S, n, n + 1)
            game += x
            ours += y
        want = {}
        for x in game:
            e = ext(x)
            if e and e != k:
                want.setdefault(e, 0.6)
        if any(ext(x) for x in ours) and k[0] < 4:
            want.setdefault((4, 1), 0.6)
            want.setdefault((4, 0), 0.6)
            want.setdefault((k[0], 1 - k[1]), 0.3)
        cg = {c.group(1) for c in map(COND.match, game) if c}
        co = {c.group(1) for c in map(COND.match, ours) if c}
        if k[0] == 4 and (cg & SIGNED and co & UNSIGNED and not k[1] or cg & UNSIGNED and co & SIGNED and k[1]):
            want.setdefault((4, 1 - k[1]), 0.8)
        a = st.a
        names = [n for n in range(st.a, st.b) if S.s[n] == v]
        if not names:
            continue
        held = {e for n in S.uses.get(v, ()) for e in E.held.get(S.line[n], ())}
        for w, p in want.items():
            if k in held and w != k:        # the game extends it here as this type does: another type would drop that
                continue
            mv = Move("ltype", [(a, names[0], NAME[w])], [(st.a, st.b)], ["type " + v])
            mv.pred = p
            yield mv


def values(S, a, b):
    """the spans of values on the lines of [a, b): call arguments, right sides, returned values, operands of compares"""
    seen = set()
    for n in range(a, b):
        x = S.s[n]
        out = []
        if x == "(" and n and S.k[n - 1] == "id" and S.s[n - 1] not in CM.KEYWORDS and S.s[n - 1] != "M2C_FIELD":
            j = q = n + 1
            while j < S.close[n]:
                if S.s[j] == ",":
                    out.append((q, j))
                    q = j + 1
                j = S.close.get(j, j) + 1
            out.append((q, S.close[n]))
        elif x == "=" and S.k[n] == "op":
            j = n + 1
            while j < b and S.s[j] not in (";", ","):
                j = S.close.get(j, j) + 1
            out.append((n + 1, j))
        elif x == "return" and S.s[b - 1] == ";":
            out.append((n + 1, b - 1))
        elif x in ("==", "!=", "<", ">", "<=", ">=") and S.k[n] == "op":
            r = sides(S, n)
            if r:
                out += [(r[0], n), (n + 1, r[1])]
        for p, q in out:
            if q > p and (p, q) not in seen:
                seen.add((p, q))
                yield p, q


def heads(S):
    """(statement, a, b) of the parts of statements that hold expressions: a whole simple statement or the condition of the others"""
    for st in S.stmts:
        if st.kind in ("simple", "jump"):
            yield st, st.a, st.b
        elif st.cond:
            yield st, st.cond[0], st.cond[1]


def cast(S, E, protos):
    for st, a, b in heads(S):
        game, ours = E.of(S, a, b)
        want = {ext(x) for x in game} - {None}
        for p, q in values(S, a, b) if want else ():
            t = value_type(S, p, q, protos)
            if not isinstance(t, tuple) or q - p == 1 and S.k[p] == "num":
                continue
            for w in want:
                if w[0] < t[0] or w[0] == t[0] and w != t:
                    e = S.text(p, q)
                    mv = Move("cast", [(p, q, "(%s)%s" % (NAME[w], e if q - p == 1 or S.k[p] == "id" and S.close.get(p + 1) == q - 1 else "(%s)" % e))])
                    mv.pred = 0.6
                    yield mv
        if any(ext(x) for x in ours):
            for n in range(a, b):
                if S.s[n] == "(" and n in S.close and S._typeparen(n) and (kind(S.text(n + 1, S.close[n])) or (4, 0))[0] < 4:
                    mv = Move("cast", [(n, S.close[n] + 1, "")])
                elif S.s[n] == "&" and S.s[n + 1].rstrip("uU").lower() in ("0xff", "255", "0xffff", "65535") and S.s[n - 1] not in ("(", ",", "=", "&", "return"):
                    mv = Move("cast", [(n, n + 2, "")])
                else:
                    continue
                mv.pred = 0.6
                yield mv


def cmpform(S, E, protos):
    for st, a, b in heads(S):
        game, ours = E.of(S, a, b)
        cg = {c.group(1) for c in map(COND.match, game) if c}
        co = {c.group(1) for c in map(COND.match, ours) if c}
        if not cg | co and not any(x.startswith(("cmp", "vcmp", "tst", "cmn")) for x in game + ours):
            continue
        for n in range(a, b):
            op = S.s[n]
            if op not in ("==", "!=", "<", ">", "<=", ">=") or S.k[n] != "op":
                continue
            r = sides(S, n)
            if not r:
                continue
            p, q = r
            x, y = value_type(S, p, n, protos), value_type(S, n + 1, q, protos)
            L, R = S.text(p, n), S.text(n + 1, q)
            new = []
            if x == "f" or y == "f":
                if op in ("<", ">", "<=", ">=") and x in ("f", None) and y in ("f", None):
                    new.append("(!(%s %s %s))" % (L, {"<": ">=", ">": "<=", "<=": ">", ">=": "<"}[op], R))
            elif isinstance(x, tuple):
                try:
                    K = int(re.sub(r"[uUlL]+$", "", R), 0) if q - n == 2 else None
                except ValueError:
                    K = None
                wide = x[0] < 4 or x[1]             # signed after promotion
                if K is not None:
                    suf = "U" if S.s[n + 1][-1] in "uU" else ""
                    if op == "<" and K > 0 or op == ">=" and K > 0:
                        new.append("%s %s %d%s" % (L, "<=" if op == "<" else ">", K - 1, suf))
                    if op in ("<=", ">") and 0 <= K < 0x7FFFFFFF:
                        new.append("%s %s %d%s" % (L, "<" if op == "<=" else ">=", K + 1, suf))
                    if K == 0 and not x[1]:
                        if op in ("!=", ">"):
                            new.append("%s %s 0%s" % (L, ">" if op == "!=" else "!=", suf))
                        elif op in ("==", "<="):
                            new.append("%s %s 0%s" % (L, "<=" if op == "==" else "==", suf))
                if isinstance(y, tuple) and op in ("<", ">", "<=", ">=") and (cg | co) & (SIGNED | UNSIGNED):
                    now = wide and (y[0] < 4 or y[1])
                    T = "u32" if now else "s32"
                    if now and cg & UNSIGNED or not now and cg & SIGNED:
                        one = lambda e, lo, hi: e if hi - lo == 1 and S.k[lo] == "num" and T == "u32" else e.rstrip("uU") if hi - lo == 1 and S.k[lo] == "num" else "(%s)(%s)" % (T, e)
                        new.append("%s %s %s" % (one(L, p, n), op, one(R, n + 1, q)))
            for t in new:
                mv = Move("cmpform", [(p, q, t)])
                mv.pred = 0.6
                yield mv


def copyvar(S, E):
    """the copies of ordermoves.pcopy at the statements where only the game moves a register (g6t2516: one form, one name, v_in)"""
    from ordermoves import pcopy
    if not any(MOVE.match(x) for l in E.game.values() for x in l):
        return
    at = {st.a for st, a, b in heads(S) if any(MOVE.match(x) for x in E.of(S, a, b)[0])}
    for mv in pcopy(S):
        if mv.edits[0][0] in at:
            mv.pred = 0.5
            yield mv


def selinit(S, E):
    for st in S.stmts:
        if st.kind != "if" or not st.i or len(st.lists[0].items) != 1:
            continue
        x, y = st.up.items[st.i - 1], st.lists[0].items[0]
        if x.kind != "simple" or y.kind != "simple" or S.s[y.a + 1] != "=" or S.k[y.a] != "id":
            continue
        v = S.s[y.a]
        p = next((n for n in range(x.a, x.b) if S.s[n] == "="), None)
        if p is None or S.s[p - 1] != v or v not in S.loc or S.s[x.a:p].count("*") and x.a != p - 1 or "," in S.s[x.a:p]:
            continue
        A, B = (p + 1, x.b - 1), (y.a + 2, y.b - 1)
        if v in S.s[st.cond[0]:st.cond[1]] or v in S.s[B[0]:B[1]] or conflict(S.facts(*A), S.facts(*st.cond)) or S.facts(*A).call or S.facts(*A).loads:
            continue
        head = S.text(x.a, p)
        yield Move("selinit", [(x.a, st.b, "%s = %s ? %s : %s;" % (head, _par(S, *st.cond), S.text(*B), S.text(*A)))])
        yield Move("selinit", [(x.a, st.b, "%s = %s ? %s : %s;" % (head, "(%s)" % S.neg(st.cond), S.text(*A), S.text(*B)))])


def _par(S, a, b):
    return S.text(a, b) if b - a == 1 else "(%s)" % S.text(a, b)


def fields(S, a, b, v):
    """[(n, end, type text, offset)] of the M2C_FIELD(v, T *, K) in [a, b)"""
    out = []
    for n in S.uses.get(v, ()):
        if a <= n - 2 and n < b and S.s[n - 2] == "M2C_FIELD" and S.s[n - 1] == "(" and S.s[n + 1] == ",":
            e = S.close[n - 1]
            try:
                K = int(S.s[e - 1].rstrip("uU"), 0)
            except ValueError:
                continue
            if S.s[e - 2] == ",":
                out.append((n - 2, e + 1, S.text(n + 2, e - 2), K))
    return out


def adds(lines):
    ks = [int(m.group(1), 0) for m in map(ADD.match, lines) if m]
    return set(ks) | {x + y for x, y in zip(ks, ks[1:])}


def addrloc(S, E):
    from ordermoves import _fresh
    for st, a, b in heads(S):
        if not st.up.braces or st.kind in ("for", "while", "do") or st.kind == "jump" and S.s[st.a] != "return":
            continue
        ks = adds(E.of(S, a, b)[0]) - {0}
        if not ks:
            continue
        end = st.up.items[-1].b
        for v, (t, ptr, arr, d) in S.loc.items():
            if not BYTES.match(t) or arr or v in S.addr or d is st:
                continue
            uses = [n for n in S.uses.get(v, ()) if st.a <= n < end]
            sets = [n for n in uses if S.s[n + 1] in CM.ASSIGN or S.s[n + 1] in ("++", "--") or S.s[n - 1] in ("++", "--")]
            stop = min([n for n in uses if n in sets] + [end])
            # g6t2537: only where 'q = p + K' has run and still holds: not behind a label of the list, not in a loop that moves p
            stop = min([stop] + [x.a for x in st.up.items[st.i + 1:] if S.f(x).label])
            stop = min([stop] + [x.a for n in sets for x in S.by_token(n) if x.kind in ("for", "while", "do") and x.a >= st.b])
            if S.f(st).label and st.lists:
                continue
            for K in ks:
                eds = [(n, e, "M2C_FIELD(%%s, %s, 0x%X)" % (ty, o - K)) for n, e, ty, o in fields(S, st.a, stop, v) if K <= o < K + 0x100]
                for n in uses:
                    if n < stop and S.s[n + 1] == "+" and S.k[n + 2] == "num" and S.s[n + 3] in (")", ",", ";"):
                        try:
                            o = int(S.s[n + 2].rstrip("uU"), 0)
                        except ValueError:
                            continue
                        if K <= o < K + 0x100:
                            eds.append((n, n + 3, "%s" + (" + 0x%X" % (o - K) if o > K else "")))
                if not eds or not any(x[0] < b for x in eds):
                    continue
                w = _fresh(S, "%s_%x" % (v, K))
                for some in ([sorted(eds)] + ([[x for x in eds if x[0] < b]] if any(x[0] >= b for x in eds) else [])):
                    mv = Move("addrloc", [(st.a, st.a, "%s%s = %s + 0x%X;\n" % (t if t.endswith("*") else t + " ", w, v, K))] + [(p, q, x % w) for p, q, x in some],
                              [(st.a, max(x[1] for x in some))], [v])
                    mv.pred = 0.5
                    yield mv


WEIGHT = {"ltype": 0.2, "cast": 0.2, "cmpform": 0.25, "selinit": 0.25, "addrloc": 0.15, **nearvalues.WEIGHT, **lessonmoves.WEIGHT}


def moves(S, g, m, to, src, protos=None):
    E = Evidence(g, m, to, src)
    protos = protos or {}
    for it in (ltype(S, E), cast(S, E, protos), cmpform(S, E, protos), copyvar(S, E), selinit(S, E), addrloc(S, E)):
        yield from capped(it)
    yield from nearvalues.moves(S, E, g, m, to, src)
    yield from lessonmoves.moves(S, E, g, m, to, src)
