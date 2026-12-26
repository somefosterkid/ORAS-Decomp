#!/usr/bin/env python3
"""sourcemoves.py (g6t2877): source changes that landed functions by hand in two or more rows (lessons of 12-23 and 12-24) and had no move.

  locals3    a.x = E; a.y = F; a.z = G;                -> f32 t0 = E; .. t2 = G; a.x = t0; ..   the game loads all three, then stores (g6t3467)
  setvec     v.x = E; v.y = F; v.z = G;                -> v.Set(E, F, G);  the out-of-line setter armlink inlined: add r0, ..; vstmia r0, {s0-s2} (g6t3863)
  localsn    the same for two to six neighbouring words of any 4-byte type        -> s32 w0 = E; s32 w1 = F; p->m_4 = w0; p->m_8 = w1;   (g6t3705)
  retlocal   S; return K;                          -> s32 ret = K; S; return ret;          the game has mov r0,#K before the last stores or call
                                                                                          (DllField:0x000D8220, 0x000D8294, DllBag:0x00011228)
  retone     if (C) { A; return K; } B; return L;  -> s32 ret; if (C) { A; ret = K; } else { B; ret = L; } return ret;      (DllBattle:0x0004F4E8)
  floatk     x * 0.5f                              -> f32 k = 0.5f; x * k                  the constant is loaded first (DllField:0x000891D0)
  ucvt       (f32) n                               -> (f32) (u32) n and back, by the game's count of vcvt.f32.u32 (0x0048EFB8)
  emptyarm   if (C) S                              -> if (!C) {} else S                    blo for bls: armcc does not rewrite the compare (0x0048EB80)

g6t2927 (lessons g6t2925: 0x004E3E60, 0x003B5740, DllField:0x00018B10):
  teqxor     if (e == K)                           -> s32 t; t = e ^ K; if (t == 0)          the game has a teq the draft lacks; later in a && chain
                                                                                          (t = e ^ K, t == 0); a == b of two names the same way
             if (CheckFlag(..) && ..)              -> (t = CheckFlag(..) ^ 1, t == 0)                 also IsMaskOn, a bool local; if (x ^ K) through t
  boolif     r = a != b;  r = false; if (C) r = true; -> if (!C) r = false; else r = true;  conditional moves differ: armcc keeps the arms' order
g6t3693:
  loopfor    do { B; i++; } while (c)              -> for (; c; i++) { B }                  the game has a guard or unrolls the other way
             for (i = 0; i < 8; i++) B             -> i = 0; do { B i++; } while (i < 8)    only literal bounds that run at least once
do -> for can change the value (no run when c is false at entry): only the score keeps it, the meaning guard judges.
150 open rows with such a loop: 2 closer, 4 points, 1.0 CPU min. Tried and dropped on 150 rows each, 0 closer: the last if of a function
against an early return (23 tries), three .x .y .z copies against one struct assignment (13).

All give the same value as before: e ^ K is 0 exactly when e == K, the old names are only read.

Measured, moves alone: the kept drafts of 803 functions (1 to 60 points) from before their landing by hand: 13 closer, 18 points, 11 at 0 with one
edit (retlocal 5 of 31 tries, emptyarm 5 of 212, retone 2 of 22, floatk 1 of 7, ucvt 1 of 2); 300 open rows of 1 to 60 points: 5 closer, 12 points
(emptyarm 3 of 235, floatk 1 of 35, retlocal 1 of 22), 1.3 CPU min. Tried on the same rows and dropped, 0 closer: chain assignment (33 tries),
bool local for a condition (395), a sum in two steps (89), row pointer p + i * K (8), two words as one u64 (0 places), void function returning its
last call (23), typed parameters for f(...) (488).

signarm (g6t3697) is out again (g6t3703): if (E <= 0 && E >= 0) {} else S is no source form. The ldrsb is a getter the linker inlined (linkget.py).

They run only at a line where the code differs. No address or width changes; only ucvt changes a value (the game's conversion decides)."""
import re

import ordermoves as O
from heldmoves import FLT, const, plain
from lessonmoves import CONDMOV
from srctree import Move

WEIGHT = {"retlocal": 0.2, "retone": 0.2, "floatk": 0.2, "ucvt": 0.3, "emptyarm": 0.08, "teqxor": 0.6, "boolif": 0.25, "rejoin": 0.5, "locals3": 0.15, "setvec": 0.15, "localsn": 0.15, "loopfor": 0.2}
KINDS = tuple(WEIGHT)
REL = {"==", "!=", "<", ">", "<=", ">="}


def back(st, n):
    """up to N plain statements right before ST in its list, nearest first"""
    out = []
    for q in reversed(st.up.items[max(0, st.i - n):st.i]):
        if q.kind != "simple":
            break
        out.append(q)
    return out


def returned(S, st):
    """the number a statement 'return K;' returns, or None"""
    return S.text(st.a + 1, st.b - 1).strip() if S.s[st.a] == "return" and st.b - st.a > 2 and const(S, st.a + 1, st.b - 1) == "s32" else None


def retlocal(S, rtype):
    decl = {id(d[3]) for d in S.loc.values()}
    for st in S.stmts:
        k = returned(S, st)
        if k is None or not st.up.braces:
            continue
        for q in back(st, 3):
            if id(q) in decl or q.b - q.a < 3:
                break
            v = O._fresh(S, "ret")
            yield Move("retlocal", [(q.a, q.a, "%s %s = %s;\n" % (rtype, v, k)), (st.a, st.b, "return %s;" % v)], [(q.a, st.b)], [v])


def _ends(S, li):
    """the list ends in 'return K;': (its statements, K)"""
    k = returned(S, li.items[-1]) if li.items else None
    return None if k is None else (li.items[:-1], k)


def retone(S, rtype):
    def build(items, v):
        out = ""
        for j, it in enumerate(items[:-1]):
            arm = _ends(S, it.lists[0]) if it.kind == "if" else None
            if arm:
                body = "".join(S.text(x.a, x.b) + "\n" for x in arm[0])
                return "%sif %s {\n%s%s = %s;\n} else {\n%s}\n" % (out, S.text(it.a + 1, S.close[it.a + 1] + 1), body, v, arm[1], build(items[j + 1:], v))
            out += S.text(it.a, it.b) + "\n"
        return "%s%s = %s;\n" % (out, v, returned(S, items[-1]))
    for st in S.stmts:
        if st.kind not in ("if", "ifelse") or not _ends(S, st.lists[0]) or not st.up.braces:
            continue
        rest = st.up.items[st.i:]
        if st.kind == "ifelse" and _ends(S, st.lists[1]):
            (a, x), (b, y) = _ends(S, st.lists[0]), _ends(S, st.lists[1])
            v = O._fresh(S, "ret")
            t = "%s %s;\nif %s {\n%s%s = %s;\n} else {\n%s%s = %s;\n}\nreturn %s;" % (
                rtype, v, S.text(st.a + 1, S.close[st.a + 1] + 1), "".join(S.text(q.a, q.b) + "\n" for q in a), v, x,
                "".join(S.text(q.a, q.b) + "\n" for q in b), v, y, v)
            yield Move("retone", [(st.a, st.b, t)], [(st.a, st.b)], [v])
        elif st.kind == "if" and len(rest) > 1 and returned(S, rest[-1]) is not None and not S.haslabel(st.a, rest[-1].b):
            v = O._fresh(S, "ret")
            yield Move("retone", [(st.a, rest[-1].b, "%s %s;\n%sreturn %s;" % (rtype, v, build(rest, v), v))], [(st.a, rest[-1].b)], [v])


def emptyarm(S):
    for st in S.stmts:
        if st.kind == "if" and any(w in REL for w in S.s[st.cond[0]:st.cond[1]]) and not S.haslabel(st.a, st.b):
            yield Move("emptyarm", [(*st.cond, S.neg(st.cond)), (st.cond[1] + 1, st.cond[1] + 1, " {} else ")], [(st.a, st.cond[1] + 1)])


def floatk(S):
    for st in plain(S):
        F = {}
        for k in range(st.a + 1, st.b - 1):
            if FLT.match(S.s[k]) and (S.s[k - 1] in ("*", "+", "-", "/") or S.s[k + 1] in ("*", "+", "-", "/")):
                F.setdefault(S.s[k], []).append(k)
        for w, ks in F.items():
            v = O._fresh(S, "k")
            yield Move("floatk", [(st.a, st.a, "f32 %s = %s;\n" % (v, w))] + [(k, k + 1, v) for k in ks], [(st.a, st.b)], [v])


def ucvt(S, g, m):
    n = [sum(l.startswith("vcvt.f32.u32") for l in x) for x in (g, m)]
    if n[0] == n[1]:
        return
    for st in S.stmts:
        if st.kind not in ("simple", "jump"):
            continue
        for k in range(st.a, st.b - 3):
            if S.s[k] == "(" and S.s[k + 1] in ("f32", "float") and S.s[k + 2] == ")":
                cast = S.s[k + 3] == "(" and S.s[k + 4] in ("u32", "s32") and S.s[k + 5] == ")"
                if n[0] > n[1] and not (cast and S.s[k + 4] == "u32"):
                    yield Move("ucvt", [(k + 4, k + 5, "u32") if cast else (k + 3, k + 3, "(u32)")], [(k, k + 6)])
                elif n[0] < n[1] and cast and S.s[k + 4] == "u32":
                    yield Move("ucvt", [(k + 4, k + 5, "s32")], [(k, k + 6)])

STOP = {"&&", "||", "=", "?", ":", ",", ";", "{", "}", "return"}


def side(S, n, step, lo, hi):
    """the far end of the operand of the comparison at n, to the left (step -1) or right (1), inside [lo, hi)"""
    into, out = (("(", "["), (")", "]")) if step > 0 else ((")", "]"), ("(", "["))
    d, k = 0, n + step
    while lo <= k < hi:
        w = S.s[k]
        if w in into:
            d += 1
        elif w in out:
            if not d:
                break
            d -= 1
        elif not d and w in STOP:
            break
        k += step
    return k - step


def _boolcall(S, a, b):
    """is the condition [a, b) one value that is 0 or 1: a bool local, or a call of a function declared bool (or nw::ut::CheckFlag)"""
    if b - a == 1:
        return a < b and S.loc.get(S.s[a], ("",))[0] == "bool"
    if S.s[b - 1] != ")":
        return False
    text = S.text(a, b).strip()
    f = re.match(r"(nw::ut::CheckFlag(<\w+>)?|(?:[\w.]|->)*\bIsMaskOn)\(", text)
    if not f:
        return False
    depth = 0
    for k, c in enumerate(text[f.end() - 1:], f.end() - 1):
        depth += (c == "(") - (c == ")")
        if not depth:
            return k == len(text) - 1
    return False


def _before(st):
    """first token of the three statements before ST: inlined code of a condition carries the line of the statement before it"""
    return st.up.items[max(0, st.i - 3)].a


def _operands(S, a, b):
    """the operands [x, y) of the && / || chain of the condition [a, b)"""
    x = n = a
    while n < b:
        if S.s[n] in ("(", "["):
            n = S.close[n]
        elif S.s[n] in ("&&", "||"):
            yield x, n
            x = n + 1
        n += 1
    yield x, b


def _teqcond(S):
    """if operands without a comparison: 'e' of a bool -> (e ^ 1) == 0, and a whole 'e ^ K' -> the same value in a local"""
    for st in S.stmts:
        if st.kind not in ("if", "ifelse") or not st.up.braces or S.f(st).label:
            continue
        for a, b in _operands(S, *st.cond):
            neg = S.s[a] == "!"
            x, y = (a + 1, b) if neg else (a, b)
            if y - x > 2 and S.s[x] == "(" and S.close[x] == y - 1:
                x, y = x + 1, y - 1
            if x >= y:
                continue
            v, top = O._fresh(S, "teq"), _before(st)
            if _boolcall(S, x, y):
                e, op = "(%s) ^ 1" % S.text(x, y), "!=" if neg else "=="
                yield Move("teqxor", [(st.a, st.a, "s32 %s;\n" % v), (a, b, "(%s = %s, %s %s 0)" % (v, e, v, op))], [(top, b)], [v])
            elif (a, b) == tuple(st.cond) and re.match(r"\w+ *\^ *(0x[0-9A-Fa-f]+|[1-9]\d*)$", S.text(x, y).strip()):
                e, op = S.text(x, y), "==" if neg else "!="
            else:
                continue
            if a == st.cond[0]:
                yield Move("teqxor", [(st.a, st.a, "s32 %s;\n%s = %s;\n" % (v, v, e)), (a, b, "%s %s 0" % (v, op))], [(top, b)], [v])


def teqxor(S, g, m):
    if sum(l.startswith("teq") for l in g) <= sum(l.startswith("teq") for l in m):
        return
    yield from _teqcond(S)
    for st in S.stmts:
        if st.kind in ("if", "ifelse"):
            lo, hi = st.cond
        elif st.kind in ("simple", "jump"):
            lo, hi = st.a, st.b
        else:
            continue
        if not st.up.braces:
            continue
        for n in range(lo, hi):
            if S.s[n] not in ("==", "!="):
                continue
            a, b = side(S, n, -1, lo, hi), side(S, n, 1, lo, hi) + 1
            if a >= n or b <= n + 1:
                continue
            l, r = S.text(a, n).strip(), S.text(n + 1, b).strip()
            if re.match(r"(true|(0x[0-9A-Fa-f]+|[1-9]\d*)[uU]?)$", r):
                if re.match(r"0x0+[uU]?$", r):
                    continue
            elif not (l in S.loc and r in S.loc):
                continue
            if re.search(r"\b(s64|u64|f32|float|double|long)\b", " ".join([l] + [S.loc[x][0] for x in (l, r) if x in S.loc])):
                continue
            v, top = O._fresh(S, "teq"), _before(st)
            x = "(%s) ^ %s" % (l, r)
            decl = (st.a, st.a, "s32 %s;\n" % v)
            yield Move("teqxor", [decl, (a, b, "(%s = %s, %s %s 0)" % (v, x, v, S.s[n]))], [(top, b)], [v])
            if st.kind in ("if", "ifelse") and all(w == "(" for w in S.s[lo:a]) and not S.f(st).label:
                yield Move("teqxor", [(st.a, st.a, "s32 %s;\n%s = %s;\n" % (v, v, x)), (a, b, "%s %s 0" % (v, S.s[n]))], [(top, b)], [v])


ZERO, ONE = ("false", "0"), ("true", "1")


def _set(S, st):
    """'[bool] r = E;' -> (declared type or '', r, first token of E), else None"""
    if st.kind != "simple":
        return None
    for k in range(st.a + 1, min(st.a + 3, st.b - 2)):
        if S.s[k] == "=" and S.k[k - 1] == "id" and S.s[st.b - 1] == ";":
            return S.text(st.a, k - 1).strip(), S.s[k - 1], k + 1
    return None


def _arms(S, r, cond, neg, a, b):
    one, zero = ("true", "false") if b else ("1", "0")
    return "if (%s) %s = %s; else %s = %s;" % ((neg, r, zero, r, one) if a else (cond, r, one, r, zero))


def boolif(S, E):
    for st in S.stmts:
        got = st.up.braces and _set(S, st)
        if not got:
            continue
        typ, r, k = got
        val = S.text(k, st.b - 1).strip()
        head = "%s %s;\n" % (typ, r) if typ else ""
        is_bool = (typ or (S.loc[r][0] if r in S.loc else "")) == "bool"
        nxt = st.up.items[st.i + 1] if st.i + 1 < len(st.up.items) else None
        if val in ZERO + ONE:
            # r = false; if (C) r = true;  (or the other values)
            if not nxt or nxt.kind != "if" or len(nxt.lists) != 1 or len(nxt.lists[0].items) != 1 or S.haslabel(st.b, nxt.b):
                continue
            y = _set(S, nxt.lists[0].items[0])
            if not y or y[0] or y[1] != r:
                continue
            new = S.text(y[2], nxt.lists[0].items[0].b - 1).strip()
            c = S.text(*nxt.cond)
            if not (new in ONE and val in ZERO or new in ZERO and val in ONE) or re.search(r"\b%s\b" % r, c):
                continue
            span, end = (st.a, nxt.b), nxt.b
            if new in ZERO:
                c, neg = S.neg(nxt.cond), c
            else:
                neg = S.neg(nxt.cond)
        else:
            rel = any(w in REL or w == "?" for w in S.s[k:st.b - 1]) or S.s[k] == "!"
            if not rel or any(w in ("<<", ">>") for w in S.s[k:st.b - 1]):
                continue
            c, neg, end = val, S.neg((k, st.b - 1)), st.b
            q = [n for n in range(k, st.b - 1) if S.s[n] == "?"]
            if q:
                if len(q) != 1 or S.text(q[0] + 1, st.b - 1).replace(" ", "") not in ("1:0", "true:false"):
                    continue
                c, neg = S.text(k, q[0]), S.neg((k, q[0]))
            elif not is_bool and not any(w in REL | {"&&", "||", "!"} for w in S.s[k:st.b - 1]):
                continue
            span = (st.a, st.b)
        if not any(CONDMOV.match(x) for part in E.of(S, st.a, end) for x in part):
            continue
        for first in (True, False):
            yield Move("boolif", [(span[0], span[1], head + _arms(S, r, c, neg, first, is_bool))], [span], [r] if typ else [])


CMPBR = re.compile(r"b(?:eq|ne|le|gt|lt|ge|hi|ls|lo|hs) #0x([0-9a-f]+)$")


def threaded(dis, addr):
    """branches of {offset: instruction} that go to a second copy of the compare they follow (a joined value tested again)"""
    n = 0
    for o, t in dis.items():
        r = CMPBR.match(t)
        if not r:
            continue
        for k in (o - 4, o - 8, o - 12):
            x = dis.get(k, "")
            if x.startswith(("cmp", "b", "tst")):
                n += x.startswith("cmp") and dis.get(int(r.group(1), 16) - addr) == x
                break
    return n


def _decl(t, v, x):
    return "%s &%s = %s;\n" % (t + " const" if t.endswith("*") else "const " + t, v, x)


def _type(S, a, b):
    """the type to hold the value of [a, b) by reference: the local's own, the expression's, else int"""
    x = S.text(a, b).strip()
    if x in S.loc:
        t, ptr, arr = S.loc[x][:3]
        return None if arr or "&" in t else t
    return O._exprtype(S, a, b) or "int"


def rejoin(S):
    """a value tested after two paths join: ours branches past the second test, the game repeats it (lessons g6t2967, g6t2969).
    Bound to a const reference the value keeps its test: the local's declaration or its assignments, or an operand of the condition"""
    tested = set()
    for st in S.stmts:
        if st.kind not in ("if", "ifelse"):
            continue
        lo, hi = st.cond
        tested.update(S.s[lo:hi])
        a = lo
        while a < hi and S.s[a] in ("(", "!"):
            a += 1
        b = a
        while b < hi and S.s[b] not in ("==", "!=", "<", ">", "<=", ">=", "&&", "||", ")", "?", "&", "|", "^", "+", "-"):
            b = S.close[b] + 1 if S.s[b] in ("(", "[") else b + 1
        x = S.text(a, b).strip()
        if b <= a or S.k[a] != "id" or not st.up.braces or S.f(st).label:
            continue
        if x in S.loc or b - a > 1:
            t, v = _type(S, a, b), O._fresh(S, "jt")
            if t:
                yield Move("rejoin", [(st.a, st.a, _decl(t, v, x)), (a, b, v)], [(_before(st), b)])
    for v, (t, ptr, arr, d) in S.loc.items():
        if v not in tested or arr or d is None or "&" in t:
            continue
        at = []
        for n in S.uses.get(v, ()):
            if S.s[n + 1] != "=":
                continue
            home = [q for q in S.by_token(n) if q.kind == "simple"][:1]
            if not home or S.s[home[0].b - 1] != ";" or not home[0].up.braces or S.f(home[0]).label:
                continue
            at.append((n, home[0]))
        if not at:
            continue
        eds, spans = [], []
        for n, q in at:
            w, x = O._fresh(S, "jt%d" % (len(eds) + 1)), S.text(n + 2, q.b - 1)
            if q.a == n:                                # v = E;
                eds.append((q.a, q.b, "{ %s%s = %s; }" % (_decl(t, w, x), v, w)))
            elif q.a == d.a and len(at) == 1:           # T v = E;
                eds.append((q.a, q.b, _decl(t, v, x).rstrip()))
            else:
                break
            spans.append((q.a, q.b))
        if len(eds) == len(at):
            yield Move("rejoin", eds, spans, [v])


COMP = (("x", "y", "z"), ("[0]", "[1]", "[2]"))
FLOATLIT = re.compile(r"\b\d+\.\d*(?:[eE][-+]?\d+)?[fF]\b")


def _assign(S, st):
    """'L = E;' / 'L op= E;' -> (index of the operator, L, E), else None"""
    if st.kind != "simple" or S.s[st.b - 1] != ";":
        return None
    k = st.a
    while k < st.b - 1:
        if S.s[k] in ("=", "+=", "-=", "*=", "/="):
            return k, S.text(st.a, k).strip(), S.text(k + 1, st.b - 1).strip()
        k = S.close[k] + 1 if S.s[k] in ("(", "[") else k + 1
    return None


def _component(ls):
    """are the three left sides the parts x, y, z (or [0], [1], [2], or f32 fields 4 bytes apart) of one object?"""
    for names in COMP:
        if all(l.endswith(n) for l, n in zip(ls, names)) and len({l[:-len(n)] for l, n in zip(ls, names)}) == 1:
            return names[0] == "x" and ls[0][:-1].endswith((".", ">")) or names[0] == "[0]"
    f = [re.match(r"M2C_FIELD\((.+),\s*f32\s*\*,\s*(0x[0-9A-Fa-f]+|\d+)\)$", l) for l in ls]
    if all(f) and len({x.group(1) for x in f}) == 1:
        o = [int(x.group(2), 0) for x in f]
        return o[1] == o[0] + 4 and o[2] == o[0] + 8
    return False


def locals3(S):
    """three float parts of a vector written one by one: all three values into f32 locals first, then the three stores (lessons
    g6t3211, g6t3345, g6t3346, g6t3377, g6t3379, g6t3412). No value with a call, none reads a part written before it"""
    lists = []
    for st in S.stmts:
        if st.up is not None and st.up.braces and st.up not in lists:
            lists.append(st.up)
    for li in lists:
        its = li.items
        for i in range(len(its) - 2):
            got = [_assign(S, x) for x in its[i:i + 3]]
            if not all(got) or len({S.s[k] for k, _, _ in got}) != 1 or S.f(its[i]).label:
                continue
            ls, rs, op = [l for _, l, _ in got], [r for _, _, r in got], S.s[got[0][0]]
            if not _component(ls) or any(ls[j] in rs[n] for n in range(1, 3) for j in range(n)):
                continue
            if any(re.search(r"\b(?!M2C_FIELD\b|M2C_BITWISE\b|sizeof\b)[A-Za-z_]\w*\s*(?:<[^<>()]*>)?\(", r) or "++" in r or "--" in r for r in rs):
                continue
            if op == "=" and all(re.match(r"-?[\d.]+[fF]?$|[A-Za-z_]\w*$", r) for r in rs):
                continue
            t = O._exprtype(S, its[i].a, got[0][0])
            vec = ls[0].endswith((".x", ">x")) and any(re.search(r"(\.|->)[xyz]\b", r) for r in rs)
            if t != "f32" and not (t is None and (vec or any(FLOATLIT.search(r) or "f32" in r for r in rs)
                                                  or any(O._exprtype(S, k + 1, x.b - 1) == "f32" for (k, _, _), x in zip(got, its[i:i + 3])))):
                continue
            vs = [O._fresh(S, "part%d" % n) for n in range(3)]
            decls = ["f32 %s = %s;" % (v, r if op == "=" else "%s %s (%s)" % (l, op[0], r)) for v, l, r in zip(vs, ls, rs)]
            text = "\n".join(decls + ["%s = %s;" % (l, v) for l, v in zip(ls, vs)])
            span = (its[i].a, its[i + 2].b)
            yield Move("locals3", [(span[0], span[1], text)], [span], vs)


def setvec(S):
    """three parts x, y, z of a Vec3 written one by one: the out-of-line setter Vec3::Set (Vec3.h), which armlink inlined as one
    vstmia. As locals3: no value with a call, none reads a part written before it"""
    lists = []
    for st in S.stmts:
        if st.up is not None and st.up.braces and st.up not in lists:
            lists.append(st.up)
    for li in lists:
        its = li.items
        for i in range(len(its) - 2):
            got = [_assign(S, x) for x in its[i:i + 3]]
            if not all(got) or any(S.s[k] != "=" for k, _, _ in got) or S.f(its[i]).label:
                continue
            ls, rs = [l for _, l, _ in got], [r for _, _, r in got]
            m = re.match(r"(.+(?:\.|->))x$", ls[0])
            if not m or ls[1:] != [m.group(1) + "y", m.group(1) + "z"] or any(ls[j] in rs[n] for n in range(1, 3) for j in range(n)):
                continue
            if any(re.search(r"\b(?!M2C_FIELD\b|M2C_BITWISE\b|sizeof\b)[A-Za-z_]\w*\s*(?:<[^<>()]*>)?\(", r) or "++" in r or "--" in r for r in rs):
                continue
            span = (its[i].a, its[i + 2].b)
            yield Move("setvec", [(span[0], span[1], "%sSet(%s);" % (m.group(1), ", ".join(rs)))], [span], [])


WORDAT = (re.compile(r"M2C_FIELD\((?P<b>.+),\s*(?P<t>[\w ]+?(?:\s*\*)*)\s*\*,\s*(?P<o>0x[0-9A-Fa-f]+|\d+)\)$"),
          re.compile(r"(?P<b>(?:.*(?:->|\.))?)m_(?P<x>[0-9A-Fa-f]+)$"),
          re.compile(r"(?P<b>\w+)\[(?P<n>\d+)\]$"))
WORDT = re.compile(r"(?:s32|u32|f32|int|uint|undefined4|[\w ]+\*+)$")


def _word(S, l, a, b):
    """the 4-byte place the left side names -> (object, offset, type), else None"""
    for rx in WORDAT:
        x = rx.match(l)
        if x:
            d = x.groupdict()
            off = int(d["o"], 0) if d.get("o") else int(d["x"], 16) if d.get("x") else 4 * int(d["n"])
            t = (d.get("t") or O._exprtype(S, a, b) or "").strip()
            if d.get("n") and not t and S.loc.get(d["b"]):
                t = re.sub(r"\s*\*\s*$|\s*\[\s*\w*\s*\]\s*$", "", S.loc[d["b"]][0]) if re.search(r"[*\]]\s*$", S.loc[d["b"]][0]) else ""
            return (rx.pattern[:4] + d["b"].strip(), off, t) if WORDT.match(t) else None
    return None


def wordruns(S):
    """[(statement, left side, value, (object, offset, type))] for each run of two to six stores into neighbouring words of one object"""
    lists = []
    for st in S.stmts:
        if st.up is not None and st.up.braces and st.up not in lists:
            lists.append(st.up)
    for li in lists:
        its, i = li.items, 0
        while i < len(its) - 1:
            run = []
            for x in its[i:i + 6]:
                got = _assign(S, x)
                if not got or S.s[got[0]] != "=" or run and S.f(x).label:
                    break
                k, l, r = got
                w = _word(S, l, x.a, k)
                if (not w or run and w[0] != run[0][3][0] or any(q[1] in r for q in run) or "++" in r or "--" in r
                        or re.search(r"\b(?!M2C_FIELD\b|M2C_BITWISE\b|sizeof\b)[A-Za-z_]\w*\s*(?:<[^<>()]*>)?\(", r)):
                    break
                run.append((x, l, r, w))
            offs = sorted(q[3][1] for q in run)
            while len(run) > 1 and offs != list(range(offs[0], offs[0] + 4 * len(run), 4)):
                run.pop()
                offs = sorted(q[3][1] for q in run)
            if len(run) < 2:
                i += 1
                continue
            yield run
            i += len(run)


def localsn(S):
    """two to six neighbouring words of one object stored one by one: all the values into locals first, then the stores. The game loads
    all, then stores (often with one stm or strd) where the draft loads and stores by turns; constants too, each gets its own register
    (0x004FBDEC, DllField:0x00016AE0 matched by it, g6t3705). Three f32 parts: locals3"""
    for run in wordruns(S):
        if len(run) == 3 and all(q[3][2] == "f32" for q in run):
            continue
        vs = [O._fresh(S, "word%d" % n) for n in range(len(run))]
        text = "\n".join(["%s %s = (%s) (%s);" % (q[3][2], v, q[3][2], q[2]) for v, q in zip(vs, run)] + ["%s = %s;" % (q[1], v) for v, q in zip(vs, run)])
        span = (run[0][0].a, run[-1][0].b)
        yield Move("localsn", [(span[0], span[1], text)], [span], vs)


def _split(S, a, b):
    """the indices of the ';' at the top level of [a, b)"""
    out, k = [], a
    while k < b:
        if S.s[k] == ";":
            out.append(k)
        k = S.close[k] + 1 if S.s[k] in ("(", "[", "{") else k + 1
    return out


def loopfor(S):
    """do { B; i++; } while (c)  <->  for (; c; i++) { B }: the game has a guard the draft lacks, or unrolls the other way (g6t3693).
    for -> do only with literal bounds that run at least once; do -> for only as the game decides (the score); no 'continue'"""
    for st in S.stmts:
        if st.kind not in ("do", "for") or not st.lists or S.haslabel(st.a, st.b):
            continue
        body = st.lists[0]
        if not body.braces or not body.items or "continue" in S.s[body.a:body.b]:
            continue
        if st.kind == "do":
            cond = S.text(*st.cond)
            last = body.items[-1]
            m = re.match(r"(?:\+\+|--)?\s*([A-Za-z_]\w*)\s*(?:\+\+|--|[-+]=[^;]*)?;$", S.text(last.a, last.b).strip())
            inc = S.text(last.a, last.b - 1).strip() if m and last.kind == "simple" and m.group(0) != m.group(1) + ";" else None
            if inc and re.search(r"\b%s\b" % m.group(1), cond):
                edits = [(st.a, st.a + 1, "for (; %s; %s)" % (cond, inc)), (last.a, last.b, ""), (body.b + 1, st.b, "")]
            else:
                edits = [(st.a, st.a + 1, "while (%s)" % cond), (body.b + 1, st.b, "")]
            yield Move("loopfor", edits, [(st.a, st.b)])
        else:
            semi = _split(S, *st.cond)
            if len(semi) != 2:
                continue
            head = [S.text(st.cond[0], semi[0]).strip(), S.text(semi[0] + 1, semi[1]).strip(), S.text(semi[1] + 1, st.cond[1]).strip()]
            i = re.match(r"(?:[A-Za-z_]\w*\s+)?([A-Za-z_]\w*)\s*=\s*(\d+)[uU]?$", head[0])
            c = re.match(r"([A-Za-z_]\w*)\s*(<=|<|!=)\s*(0x[0-9A-Fa-f]+|\d+)[uU]?$", head[1])
            if not (i and c and head[2] and i.group(1) == c.group(1) and int(i.group(2)) < int(c.group(3), 0)):
                continue
            yield Move("loopfor", [(st.a, st.cond[1] + 1, "{ %s; do" % head[0]), (body.b, body.b, "%s;\n" % head[2]),
                                   (st.b, st.b, " while (%s); }" % head[1])], [(st.a, st.b)])


def moves(S, g, m, heat, head="", to=None, src=None):
    import nearmoves
    E = nearmoves.Evidence(g, m, to, src) if to is not None else None
    near = {l + d for l in heat for d in (-1, 0, 1)}
    r = re.search(r"\b(s32|u32|int|s8|u8|s16|u16|bool)\s+[\w:]+\s*\(", head)
    rtype = r.group(1) if r else "s32"
    fams = [retlocal(S, rtype), retone(S, rtype), floatk(S), ucvt(S, g, m), emptyarm(S), teqxor(S, g, m), locals3(S), setvec(S), localsn(S), loopfor(S)] + ([boolif(S, E)] if E else [])
    if getattr(m, "unthreaded", False):
        yield from rejoin(S)        # the difference is a branch target, so no line need differ
    for fam in fams:
        for one in fam:
            a, b = one.spans[0]
            if any(l in near for l in range(S.line[a], S.line[b - 1] + 1)):
                yield one
