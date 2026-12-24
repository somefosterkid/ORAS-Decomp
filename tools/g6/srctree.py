#!/usr/bin/env python3
"""srctree.py (g6t1498): a statement tree of one function body, and the moves structsearch.py tries on it.

Every move keeps the meaning: it only relocates code no path falls into, negates a condition while it exchanges the
arms, turns a goto into the structured form of the same jump, or moves / folds an expression past statements it does
not depend on (facts(): locals read and written, memory keys, calls; an unknown address conflicts with everything).
A move is a Move(kind, edits, spans, labels, sim): edits are (first token, end token, new text) of the body; spans the
token ranges it relies on (two moves of one compile never share one); sim says how the block layout changes, as a
function that reorders our instructions (armcc 4.1 lays blocks in source order), or None when it cannot be foretold.
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import cxxmut as CM

TYPEISH = re.compile(r"^(?:[suf](?:8|16|32|64)|undefined\d?|u?int|u?char|u?short|u?long|bool|void|float|double|signed|unsigned|"
                     r"code|byte|uint\d+_t|int\d+_t|size_t|const|volatile|struct|class|M2C_UNK\d*|longlong|ulonglong)$")
PURE = {"M2C_BITWISE", "M2C_bitcast", "CLZ", "ROTATE_RIGHT", "M2C_ror", "M2C_rev16", "MULT_HI", "MULTU_HI", "sizeof",
        "static_cast", "reinterpret_cast", "const_cast", "__clz"}
CONST = re.compile(r"^(?:[A-Z][A-Z0-9_]*|true|false|nullptr|NULL)$")
KEYW = set(CM.KEYWORDS) | {"this"}


class St:
    __slots__ = ("kind", "a", "b", "lists", "cond", "up", "i")

    def __init__(self, kind, a, b, up, i):
        self.kind, self.a, self.b, self.up, self.i, self.lists, self.cond = kind, a, b, up, i, [], None


class Li:
    __slots__ = ("a", "b", "items", "braces", "up")

    def __init__(self, a, b, braces, up):
        self.a, self.b, self.braces, self.up, self.items = a, b, braces, up, []


class Move:
    __slots__ = ("kind", "edits", "spans", "labels", "sim", "key", "pred", "score", "lines")

    def __init__(self, kind, edits, spans=None, labels=(), sim=None):
        self.kind, self.edits, self.labels, self.sim = kind, edits, set(labels), sim
        self.spans = spans or [(min(e[0] for e in edits), max(e[1] for e in edits))]
        self.key, self.pred, self.score, self.lines = None, None, 0.0, None


class Facts:
    __slots__ = ("reads", "writes", "loads", "stores", "call", "jump", "label")

    def __init__(self):
        self.reads, self.writes, self.loads, self.stores = set(), set(), set(), set()
        self.call = self.jump = self.label = False


def alias(p, q):
    if p == "?" or q == "?":
        return True
    if p[0] == "g" and q[0] == "g":
        return p[1] == q[1]
    if p[0] != q[0]:
        return True
    if isinstance(p[1], int) and isinstance(q[1], int):
        return abs(p[1] - q[1]) < 8 if p[2] or q[2] else abs(p[1] - q[1]) < 4
    return p[1] == q[1] or type(p[1]) is not type(q[1])


def conflict(x, y):
    """may x and y not change places? (jumps and labels are the caller's business)"""
    if x.writes & (y.reads | y.writes) or y.writes & x.reads:
        return True
    if x.call and (y.call or y.loads or y.stores) or y.call and (x.loads or x.stores):
        return True
    return any(alias(s, o) for s in x.stores for o in y.loads | y.stores) or any(alias(s, o) for s in y.stores for o in x.loads)


class Src:
    text, edits_ = CM.Body.text, CM.Body.edits

    def __init__(self, body, params=()):
        self.toks = CM.tokenize(body)
        self.sig = [i for i, t in enumerate(self.toks) if t[0] not in ("ws", "com")]
        self.s = [self.toks[i][1] for i in self.sig]
        self.k = [self.toks[i][0] for i in self.sig]
        n = 0
        self.line = []
        last = 0
        for i in self.sig:
            for j in range(last, i):
                n += self.toks[j][1].count("\n")
            last = i
            self.line.append(n)
        self.close, stack = {}, []
        for n, t in enumerate(self.s):
            if self.k[n] == "op":
                if t in "([{":
                    stack.append(n)
                elif t in ")]}":
                    if not stack:
                        raise ValueError("unbalanced")
                    self.close[stack.pop()] = n
        if stack:
            raise ValueError("unbalanced")
        self.stmts = []
        self.root = Li(0, len(self.s), True, None)
        self._fill(self.root)
        self._f = {}
        self.labels, self.refs = {}, {}
        for st in self.stmts:
            if st.kind == "label" and self.s[st.a] not in ("case", "default"):
                self.labels[self.s[st.a]] = st
            elif st.kind == "jump" and self.s[st.a] == "goto":
                self.refs.setdefault(self.s[st.a + 1], []).append(st)
        self._locals(params)

    # ---- parse
    def _fill(self, li):
        k = li.a
        while k < li.b:
            st = self._stmt(k, li, len(li.items))
            if st.b <= k:
                raise ValueError("stuck")
            li.items.append(st)
            k = st.b
        if k != li.b:
            raise ValueError("overrun")

    def _arm(self, st, k):
        if self.s[k] == "{" and self.k[k] == "op":
            li = Li(k + 1, self.close[k], True, st)
            self._fill(li)
            end = self.close[k] + 1
        else:
            li = Li(k, k, False, st)
            one = self._stmt(k, li, 0)
            li.items.append(one)
            li.b = end = one.b
        st.lists.append(li)
        return end

    def _stmt(self, k, li, i):
        s, t, kind = self.s, self.s[k], self.k[k]
        st = St("simple", k, k + 1, li, i)
        self.stmts.append(st)
        if kind == "pp":
            st.kind = "pp"
        elif t == "{":
            st.kind = "block"
            st.b = self._arm(st, k)
        elif t in ("if", "while", "for", "switch"):
            st.kind = t
            e = self.close[k + 1]
            st.cond = (k + 2, e)
            st.b = self._arm(st, e + 1)
            if t == "if" and st.b < len(s) and s[st.b] == "else":
                st.kind = "ifelse"
                st.b = self._arm(st, st.b + 1)
        elif t == "do":
            st.kind = "do"
            end = self._arm(st, k + 1)
            if s[end] != "while":
                raise ValueError("do")
            e = self.close[end + 1]
            st.cond = (end + 2, e)
            st.b = e + 2
        elif t in ("case", "default") or (kind == "id" and k + 1 < len(s) and s[k + 1] == ":"):
            j = k
            while s[j] != ":":
                j += 1
            st.kind, st.b = "label", j + 1
        else:
            j = k
            while s[j] != ";":
                j = self.close.get(j, j) + 1
            st.kind, st.b = ("jump" if t in CM.JUMPS else "simple"), j + 1
        return st

    def _locals(self, params):
        """name -> (type text, pointer?, array?, declaring statement or None)"""
        self.loc = {n: (t, "*" in t, False, None) for n, t in params}
        self.decls = {}         # name -> [(sig of the name, type text, pointer?, array?, declaring statement)], every one of them
        s, k = self.s, self.k
        for st in self.stmts:
            if st.kind != "simple" or k[st.a] != "id" or s[st.a] in CM.KEYWORDS - {"const", "static", "volatile"}:
                continue
            n = st.a
            while n < st.b and (k[n] == "id" or s[n] in ("*", "&", "::")):
                n += 1
            if n - st.a < 2 or k[n - 1] != "id" or s[n] not in ("=", ";", "[", ","):
                continue
            base = [x for x in s[st.a:n - 1]]
            if base[-1] == "::":
                continue
            stars = [x for x in base if x in "*&"]
            root = " ".join(x for x in base if x not in "*&").replace(" :: ", "::")
            m, star = n - 1, "".join(stars)
            while True:                       # T a, *b, c[4];
                self.loc[s[m]] = ((root + " " + star).strip(), "*" in star, s[m + 1] == "[", st)
                self.decls.setdefault(s[m], []).append((m,) + self.loc[s[m]])
                j = m + 1
                while s[j] not in (",", ";"):
                    j = self.close.get(j, j) + 1
                if s[j] == ";":
                    break
                j += 1
                star = ""
                while s[j] in ("*", "&"):
                    star += s[j]
                    j += 1
                if k[j] != "id":
                    break
                m = j
        self.addr, self.uses = set(), {}
        for n, x in enumerate(s):
            if k[n] == "id" and x in self.loc and (n == 0 or s[n - 1] not in (".", "->", "::")):
                self.uses.setdefault(x, []).append(n)
                if n and s[n - 1] == "&" and (n < 2 or k[n - 2] == "op" and s[n - 2] not in (")", "]")):
                    self.addr.add(x)

    def by_token(self, n):
        """the statements around sig n, innermost first"""
        if not hasattr(self, "_own"):
            self._own = [None] * len(self.s)
            for st in self.stmts:               # parents come before their children
                self._own[st.a:st.b] = [st] * (st.b - st.a)
        st = self._own[n]
        while st is not None:
            yield st
            st = st.up.up

    # ---- text
    def inner(self, li, a=0, b=None):
        it = li.items[a:b]
        if not it:
            return ""
        return self.text(it[0].a, it[-1].b) + (" ;" if it[-1].kind == "label" else "")

    def arm(self, li):
        return "{ " + self.inner(li) + "\n}"

    def neg(self, cond):
        a, b = cond
        s = self.s
        if s[a] == "!" and s[a + 1] == "(" and self.close[a + 1] == b - 1:
            return self.text(a + 2, b - 1)
        if s[a] == "!" and b - a == 2:
            return self.text(a + 1, b)
        ops = []
        j = a
        while j < b:
            if j in self.close:
                j = self.close[j] + 1
                continue
            if s[j] in ("==", "!=", "&&", "||", "?", "&", "|", "^", "=", ","):
                ops.append(j)
            j += 1
        if len(ops) == 1 and s[ops[0]] in ("==", "!="):
            return self.text(a, ops[0]) + (" != " if s[ops[0]] == "==" else " == ") + self.text(ops[0] + 1, b)
        return "!(" + self.text(a, b) + ")"

    def lead(self, n):
        """the comments that stand before sig n"""
        lo = self.sig[n - 1] + 1 if n else 0
        hi = self.sig[n] if n < len(self.sig) else len(self.toks)
        return [t[1] for t in self.toks[lo:hi] if t[0] == "com"]

    def flat(self, a, b):
        out = []
        for t in self.toks[self.sig[a]:self.sig[b - 1] + 1]:
            if t[0] == "ws":
                out.append(" ")
            elif t[0] == "com" and t[1].startswith("//"):
                out.append("/*" + t[1][2:].replace("*/", "") + " */")
            else:
                out.append(t[1])
        return re.sub(r"  +", " ", "".join(out)) if '"' not in "".join(out) else "".join(out)

    def pretty(self):
        out = []

        def lst(li, d):
            for n, st in enumerate(li.items):
                ind = "    " * d
                for c in self.lead(st.a):
                    out.append(ind + c)
                if st.kind == "pp":
                    out.append(self.text(st.a, st.b))
                elif st.kind == "label":
                    lab = self.flat(st.a, st.b)
                    empty = n + 1 == len(li.items)
                    out.append(("    " * (d - 1) if self.s[st.a] in ("case", "default") else "") + lab + (" ;" if empty else ""))
                elif st.kind == "block":
                    out.append(ind + "{")
                    lst(st.lists[0], d + 1)
                    out.append(ind + "}")
                elif st.kind == "do":
                    out.append(ind + "do {")
                    lst(st.lists[0], d + 1)
                    out.append(ind + "} while (" + self.flat(*st.cond) + ");")
                elif st.lists:
                    self._chain(st, d, ind, lst, out)
                else:
                    if self.s[st.a] == ";" and n and li.items[n - 1].kind == "label" and n + 1 == len(li.items):
                        continue            # 'L: ;' is written with the label
                    out.append(ind + self.flat(st.a, st.b))
            if li.braces:
                for c in self.lead(li.b):
                    out.append("    " * d + c)
        lst(self.root, 1)
        return "\n".join(out) + "\n"

    def _chain(self, st, d, ind, lst, out):
        head = "for (" if st.kind == "for" else "switch (" if st.kind == "switch" else "while (" if st.kind == "while" else "if ("
        pre = ind
        while True:
            a, b = st.cond
            out.append(pre + head + (self.flat(a, b) if b > a else "") + ") {")
            lst(st.lists[0], d + 1)
            if st.kind != "ifelse":
                break
            e = st.lists[1]
            if len(e.items) == 1 and e.items[0].kind in ("if", "ifelse") and not e.braces:
                pre, st = ind + "} else ", e.items[0]
                continue
            out.append(ind + "} else {")
            lst(e, d + 1)
            break
        out.append(ind + "}")

    # ---- facts
    def _typeparen(self, n):
        """is the paren that opens at n a cast's '( T )' ?"""
        e = self.close.get(n)
        inner = self.s[n + 1:e]
        return bool(inner) and all(self.k[n + 1 + i] == "id" or x in ("*", "&", "::") for i, x in enumerate(inner)) and (
            inner[-1] == "*" or bool(TYPEISH.match(inner[0]))) and inner[0] not in self.loc

    def facts(self, a, b):
        f = self._f.get((a, b))
        if f:
            return f
        f = self._f[(a, b)] = Facts()
        s, k = self.s, self.k
        n = a
        opener = {v: q for q, v in self.close.items()} if not hasattr(self, "_open") else self._open
        self._open = opener

        def written(end, start=None):
            return end < b and (s[end] in CM.ASSIGN or s[end] in ("++", "--")) or start is not None and start > a and s[start - 1] in ("++", "--")

        def mem(key, end, start):
            if written(end, start):
                f.stores.add(key)
                if s[end] != "=" if end < b else True:
                    f.loads.add(key)
            else:
                f.loads.add(key)
        assign = any(s[q] in CM.ASSIGN or s[q] in ("++", "--") for q in range(a, b))
        while n < b:
            x, nx = s[n], s[n + 1] if n + 1 < len(s) else ";"
            if k[n] == "op":
                if x == "*":
                    p = s[n - 1] if n else ";"
                    ptr = nx in (")", "*", ",", ">", "&") or n and k[n - 1] == "id" and TYPEISH.match(p)
                    un = n == a or k[n - 1] == "op" and p not in (")", "]") or p in ("return", "case") \
                        or p == ")" and self._typeparen(opener[n - 1])
                    if un and not ptr:
                        f.loads.add("?")
                        if assign:
                            f.stores.add("?")
                elif x == "[" and not (n and k[n - 1] == "id"):
                    f.loads.add("?")
                    if assign:
                        f.stores.add("?")
                n += 1
                continue
            if k[n] != "id" or n and s[n - 1] in (".", "->"):
                if k[n] == "id" and nx == "(":
                    f.call = True
                n += 1
                continue
            if x in CM.JUMPS:
                f.jump = True
                n += 1
                continue
            if nx == ":" and n + 1 < b and self.labels.get(x) is not None and self.labels[x].a == n or x in ("case", "default"):
                f.label = True
                n += 1
                continue
            if x == "asm" or x == "__asm" or x in ("new", "delete"):
                f.call = True
            if nx == "(":
                if x == "M2C_FIELD":
                    e = self.close[n + 1]
                    parts, q, st = [], n + 2, n + 2
                    while q <= e:
                        if q == e or s[q] == ",":
                            parts.append((st, q))
                            st = q + 1
                        q = self.close.get(q, q) + 1
                    key = "?"
                    if len(parts) == 3:
                        (p, q), ty, off = parts
                        if q - p == 1 and s[p] in self.loc and s[p] not in self.addr and off[1] - off[0] == 1 and k[off[0]] == "num":
                            key = (s[p], int(re.sub(r"[uUlL]+$", "", s[off[0]]), 0), "64" in self.text(*ty) or "double" in self.text(*ty))
                    mem(key, e + 1, n)
                    if n > a and s[n - 1] == "&":
                        f.loads.add("?")
                    n += 2
                    continue
                if x not in PURE and x not in KEYW and not TYPEISH.match(x):
                    f.call = True
                n += 1
                continue
            if x in self.loc or x == "this":
                ty, ptr, arr, _ = self.loc.get(x, ("", True, False, None))
                if nx in ("->", ".", "["):
                    e, depth = n + 1, 0
                    while e < b and s[e] in ("->", ".", "["):
                        e = self.close[e] + 1 if s[e] == "[" else e + 2
                        depth += 1
                    if x in self.addr:
                        mem(("g", x), e, n)
                    elif not ptr and nx != "->":
                        (f.writes if written(e, n) else f.reads).add(x)
                        f.reads.add(x)
                        if "&" in ty:
                            mem("?", e, n)
                    else:
                        f.reads.add(x)
                        if e < b and s[e] == "(":
                            f.call = True
                        mem((x, s[n + 2], False) if nx == "->" and depth == 1 else "?", e, n)
                elif x in self.addr or "&" in ty:
                    mem(("g", x) if x in self.addr else "?", n + 1, n)
                    if s[n - 1] == "&" and n > a:
                        f.stores.add(("g", x))
                elif arr:
                    f.reads.add(x)
                    f.loads.add("?")
                    f.stores.add("?")
                elif written(n + 1, n) or n and x in self.loc and self.loc[x][3] is not None and self.loc[x][3].a <= n < self.loc[x][3].b and s[n - 1] not in ("=", "(") and self._declname(n):
                    f.writes.add(x)
                    if nx != "=" and not self._declname(n):
                        f.reads.add(x)
                else:
                    f.reads.add(x)
                n += 1
                continue
            if x not in KEYW and not TYPEISH.match(x) and not CONST.match(x) and nx not in ("*", "::") and not (
                    nx == ")" and s[n - 1] == "(" and n + 2 < len(s) and (k[n + 2] != "op" or s[n + 2] in "(*&")):
                e = n + 1
                while e < b and s[e] in ("->", ".", "["):
                    e = self.close[e] + 1 if s[e] == "[" else e + 2
                mem(("g", x), e, n)
                if e > n + 1:
                    mem("?", e, n)
            n += 1
        return f

    def _declname(self, n):
        """is sig n the declared name of its own declaration?"""
        st = self.loc[self.s[n]][3]
        if st is None or not st.a <= n < st.b:
            return False
        q = n - 1
        while q >= st.a and self.s[q] in ("*", "&"):
            q -= 1
        return self.s[q] == "," or all(self.k[z] == "id" or self.s[z] in ("*", "&", "::") for z in range(st.a, n))

    def f(self, st):
        return self.facts(st.a, st.b)

    # ---- control flow helpers
    def exits(self, st, closed=False):
        """does no path leave st at its end? closed: and only through return / goto (it may be moved into another loop)"""
        if st.kind == "jump":
            return self.s[st.a] in ("return", "goto") or not closed and self.s[st.a] in ("break", "continue")
        if st.kind in ("ifelse", "block"):
            return all(li.items and self.exits(li.items[-1], closed) for li in st.lists)
        return False

    def free(self, a, b, words=("break", "continue", "case", "default")):
        """break / continue / case in [a, b) that belong to a loop or switch around it"""
        for st in self.stmts:
            if a <= st.a and st.b <= b and st.kind in ("jump", "label") and self.s[st.a] in words:
                w, up, inside = self.s[st.a], st.up.up, False
                while up is not None and up.a >= a and up.b <= b:
                    if up.kind in ("for", "while", "do") and w in ("break", "continue") or up.kind == "switch" and w != "continue":
                        inside = True
                        break
                    up = up.up.up
                if not inside:
                    return True
        return False

    def haslabel(self, a, b):
        return any(a <= st.a < b for st in self.labels.values())

    def isgoto(self, st):
        """the label of 'goto L;' or 'if (C) goto L;' (then conditional), else None"""
        if st.kind == "jump" and self.s[st.a] == "goto":
            return self.s[st.a + 1], False
        if st.kind == "if" and len(st.lists[0].items) == 1:
            one = st.lists[0].items[0]
            if one.kind == "jump" and self.s[one.a] == "goto":
                return self.s[one.a + 1], True
        return None, None

    def chain(self, st):
        """the items st.. up to the first that no path leaves: (list, first, last) or None"""
        li = st.up
        for e in range(st.i, len(li.items)):
            if self.exits(li.items[e], closed=True):
                return li, st.i, e
            if self.exits(li.items[e]):
                return None
        return None

    def ln(self, a, b):
        return self.line[a], self.line[b - 1]
