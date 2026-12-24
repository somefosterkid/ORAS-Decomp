#!/usr/bin/env python3
"""ordermoves.py (g6t2448): moves of structsearch.py that read the wanted order off the alignment instead of trying neighbours.

wants() finds for every instruction of ours that has no equal partner the nearest free copy of it in the game (its twin), so each
source line gets a goal (median place of its instructions in the game) and each misplaced instruction a direction and a target line.

  orders   the statements of a run, all at once, in the order of their goals; only where no two that conflict change places
  commute  a OP b -> b OP a  (+ * & | ^ == != < > <= >=, sides that do not conflict) on lines with a misplaced instruction
  argfirst a member read the game makes earlier -> a local before the statement, or before the statement where the game has it
           (p->m_a, M2C_FIELD). g6t2482 added chains p->m_a->m_b and *(T *)(p + n): 0 closer on 400
           rows, and f(*(int *)(q + 8)) in a test gives no move, cause not found: unproven
  pcopy / vcopy   a pointer / a number used through a copy made at one statement, there only or to the end of its list
  hold     an argument, operand or stored value in a local before the statement
  base     fields of one pointer above K through a pointer to K
  intocond v = E; if (v ..) -> if ((v = E) ..)

Tried and dropped: sinking v = E; to its first use where the game computes it later (0 closer in 30 tries on 200 rows). Do not import
lookahead.py here: importing it replaces structsearch.Row, ORIGIN and PASS for the whole process.
All keep the behaviour by construction (srctree.conflict decides what may change places); the guards check it again."""
import heapq
import re

import cxxmut as CM
from srctree import TYPEISH, Move, conflict

SWAP = {"+": "+", "*": "*", "&": "&", "|": "|", "^": "^", "==": "==", "!=": "!=", "<": ">", ">": "<", "<=": ">=", ">=": "<="}
LOAD = re.compile(r"^v?ldr\w*(?:\.\w+)? .*?(?:#(-?(?:0x)?[0-9a-f]+))?\]")
WINDOW = 40


class Wants:
    """twin: {our index: game index}; goal: {line: median game index}; early / late: {line: [(our index, target line)]}"""
    def __init__(self, g, m, to, src):
        exact = [t >= 0 and g[t] == m[j] for j, t in enumerate(to)]
        used = {t for t, e in zip(to, exact) if e}
        free = {}
        for i, t in enumerate(g):
            if i not in used:
                free.setdefault(t, []).append(i)
        cand, near = [], -1
        for j, t in enumerate(m):
            if exact[j]:
                near = to[j]
            else:
                cand += [(abs(i - near - 1), j, i) for i in free.get(t, ()) if abs(i - near - 1) <= WINDOW]
        self.twin, taken = {}, set()
        for _, j, i in sorted(cand):
            if j not in self.twin and i not in taken:
                self.twin[j] = i
                taken.add(i)
        at = {}
        for j, t in enumerate(to):
            i = t if exact[j] else self.twin.get(j)
            if i is not None:
                at.setdefault(src[j], []).append(i)
        self.goal = {l: sorted(v)[len(v) // 2] for l, v in at.items()}
        pairs = [(to[j], j) for j in range(len(m)) if exact[j]]
        self.early, self.late = {}, {}
        k = 0
        for i, j in sorted((i, j) for j, i in self.twin.items()):
            while k < len(pairs) and pairs[k][0] < i:
                k += 1
            lo, hi = pairs[k - 1][1] if k else -1, pairs[k][1] if k < len(pairs) else len(m)
            if j >= hi:
                self.early.setdefault(src[j], []).append((j, src[hi]))
            elif j <= lo:
                self.late.setdefault(src[j], []).append((j, src[lo]))
        self.lines = m


def lists(S):
    todo = [S.root]
    while todo:
        li = todo.pop()
        yield li
        for st in li.items:
            todo += st.lists


def orders(S, W):
    for li in lists(S):
        it = li.items
        if not li.braces:
            continue
        a = 0
        while a < len(it):
            b = a
            while b < len(it) and it[b].kind not in ("label", "pp") and not (S.f(it[b]).jump or S.f(it[b]).label):
                b += 1
            if b - a > 1:
                yield from _orders(S, W, it[a:min(b, a + 60)])
            a = max(b, a + 1)


def _orders(S, W, run):
    n = len(run)
    goal, last = [], -1
    for st in run:
        lo, hi = S.ln(st.a, st.b)
        v = sorted(W.goal[l] for l in range(lo, hi + 1) if l in W.goal)
        last = v[len(v) // 2] if v else last        # no code of its own (a declaration): stays with the one before it
        goal.append(last)
    if all(x <= y for x, y in zip(goal, goal[1:])):
        return
    F = [S.f(st) for st in run]
    after, deg = [[] for _ in run], [0] * n
    for y in range(n):
        for x in range(y):
            if conflict(F[x], F[y]):
                after[x].append(y)
                deg[y] += 1
    # a statement that others wait for is as urgent as the earliest of them
    urge = goal[:]
    for x in range(n - 1, -1, -1):
        urge[x] = min([goal[x]] + [urge[y] for y in after[x]])
    heap = [(urge[x], goal[x], x) for x in range(n) if not deg[x]]
    heapq.heapify(heap)
    perm = []
    while heap:
        *_, x = heapq.heappop(heap)
        perm.append(x)
        for y in after[x]:
            deg[y] -= 1
            if not deg[y]:
                heapq.heappush(heap, (urge[y], goal[y], y))
    segs, a, top = [], 0, -1
    for k, x in enumerate(perm):            # the parts that change among themselves only
        top = max(top, x)
        if top == k:
            if k > a:
                segs.append((a, k + 1))
            a = k + 1
    for a, b in segs + ([(0, n)] if len(segs) > 1 else []):
        st = run[a:b]
        yield Move("orders", [(st[0].a, st[-1].b, "\n".join(S.text(run[x].a, run[x].b) for x in perm[a:b]))], [(st[0].a, st[-1].b)],
                   sim=("perm", [S.ln(q.a, q.b) for q in st], [x - a for x in perm[a:b]]))


def _binary(S, n):
    """(start of the left side, end of the right side) of the operator at sig n, or None when it is no binary operator"""
    s, k, back = S.s, S.k, S._back
    if not n or not (k[n - 1] in ("id", "num") and s[n - 1] not in ("return", "case") or s[n - 1] in (")", "]")):
        return None
    if s[n - 1] == ")" and S._typeparen(back[n - 1]):
        return None
    p = CM.PREC.get(s[n])
    if p is None:
        return None
    if s[n] in ("*", "&") and (s[n + 1] in ("*", ")", ",", ">", "&") or s[n - 1] in ("*", "code") or k[n - 1] == "id" and TYPEISH.match(s[n - 1])
                               or s[n + 1:n + 3] == ["(", "*"] and s[n + 3] in ("*", ")")):
        return None                             # the star of a type
    if s[n] in ("<", ">"):
        z = n + 1
        while z < len(s) and (k[z] == "id" or s[z] in ("*", "&", "::", ",")):
            z += 1
        if s[n - 1].endswith("_cast") or s[n] == ">" or s[z] == ">" and s[z + 1] in ("(", "::"):
            return None                         # template arguments; a > b is left alone with them
    a = n
    while a > 0:
        x = s[a - 1]
        if x in (")", "]"):
            a = back[a - 1]
            continue
        if k[a - 1] == "op" and x not in (".", "->", "::", "!", "~"):
            if x in ("*", "&", "-", "+") and (a == 1 or s[a - 2] == "return" or k[a - 2] == "op" and (
                    s[a - 2] not in (")", "]") or s[a - 2] == ")" and S._typeparen(back[a - 2]))):
                a -= 1                          # unary
                continue
            if CM.PREC.get(x, -1) < p:
                break
        elif x in ("return", "case", "else"):
            break
        a -= 1
    b = n + 1
    while b < len(s):
        x = s[b]
        if x in ("(", "["):
            b = S.close[b] + 1
            continue
        if k[b] == "op" and x not in (".", "->", "::", "!", "~"):
            if x in CM.PREC and (b == n + 1 or k[b - 1] == "op" and (s[b - 1] not in (")", "]") or s[b - 1] == ")" and S._typeparen(back[b - 1]))):
                b += 1
                continue
            if CM.PREC.get(x, -1) <= p:
                break
        b += 1
    return (a, b) if a < n and b > n + 1 else None


def commute(S, W):
    S._back = {v: q for q, v in S.close.items()}
    hot = set(W.early) | set(W.late)
    for st in S.stmts:
        a, b = st.cond if st.cond else (st.a, st.b)
        if st.kind not in ("simple", "if", "ifelse", "while", "jump") or not hot & set(range(S.line[a], S.line[max(a, b - 1)] + 1)):
            continue
        eq = next((z for z in range(a, b) if S.s[z] in CM.ASSIGN or S.s[z] in ("(", "return")), b)
        for n in range(a, b):
            op = S.s[n]
            if op not in SWAP or S.k[n] != "op" or n < eq:       # before the first = or ( a star or & declares
                continue
            r = _binary(S, n)
            if r is None or r[0] < a or r[1] > b or conflict(S.facts(r[0], n), S.facts(n + 1, r[1])):
                continue
            left, right = S.text(r[0], n), S.text(n + 1, r[1])
            if any(S.k[z] == "op" and S.s[z] in CM.PREC for z in range(r[0], n)):
                left = "(%s)" % left
            yield Move("commute", [(r[0], r[1], "%s %s %s" % (right, SWAP[op], left))])


def offset(S, a, b):
    """the member offset the expression [a, b) reads, from its spelling"""
    if S.s[a] == "M2C_FIELD":
        t = S.s[b - 2]
    else:
        m = re.match(r"m_([0-9A-Fa-f]+)$", S.s[b - 1])
        t = "0x" + m.group(1) if m else None
    try:
        return int(re.sub(r"[uUlL]+$", "", t), 0) if t else None
    except ValueError:
        return None


def _raw(S, a):
    """(end, type, offset) of the raw read *(T *)(p + n) that starts at a, or None"""
    if S.s[a] != "*" or S.s[a + 1] != "(" or not S._typeparen(a + 1):
        return None
    c = S.close[a + 1]
    if S.s[c - 1] != "*" or S.s[c + 1] != "(":
        return None
    e, n = S.close[c + 1], S.s[c + 2]
    t = S.loc.get(n, ("",))[0].replace("const", "").replace(" ", "")
    if n not in S.loc or t not in ("u8*", "char*", "s8*") or not (e == c + 3 or e == c + 5 and S.s[c + 3] == "+" and S.k[c + 4] == "num"):
        return None
    try:
        return e + 1, S.text(a + 2, c - 1).strip(), int(S.s[e - 1].rstrip("uUlL"), 0) if e == c + 5 else 0
    except ValueError:
        return None


def _type(S, a, b, cls):
    import regflow
    import structmoves
    if S.s[a] == "*":
        return _raw(S, a)[1]
    if S.s[a] == "M2C_FIELD":
        return structmoves.exprtype(S, a, b, {})
    bare = lambda t: re.sub(r"\b(const|struct|class)\b|[*&\s]", "", t or "")
    if b - a < 3 or S.s[a + 1] != "->":
        return None
    t = cls if S.s[a] == "this" else S.loc.get(S.s[a], ("",))[0]
    for n in range(a + 1, b, 2):            # p->m_a->m_b.m_c: each member's type from the shared headers
        if S.s[n] not in ("->", "."):
            return None
        t = bare(t) and regflow.member_type(bare(t), S.s[n + 1])
    return t


def _before(S, a, n):
    """facts of what stands in [a, n) and runs before n: a call whose argument n is has not run yet"""
    cuts = [z for z in range(a, n) if S.s[z] == "(" and S.close[z] >= n]
    # g6t2798: the name of that call read as a call that has run, so no value read from memory was ever held before f(p->m, ..)
    ends = [z - (S.k[z - 1] == "id") for z in cuts]
    return [S.facts(x, y) for x, y in zip([a] + [z + 1 for z in cuts], ends + [n]) if x < y]


def argfirst(S, W, cls=None):
    for st in S.stmts:
        a, b = st.cond if st.cond else (st.a, st.b)
        if st.kind not in ("simple", "if", "ifelse", "jump") or not st.up.braces:
            continue
        lines = range(S.line[a], S.line[max(a, b - 1)] + 1)
        want = {}
        for l in lines:
            for j, t in W.early.get(l, ()):
                m = LOAD.match(W.lines[j])
                if m and "sp" not in W.lines[j].split("[")[1]:
                    want.setdefault(int(m.group(1) or "0", 0), set()).add(t)
        if not want or any(S.s[n] in ("&&", "||", "?") for n in range(a, b)):
            continue
        for n in range(a, b):
            raw = _raw(S, n) if S.s[n] == "*" and n + 1 in S.close and (S.k[n - 1] == "op" and S.s[n - 1] not in (")", "]") or S.s[n - 1] == "return") else None
            if raw:
                e, off = raw[0], raw[2]
            elif S.s[n] == "M2C_FIELD" and n + 1 in S.close:
                e = S.close[n + 1] + 1
                off = offset(S, n, e)
            elif S.k[n] == "id" and n + 2 < b and S.s[n + 1] == "->" and S.s[n - 1] not in (".", "->"):
                e = n + 3
                while e + 1 < b and S.s[e] in ("->", ".") and offset(S, n, e) not in want:
                    e += 2
                off = offset(S, n, e)
            else:
                continue
            if off not in want or S.s[e] in CM.ASSIGN or S.s[e] in ("++", "--", "(", "[", ".") or S.s[n - 1] in ("&", "++", "--"):
                continue
            ty = _type(S, n, e, cls)
            E = S.facts(n, e)
            if not ty or "&" in ty or "[" in ty or E.call or any(conflict(E, S.facts(z, z + 1)) for z in range(a, n) if S.s[z] in ("++", "--")):
                continue
            head = st.a if st.kind != "simple" else a
            if any(F.call and conflict(E, F) for F in _before(S, a, n)):       # a call that may run before the read
                continue
            decl = any(d[3] is st for d in S.loc.values())
            v = _fresh(S, S.s[e - 1] if S.k[n] == "id" and S.s[n] != "M2C_FIELD" else "m_%X" % off)
            text = "%s %s = %s;\n" % (ty, v, S.text(n, e))
            it, spots = st.up.items, {st.i}
            k = st.i
            while k > 0 and it[k - 1].kind not in ("label", "pp") and not (S.f(it[k - 1]).jump or S.f(it[k - 1]).label or conflict(E, S.f(it[k - 1]))):
                k -= 1
                lo, hi = S.ln(it[k].a, it[k].b)
                if any(lo <= t <= hi for t in want[off]):
                    spots.add(k)
            for k in spots:
                if k == st.i and decl and st.kind != "simple":
                    continue
                p = it[k].a if k < st.i else head
                yield Move("argfirst", [(p, p, text), (n, e, v)], [(p, e)], [v])


def _fresh(S, name):
    v = "v" + name[1:] if name.startswith("m_") else name
    k, w = 2, v
    while w in S.s:
        w = "%s_%d" % (v, k)
        k += 1
    return w

# ---- the same values in other locals (g6t2482). On 926 functions of 2-16 points whose only difference is order, every site tried:
# a copy of a local 286 closer in 36515, hold 31 in 9709, base 31 in 1206, intocond 4 in 526. The spelling is not the cause, it gives
# the same code: pointer to const 3316 of 3323, sign of a stored type 2470 of 2529, p->m_X for a raw read 62 of 62, X op= E for
# X = X op E 409 of 409, a dropped cast 126 of 126; x > 4 for x >= 5, one local for two, chained stores, a call result held: 0-1 closer.
# armcc places by the values it has to make and where they are made; a copy is what the parameter of an inlined function leaves.
WIDTH = {"s8": 1, "u8": 1, "bool": 1, "char": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "int": 4, "uint": 4}
SCALAR = set(WIDTH) | {"f32", "float", "uchar", "ushort", "uint", "short", "unsigned int", "undefined4", "undefined1", "undefined2"}


def fields(S):
    """(start, end, commas, type text) of every M2C_FIELD(base, T *, off)"""
    for n, x in enumerate(S.s):
        if x != "M2C_FIELD" or n + 1 not in S.close:
            continue
        end, cs, j = S.close[n + 1], [], n + 2
        while j < end:
            if S.s[j] == ",":
                cs.append(j)
            j = S.close.get(j, j) + 1
        if len(cs) == 2 and S.s[cs[1] - 1] == "*":
            yield n, end + 1, cs, S.text(cs[0] + 1, cs[1] - 1).strip()


def intocond(S):
    """v = E; if (v ..) -> if ((v = E) ..)"""
    for st in S.stmts:
        if st.kind not in ("if", "ifelse") or not st.up.braces:
            continue
        a, b = st.cond
        p = st.up.items[st.i - 1] if st.i else None
        if p is not None and p.kind == "simple" and S.k[p.a] == "id" and S.s[p.a + 1] == "=" and S.s[p.a] in S.loc:
            v = S.s[p.a]
            use = [n for n in range(a, b) if S.s[n] == v and S.k[n] == "id"]
            if len(use) == 1 and not conflict(S.f(p), S.facts(a, use[0])) and not any(S.s[n] in ("&&", "||", "?") for n in range(a, use[0])):
                yield Move("intocond", [(p.a, p.b, ""), (use[0], use[0] + 1, "(%s)" % S.text(p.a, p.b - 1))], [(p.a, b)])


def _exprtype(S, a, b):
    """the type of a call argument or operand that can be held in a local without changing it, or None"""
    import structmoves
    while S.s[a] == "(" and S.close[a] == b - 1:
        a, b = a + 1, b - 1
    t = structmoves.exprtype(S, a, b, {})
    if t:
        return None if "(" in t or "[" in t else t
    if b - a == 1:
        return "s32" if S.k[a] == "num" and re.match(r"(0x[0-9a-fA-F]+|\d+)$", S.s[a]) else "u32" if re.match(r"(0x[0-9a-fA-F]+|\d+)[uU]$", S.s[a]) else None
    if S.s[a] in S.loc and S.s[a + 1] in ("+", "-") and "*" in S.loc[S.s[a]][0] and all(S.k[n] == "num" or S.s[n] in "+-" for n in range(a + 1, b)):
        return S.loc[S.s[a]][0]
    return None


# a copy is named after its local: v_in (v_c: nearmoves.py before g6t2516). structsearch.py copies lists the drafts that hold one
COPY = re.compile(r"_(?:in|c)(?:_\d+)?$")
COPYDECL = re.compile(r"^\s*(?:const\s+)?[A-Za-z_][\w:]*(?:\s+|\s*\*(?:\s*const)?\s*\*?\s*)(\w+?_(?:in|c)(?:_\d+)?)\s*=\s*(\w+)\s*;", re.M)


def copyof(S, v):
    """the local that v is declared as a plain copy of ('T v = w;'), else None"""
    d = S.loc[v][3]
    if d is None or d.kind != "simple" or d.b - d.a < 5 or S.s[d.b - 1] != ";" or S.s[d.b - 4] != v or S.s[d.b - 3] != "=":
        return None
    return S.s[d.b - 2] if S.s[d.b - 2] in S.loc else None


def uncopy(S):
    """(copy, the edits that take it out again) for each copy made by pcopy that is never written, of a local not written behind it"""
    out = []
    for w in S.loc:
        v = COPY.search(w) and copyof(S, w)
        if not v or w in S.addr:
            continue
        d = S.loc[w][3]
        li = d.up
        run = li.items[li.items.index(d) + 1:]
        if any({v, w} & set(S.f(q).writes) or S.f(q).label for q in run):
            continue
        uses = [n for n in S.uses.get(w, ()) if not d.a <= n < d.b]
        if all(run and run[0].a <= n < run[-1].b for n in uses):
            out.append((w, [(d.a, d.b, "")] + [(n, n + 1, v) for n in uses]))
    return out


def pcopy(S):
    """a local (or parameter) used through a copy made at one statement, for that statement or the rest of its list: what the
    parameter of an inlined member function is to armcc"""
    for v, uses in S.uses.items():
        t, ptr, arr, d = S.loc[v]
        if COPY.search(v) or copyof(S, v):       # no copy of a copy
            continue
        if arr or v in S.addr or "(" in t or "&" in t or not ptr and t.replace("const ", "") not in SCALAR:
            continue
        for li in lists(S):
            if not li.braces:
                continue
            for x, st in enumerate(li.items):
                if st.kind in ("label", "pp") or st.kind == "jump" and S.s[st.a] != "return" or d is st:
                    continue
                for y in (x + 1, len(li.items)):
                    run = li.items[x:y]
                    if any(v in S.f(q).writes or S.f(q).label for q in run):
                        break
                    own = [n for n in uses if run[0].a <= n < run[-1].b]
                    if not own or d is not None and any(d is q for q in run):
                        continue
                    w = _fresh(S, v + "_in")
                    yield Move("pcopy" if ptr else "vcopy", [(st.a, st.a, "%s %s = %s;\n" % (t.replace("const *const", "const *"), w, v))] + [(n, n + 1, w) for n in own], [(st.a, st.a + 1)] + [(n, n + 1) for n in own if n > st.a], [w])
                    if y == len(li.items):
                        break


def args(S):
    """(simple statement or condition, start, end) of every argument of a call and every operand of a binary operator"""
    S._back = {v: q for q, v in S.close.items()}
    for st in S.stmts:
        if st.kind not in ("simple", "if", "ifelse", "jump") or not st.up.braces or any(d[3] is st for d in S.loc.values()):
            continue
        a, b = st.cond if st.cond else (st.a, st.b)
        if any(S.s[n] in ("&&", "||", "?") for n in range(a, b)):
            continue
        for n in range(a, b):
            if S.s[n] == "(" and n > a and S.k[n - 1] == "id" and S.s[n - 1] not in ("M2C_FIELD", "sizeof", "return", "if") and S.s[n - 1] not in WIDTH:
                j = k = n + 1
                while k <= S.close[n]:
                    if S.s[k] == "," or k == S.close[n]:
                        if k > j:
                            yield st, j, k
                        j = k + 1
                    k = S.close.get(k, k) + 1
            elif S.k[n] == "op" and S.s[n] in ("+", "-", "*", "&", "|", "==", "!=", "<", ">", "<=", ">="):
                r = _binary(S, n)
                if r and r[0] >= a and r[1] <= b:
                    yield st, r[0], n
                    yield st, n + 1, r[1]
            elif S.s[n] == "=" and n + 1 < b - 1 and st.kind == "simple" and S.s[st.a] == "M2C_FIELD":
                yield st, n + 1, b - 1


def hold(S):
    """a value of a statement (argument, operand, stored value) in a local of its own before it"""
    seen = set()
    for st, a, b in args(S):
        if (a, b) in seen or b - a == 1 and S.s[a] in S.loc:
            continue
        seen.add((a, b))
        t, E = _exprtype(S, a, b), S.facts(a, b)
        if not t or E.call or E.writes or E.stores or any(conflict(E, F) for F in _before(S, st.a, a)):
            continue
        w = _fresh(S, "val")
        yield Move("hold", [(st.a, st.a, "%s %s = %s;\n" % (t, w, S.text(a, b))), (a, b, w)], [(st.a, b)], [w])


def base(S):
    """fields of one pointer above offset K through a pointer to K"""
    seen = {}
    for n, e, cs, ty in fields(S):
        p, o = S.text(n + 2, cs[0]).strip(), S.text(cs[1] + 1, e - 1).strip()
        m = re.match(r"(0x[0-9a-fA-F]+|\d+)$", o)
        if m and p in S.loc and S.loc[p][0].replace(" ", "") == "u8*" and p not in S.addr:
            seen.setdefault(p, []).append((n, e, cs, int(o, 0)))
    for p, occ in seen.items():
        for li in lists(S):
            if not li.braces:
                continue
            idx = [(i, o) for i, z in enumerate(li.items) for o in occ if z.a <= o[0] < z.b and z.kind == "simple"]
            for x in range(len(idx)):
                run = [idx[x]]
                for i, o in idx[x + 1:]:
                    if o[3] < idx[x][1][3] or o[3] - idx[x][1][3] > 0x20 or i - run[-1][0] > 1:
                        break
                    run.append((i, o))
                if len(run) < 2 or any(p in S.f(z).writes for z in li.items[run[0][0]:run[-1][0] + 1]):
                    continue
                k, st, w = run[0][1][3], li.items[run[0][0]], _fresh(S, "part")
                if not k or any(d[3] is st for d in S.loc.values()):
                    continue
                yield Move("base", [(st.a, st.a, "u8 *%s = %s + 0x%X;\n" % (w, p, k))] +
                           [z for _, (n, e, cs, o) in run for z in ((n + 2, cs[0], w), (cs[1] + 1, e - 1, "0x%X" % (o - k)))], [(st.a, run[-1][1][1])], [w])


def moves(S, g, m, to, src, cls=None):
    W = Wants(g, m, to, src)
    if not W.twin:
        return
    yield from orders(S, W)
    yield from commute(S, W)
    yield from argfirst(S, W, cls)
    yield from beside(S, W)


def beside(S, W):
    """the moves that hold values elsewhere, on statements at most one line from a misplaced instruction or its target
    (2.4 % closer there, 0.3 % further off)"""
    near = {l + d for h in (W.early, W.late) for k, v in h.items() for l in [k] + [t for _, t in v] for d in (-1, 0, 1)}
    for fam in (pcopy(S), hold(S), base(S), intocond(S)):
        for mv in fam:
            if S.line[mv.edits[0][0]] in near:
                yield mv
