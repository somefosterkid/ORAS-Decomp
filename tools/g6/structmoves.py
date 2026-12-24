#!/usr/bin/env python3
"""structmoves.py (g6t1498): the moves structsearch.py tries on a srctree.Src, one generator per family.

  swap     if (C) {A} else {B}                 -> if (!C) {B} else {A}
  cases    the closed groups of a switch       -> in the order of the game's blocks
  ifgoto   if (C) goto L; S; L:                -> if (!C) {S}; with a goto over the else part: if / else
  dead     goto L; right before L:             -> dropped
  tail     goto L; with a short call-free end  -> a copy of that end
  loopform while (C) S <-> for (;;) { if (!C) break; S }
  fold     T v = E; .. v ..                    -> .. (T)E ..        (one definition or one web, nothing in between touches E)
  split    the same M2C_FIELD read 2+ times    -> one local
  order    independent statements              -> another order
  earlyx   if (C) {A; return x;} B; return y;  -> if (!C) {B; return y;} A; return x;   (also continue; g6t1830)

The forms of typed drafts (ternary, if chain, declarations, helper edits) are in typedforms.py.
"""
import re

import cxxmut as CM
from srctree import Move, conflict, Facts

RELAX = {"dead", "ifgoto", "tail"}        # they take a goto away: kept at an equal distance too


def swap(S):
    for st in S.stmts:
        if st.kind == "ifelse":
            A, B = st.lists
            yield Move("swap", [(st.a, st.b, "if (%s) %s else %s" % (S.neg(st.cond), S.arm(B), S.arm(A)))],
                       sim=("exch", S.ln(*st_rng(A, st)), S.ln(*st_rng(B, st)))) if A.b > A.a and B.b > B.a else None


def st_rng(li, st):
    return li.a, li.b


def dead(S):
    for L, gs in S.refs.items():
        for g in gs:
            st = g
            while st.i + 1 == len(st.up.items) and st.up.up is not None and st.up.up.kind in ("if", "ifelse", "block"):
                st = st.up.up
            it = st.up.items
            j = st.i + 1
            while j < len(it) and it[j].kind == "label" and S.s[it[j].a] != L and S.s[it[j].a] not in ("case", "default"):
                j += 1
            if j < len(it) and it[j].kind == "label" and S.s[it[j].a] == L:
                if not g.up.braces:
                    ed = [(g.a, g.b, "{ }")]
                    if g.up.up.kind == "if":
                        ed = [(g.up.up.a, g.up.up.b, "(void) (%s);" % S.text(*g.up.up.cond))] if S.facts(*g.up.up.cond).call else [
                            (g.up.up.a, g.up.up.b, "")]
                else:
                    ed = [(g.a, g.b, "")]
                if len(gs) == 1:
                    ed.append((it[j].a, it[j].b, ""))
                yield Move("dead", ed, [(g.a, it[j].b)], [L])


def ifgoto(S):
    for L, gs in S.refs.items():
        for g in gs:
            st = g.up.up
            if st is None or st.kind != "if" or st.lists[0].items[-1] is not g:
                continue
            li = st.up
            lb = S.labels.get(L)
            if lb is None or lb.up is not li or lb.i <= st.i + 1:
                continue
            tail = [(lb.a, lb.b, "")] if len(gs) == 1 else []
            head = S.inner(st.lists[0], 0, -1)
            body = li.items[st.i + 1:lb.i]
            if head:                                    # if (C) { S; goto L; } T; L:  -> if (C) {S} else {T}
                yield Move("ifgoto", [(st.a, body[-1].b, "if (%s) { %s\n} else { %s\n}" % (
                    S.text(*st.cond), head, S.inner(li, st.i + 1, lb.i)))] + tail, [(st.a, lb.b)], [L])
                continue
            yield Move("ifgoto", [(st.a, body[-1].b, "if (%s) { %s\n}" % (S.neg(st.cond), S.inner(li, st.i + 1, lb.i)))] + tail,
                       [(st.a, lb.b)], [L])
            last = body[-1]
            L2 = S.s[last.a + 1] if last.kind == "jump" and S.s[last.a] == "goto" else None
            lb2 = S.labels.get(L2)
            if L2 and len(gs) == 1 and lb2 is not None and lb2.up is li and lb2.i > lb.i + 1 and len(body) > 1:
                t2 = [(lb2.a, lb2.b, "")] if len(S.refs[L2]) == 1 else []
                yield Move("ifgoto", [(st.a, li.items[lb2.i - 1].b, "if (%s) { %s\n} else { %s\n}" % (
                    S.neg(st.cond), S.inner(li, st.i + 1, lb.i - 1), S.inner(li, lb.i + 1, lb2.i)))] + t2,
                    [(st.a, lb2.b)], [L, L2])


def tail(S):
    for L, gs in S.refs.items():
        lb = S.labels.get(L)
        c = S.chain(lb) if lb is not None else None
        if not c or c[2] - c[1] > 5:
            continue
        li, i, e = c
        its = [x for x in li.items[i:e + 1] if x.kind != "label"]
        if not its or any(x.lists or S.f(x).call or x.kind == "pp" or x.kind == "simple" and S.facts(x.a, x.b).writes and _isdecl(S, x) for x in its):
            continue
        if its[-1].b - its[0].a > 60 or S.s[its[-1].a] == "goto" and S.s[its[-1].a + 1] == L:
            continue
        txt = " ".join(S.text(x.a, x.b) for x in its)
        eds = [(g.a, g.b, ("%s" if g.up.braces else "{ %s }") % txt) for g in gs if not its[0].a <= g.a < its[-1].b]
        for ed in eds:
            yield Move("tail", [ed], [(ed[0], ed[1]), (lb.a, its[-1].b)], [L])
        if len(eds) > 1:
            yield Move("tail", eds, [(x[0], x[1]) for x in eds] + [(lb.a, its[-1].b)], [L])


def _isdecl(S, x):
    return any(d[3] is x for d in S.loc.values())


def sub(S, x, y, eds):
    """text of [x, y) with edits inside it"""
    out, at = [], x
    for a, b, new in sorted(eds, key=lambda e: e[0]):
        if a > at:
            out.append(S.text(at, a))
        out.append(new)
        at = b
    if at < y:
        out.append(S.text(at, y))
    return "\n".join(out)


def _joinable(S, x):
    """a statement that may be written in both arms or once behind them: simple, no declaration"""
    return x.kind == "simple" and not _isdecl(S, x) and S.s[x.a] not in ("return", "break", "continue", "goto")


def armtail(S):
    """g6t1734 (g6t1716, g6t1699): 'if (C) {A} else {B} X;' -> X written at the end of both arms"""
    for st in S.stmts:
        if st.kind != "ifelse":
            continue
        li = st.up
        nx = li.items[st.i + 1:st.i + 2]
        A, B = st.lists
        if not nx or not _joinable(S, nx[0]) or not (A.items and B.items) or any(S.exits(L.items[-1], False) for L in st.lists):
            continue
        x = S.text(nx[0].a, nx[0].b)
        yield Move("armtail", [(st.a, nx[0].b, "if (%s) { %s\n%s\n} else { %s\n%s\n}" % (
            S.text(*st.cond), S.inner(A), x, S.inner(B), x))])


def armhoist(S):
    """g6t1734: the same last statement of both arms -> once behind the if / else"""
    for st in S.stmts:
        if st.kind != "ifelse":
            continue
        A, B = st.lists
        if not (A.items and B.items):
            continue
        x, y = A.items[-1], B.items[-1]
        if not (_joinable(S, x) and _joinable(S, y)) or norm(S.text(x.a, x.b)) != norm(S.text(y.a, y.b)):
            continue
        yield Move("armhoist", [(st.a, st.b, "{ if (%s) { %s\n} else { %s\n}\n%s\n}" % (
            S.text(*st.cond), S.inner(A, 0, -1), S.inner(B, 0, -1), S.text(x.a, x.b)))])


def earlyx(S):
    """g6t1830: which of two exits comes first: 'if (!flag)' first, an early return / continue against the rest of its list"""
    void = all(x.b - x.a <= 2 for x in S.stmts if x.kind == "jump" and S.s[x.a] == "return")
    for li in [S.root] + [l for x in S.stmts for l in x.lists]:
        loop = li.up is not None and li.up.kind in ("for", "while", "do")
        fend = li is S.root and void
        if not li.braces or not li.items or any(x.kind == "label" for x in li.items):
            continue
        last = li.items[-1]
        for st in li.items[:-1]:
            if st.kind != "if" or not st.lists[0].items or S.haslabel(st.a, last.b):
                continue
            A = st.lists[0]
            j = A.items[-1]
            word = S.s[j.a] if j.kind == "jump" else None
            if word not in ("return", "continue") or word == "continue" and not loop:
                continue
            rest = S.inner(li, st.i + 1)
            jumped = last.kind == "jump" and S.s[last.a] == word
            if word == "return" and not (jumped or fend) or any(x.kind == "pp" for x in li.items[st.i:]):
                continue
            if not jumped and len(A.items) > 1:
                rest += "\n%s;" % word
            yield Move("earlyx", [(st.a, last.b, "if (%s) { %s\n}\n%s" % (
                S.neg(st.cond), rest, "" if len(A.items) == 1 and j.b - j.a <= 2 else S.inner(A)))])
        if (loop or fend) and last.kind == "if" and last.lists[0].items:      # and back: the wrapped tail -> an early exit
            yield Move("earlyx", [(last.a, last.b, "if (%s) %s;\n%s" % (
                S.neg(last.cond), "continue" if loop else "return", S.inner(last.lists[0])))])


def loopform(S):
    for st in S.stmts:
        if st.kind in ("while", "for"):
            li = st.lists[0]
            t = S.inner(li)
            a, b = st.cond
            if st.kind == "while" and S.text(a, b) not in ("1", "true"):
                yield Move("loopform", [(st.a, st.b, "for (;;) { if (%s) break;\n%s\n}" % (S.neg((a, b)), t))])
                yield Move("loopform", [(st.a, st.b, "if (%s) { do { %s\n} while (%s); }" % (S.text(a, b), t, S.text(a, b)))]) if not cont(S, st) else None
            semi = [n for n in range(a, b) if S.s[n] == ";"] if st.kind == "for" else []
            first = li.items[0] if li.items else None
            endless = st.kind == "for" and len(semi) == 2 and b - a == 2 or st.kind == "while" and S.text(a, b) in ("1", "true")
            if endless and first is not None and first.kind == "if" and len(first.lists[0].items) == 1 and S.s[first.lists[0].items[0].a] == "break":
                yield Move("loopform", [(st.a, st.b, "while (%s) { %s\n}" % (S.neg(first.cond), S.inner(li, 1)))])
            if endless and li.items and li.items[-1].kind == "if" and len(li.items[-1].lists[0].items) == 1 and S.s[li.items[-1].lists[0].items[0].a] == "break" and not cont(S, st):
                yield Move("loopform", [(st.a, st.b, "do { %s\n} while (%s);" % (S.inner(li, 0, -1), S.neg(li.items[-1].cond)))])


def cont(S, st):
    return S.free(st.lists[0].a, st.lists[0].b, ("continue",)) if st.lists[0].items else False


PROTO = re.compile(r'^\s*(?:extern\s+)?(?:"C"\s+)?((?:[A-Za-z_]\w*\s+)+\**)\s*(\w+)\s*\(', re.M)


def exprtype(S, a, b, protos):
    s = S.s
    if s[a] == "M2C_FIELD" and S.close.get(a + 1) == b - 1:
        depth = [n for n in range(a + 2, b - 1) if s[n] == ","]
        j, cs = a + 2, []
        while j < b - 1:
            if s[j] == ",":
                cs.append(j)
            j = S.close.get(j, j) + 1
        if len(cs) == 2 and s[cs[1] - 1] == "*":
            return S.text(cs[0] + 1, cs[1] - 1)
    if s[a] == "(" and S._typeparen(a) and S.close[a] < b - 1:
        e = S.close[a] + 1
        if all(x not in CM.PREC and x != "?" for x in _top(S, e, b)):
            return S.text(a + 1, S.close[a])
    if S.k[a] == "id" and s[a + 1] == "(" and S.close[a + 1] == b - 1:
        return protos.get(s[a])
    if b - a == 1 and s[a] in S.loc:
        return S.loc[s[a]][0]
    return None


def _top(S, a, b):
    out, j = [], a
    while j < b:
        if j > a or S.k[j] == "op" and S.s[j] not in ("*", "&", "-", "!", "~"):
            out.append(S.s[j])
        j = S.close.get(j, j) + 1
    return out


def norm(t):
    return re.sub(r"\s+", "", t or "")


def defs(S, v):
    """[(stmt, rhs a, rhs b)] of the plain assignments 'v = E;' / 'T v = E;', or None when v is written another way"""
    out = []
    for n in S.uses.get(v, ()):
        nx = S.s[n + 1]
        d = S.loc[v][3]
        isd = d is not None and d.a <= n < d.b and S._declname(n)
        if nx == "=":
            st = next((x for x in S.by_token(n) if x.kind == "simple"), None)
            if st is None or not (isd or st.a == n) or any(S.s[q] in CM.ASSIGN for q in range(n + 2, st.b)) or "," in _top(S, n + 2, st.b):
                return None
            out.append((st, n + 2, st.b - 1))
        elif nx in CM.ASSIGN or nx in ("++", "--") or n and S.s[n - 1] in ("++", "--"):
            return None
    return out


def fold(S, protos):
    for v, (ty, ptr, arr, d) in S.loc.items():
        if d is None or arr or v in S.addr or "&" in ty or "::" in ty and not ptr:
            continue
        ds = defs(S, v)
        if not ds:
            continue
        alluse = [n for n in S.uses[v] if not (S.s[n + 1] == "=" and any(st.a <= n < ra for st, ra, _ in ds)) and not (S._declname(n))]
        for st, ra, rb in ds:
            li = st.up
            E = S.facts(ra, rb)
            if v in E.reads or not li.braces:
                continue
            end = len(li.items)
            if len(ds) > 1:
                k = next((x for x in range(st.i + 1, end) if any(q[0] is li.items[x] for q in ds)), None)
                if k is None:
                    continue
                if any(S.f(li.items[x]).jump or S.f(li.items[x]).label for x in range(st.i + 1, k + 1)):
                    continue
                us = [n for n in alluse if st.b <= n < li.items[k].b]
            else:
                us = alluse
                if any(n < st.b for n in us) or us and us[-1] >= li.items[-1].b:
                    continue
            if not us or len(us) > 4 or len(us) > 1 and (E.call or rb - ra > 12):
                continue
            at = [next((x for x in range(st.i + 1, end) if li.items[x].a <= n < li.items[x].b), None) for n in us]
            if None in at:
                continue
            j = at[-1]
            if S.haslabel(st.a, li.items[j].b):
                continue
            pure = Facts()
            pure.reads, pure.loads, pure.call, pure.stores = E.reads, E.loads, E.call, E.stores
            if any(conflict(pure, S.f(li.items[x])) for x in range(st.i + 1, j)):
                continue
            if not all(_useok(S, li.items[x], n, E) for x, n in zip(at, us)):
                continue
            typ = exprtype(S, ra, rb, protos)
            etx = S.text(ra, rb)
            simple = rb - ra == 1 or S.close.get(ra + 1) == rb - 1 and S.k[ra] == "id"
            if norm(typ) == norm(ty) or rb - ra == 1 and S.k[ra] == "num" and not ptr:
                new = etx if simple else "(%s)" % etx
            else:
                new = "((%s) %s)" % (ty, etx if simple else "(%s)" % etx)
            eds = [(st.a, st.b, "")] + [(n, n + 1, new) for n in us]
            sp = [(st.a, li.items[j].b)]
            if d is not st and len(ds) == 1 and "," not in S.s[d.a:d.b] and "=" not in S.s[d.a:d.b]:
                eds.append((d.a, d.b, ""))
                sp.append((d.a, d.b))
            yield Move("fold", eds, sp)


def _useok(S, it, n, E):
    """may the use at sig n in statement it hold the expression itself?"""
    path, st = [], next(S.by_token(n))
    x = st
    while x is not it:
        path.append(x)
        x = x.up.up
    path.append(it)
    if any(p.kind in ("for", "while", "do") for p in path):
        return False
    if len(path) > 1:
        if E.call:
            return False
        for p in path[1:]:
            if p.cond is None:
                continue
            c = S.facts(*p.cond)
            if conflict(E, c):
                return False
        q = st
        while q is not it:              # what runs before it inside the arms
            if any(conflict(E, S.f(z)) for z in q.up.items[:q.i]):
                return False
            q = q.up.up
    a, b = st.cond if st.cond and st.cond[0] <= n < st.cond[1] else (st.a, st.b)
    f = S.facts(a, b)
    if E.reads & f.writes and any(S.s[z] in ("++", "--") for z in range(a, b)):
        return False
    if not (E.call or E.loads):
        return True
    if any(S.s[z] in ("&&", "||", "?") for z in range(a, n)) and E.call:
        return False
    eq = next((z for z in range(a, b) if S.s[z] in CM.ASSIGN), None)
    if E.call:
        lo = eq + 1 if eq is not None and eq < n else a
        if eq is not None and n < eq:
            return False
        if S.facts(lo, b).loads or S.facts(lo, b).stores or f.reads & S.addr:
            return False
        if not f.call:
            return True
    if f.call:                          # exactly the call(s) the use is an argument of
        inside = 0
        for z in range(a, b):
            if S.s[z] == "(" and z > a and (S.k[z - 1] == "id" and S.facts(z - 1, S.close[z] + 1).call or S.s[z - 1] == ")"):
                if not z < n < S.close[z]:
                    return False
                inside += 1
        return inside <= 1
    return True


def split(S):
    seen = {}
    for n, x in enumerate(S.s):
        if x == "M2C_FIELD" and S.s[n + 1] == "(":
            e = S.close[n + 1] + 1
            if S.s[e] in CM.ASSIGN or S.s[e] in ("++", "--", "[") or S.s[n - 1] in ("&", "++", "--"):
                continue
            seen.setdefault("".join(S.s[n:e]), []).append((n, e))
    for t, occ in seen.items():
        if len(occ) < 2:
            continue
        ty = exprtype(S, occ[0][0], occ[0][1], {})
        E = S.facts(*occ[0])
        if not ty or E.call:
            continue
        for li in {id(s.up): s.up for o in occ for s in S.by_token(o[0])}.values():
            its = [(next((i for i, z in enumerate(li.items) if z.a <= o[0] < z.b), None), o) for o in occ]
            its = [q for q in its if q[0] is not None]
            if len(its) < 2 or not li.braces:
                continue
            i0 = its[0][0]
            grp = []
            for i, o in its:
                if any(conflict(E, S.f(li.items[z])) or S.f(li.items[z]).label for z in range(i0, i)):
                    break
                if li.items[i].lists and conflict(E, S.f(li.items[i])):
                    break
                grp.append(o)
            f0 = li.items[i0]
            if len(grp) < 2 or f0.lists and not (f0.cond and f0.cond[0] <= grp[0][0] < f0.cond[1]) or f0.kind in ("for", "while", "do") or S.f(f0).label:
                continue
            v = "fld_%d" % (1 + max([int(q[4:]) for q in S.loc if re.match(r"fld_\d+$", q)] + [0]))
            last = max(o[1] for o in grp)
            first = S.root.items[0]
            yield Move("split", [(first.a, first.a, "%s %s;\n" % (ty, v)), (f0.a, f0.a, "%s = %s;\n" % (v, S.text(*grp[0])))] +
                       [(a, b, v) for a, b in grp], [(f0.a, last)], [v])
            break


def order(S, cost):
    """statements that may stand elsewhere in their list: (statement, lowest index, highest index)"""
    for st in S.stmts:
        if st.kind not in ("simple", "if", "ifelse") or not st.up.braces or cost(st) <= 0:
            continue
        f = S.f(st)
        if f.jump or f.label:
            continue
        it = st.up.items

        def ok(o):
            g = S.f(o)
            return not (g.jump or g.label or o.kind == "pp" or conflict(f, g))
        lo = st.i
        while lo > 0 and st.i - lo < 8 and ok(it[lo - 1]):
            lo -= 1
        hi = st.i
        while hi + 1 < len(it) and hi - st.i < 8 and ok(it[hi + 1]):
            hi += 1
        if hi > lo:
            yield st, lo, hi


def place(S, st, j):
    """the move of st to index j of its list"""
    it = st.up.items
    t = S.text(st.a, st.b)
    if j < st.i:
        return Move("order", [(it[j].a, it[j].a, t + "\n"), (st.a, st.b, "")], [(it[j].a, st.b)], sim=("before", S.ln(st.a, st.b), S.line[it[j].a]))
    return Move("order", [(st.a, st.b, ""), (it[j].b, it[j].b, "\n" + t + "\n")], [(st.a, it[j].b)], sim=("move", S.ln(st.a, st.b), S.line[it[j].b - 1]))


def groups(S, st):
    """[(first item, last item, closed?)] of a switch's case groups"""
    out, i, li = [], 0, st.lists[0]
    it = li.items
    if not it or it[0].kind != "label":
        return []
    for j, x in enumerate(it):
        if S.exits(x) and (j + 1 == len(it) or it[j + 1].kind == "label" and S.s[it[j + 1].a] in ("case", "default")):
            out.append((i, j, True))
            i = j + 1
    if i < len(it):
        out.append((i, len(it) - 1, False))
    return out


def recase(S, st, gr, perm):
    li = st.lists[0]
    txt = []
    for g in perm:
        i, j, closed = gr[g]
        txt.append(S.inner(li, i, j + 1) + ("" if closed else "\nbreak;"))
    return Move("cases", [(li.items[0].a, li.items[-1].b, "\n".join(txt))], [(li.items[0].a, li.items[-1].b)],
                sim=("perm", [S.ln(li.items[gr[g][0]].a, li.items[gr[g][1]].b) for g in range(len(gr))], perm))
