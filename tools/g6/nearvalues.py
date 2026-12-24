#!/usr/bin/env python3
"""nearvalues.py (g6t2517): more moves read off the last differing instructions; nearmoves.py loads them.

  known     const                  mov R, #K against a register move              -> the literal for a local that is K there, or the local
  initelse  pred                   v = K; if (C) v = E; (movhs against mov)       <-> if (C) v = E; else v = K;
  idxbase   addr                   add R, R, #C before an indexed member access   -> u8 *q = v + C; (q + i * n), and the sum in one place
  slotorder spill                  objects at other stack slots                   -> two declarations swapped (one size: frame order = source order)

Every move keeps what the draft computes: known only where the source itself proves the value.
Tried and thrown away: another number in a statement, '+ K' put on or taken off a value, another access type of a member. They came closer on
41 of 400 rows and passed the meaning guard, but made drafts compute something else (a loop step 2 -> 1, *p = 5 -> *p = 0): not a fix.
A wider type for a local whose address is passed on: the callee writes only the old width, the rest stays unset; a grown object, not a fix."""
import re

import cxxmut as CM
from srctree import Move, conflict

SETK = re.compile(r"^mov\w* R, #(0x[0-9a-f]+|\d+)$")
COPY = re.compile(r"^mov\w* R, R$")
SLOT = re.compile(r"^(?:add R, R, #(0x[0-9a-f]+|\d+)|v?(?:ldr|str)\w*(?:\.\w+)? R(?:, R)?, \[R(?:, #(0x[0-9a-f]+|\d+))?\]|mov R, R)$")
WEIGHT = {"known": 0.2, "initelse": 0.25, "idxbase": 0.15, "slotorder": 0.25}
CAP = 24


def num(x):
    try:
        return int(re.sub(r"[uUlL]+$", "", x), 0)
    except ValueError:
        return None


def lit(v, like=""):
    t = "0x%X" % v if like[:2].lower() == "0x" or v > 9 else str(v)
    return t + ("U" if like[-1:] in ("u", "U") else "")


def plain(S, n):
    """a number of the source that stands for a value (no array size, no case label, no enum)"""
    return S.k[n] == "num" and num(S.s[n]) is not None and S.s[n - 1] not in ("case", "[")


def written(S, v):
    """the uses of v that write it"""
    return [n for n in S.uses.get(v, ()) if S.s[n + 1] in CM.ASSIGN or S.s[n + 1] in ("++", "--") or S.s[n - 1] in ("++", "--")]


def is_known(S, v, n):
    """the number local v holds at sig n when the source proves it: its only value, or the condition of an arm around n"""
    if v in S.addr or v not in S.loc or S.loc[v][2]:
        return None
    w = written(S, v)
    if len(w) == 1 and w[0] < n and S.s[w[0] + 1] == "=" and S.k[w[0] + 2] == "num" and S.s[w[0] + 3] in (";", ","):
        d = next(iter(S.by_token(w[0])), None)
        if d is not None and d.b <= n < d.up.b:       # after the statement that sets it, never inside it
            return num(S.s[w[0] + 2])
    for st in S.by_token(n):
        p = st.up.up
        if p is None or p.kind != "if" or not p.cond or not p.lists:
            continue
        c = S.s[p.cond[0]:p.cond[1]]
        arm = next((q for q, l in enumerate(p.lists) if l is st.up), None)
        K = num(c[2]) if len(c) == 3 and c[0] == v and c[1] in ("==", "!=") else 0 if c == ["!", v] or c == [v] else None
        eq = len(c) == 3 and c[1] == "==" or c == ["!", v]
        if K is not None and arm == (0 if eq else 1) and not any(st.up.a <= x < n for x in w) and not any(q.kind in ("for", "while", "do") for q in S.by_token(n)):
            return K
    return None


def known(S, E, heads):
    for st, a, b in heads:
        game, ours = E.of(S, a, b)
        gk = {int(m.group(1), 0) for m in map(SETK.match, game) if m}
        ok = {int(m.group(1), 0) for m in map(SETK.match, ours) if m}
        if gk:
            for n in range(a, b):
                v = S.s[n]
                if S.k[n] == "id" and v in S.loc and n in S.uses.get(v, ()) and n not in written(S, v) and S.s[n - 1] not in ("&", "*") \
                        and S.s[n + 1] not in ("[", "->", "."):
                    K = is_known(S, v, n)
                    if K in gk and not S.loc[v][1]:
                        mv = Move("known", [(n, n + 1, lit(K))])
                        mv.pred = 0.6
                        yield mv
        if ok and any(COPY.match(x) for x in game):
            for n in range(a, b):
                if not plain(S, n) or num(S.s[n]) not in ok or S.s[n - 1] not in ("(", ",", "=", "return") or S.s[n + 1] not in (")", ",", ";"):
                    continue
                if S.s[n + 1] == ")" and any(x == "M2C_FIELD" for x in S.s[max(0, n - 9):n]):
                    continue
                for v in S.loc:
                    if not S.loc[v][1] and is_known(S, v, n) == num(S.s[n]) and S.s[a] != v:
                        mv = Move("known", [(n, n + 1, v)])
                        mv.pred = 0.6
                        yield mv


def initelse(S, E):
    for st in S.stmts:
        if st.kind != "if" or not st.cond:
            continue
        one = [l.items[0] for l in st.lists if len(l.items) == 1 and l.items[0].kind == "simple"]
        if len(one) != len(st.lists) or not one or any(S.k[x.a] != "id" or S.s[x.a + 1] != "=" or S.s[x.b - 1] != ";" for x in one):
            continue
        v = S.s[one[0].a]
        if v not in S.loc or v in S.addr:
            continue
        if len(one) == 1 and st.i and st.up.items[st.i - 1].kind == "simple":
            x = st.up.items[st.i - 1]
            p = next((n for n in range(x.a, x.b) if S.s[n] == "="), None)
            if p is None or S.s[p - 1] != v or "," in S.s[x.a:p] or v in S.s[st.cond[0]:st.cond[1]] or v in S.s[one[0].a + 2:one[0].b]:
                continue
            A = S.facts(p + 1, x.b - 1)
            if A.call or conflict(A, S.facts(*st.cond)):
                continue
            head = S.text(x.a, p) + ";\n" if x.a != p - 1 else ""
            yes, no = S.text(one[0].a, one[0].b), "%s = %s;" % (v, S.text(p + 1, x.b - 1))
            c = S.text(*st.cond)
            yield Move("initelse", [(x.a, st.b, "%sif (%s) { %s } else { %s }" % (head, c, yes, no))])
            yield Move("initelse", [(x.a, st.b, "%sif (%s) { %s } else { %s }" % (head, S.neg(st.cond), no, yes))])
        elif len(one) == 2 and S.s[one[1].a] == v:
            for k in (0, 1):
                p, q = one[k].a + 2, one[k].b - 1
                F = S.facts(p, q)
                if F.call or F.loads or v in S.s[st.cond[0]:st.cond[1]] or v in S.s[one[1 - k].a + 2:one[1 - k].b]:
                    continue
                c = S.text(*st.cond) if k else S.neg(st.cond)
                yield Move("initelse", [(st.a, st.b, "%s = %s;\nif (%s) { %s }" % (v, S.text(p, q), c, S.text(one[1 - k].a, one[1 - k].b)))])


def idxbase(S, E, heads):
    import nearmoves as N
    from ordermoves import _fresh
    for st, a, b in heads:
        ks = N.adds(E.of(S, a, b)[0]) - {0}
        for n in range(a, b):
            if S.s[n] != "M2C_FIELD" or S.s[n + 1] != "(" or S.s[n + 2] != "(" or S.k[n + 3] != "id":
                continue
            e, v = S.close[n + 1], S.s[n + 3]
            o = num(S.s[e - 1])
            if o is None or S.s[e - 2] != "," or v not in S.loc or not N.BYTES.match(S.loc[v][0]) or S.loc[v][2] or S.s[n + 4] != "+":
                continue
            z = S.close[n + 2]
            if z - n == 6 and num(S.s[n + 5]) is not None:          # ((v + A), T, B) -> (v, T, A + B)
                mv = Move("idxbase", [(n + 2, z + 1, v), (e - 1, e, lit(o + num(S.s[n + 5]), "0x"))])
                mv.pred = 0.4
                yield mv
                continue
            for K in ks:
                if not 0 < K <= o:
                    continue
                mv = Move("idxbase", [(n + 3, n + 4, "(%s + 0x%X)" % (v, K)), (e - 1, e, lit(o - K, "0x"))])
                mv.pred = 0.4
                yield mv
                if st.up.braces and st.kind in ("simple", "if") and v not in S.addr and not any(a <= x < b for x in written(S, v)):
                    w = _fresh(S, "%s_%x" % (v, K))
                    t = S.loc[v][0]
                    mv = Move("idxbase", [(st.a, st.a, "%s%s = %s + 0x%X;\n" % (t if t.endswith("*") else t + " ", w, v, K)), (n + 3, n + 4, w),
                                          (e - 1, e, lit(o - K, "0x"))], [(st.a, e)], [v])
                    mv.pred = 0.5
                    yield mv


def slot(line):
    m = SLOT.match(line)
    return int(m.group(1) or m.group(2) or "0", 0) if m else None


def moved(S, g, m, to, src):
    """the locals with a stack slot on whose lines an offset differs (the listing calls sp R like every register, so this is a hint only)"""
    at = {src[j] for j, x in enumerate(to) if x >= 0 and slot(m[j]) is not None and slot(g[x]) is not None and slot(m[j]) != slot(g[x])}
    return [v for v, (t, ptr, arr, st) in S.loc.items() if st is not None and any(S.line[n] in at for n in S.uses.get(v, ()))]


def alone(S, v):
    """v is the only name of its declaration, which gives it no value"""
    t, ptr, arr, st = S.loc[v]
    return st.kind == "simple" and "=" not in S.s[st.a:st.b] and "(" not in S.s[st.a:st.b] and "," not in S.s[st.a:st.b]


def slotorder(S, g, m, to, src):
    vs = [v for v in moved(S, g, m, to, src) if alone(S, v)]
    for i, v in enumerate(vs):
        for w in vs[i + 1:]:
            x, y = S.loc[v][3], S.loc[w][3]
            if x.up is y.up and x is not y:
                mv = Move("slotorder", [(x.a, x.b, S.text(y.a, y.b)), (y.a, y.b, S.text(x.a, x.b))], None, [v, w])
                mv.pred = 0.4
                yield mv


def moves(S, E, g, m, to, src):
    import nearmoves as N
    heads = [h for h in N.heads(S) if any(E.of(S, h[1], h[2]))]
    for it in (known(S, E, heads), initelse(S, E), idxbase(S, E, heads),
               slotorder(S, g, m, to, src)):
        yield from N.capped(it, CAP)
