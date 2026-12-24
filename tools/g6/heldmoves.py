#!/usr/bin/env python3
"""heldmoves.py (g6t2798): edits structsearch.py tries for one instruction that stands in another place.

Read off 513 earlier drafts that had exactly one instruction (mov, ldr, str, add, vldr ..) in another place and were landed later, each
change reduced to the smallest edit that put the instruction right. The search found 196 of them again; these are the kinds of edit it lacked:

  storeat    L = V;                          -> { T *at = &L; *at = V; }       (what an inlined setter that takes the member's address leaves);
             stores to neighbouring words    -> one address, at[0] = ..; at[1] = ..;
  constref   L = K;  f(.., K);               -> const T &c = K; before it      (an inlined function with a const & parameter)
  constargs  f(p, 6, 0);                     -> int k = 6; int k_2 = 0; f(p, k, k_2);     (two or more constants at once, one alone is 'hold')
  holdall    f(p->a, p->b);                  -> both values in locals first, in argument order; the function pointer of a virtual call too
  floatorder void f(P *, s32, f32); f(p, 0, 1.0f);   -> the float before or after the integer: the registers are the same, the order is not

The first four apply only next to a misplaced instruction (ordermoves.Wants), floatorder only where a float instruction is the misplaced one.
Measured: those 513 drafts 196 -> 232 closer (storeat 24 of 134 tries, floatorder 7 of 24, holdall 12 of 25, constref 7 of 137, constargs 5 of 34;
the repaired hold 38 of 489); 129 open rows with one misplaced instruction: 10 closer, 5 kept. An end of 0 that is not kept is most often a
draft with equal bytes that honest.py calls a hack (goto, vtable): see the reasons the offer prints.
No value, width or address changes; conflicts are decided by srctree.conflict, the guards judge the result."""
import re

import cxxmut as CM
import ordermoves as O
import structmoves
from srctree import Move, conflict

WEIGHT = {"storeat": 0.2, "constref": 0.15, "constargs": 0.2, "holdall": 0.2}
TEXTS = ("floatorder",)                 # whole-text variants, compiled by structsearch.Row.widths
VERSION = 1
INT = re.compile(r"^(?:0x[0-9a-fA-F]+|\d+)[uU]?$")
FLT = re.compile(r"^\d*\.\d*(?:[eE][-+]?\d+)?[fF]$")
SIZE = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "int": 4, "uint": 4, "undefined4": 4, "undefined2": 2, "undefined1": 1, "float": 4}
ISFLT = re.compile(r"^(?:const\s+)?(?:f32|float)(?:\s+\w+)?$")


def const(S, a, b):
    """the type to hold the number [a, b) in, or None"""
    if b - a == 2 and S.s[a] == "-":
        a += 1
    if b - a != 1:
        return None
    w = S.s[a]
    return "f32" if FLT.match(w) else ("u32" if w[-1] in "uU" else "s32") if INT.match(w) else None


def parts(S, n):
    """[(a, b)] of the arguments between the parenthesis n and its partner"""
    out, j, k, e = [], n + 1, n + 1, S.close[n]
    while k <= e:
        if k == e or S.s[k] == ",":
            if k > j:
                out.append((j, k))
            j = k + 1
        k = S.close.get(k, k) + 1
    return out


def plain(S):
    """the simple statements in a block that are no declaration"""
    decl = {id(d[3]) for d in S.loc.values()}
    return [st for st in S.stmts if st.kind == "simple" and st.up.braces and id(st) not in decl and st.b - st.a > 3 and S.s[st.b - 1] == ";"]


def store(S, st):
    """(index of the assignment operator, type of the left side) of a store to memory, or None"""
    n = st.a
    while n < st.b - 1 and S.s[n] not in CM.ASSIGN:
        n = S.close.get(n, n) + 1
    if n >= st.b - 1 or n - st.a == 1:
        return None
    if S.s[st.a] == "M2C_FIELD" and S.close[st.a + 1] == n - 1:
        p = parts(S, st.a + 1)
        t = S.text(*p[1]).strip() if len(p) == 3 else ""
        return (n, t[:-1].strip()) if t.endswith("*") and "(" not in t else None
    t = structmoves.exprtype(S, st.a, n, {})
    return (n, t) if t and "(" not in t and "[" not in t else None


def storeat(S):
    prev = None
    for st in plain(S):
        got = store(S, st)
        if not got:
            prev = None
            continue
        n, t = got
        E = S.facts(n + 1, st.b - 1)
        if E.call or E.writes:
            prev = None
            continue
        v = O._fresh(S, "at")
        yield Move("storeat", [(st.a, n, "{ %s *%s = &%s; *%s " % (t, v, S.text(st.a, n), v)), (st.b, st.b, " }")], [(st.a, st.b)], [v])
        cur = None                      # the run of neighbouring words this store belongs to
        if S.s[st.a] == "M2C_FIELD" and S.s[n] == "=" and t in SIZE:
            p = parts(S, st.a + 1)
            if p[0][1] - p[0][0] == 1 and S.s[p[0][0]] in S.loc and p[2][1] - p[2][0] == 1 and INT.match(S.s[p[2][0]]):
                cur = (S.s[p[0][0]], t, int(S.s[p[2][0]].rstrip("uU"), 0))
        if cur and prev and prev[0][:2] == cur[:2] and cur[2] == prev[0][2] + SIZE[t] * len(prev[1]) and st.up is prev[1][-1][0].up and st.i == prev[1][-1][0].i + 1:
            prev[1].append((st, n))
            f, m = prev[1][0]
            ed = [(f.a, m, "{ %s *%s = &%s; %s[0] " % (t, v, S.text(f.a, m), v))]
            ed += [(q.a, k, "%s[%d] " % (v, i + 1)) for i, (q, k) in enumerate(prev[1][1:])] + [(st.b, st.b, " }")]
            yield Move("storeat", ed, [(f.a, st.b)], [v])
        else:
            prev = (cur, [(st, n)]) if cur else None


def calls(S):
    """(statement, its start, parenthesis, arguments) of every call in a statement or condition without && || ?"""
    for st in S.stmts:
        if st.kind not in ("simple", "jump", "if", "ifelse") or not st.up.braces or any(d[3] is st for d in S.loc.values()):
            continue
        a, b = st.cond if st.cond else (st.a, st.b)
        if any(S.s[n] in ("&&", "||", "?") for n in range(a, b)):
            continue
        for n in range(a + 1, b):
            if S.s[n] == "(" and (S.k[n - 1] == "id" and S.s[n - 1] not in ("M2C_FIELD", "sizeof", "return", "if") and S.s[n - 1] not in O.WIDTH
                                  or S.s[n - 1] == ")"):
                yield st, a, n, parts(S, n)


def local(S, names, base):
    """a name the function does not use, added to NAMES"""
    v, k = base, 2
    while v in names or v in S.s:
        v = "%s_%d" % (base, k)
        k += 1
    names.add(v)
    return v


def constants(S):
    for st in plain(S):
        got = store(S, st)
        if got and S.s[got[0]] == "=" and const(S, got[0] + 1, st.b - 1) and "*" not in got[1]:
            v = O._fresh(S, "c")
            yield Move("constref", [(st.a, st.a, "const %s &%s = %s;\n" % (got[1], v, S.text(got[0] + 1, st.b - 1))), (got[0] + 1, st.b - 1, " " + v)],
                       [(st.a, st.b)], [v])
    for st, a, n, ps in calls(S):
        if S.s[n - 1] == ")" and len(ps) < 2:       # a cast of a number, or a call through a pointer: only the latter has a list
            continue
        ks = [(x, y, const(S, x, y)) for x, y in ps]
        ks = [k for k in ks if k[2]]
        for kind, form in (("constargs", "%s %s = %s;\n"), ("constref", "const %s &%s = %s;\n")):
            for some in ([ks] if len(ks) > 1 else []) + ([[k] for k in ks] if kind == "constref" else []):
                names, dec, ed = set(), "", []
                for x, y, t in some:
                    v = local(S, names, "k")
                    dec += form % (t, v, S.text(x, y))
                    ed.append((x, y, v))
                yield Move(kind, [(st.a, st.a, dec)] + ed, [(st.a, S.close[n])], names)


def holdall(S):
    for st, a, n, ps in calls(S):
        names, dec, ed = set(), "", []
        for x, y in ps:
            if y - x == 1:
                continue
            t, E = O._exprtype(S, x, y), S.facts(x, y)
            if not t or const(S, x, y) or not E.loads or E.call or E.writes or E.stores or any(conflict(E, F) for F in O._before(S, st.a, x)):
                continue
            v = local(S, names, "val")
            dec += "%s %s = %s;\n" % (t, v, S.text(x, y))
            ed.append((x, y, v))
        if len(ed) > 1:
            yield Move("holdall", [(st.a, st.a, dec)] + ed, [(st.a, S.close[n])], names)
        if S.s[n - 1] == ")":           # M2C_FIELD(*p, R (**)(A), N)(p, ..): the function pointer in a local
            back = next((q for q in range(a, n - 1) if S.s[q] == "M2C_FIELD" and S.close.get(q + 1) == n - 1), None)
            p = parts(S, back + 1) if back is not None else []
            m = re.match(r"(.*?)\(\s*\*\s*\*\s*\)\s*(\(.*\))\s*$", S.text(*p[1]), re.S) if len(p) == 3 else None
            if m and not S.facts(back, n).call and not any(conflict(S.facts(back, n), F) for F in O._before(S, st.a, back)):
                v = O._fresh(S, "fn")
                yield Move("holdall", [(st.a, st.a, "%s (*%s)%s = %s;\n" % (m.group(1).strip(), v, m.group(2), S.text(back, n))), (back, n, v)],
                           [(st.a, S.close[n])], [v])


def moves(S, g, m, to, src):
    W = O.Wants(g, m, to, src)
    if not W.twin:
        return
    near = {l + d for h in (W.early, W.late) for k, v in h.items() for l in [k] + [t for _, t in v] for d in (-1, 0, 1)}
    for fam in (storeat(S), constants(S), holdall(S)):
        for one in fam:
            a, b = one.spans[0]
            if any(l in near for l in range(S.line[a], S.line[b - 1] + 1)):
                yield one


# ---------------------------------------------------------------- whole text
PROTO = re.compile(r'^(extern "C"[^;(){}\n]*?\b(\w+))\(([^(){};\n]*)\);', re.M)


def _split(s):
    out, d, cur = [], 0, ""
    for c in s:
        if c == "," and not d:
            out.append(cur)
            cur = ""
            continue
        d += (c in "([{") - (c in ")]}")
        cur += c
    return out + [cur]


def _end(t, i):
    """end of the parenthesis that opens at i"""
    d = 0
    for k in range(i, len(t)):
        d += (t[k] == "(") - (t[k] == ")")
        if not d:
            return k
    return -1


def _swapped(t, spots, i):
    """the lists that open at SPOTS with their entries i and i + 1 exchanged, or None"""
    for p in sorted(spots, reverse=True):
        e = _end(t, p)
        a = _split(t[p + 1:e]) if e > 0 else []
        if len(a) <= i + 1:
            return None
        x, y = a[i].strip(), a[i + 1].strip()
        if all(re.search(r"\w\s*\(", z.replace("M2C_FIELD(", "")) for z in (x, y)):
            return None                 # two calls would change places
        a[i], a[i + 1] = (" " if i else "") + y, " " + x
        t = t[:p + 1] + ",".join(a) + t[e:]
    return t


def _mixed(ps, i):
    return bool(ISFLT.match(ps[i])) != bool(ISFLT.match(ps[i + 1])) and "64" not in ps[i] + ps[i + 1]


def floatorder(text, g, m):
    """[(label, text)]: a float parameter and its integer neighbour change places in a declaration of the draft and in all its calls"""
    if not any(a != b and (a.startswith("v") or b.startswith("v")) for a, b in zip(g, m)):
        return []
    out = []
    for pm in PROTO.finditer(text):
        ps = [p.strip() for p in pm.group(3).split(",")]
        if "..." in ps or re.search(r"^[^\n;]*\b%s\([^;{}]*\)\s*\{" % pm.group(2), text, re.M):
            continue
        spots = [q.end() - 1 for q in re.finditer(r"\b%s\s*\(" % pm.group(2), text)]
        for i in range(len(ps) - 1):
            t = _swapped(text, spots, i) if _mixed(ps, i) else None
            if t:
                out.append(("floatorder:%s %d" % (pm.group(2), i), t))
    for q in re.finditer(r"\(\*\*\)(\(([^()]*)\)), (?:0x)?[0-9A-Fa-f]+\)\(", text):       # a call through M2C_FIELD
        ps = [p.strip() for p in q.group(2).split(",")]
        for i in range(len(ps) - 1):
            t = _swapped(text, [q.start(1), q.end() - 1], i) if _mixed(ps, i) else None
            if t:
                out.append(("floatorder:virtual %d" % i, t))
    return out


def variants(kind, text, game, mine, raw=None):
    return floatorder(text, game, mine)[:24] if kind == "floatorder" else []
