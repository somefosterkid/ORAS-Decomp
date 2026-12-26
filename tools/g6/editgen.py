"""editgen.py (g6t8086): every small source edit a draft may need, as a flat list, forward and backward.

edits(S, ctx) lists the edits of one function body (srctree.Src): Edit(kind, sub, edits, pre, a, b). kind and sub name the
change, edits are (first token, end token, new text) like srctree.Move, pre is a new inline helper that goes before the
function, [a, b) the tokens it is about. Every kind has its inverse in the list (hold / unhold, split / join, for / while ..), so
an edit made to a matched source is undone by an edit of the same list: editdict.py learns from such pairs.
The list does not prove that the meaning stays: a result counts only when it equals the game, or through bestof's guards.
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import cxxmut as CM      # noqa: E402
import srctree           # noqa: E402

INT = {"s8": (1, 1), "u8": (1, 0), "bool": (1, 0), "s16": (2, 1), "u16": (2, 0), "s32": (4, 1), "u32": (4, 0), "int": (4, 1), "uint": (4, 0),
       "undefined": (1, 0), "undefined1": (1, 0), "undefined2": (2, 0), "undefined4": (4, 0), "unsigned int": (4, 0), "char": (1, 0), "M2C_UNK": (4, 1)}
FLOAT = {"f32", "float"}
VEC = {"Vec2": "xy", "Vec3": "xyz", "Vec4": "xyzw"}
INCLUDE = HERE.parents[1] / "include"


class Edit:
    __slots__ = ("kind", "sub", "edits", "pre", "a", "b", "top")

    def __init__(self, kind, sub, edits, a, b, pre="", top=()):
        self.kind, self.sub, self.edits, self.pre, self.a, self.b = kind, sub, edits, pre, a, b
        self.top = top              # changes outside the body: (what, new value, old text, new text); what is "sig" or a callee's name


class Node:
    __slots__ = ("op", "a", "b", "kids", "up", "t")

    def __init__(self, op, a, b, kids=()):
        self.op, self.a, self.b, self.kids, self.up, self.t = op, a, b, list(kids), None, None
        for k in self.kids:
            k.up = self


# ---------------------------------------------------------------- types from the headers
_FILES = {}
FIELD = re.compile(r"^\s*(?:const\s+)?((?:unsigned |struct )?[A-Za-z_][\w:]*(?:\s*\*+)?)\s*\b([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*;", re.M)
CLASS = re.compile(r"\b(?:struct|class)\s+([A-Za-z_]\w*)\s*(?::\s*(?:public\s+)?([A-Za-z_]\w*)[^{;]*)?\{")


def _classes(text):
    out = {}
    text = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    for m in CLASS.finditer(text):
        d, i = 1, m.end()
        while i < len(text) and d:
            d += {"{": 1, "}": -1}.get(text[i], 0)
            i += 1
        body = re.sub(r"\{[^{}]*\}", ";", re.sub(r"\{[^{}]*\}", ";", text[m.end():i - 1]))
        out[m.group(1)] = (m.group(2), {n: (re.sub(r"\s*\*", " *", t).strip() + (" *" if arr else "")) for t, n, arr in FIELD.findall(body)})
    return out


def _header(p):
    if p not in _FILES:
        _FILES[p] = ({}, [])
        try:
            t = p.read_text(encoding="utf-8", errors="replace")
        except OSError:
            return _FILES[p]
        _FILES[p] = (_classes(t), re.findall(r'^\s*#\s*include\s+"([^"\n]+)"', t, re.M))
    return _FILES[p]


def classes(text):
    out, todo, seen = _classes(text), re.findall(r'^\s*#\s*include\s+"([^"\n]+)"', text, re.M), set()
    while todo:
        h = todo.pop()
        if h in seen or len(seen) > 60:
            continue
        seen.add(h)
        c, inc = _header(INCLUDE / h)
        for k, v in c.items():
            out.setdefault(k, v)
        todo += inc
    return out


PROTO = re.compile(r"^(?:extern\s+(?:\"C\"\s+)?)?(?:static\s+)?(?:inline\s+)?((?:unsigned )?[A-Za-z_][\w:]*(?:\s*\*+)?)\s+?\**\s*([A-Za-z_]\w*)\s*\(", re.M)
HELPER = re.compile(r"^static\s+inline\s+([\w: ]+?[\s*&]*)\b([A-Za-z_]\w*)\s*\(([^()]*)\)\s*\{\s*([^{};]*(?:\([^{};]*\))?[^{};]*;)\s*\}", re.M)


PROTOLINE = re.compile(r"^(?:extern \"C\" |extern )?((?:unsigned |signed |const |struct )*\w+[ *]+)(\w+)\(([^()\n]*)\);[^\n]*$", re.M)


class Ctx:
    def __init__(self, text, rtype=""):
        self.text, self.classes, self.rtype = text, classes(text), rtype
        self.protos = {n: re.sub(r"\s*\*", " *", t).strip() for t, n in PROTO.findall(text) if t not in ("return", "else", "typedef")}
        self.head = ""              # the function's own header (editdict.Draft sets it when its types may change)
        self.consts = None          # [(ours, game's)] numbers that differ in the output; None: not compiled
        self.heads = {}             # callee -> (return type, [parameter types], its line)
        for m in PROTOLINE.finditer(text):
            self.heads[m.group(2)] = m.group(1).strip(), [x.strip() for x in m.group(3).split(",") if x.strip()], m.group(0)
        self.helpers = {}
        for t, n, ps, body in HELPER.findall(text):
            par = []
            for p in filter(str.strip, ps.split(",")):
                m = re.match(r"\s*(.*?[\s*&])(\w+)\s*$", p)
                if not m:
                    break
                par.append((m.group(1).strip(), m.group(2)))
            else:
                self.helpers[n] = (t.strip(), par, body.strip())

    def field(self, cls, name):
        cls = re.sub(r"\b(?:const|struct|volatile)\b|\*|&", "", cls or "").strip().split("::")[-1]
        for _ in range(6):
            if cls not in self.classes:
                return None
            base, f = self.classes[cls]
            if name in f:
                return f[name]
            cls = base
        return None


# ---------------------------------------------------------------- expressions
class Parse:
    """the expression tree of [a, b)"""

    def __init__(self, S, a, b):
        self.S, self.s, self.k, self.p, self.end = S, S.s, S.k, a, b

    def all(self):
        n = self.expr(-2)
        if self.p != self.end:
            raise ValueError("expr")
        return n

    def peek(self):
        return self.s[self.p] if self.p < self.end else None

    def expr(self, low):
        a, left = self.p, self.unary()
        while self.p < self.end:
            x = self.s[self.p]
            if x in CM.ASSIGN and low <= -1:
                self.p += 1
                r = self.expr(-1)
                left = Node(x, a, self.p, [left, r])
            elif x == "?" and low <= 0:
                self.p += 1
                m = self.expr(-1)
                if self.peek() != ":":
                    raise ValueError("?")
                self.p += 1
                r = self.expr(0)
                left = Node("?", a, self.p, [left, m, r])
            elif x in CM.PREC and x not in "?:" and CM.PREC[x] > max(low, 0):
                self.p += 1
                r = self.expr(CM.PREC[x])
                left = Node(x, a, self.p, [left, r])
            elif x == "," and low == -2:
                self.p += 1
                r = self.expr(-1)
                left = Node(",", a, self.p, [left, r])
            else:
                break
        return left

    def unary(self):
        a, x = self.p, self.peek()
        if x is None:
            raise ValueError("end")
        if x in ("!", "~", "-", "+", "*", "&", "++", "--"):
            self.p += 1
            k = self.unary()
            if x == "-" and k.op == "num":
                return Node("num", a, self.p)
            return Node("u" + x, a, self.p, [k])
        if x == "(" and self.S._typeparen(a) and self.S.close[a] + 1 < self.end and self.s[self.S.close[a] + 1] not in CM.PREC.keys() - {"*", "&", "-"} | {")", "?", ",", "=", ".", "->", "["}:
            self.p = self.S.close[a] + 1
            k = self.unary()
            return Node("cast", a, self.p, [k])
        return self.post()

    def args(self, close):
        out = []
        while self.p < close:
            out.append(self.expr(-1))
            if self.p < close:
                if self.s[self.p] != ",":
                    raise ValueError("args")
                self.p += 1
        self.p = close + 1
        return out

    def post(self):
        S, s, a = self.S, self.s, self.p
        x = s[a]
        if x == "(":
            c = S.close[a]
            self.p += 1
            k = self.expr(-2)
            if self.p != c:
                raise ValueError("paren")
            self.p += 1
            n = Node("()", a, self.p, [k])
        elif x == "M2C_FIELD":
            c = S.close[a + 1]
            cs, j = [], a + 2
            while j < c:
                if s[j] == ",":
                    cs.append(j)
                j = S.close.get(j, j) + 1
            if len(cs) != 2:
                raise ValueError("field")
            q = Parse(S, a + 2, cs[0]).all()
            r = Parse(S, cs[1] + 1, c).all()
            n = Node("field", a, c + 1, [q, r])
            n.t = S.text(cs[0] + 1, cs[1] - 1).strip()
            self.p = c + 1
        elif x in ("static_cast", "reinterpret_cast", "const_cast", "M2C_bitcast"):
            j = a + 1
            while s[j] != "(":
                j += 1
            self.p = j + 1
            n = Node("tcast", a, S.close[j] + 1, self.args(S.close[j]))
            n.t = S.text(a + 2, j - 1).strip()
        elif self.k[a] == "id" or x == "::":
            if x in CM.KEYWORDS - {"this", "true", "false", "NULL"}:
                raise ValueError(x)
            self.p += 1
            while self.p + 1 < self.end and s[self.p] == "::":
                self.p += 2
            if self.peek() == "(" and x in ("M2C_BITWISE",):
                raise ValueError(x)
            n = Node("id", a, self.p)
        elif self.k[a] in ("num", "str", "chr"):
            self.p += 1
            n = Node("num" if self.k[a] == "num" else "str", a, self.p)
        else:
            raise ValueError(x)
        while self.p < self.end:
            x = s[self.p]
            if x == "(":
                c = S.close[self.p]
                self.p += 1
                n = Node("call", a, c + 1, [n] + self.args(c))
            elif x == "[":
                c = S.close[self.p]
                self.p += 1
                k = self.expr(-2)
                self.p = c + 1
                n = Node("[]", a, self.p, [n, k])
            elif x in (".", "->"):
                self.p += 2
                n = Node(x, a, self.p, [n])
            elif x in ("++", "--"):
                self.p += 1
                n = Node("p" + x, a, self.p, [n])
            else:
                break
        return n


def walk(n):
    yield n
    for k in n.kids:
        yield from walk(k)


def bare(n):
    while n.op == "()":
        n = n.kids[0]
    return n


CMP = {"==", "!=", "<", ">", "<=", ">=", "&&", "||", "u!"}


def typeof(S, C, n):
    if n.t is not None:
        return n.t or None
    n.t = _typeof(S, C, n) or ""
    return n.t or None


def _typeof(S, C, n):
    s, op = S.s, n.op
    if op == "()":
        return typeof(S, C, n.kids[0])
    if op == "num":
        x = s[n.b - 1].lower()
        return "f32" if not x.startswith("0x") and re.search(r"[f.]", x) else "u32" if x.endswith("u") else "s32"
    if op == "id":
        x = s[n.b - 1]
        if n.b - n.a > 1:
            return None
        if x in S.loc:
            t, _, arr, _ = S.loc[x]
            t = re.sub(r"\bstatic\b|\bvolatile\b", "", t).replace("&", "").strip()
            return t + " *" if arr else t
        return "bool" if x in ("true", "false") else None
    if op == "cast":
        return S.text(n.a + 1, S.close[n.a]).strip()
    if op == "call":
        f = n.kids[0]
        return C.protos.get(s[f.a]) if f.op == "id" and f.b - f.a == 1 else None
    if op in (".", "->"):
        t = typeof(S, C, n.kids[0])
        return C.field(t, s[n.b - 1]) or ("f32" if t and re.sub(r"const|\W", "", t) in VEC and s[n.b - 1] in "xyzw" else None)
    if op in ("u*", "[]"):
        t = typeof(S, C, n.kids[0])
        return re.sub(r"\s*\*$", "", t).strip() if t and t.endswith("*") else None
    if op == "u&":
        t = typeof(S, C, n.kids[0])
        return (t + " *").replace("* *", "**") if t else None
    if op in CMP:
        return "bool"
    if op in ("u-", "u~", "p++", "p--", "u++", "u--"):
        t = typeof(S, C, n.kids[0])
        return t if t in FLOAT or t and t.endswith("*") else "s32" if t in INT else None
    if op == "?":
        return typeof(S, C, n.kids[1])
    if op in CM.ASSIGN:
        return typeof(S, C, n.kids[0])
    if op in CM.PREC:
        x, y = typeof(S, C, n.kids[0]), typeof(S, C, n.kids[1])
        if x in FLOAT or y in FLOAT:
            return "f32"
        if x and x.endswith("*"):
            return x if op in "+-" and not (y and y.endswith("*")) else None
        if y and y.endswith("*"):
            return y if op == "+" else None
        if x in INT and y in INT:
            return "u32" if (4, 0) in (INT[x], INT[y]) else "s32"
    return None


def holdable(t):
    return t and t != "void" and "(" not in t and "[" not in t and "&" not in t


def cls(S, n):
    """what kind of value a node is"""
    n = bare(n)
    op = n.op
    if op == "num":
        return "fconst" if re.search(r"[fF.]", S.s[n.b - 1]) and not S.s[n.b - 1].lower().startswith("0x") else "const"
    if op == "id":
        return "local" if S.s[n.a] in S.loc else "global"
    return {"field": "load", "u*": "load", "[]": "load", ".": "load", "->": "load", "call": "call", "u&": "addr", "cast": "cast", "tcast": "cast", "?": "tern"}.get(
        op, "cmp" if op in CMP else "arith")


def level(n):
    op = n.op
    if op in ("num", "id", "field", "call", "[]", ".", "->", "()", "str", "tcast", "p++", "p--"):
        return 20
    if op == "cast" or op[0] == "u" and op != "u":
        return 15
    if op in CM.ASSIGN:
        return -1
    return CM.PREC.get(op, -2)


def need(n):
    """the lowest level that can stand in this node's place without brackets"""
    u = n.up
    if u is None or u.op in ("()", "field", "tcast"):
        return -1
    if u.op == "call":
        return 20 if n is u.kids[0] else -1
    if u.op == "[]":
        return 20 if n is u.kids[0] else -1
    if u.op in (".", "->", "p++", "p--"):
        return 20
    if u.op == "cast" or u.op[0] == "u":
        return 15
    if u.op == "?":
        return 1
    if u.op in CM.ASSIGN:
        return 15 if n is u.kids[0] else -1
    return CM.PREC.get(u.op, 0) + (n is not u.kids[0])


def put(S, node, n):
    """text of node n for the place of node"""
    n = bare(n)
    t = S.text(n.a, n.b).strip()
    return "(" + t + ")" if level(n) < need(node) else t


def puttext(node, t, lev):
    return "(" + t + ")" if lev < need(node) else t


def flat(S, a, b):
    return " ".join(S.s[a:b])


# ---------------------------------------------------------------- the edits
class Gen:
    def __init__(self, S, C):
        self.S, self.C = S, C
        self.exprs = []             # (statement, root node, role)
        for st in S.stmts:
            try:
                self._roots(st)
            except (ValueError, IndexError, KeyError):
                continue
        self.n = 0

    def _roots(self, st):
        S = self.S
        if st.kind in ("if", "ifelse", "switch", "while", "do"):
            self.exprs.append((st, Parse(S, *st.cond).all(), st.kind))
        elif st.kind == "for":
            c, a = [], st.cond[0]
            j = a
            while j < st.cond[1]:
                if S.s[j] == ";":
                    c.append(j)
                j = S.close.get(j, j) + 1
            for lo, hi, r in ((a, c[0], "init"), (c[0] + 1, c[1], "for"), (c[1] + 1, st.cond[1], "step")):
                if hi > lo and not (r == "init" and self._decl(lo)):
                    self.exprs.append((st, Parse(S, lo, hi).all(), r))
        elif st.kind == "jump" and S.s[st.a] == "return" and st.b - st.a > 2:
            self.exprs.append((st, Parse(S, st.a + 1, st.b - 1).all(), "return"))
        elif st.kind == "simple" and st.b - st.a > 1:
            d = self._decl(st.a)
            if d:
                v, eq, one = d
                if eq and one and S.s[eq + 1] != "{":
                    self.exprs.append((st, Parse(S, eq + 1, st.b - 1).all(), "init"))
            elif S.s[st.a] not in ("delete", "asm", "typedef"):
                self.exprs.append((st, Parse(S, st.a, st.b - 1).all(), "stmt"))

    def _decl(self, a):
        """(name sig, '=' sig or None, single?) when a declaration starts at a"""
        S = self.S
        for v, ds in S.decls.items():
            for d in ds:
                if d[4] is not None and (d[4].a == a or d[4].a <= a < d[4].b and d[4].kind == "for"):
                    st = d[4]
                    n, eq, one = d[0], None, True
                    j = n + 1
                    while j < st.b and S.s[j] != ";":
                        if S.s[j] == "," and j not in S.close:
                            one = False
                        if S.s[j] == "=" and eq is None:
                            eq = j
                        j = S.close.get(j, j) + 1
                    return n, eq if eq == n + 1 else None, one and S.s[n + 1] in ("=", ";")
        return None

    def fresh(self):
        k = 0
        while "h%d" % k in self.S.s or re.search(r"\bh%d\b" % k, self.C.text):
            k += 1
        return "h%d" % k

    def all(self):
        out, seen = [], set()
        for f in (self.hold, self.copies, self.unhold, self.order, self.binary, self.types, self.casts, self.arms, self.terns, self.loops, self.ands,
                  self.scope, self.webs, self.tails, self.vecs, self.helper, self.unhelp,
                  self.signature, self.callees, self.args, self.numbers, self.masks):
            try:
                for e in f():
                    k = (tuple(e.edits), e.pre, e.top)
                    if k not in seen and (e.top or any(self.S.text(a, b).strip() != t.strip() if b > a else t for a, b, t in e.edits)):
                        seen.add(k)
                        out.append(e)
            except (ValueError, IndexError, KeyError, AttributeError):
                continue
        return out

    # ---- values in temporaries
    def _place(self, st):
        """[(where, sig)] places for a new local before st"""
        li, i = st.up, st.i
        if not li.braces:
            return []
        out = [("b", st.a)]
        if i > 0 and li.items[i - 1].kind in ("simple", "if", "ifelse", "block", "for", "while", "do"):
            out.append(("u", li.items[i - 1].a))
        if i > 1 and li.items[0].kind != "label":
            j = 0
            while j < i and li.items[j].kind == "simple" and self._decl(li.items[j].a) and not self._decl(li.items[j].a)[1]:
                j += 1
            if j < i - 1:
                out.append(("t", li.items[j].a))
        if li.up is not None:
            out.append(("f", self.S.root.items[0].a))
        have = {a for _, a in out}
        for j in range(i - 2, max(-1, i - 7), -1):          # further up in the same list, then before the statements around it
            if li.items[j].kind == "label":
                break
            if li.items[j].a not in have:
                out.append(("e", li.items[j].a))
        for k, q in enumerate(self._ups(st)):
            if k > 2 or q.kind in ("for", "while", "do"):
                break
            if q.up.braces and q.a not in have:
                out.append(("o", q.a))
        return out

    def _written(self, names, a, b):
        S = self.S
        if a >= b:
            return False
        f = S.facts(a, b)
        return bool(f.writes & names) or any(S.loc[v][3] is not None and a <= S.loc[v][3].a < b for v in names if v in S.loc)

    def hold(self):
        S, C = self.S, self.C
        same = {}
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op not in ("()", "id", "str"):
                    same.setdefault(flat(S, n.a, n.b), []).append((st, n))
        for st, root, role in self.exprs:
            if role in ("while", "do", "for", "step"):
                loop = True
            else:
                loop = False
            for n in walk(root):
                if n.op in ("()", "str", "id", "u&") and not (n.op == "u&" and n.kids[0].op not in ("id",)) or n.op in CM.ASSIGN or n.op in (",", "p++", "p--", "u++", "u--"):
                    continue
                if n is root and role in ("stmt", "init") or n.up and n.up.op == "()" and bare(n.up).a == n.a and n.up.up is None and role == "stmt":
                    continue
                u, bad = n, False
                while u.up is not None:
                    if u.up.op in CM.ASSIGN and u is u.up.kids[0] and u is n or u.up.op in ("u&", "p++", "u++", "p--", "u--") and u is n:
                        bad = True
                    if u.up.op in (".",) and u is n and n.op != "call" or u.up.op == "call" and u is u.up.kids[0]:
                        bad = True
                    u = u.up
                if bad:
                    continue
                t = typeof(S, C, n)
                if not holdable(t):
                    continue
                c = cls(S, n)
                names = {x for x in S.s[n.a:n.b] if x in S.loc}
                for w, at in self._place(st):
                    if loop and w == "b" and names or c in ("call",) and w != "b":
                        continue
                    if w != "b" and self._written(names, at, st.a) or w in "eo" and c in ("local", "global"):
                        continue
                    if w == "f" and c not in ("const", "fconst", "addr", "load"):
                        continue
                    v = self.fresh()
                    decl = "%s %s = %s;\n" % (t, v, S.text(bare(n).a, bare(n).b).strip())
                    occ = [m for s2, m in same.get(flat(S, n.a, n.b), ()) if m.a >= st.a and (s2 is st or st.up.a <= s2.a < st.up.b)
                           and not (m.up and m.up.op in CM.ASSIGN and m is m.up.kids[0])]
                    if occ and occ[0] is not n and len(occ) > 1 and any(m is n for m in occ):
                        pass
                    yield Edit("hold", "%s.%s.one" % (c, w), [(at, at, decl), (n.a, n.b, v)], n.a, n.b)
                    if w == "b" and t in INT and c != "const":      # the same with another type of its own
                        for x in (("u32" if INT[t][1] else "s32",) if INT[t][0] == 4 else ("s32", ("u" if INT[t][1] else "s") + str(8 * INT[t][0]))):
                            yield Edit("hold", "%s.b.%s" % (c, "flip" if INT[x][0] == INT[t][0] else "wide"), [(at, at, x + decl[len(t):]), (n.a, n.b, v)], n.a, n.b)
                    if len(occ) > 1 and occ[0] is n and c != "call":
                        yield Edit("hold", "%s.%s.all" % (c, w), [(at, at, decl)] + [(m.a, m.b, v) for m in occ], n.a, n.b)

    def copies(self):
        """T b = a; and b for a from there on"""
        S = self.S
        for v, us in S.uses.items():
            t, ptr, arr, d = S.loc[v]
            if arr or "&" in t or v in S.addr or not holdable(t):
                continue
            t = re.sub(r"\bconst\b(?![^*]*\*)|\bstatic\b", "", t).strip()
            seen = set()
            for n in us:
                st = next(iter(S.by_token(n)), None)
                if st is None or id(st) in seen or d is not None and d.a <= n < d.b:
                    continue
                seen.add(id(st))
                if not st.up.braces or st.kind in ("for", "while", "do", "label") or st.a == n and S.s[n + 1] in CM.ASSIGN:
                    continue
                later = [m for m in us if st.a <= m < st.up.b]
                if any(S.s[m + 1] in CM.ASSIGN or S.s[m + 1] in ("++", "--") or S.s[m - 1] in ("++", "--") for m in later):
                    continue
                w = self.fresh()
                p = "ptr" if ptr else "val"
                tops = [("f", S.root.items[0].a)] + [("o", q.a) for q in self._ups(st) if q.up.braces and q.kind in ("if", "ifelse", "block")][:2]
                for z, at in tops:
                    if at >= st.a or d is not None and d.b > at or self._written({v}, at, st.a):
                        continue
                    mine = [m for m in later if m < st.b]
                    yield Edit("copy", p + ".one." + z, [(at, at, "%s %s = %s;\n" % (t, w, v))] + [(m, m + 1, w) for m in mine], n, n + 1)
                    every = [m for m in us if m >= at]
                    if len(every) > len(mine) and st.a <= every[0] < st.b and not any(S.s[m + 1] in CM.ASSIGN or S.s[m + 1] in ("++", "--") or S.s[m - 1] in ("++", "--") for m in every):
                        yield Edit("copy", p + ".rest." + z, [(at, at, "%s %s = %s;\n" % (t, w, v))] + [(m, m + 1, w) for m in every], n, n + 1)
                yield Edit("copy", p + ".rest", [(st.a, st.a, "%s %s = %s;\n" % (t, w, v))] + [(m, m + 1, w) for m in later], n, n + 1)
                mine = [m for m in later if m < st.b]
                if len(mine) < len(later):
                    yield Edit("copy", p + ".one", [(st.a, st.a, "%s %s = %s;\n" % (t, w, v))] + [(m, m + 1, w) for m in mine], n, n + 1)

    def _nodeat(self):
        if not hasattr(self, "_at"):
            self._at = {}
            for st, root, role in self.exprs:
                for n in walk(root):
                    if n.op == "id" and n.b - n.a == 1:
                        self._at[n.a] = (st, n, role)
        return self._at

    def unhold(self):
        S = self.S
        at = self._nodeat()
        for st, root, role in self.exprs:
            if role != "init" or st.kind != "simple":
                continue
            n, eq, one = self._decl(st.a)
            v = S.s[n]
            us = [m for m in S.uses.get(v, ()) if m != n]
            if not one or not us or len(S.decls.get(v, ())) != 1 or any(m not in at for m in us):
                continue
            if any(S.s[m + 1] in CM.ASSIGN or S.s[m + 1] in ("++", "--") or S.s[m - 1] in ("++", "--") for m in us):
                continue
            if v in S.addr or S.loc[v][2] or "&" in S.loc[v][0]:
                continue
            c = cls(S, root)
            if c == "call" and len(us) > 1:
                continue
            nxt = st.up.items[st.i + 1] if st.i + 1 < len(st.up.items) else None
            near = "near" if nxt is not None and us[0] < nxt.b else "far"
            ed = [(st.a, st.b, "")]
            for m in us:
                nd = at[m][1]
                ed.append((m, m + 1, puttext(nd, S.text(bare(root).a, bare(root).b).strip(), level(bare(root)))))
            yield Edit("unhold", "%s.%s.%s" % (c, near, "one" if len(us) == 1 else "all"), ed, st.a, us[0] + 1)

    # ---- the order of statements
    def _what(self, st):
        S = self.S
        d = self._decl(st.a) if st.kind == "simple" else None
        if d:
            return "init" if d[1] else "decl"
        if st.kind != "simple":
            return st.kind
        f = S.f(st)
        return "call" if f.call else "store" if f.stores else "set"

    def order(self):
        S = self.S
        lists = [S.root] + [li for st in S.stmts for li in st.lists]
        for li in lists:
            it = li.items
            for i, st in enumerate(it):
                if st.kind not in ("simple", "if"):
                    continue
                x = self._what(st)
                for far in range(1, 9):
                    j = i + far
                    if j >= len(it) or it[j].kind in ("label", "jump", "pp"):
                        break
                    fx, fy = S.f(st), S.f(it[j])
                    if srctree.conflict(fx, fy) or fy.jump or fy.label or fx.jump:
                        break
                    if any(self._declares(st, v) for v in fy.reads | fy.writes):
                        break
                    if far in (1, 2, 3, 5, 8):
                        yield Edit("down", "%s.%d" % (x, min(far, 3)), [(st.a, st.b, ""), (it[j].b, it[j].b, S.text(st.a, st.b) + "\n")], st.a, it[j].b)
                for far in range(1, 9):
                    j = i - far
                    if j < 0 or it[j].kind in ("label", "jump", "pp"):
                        break
                    fx, fy = S.f(st), S.f(it[j])
                    if srctree.conflict(fx, fy) or fy.jump or fy.label or fx.jump or any(self._declares(it[j], v) for v in fx.reads | fx.writes):
                        break
                    if far in (2, 3, 5, 8):
                        yield Edit("up", "%s.%d" % (x, min(far, 3)), [(st.a, st.b, ""), (it[j].a, it[j].a, S.text(st.a, st.b) + "\n")], it[j].a, st.b)

    def _declares(self, st, v):
        d = self.S.loc.get(v)
        return d is not None and d[3] is st

    # ---- operators
    def binary(self):
        S, C = self.S, self.C
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op in ("+", "*", "&", "|", "^", "==", "!=", "<", ">", "<=", ">=") and len(n.kids) == 2:
                    x, y = n.kids
                    op = CM.FLIP.get(n.op, n.op)
                    tx = "(%s)" % S.text(x.a, x.b).strip() if level(x) <= CM.PREC[op] else S.text(x.a, x.b).strip()
                    ty = "(%s)" % S.text(y.a, y.b).strip() if level(y) < CM.PREC[op] else S.text(y.a, y.b).strip()
                    k = "cmp" if n.op in CM.FLIP else n.op
                    ft = "f" if "f32" in (typeof(S, C, x), typeof(S, C, y)) else "i"
                    yield Edit("commute", "%s.%s" % (k, ft), [(n.a, n.b, "%s %s %s" % (ty, op, tx))], n.a, n.b)
                if n.op in ("+", "*") and len(n.kids) == 2:
                    x, y = n.kids
                    X, Y = bare(x), bare(y)
                    T = lambda q: ("(%s)" if level(q) < 11 else "%s") % S.text(q.a, q.b).strip()
                    ft = "f" if typeof(S, C, n) in FLOAT else "i"
                    if X.op == n.op:
                        p, q = X.kids
                        yield Edit("assoc", n.op + ".r." + ft, [(n.a, n.b, "%s %s (%s %s %s)" % (T(p), n.op, T(q), n.op, T(y)))], n.a, n.b)
                        yield Edit("assoc", n.op + ".x." + ft, [(n.a, n.b, "%s %s %s %s %s" % (T(p), n.op, T(y), n.op, T(q)))], n.a, n.b)
                    if Y.op == n.op:
                        p, q = Y.kids
                        yield Edit("assoc", n.op + ".l." + ft, [(n.a, n.b, "%s %s %s %s %s" % (T(x), n.op, T(p), n.op, T(q)))], n.a, n.b)
                if n.op in ("<", ">=", ">", "<=") and bare(n.kids[1]).op == "num":
                    x = S.s[bare(n.kids[1]).b - 1]
                    m = re.match(r"(0x[0-9a-fA-F]+|\d+)([uU]?)$", x)
                    if m and S.s[bare(n.kids[1]).a] != "-":
                        v = int(m.group(1), 0) + (1 if n.op in (">", "<=") else -1)
                        if v >= 0:
                            op = {"<": "<=", ">=": ">", ">": ">=", "<=": "<"}[n.op]
                            yield Edit("cmpone", n.op, [(n.a, n.b, "%s %s %s" % (S.text(n.kids[0].a, n.kids[0].b), op, (hex(v) if x.startswith("0x") else str(v)) + m.group(2)))], n.a, n.b)
                if n.op in ("==", "!=") and bare(n.kids[1]).op == "num" and S.s[bare(n.kids[1]).a] in ("0", "0U", "0u"):
                    x = put(S, n.kids[0], n.kids[0])
                    if n.up is None and role in ("if", "ifelse", "while") or n.up is not None and n.up.op in ("&&", "||"):
                        y = "!" + ("(%s)" % x if level(bare(n.kids[0])) < 15 else x) if n.op == "==" else x
                        yield Edit("zero", "drop" + n.op, [(n.a, n.b, y)], n.a, n.b)
                if n.op == "u!" and typeof(S, C, n.kids[0]) != "bool":
                    yield Edit("zero", "add==", [(n.a, n.b, puttext(n, S.text(n.kids[0].a, n.kids[0].b).strip() + " == 0", 6))], n.a, n.b)
                elif (n.up is None and role in ("if", "ifelse", "while") or n.up is not None and n.up.op in ("&&", "||")) and n.op in ("id", "field", "call", "->", ".", "&"):
                    if typeof(S, C, n) != "bool" or n.op != "id":
                        yield Edit("zero", "add!=", [(n.a, n.b, ("(%s) != 0" if level(n) < 7 else "%s != 0") % S.text(n.a, n.b).strip())], n.a, n.b)
                if n.op == "-" and typeof(S, C, n) in FLOAT and bare(n.kids[1]).op in ("*",):
                    x, y = n.kids
                    p, q = bare(y).kids
                    yield Edit("fneg", "in", [(n.a, n.b, puttext(n, "%s + -%s * %s" % (S.text(x.a, x.b).strip(), put(S, p, p), S.text(q.a, q.b).strip()), 9))], n.a, n.b)

    # ---- widths and signs
    def types(self):
        S = self.S
        for v, ds in S.decls.items():
            for d in ds:
                n, t, ptr, arr, st = d
                if t not in INT or arr:
                    continue
                q = n - 1
                if S.k[q] != "id" or S.s[q] != t:
                    continue
                for w in ("s32", "u32", "u8", "u16", "s16", "s8", "bool"):
                    if INT[w] == INT[t] and w != "bool" and t != "bool" or w == t:
                        continue
                    yield Edit("ltype", "%s>%s" % (t if t in ("s32", "u32", "u8", "u16", "s16", "s8", "bool") else "s32" if INT[t][1] else "u32", w), [(q, q + 1, w)], st.a, st.b)
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op == "field" and n.t in ("s8", "u8", "s16", "u16", "s32", "u32"):
                    w = ("u" if n.t[0] == "s" else "s") + n.t[1:]
                    a = S.close[n.a + 1]
                    for j in range(n.a + 2, a):
                        if S.s[j] == n.t and S.s[j + 1] == "*" and S.s[j - 1] == "," and S.s[j + 2] == ",":
                            yield Edit("ftype", "%s>%s" % (n.t, w), [(j, j + 1, w)], n.a, n.b)
                            break

    def casts(self):
        S, C = self.S, self.C
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op == "cast":
                    t = typeof(S, C, n)
                    if t in INT or t in FLOAT:
                        yield Edit("uncast", t, [(n.a, n.b, put(S, n, n.kids[0]))], n.a, n.b)
                        if t in INT and INT[t][0] < 4 or t in ("s32", "u32"):
                            w = ("u" if INT[t][1] else "s") + str(8 * INT[t][0])
                            yield Edit("recast", "%s>%s" % (t, w), [(n.a + 1, S.close[n.a], w)], n.a, n.b)
                    continue
                if n.op in ("num", "()", "str") or n.up is not None and (n.up.op in ("cast", "()") or n.up.op in CM.ASSIGN and n is n.up.kids[0] or n.up.op in ("u&", "u!", "p++", "p--", "u++", "u--", ".", "->", "[]")
                                                                          or n.up.op == "call" and n is n.up.kids[0]):
                    continue
                if n.op in CMP or n.op in CM.ASSIGN or n is root and role in ("stmt", "step"):
                    continue
                t = typeof(S, C, n)
                if t is None and n.up is not None and n.up.op in CMP and n.op != "num":
                    for w in ("u32", "s32"):
                        yield Edit("cast", w + ".cmp", [(n.a, n.b, "(%s)%s" % (w, S.text(n.a, n.b).strip() if level(n) >= 15 else "(%s)" % S.text(n.a, n.b).strip()))], n.a, n.b)
                if t not in INT:
                    continue
                for w in ("u8", "u16", "s16", "s8", "u32", "s32"):
                    if INT[w] == INT[t] or INT[w][0] == 4 and (INT[t][0] < 4 or n.up is None):
                        continue
                    x = S.text(n.a, n.b).strip()
                    yield Edit("cast", w, [(n.a, n.b, "(%s)%s" % (w, x if level(n) >= 15 else "(%s)" % x))], n.a, n.b)

    # ---- branches
    def _exits(self, li):
        return bool(li.items) and li.items[-1].kind == "jump"

    def arms(self):
        S = self.S
        for st in S.stmts:
            if st.kind == "ifelse":
                A, B = st.lists
                yield Edit("ifneg", "chain" if not B.braces else "plain", [(st.a, st.b, "if (%s) %s else %s" % (S.neg(st.cond), S.arm(B), S.arm(A)))], st.a, st.b)
                if self._exits(A) and st.up.braces:
                    yield Edit("noelse", "", [(st.a, st.b, "if (%s) %s\n%s" % (S.text(*st.cond), S.arm(A), S.inner(B)))], st.a, st.b)
            if st.kind == "if" and st.up.braces:
                A, li = st.lists[0], st.up
                rest = li.items[st.i + 1:]
                if self._exits(A) and rest and not any(x.kind == "label" for x in rest) and not any(self._what(x) in ("decl",) for x in rest):
                    end = rest[-1].b
                    body = S.text(rest[0].a, end)
                    yield Edit("addelse", "", [(st.a, end, "if (%s) %s else {\n%s\n}" % (S.text(*st.cond), S.arm(A), body))], st.a, st.b)
                    if rest[-1].kind == "jump":
                        yield Edit("exitneg", "", [(st.a, end, "if (%s) {\n%s\n}\n%s" % (S.neg(st.cond), body, S.inner(A)))], st.a, st.b)
                    elif li is S.root and len(A.items) == 1 and S.s[A.items[0].a + 1] == ";":
                        yield Edit("exitwrap", "", [(st.a, end, "if (%s) {\n%s\n}" % (S.neg(st.cond), body))], st.a, st.b)
                if li is S.root and st.i == len(li.items) - 1 and not self._exits(A) and A.items:
                    yield Edit("exitopen", "", [(st.a, st.b, "if (%s) { return; }\n%s" % (S.neg(st.cond), S.inner(A)))], st.a, st.b)

    def _one(self, li, op=None):
        """the only statement of an arm as ('=', left, right) or ('return', '', right)"""
        S = self.S
        if len(li.items) != 1:
            return None
        st = li.items[0]
        if st.kind == "jump" and S.s[st.a] == "return" and st.b - st.a > 2:
            return "return", "", S.text(st.a + 1, st.b - 1).strip()
        if st.kind == "simple" and not self._decl(st.a):
            j = st.a
            while j < st.b and S.s[j] != "=":
                j = S.close.get(j, j) + 1
            if j < st.b and not any(S.s[q] in CM.ASSIGN for q in range(j + 1, st.b)):
                return "=", S.text(st.a, j).strip(), S.text(j + 1, st.b - 1).strip()
        return None

    def terns(self):
        S = self.S
        has = lambda t, v: " ".join(x[1] for x in CM.tokenize(v) if x[0] != "ws") in " ".join(x[1] for x in CM.tokenize(t) if x[0] != "ws")   # t reads v
        par = lambda t: "(%s)" % t if re.search(r"\?|(?<![=!<>])=(?!=)", t) else t
        for st in S.stmts:
            if st.kind == "ifelse":
                A, B = self._one(st.lists[0]), self._one(st.lists[1])
                if A and B and A[:2] == B[:2]:
                    e = "%s ? %s : %s" % (par(S.text(*st.cond).strip()), par(A[2]), par(B[2]))
                    yield Edit("tern", A[0], [(st.a, st.b, "return %s;" % e if A[0] == "return" else "%s = %s;" % (A[1], e))], st.a, st.b)
                    if A[0] == "=" and not has(S.text(*st.cond) + " ; " + A[2], A[1]):
                        yield Edit("presets", "", [(st.a, st.b, "%s = %s;\nif (%s) { %s = %s; }" % (A[1], B[2], S.text(*st.cond), A[1], A[2]))], st.a, st.b)
            if st.kind == "if" and st.up.braces:
                A = self._one(st.lists[0])
                nx = st.up.items[st.i + 1] if st.i + 1 < len(st.up.items) else None
                pv = st.up.items[st.i - 1] if st.i else None
                if A and A[0] == "return" and nx is not None and nx.kind == "jump" and S.s[nx.a] == "return" and nx.b - nx.a > 2:
                    e = S.text(nx.a + 1, nx.b - 1).strip()
                    yield Edit("tern", "ret2", [(st.a, nx.b, "return %s ? %s : %s;" % (par(S.text(*st.cond).strip()), par(A[2]), par(e)))], st.a, nx.b)
                    if {A[2], e} <= {"0", "1", "true", "false"} and A[2] != e:
                        yield Edit("retcond", "", [(st.a, nx.b, "return %s;" % (S.text(*st.cond) if A[2] in ("1", "true") else S.neg(st.cond)))], st.a, nx.b)
                if A and A[0] == "=" and pv is not None and pv.kind == "simple" and not has(S.text(*st.cond) + " ; " + A[2], A[1]):
                    d = self._decl(pv.a)
                    if d and d[1] and d[2] and S.s[d[0]] == A[1] or not d and flat(S, pv.a, pv.b).startswith(" ".join(A[1].split()) + " = "):
                        eq = d[1] if d else next(q for q in range(pv.a, pv.b) if S.s[q] == "=")
                        e = S.text(eq + 1, pv.b - 1).strip()
                        yield Edit("tern", "preset", [(eq + 1, pv.b - 1, " %s ? %s : %s" % (par(S.text(*st.cond).strip()), par(A[2]), par(e))), (st.a, st.b, "")], pv.a, st.b)
                        head = S.text(pv.a, eq).strip()
                        yield Edit("postset", "", [(pv.a, st.b, ("%s;\n" % head if d else "") + "if (%s) { %s = %s; } else { %s = %s; }" % (S.text(*st.cond), A[1], A[2], A[1], e))], pv.a, st.b)
        for st, root, role in self.exprs:
            r = bare(root)
            if role == "return" and st.up.braces and r.op == "?":
                c, x, y = r.kids
                yield Edit("untern", "return", [(st.a, st.b, "if (%s) { return %s; }\nreturn %s;" % tuple(S.text(bare(q).a, bare(q).b).strip() for q in (c, x, y)))], st.a, st.b)
            if role == "return" and st.up.braces and r.op in CMP:
                yield Edit("condret", "", [(st.a, st.b, "if (%s) { return 1; }\nreturn 0;" % S.text(r.a, r.b).strip())], st.a, st.b)
            if role == "stmt" and r.op == "=" and bare(r.kids[1]).op == "?":
                c, x, y = bare(r.kids[1]).kids
                l = S.text(r.kids[0].a, r.kids[0].b).strip()
                c, x, y = (S.text(bare(q).a, bare(q).b).strip() for q in (c, x, y))
                yield Edit("untern", "=", [(st.a, st.b, "if (%s) { %s = %s; } else { %s = %s; }" % (c, l, x, l, y))], st.a, st.b)
            if role == "init" and st.kind == "simple" and st.up.braces and r.op == "?":
                d = self._decl(st.a)
                c, x, y = (S.text(bare(q).a, bare(q).b).strip() for q in r.kids)
                v = S.s[d[0]]
                yield Edit("untern", "init", [(st.a, st.b, "%s;\nif (%s) { %s = %s; } else { %s = %s; }" % (S.text(st.a, d[1]).strip(), c, v, x, v, y))], st.a, st.b)
                yield Edit("untern", "preset", [(st.a, st.b, "%s = %s;\nif (%s) { %s = %s; }" % (S.text(st.a, d[1]).strip(), y, c, v, x))], st.a, st.b)

    # ---- loops
    def _continues(self, li):
        return any(st.kind == "jump" and self.S.s[st.a] == "continue" for st in self.S.stmts if li.a <= st.a < li.b)

    def loops(self):
        S = self.S
        for st in S.stmts:
            if st.kind == "for" and st.up.braces:
                c, j = [], st.cond[0]
                while j < st.cond[1]:
                    if S.s[j] == ";":
                        c.append(j)
                    j = S.close.get(j, j) + 1
                init, cond, step = (S.text(a, b).strip() if b > a else "" for a, b in ((st.cond[0], c[0]), (c[0] + 1, c[1]), (c[1] + 1, st.cond[1])))
                body = S.inner(st.lists[0])
                if self._continues(st.lists[0]) or not cond:
                    continue
                head = init + ";\n" if init else ""
                full = "%s\n%s" % (body, step + ";" if step else "")
                yield Edit("for2while", "", [(st.a, st.b, "%swhile (%s) {\n%s\n}" % (head, cond, full))], st.a, st.b)
                yield Edit("for2do", "", [(st.a, st.b, "%sdo {\n%s\n} while (%s);" % (head, full, cond))], st.a, st.b)
                yield Edit("for2ifdo", "", [(st.a, st.b, "%sif (%s) {\ndo {\n%s\n} while (%s);\n}" % (head, cond, full, cond))], st.a, st.b)
            if st.kind == "while" and st.up.braces and not self._continues(st.lists[0]):
                li, cond = st.lists[0], S.text(*st.cond).strip()
                yield Edit("while2do", "", [(st.a, st.b, "do {\n%s\n} while (%s);" % (S.inner(li), cond))], st.a, st.b)
                yield Edit("while2ifdo", "", [(st.a, st.b, "if (%s) {\ndo {\n%s\n} while (%s);\n}" % (cond, S.inner(li), cond))], st.a, st.b)
                yield from self._tofor(st, li, cond, "while2for", st.a, st.b)
            if st.kind == "do" and st.up.braces and not self._continues(st.lists[0]):
                li, cond = st.lists[0], S.text(*st.cond).strip()
                yield Edit("do2while", "", [(st.a, st.b, "while (%s) {\n%s\n}" % (cond, S.inner(li)))], st.a, st.b)
                yield from self._tofor(st, li, cond, "do2for", st.a, st.b)
                g = st.up.up
                if g is not None and g.kind == "if" and len(g.lists[0].items) == 1 and flat(S, *g.cond) == flat(S, *st.cond):
                    yield Edit("ifdo2while", "", [(g.a, g.b, "while (%s) {\n%s\n}" % (cond, S.inner(li)))], g.a, g.b)
                    if g.up.braces:
                        yield from self._tofor(g, li, cond, "ifdo2for", g.a, g.b)

    def _tofor(self, st, li, cond, kind, a, b):
        S = self.S
        if not li.items or li.items[-1].kind != "simple":
            return
        step = S.text(li.items[-1].a, li.items[-1].b - 1).strip()
        body = S.inner(li, 0, len(li.items) - 1)
        pv = st.up.items[st.i - 1] if st.i else None
        yield Edit(kind, "bare", [(a, b, "for (; %s; %s) {\n%s\n}" % (cond, step, body))], a, b)
        if pv is not None and pv.kind == "simple" and (not self._decl(pv.a) or self._decl(pv.a)[1]) and "=" in S.s[pv.a:pv.b]:
            d = self._decl(pv.a)
            if d and any(m >= st.b for m in S.uses.get(S.s[d[0]], ())):
                return
            yield Edit(kind, "init", [(pv.a, b, "for (%s; %s; %s) {\n%s\n}" % (S.text(pv.a, pv.b - 1).strip(), cond, step, body))], pv.a, b)

    # ---- && and nested ifs
    def ands(self):
        S = self.S
        for st, root, role in self.exprs:
            r = bare(root)
            if role == "if" and r.op == "&&":
                x, y = (S.text(q.a, q.b).strip() for q in r.kids)
                yield Edit("andsplit", "", [(st.a, st.b, "if (%s) { if (%s) %s }" % (x, y, S.arm(st.lists[0])))], st.a, st.b)
            if role == "if" and len(st.lists[0].items) == 1 and st.lists[0].items[0].kind == "if":
                q = st.lists[0].items[0]
                x, y = S.text(*st.cond).strip(), S.text(*q.cond).strip()
                w = lambda t: "(%s)" % t if re.search(r"\|\||\?|[^=!<>]=[^=]", t) else t
                yield Edit("andjoin", "", [(st.a, st.b, "if (%s && %s) %s" % (w(x), w(y), S.arm(q.lists[0])))], st.a, st.b)
            if role == "if" and r.op == "||" and st.up.braces and self._exits(st.lists[0]):
                x, y = (S.text(bare(q).a, bare(q).b).strip() for q in r.kids)
                yield Edit("orsplit", "", [(st.a, st.b, "if (%s) %s\nif (%s) %s" % (x, S.arm(st.lists[0]), y, S.arm(st.lists[0])))], st.a, st.b)
            if role == "if" and st.up.braces and self._exits(st.lists[0]) and st.i + 1 < len(st.up.items):
                q = st.up.items[st.i + 1]
                if q.kind == "if" and flat(S, q.lists[0].a, q.lists[0].b) == flat(S, st.lists[0].a, st.lists[0].b):
                    w = lambda t: "(%s)" % t if re.search(r"\?|[^=!<>]=[^=]", t) else t
                    yield Edit("orjoin", "", [(st.a, q.b, "if (%s || %s) %s" % (w(S.text(*st.cond).strip()), w(S.text(*q.cond).strip()), S.arm(q.lists[0])))], st.a, q.b)

    # ---- where a local is declared, and how many there are
    def scope(self):
        S = self.S
        top = S.root.items[0].a if S.root.items else 0
        for v, ds in S.decls.items():
            if len(ds) != 1:
                continue
            n, t, ptr, arr, st = ds[0]
            if st.kind != "simple" or arr or "&" in t:
                continue
            d = self._decl(st.a)
            if not d or not d[2]:
                continue
            if d[1] and "const" not in t and S.s[d[1] + 1] != "{":
                w = "in" if st.up is not S.root else "top"
                j = 0
                while j < len(S.root.items) and S.root.items[j].kind == "simple" and self._decl(S.root.items[j].a) and not self._decl(S.root.items[j].a)[1]:
                    j += 1
                if 0 < j < len(S.root.items) and S.root.items[j].a <= st.a:
                    a = S.root.items[j].a
                    yield Edit("declsplit", "end", [(a, a, "%s;\n" % S.text(st.a, d[1]).strip()), (st.a, n, "")], st.a, st.b)
                yield Edit("declsplit", w, [(top, top, "%s;\n" % S.text(st.a, d[1]).strip()), (st.a, n, "")], st.a, st.b)
                if st.up is not S.root:
                    a = st.up.items[0].a
                    yield Edit("declsplit", "here", [(a, a, "%s;\n" % S.text(st.a, d[1]).strip()), (st.a, n, "")], st.a, st.b)
            elif not d[1]:
                us = [m for m in S.uses.get(v, ()) if m != n]
                if not us:
                    continue
                q = next(iter(S.by_token(us[0])), None)
                if q is not None and q.kind == "simple" and q.a == us[0] and S.s[q.a + 1] == "=" and q.up.braces and all(q.up.a <= m < q.up.b for m in us):
                    yield Edit("decljoin", "in" if q.up is not S.root else "top", [(st.a, st.b, ""), (q.a, q.a, S.text(st.a, n).strip() + " ")], q.a, q.b)

    def webs(self):
        """one local for two values, or two for one"""
        S = self.S
        for st in S.stmts:
            if st.kind != "simple" or not st.up.braces or S.k[st.a] != "id" or S.s[st.a + 1] != "=":
                continue
            v = S.s[st.a]
            if v not in S.loc or S.loc[v][2] or v in S.addr or "&" in S.loc[v][0]:
                continue
            us = S.uses[v]
            dd = S.loc[v][3]
            before = [m for m in us if m < st.a and not (dd is not None and dd.a <= m < dd.b and not self._decl(dd.a)[1])]
            mine = [m for m in us if st.a < m < st.b]
            later = [m for m in us if m >= st.b]
            if not before or any(m >= st.up.b for m in later) or any(q.kind in ("for", "while", "do") for q in self._ups(st)):
                continue
            w = self.fresh()
            t = re.sub(r"\bconst\b(?![^*]*\*)", "", S.loc[v][0]).strip()
            yield Edit("websplit", "ptr" if S.loc[v][1] else "val", [(st.a, st.a + 1, "%s %s" % (t, w))] + [(m, m + 1, w) for m in later], st.a, st.b)
        for v, ds in S.decls.items():
            if len(ds) != 1 or v in S.addr:
                continue
            n, t, ptr, arr, st = ds[0]
            d = self._decl(st.a) if st.kind == "simple" else None
            if not d or not d[1] or not d[2] or arr or "&" in t or "const" in t.split("*")[-1]:
                continue
            for w, (t2, _, arr2, st2) in S.loc.items():
                if w == v or srctree.TYPEISH.match(w) or t2 != t or arr2 or w in S.addr or not S.uses.get(w) or len(S.decls.get(w, ())) > 1:
                    continue
                if max(S.uses[w]) >= st.b or st2 is not None and not (st2.up.a <= st.a < st2.up.b) or any(q.kind in ("for", "while", "do") for q in self._ups(st)):
                    continue
                yield Edit("webjoin", "ptr" if ptr else "val", [(st.a, n + 1, w)] + [(m, m + 1, w) for m in S.uses[v] if m != n], st.a, st.b)

    def _ups(self, st):
        while st.up is not None and st.up.up is not None:
            st = st.up.up
            yield st

    # ---- a statement in both arms or after them
    def tails(self):
        S = self.S
        for st in S.stmts:
            if st.kind != "ifelse" or not st.up.braces:
                continue
            A, B = st.lists
            if len(A.items) and len(B.items):
                x, y = A.items[-1], B.items[-1]
                if x.kind in ("simple", "jump") and flat(S, x.a, x.b) == flat(S, y.a, y.b) and (len(A.items) > 1 or len(B.items) > 1):
                    yield Edit("tailout", x.kind, [(st.a, st.b, "if (%s) { %s\n} else { %s\n}\n%s" % (S.text(*st.cond), S.inner(A, 0, len(A.items) - 1), S.inner(B, 0, len(B.items) - 1), S.text(x.a, x.b)))], x.a, st.b)
                x, y = A.items[0], B.items[0]
                if x.kind == "simple" and flat(S, x.a, x.b) == flat(S, y.a, y.b) and (len(A.items) > 1 or len(B.items) > 1):
                    yield Edit("headout", "", [(st.a, st.b, "%s\nif (%s) { %s\n} else { %s\n}" % (S.text(x.a, x.b), S.text(*st.cond), S.inner(A, 1), S.inner(B, 1)))], st.a, st.b)
            nx = st.up.items[st.i + 1] if st.i + 1 < len(st.up.items) else None
            if nx is not None and nx.kind in ("simple", "jump") and self._what(nx) not in ("decl", "init") and not self._exits(A) and not self._exits(B):
                t = S.text(nx.a, nx.b)
                yield Edit("tailin", nx.kind, [(st.a, nx.b, "if (%s) { %s\n%s\n} else { %s\n%s\n}" % (S.text(*st.cond), S.inner(A), t, S.inner(B), t))], st.a, nx.b)

    # ---- small structs
    def vecs(self):
        S, C = self.S, self.C
        sets = {}
        for st, root, role in self.exprs:
            if role != "stmt" or root.op != "=" or not st.up.braces:
                continue
            l, r = root.kids
            t = typeof(S, C, l)
            if t in VEC and bare(r).op in ("id", "field", "u*", ".", "->", "[]"):
                L, R = ("(%s)" % S.text(q.a, q.b).strip() if level(q) < 20 else S.text(q.a, q.b).strip() for q in (l, r))
                yield Edit("vecsplit", t, [(st.a, st.b, "\n".join("%s.%s = %s.%s;" % (L, c, R, c) for c in VEC[t]))], st.a, st.b)
            if l.op == "." and bare(r).op == "." and S.s[l.b - 1] == S.s[bare(r).b - 1] and S.s[l.b - 1] in "xyzw":
                sets[st.a] = (st, l.kids[0], bare(r).kids[0], S.s[l.b - 1])
        for a, (st, l, r, c) in sets.items():
            t = typeof(S, C, l)
            if c != "x" or t not in VEC or typeof(S, C, r) != t:
                continue
            it = st.up.items[st.i:st.i + len(VEC[t])]
            got = [sets.get(x.a) for x in it]
            if all(got) and "".join(g[3] for g in got) == VEC[t] and all(flat(S, g[1].a, g[1].b) == flat(S, l.a, l.b) and flat(S, g[2].a, g[2].b) == flat(S, r.a, r.b) for g in got):
                yield Edit("vecjoin", t, [(st.a, it[-1].b, "%s = %s;" % (S.text(l.a, l.b).strip(), S.text(r.a, r.b).strip()))], st.a, it[-1].b)

    # ---- inline helpers
    def helper(self):
        S, C = self.S, self.C
        name, k = "Helper0", 0
        while re.search(r"\b%s\b" % name, C.text):
            k += 1
            name = "Helper%d" % k
        for st, root, role in self.exprs:
            for n in walk(root):
                void = n is root and role == "stmt" and n.op in ("=", "call")
                if not void and (n.op in ("()", "num", "id", "str", "u&", ",", "cast", "p++", "p--", "u++", "u--") or n.op in CM.ASSIGN or n is root and role == "stmt"):
                    continue
                if n.up is not None and (n.up.op in ("u&", ".", "p++", "u++") or n.up.op in CM.ASSIGN and n is n.up.kids[0] or n.up.op == "call" and n is n.up.kids[0]):
                    continue
                t = "void" if void else typeof(S, C, n)
                if not void and not holdable(t):
                    continue
                args, ok = [], True
                for j in range(n.a, n.b):
                    x = S.s[j]
                    if S.k[j] == "id" and x in S.loc and S.s[j - 1] not in (".", "->", "::") and x not in args:
                        ok &= holdable(re.sub("&", "", S.loc[x][0])) and not S.loc[x][2] and "&" not in S.loc[x][0]
                        ok &= S.s[j - 1] != "&" and not (void and j == n.a and S.s[j + 1] in CM.ASSIGN)
                        args.append(x)
                    if x == "this":
                        ok = False
                if not ok or not 1 <= len(args) <= 4 or n.b - n.a > 60:
                    continue
                sig = ", ".join("%s %s" % (S.loc[x][0], x) for x in args)
                e = S.text(n.a, n.b).strip()
                pre = "static inline %s %s(%s) { %s%s; }" % (t, name, sig, "" if void else "return ", " ".join(e.split()))
                yield Edit("helper", "void" if void else cls(S, n), [(n.a, n.b, "%s(%s)" % (name, ", ".join(args)))], n.a, n.b, pre)

    def unhelp(self):
        S, C = self.S, self.C
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op != "call" or n.kids[0].op != "id" or S.s[n.a] not in C.helpers or n.kids[0].b - n.a != 1:
                    continue
                t, par, body = C.helpers[S.s[n.a]]
                if len(par) != len(n.kids) - 1:
                    continue
                void = n is root and role == "stmt"
                m = re.match(r"return\s+(.*);$", body, re.S)
                if bool(m) == void or not void and not m:
                    continue
                e = m.group(1) if m else body.rstrip(";")
                sub = {}
                for (pt, p), arg in zip(par, n.kids[1:]):
                    x = S.text(bare(arg).a, bare(arg).b).strip()
                    sub[p] = x if level(bare(arg)) >= 20 else "(%s)" % x
                toks = [sub.get(x[1], x[1]) if x[0] == "id" and not (q and CM.tokenize(e)[q - 1][1] in (".", "->", "::")) else x[1] for q, x in enumerate(CM.tokenize(e))]
                e = "".join(toks)
                lev = -1 if not void and re.search(r"[^\w\s]", re.sub(r"\([^()]*\)|\[[^\]]*\]|->|\.", "", re.sub(r"\([^()]*\)", "", e))) else 20
                yield Edit("unhelp", "void" if void else "val", [(n.a, n.b, e if void else puttext(n, e, lev))], n.a, n.b)


    # ---- types outside the body: the function's own, its callees'
    WIDTHS = ("s32", "u32", "u8", "s8", "u16", "s16", "bool")

    @staticmethod
    def _int(t):
        return None if t not in INT else t if t in Gen.WIDTHS else ("s" if INT[t][1] else "u") + str(8 * INT[t][0])

    def signature(self):
        """another width or sign for one parameter or the result"""
        S, C = self.S, self.C
        m = re.match(r"^((?:extern \"C\" )?(?:static )?)(.*?[\s*])(\w+)\s*\(([^()]*)\)(.*)$", C.head, re.S)
        if not m or not S.root.items:
            return
        pre, rt, name, ps, rest = m.groups()
        a, b = S.root.items[0].a, S.root.items[-1].b
        par = ps.split(",")
        for i, p in enumerate(par):
            q = re.match(r"(\s*(?:const )?)(\w+(?: int)?)(\s+)(\w+)\s*$", p)
            t = q and self._int(q.group(2))
            if not t:
                continue
            us = S.uses.get(q.group(4)) or [a]
            for w in self.WIDTHS:
                if w != t:
                    new = ",".join(par[:i] + [q.group(1) + w + q.group(3) + q.group(4)] + par[i + 1:])
                    yield Edit("sig", "%s>%s" % (t, w), [], us[0], us[0] + 1, top=(("sig", None, C.head, "%s%s%s(%s)%s" % (pre, rt, name, new, rest)),))
        r = self._int(rt.strip())
        rets = [(st, root) for st, root, role in self.exprs if role == "return"]
        put_ = lambda w: (("sig", None, C.head, "%s%s %s(%s)%s" % (pre, w, name, ps, rest)),)
        if r:
            for w in self.WIDTHS:
                if w != r:
                    yield Edit("sigret", "%s>%s" % (r, w), [], rets[-1][0].a if rets else b - 1, b, top=put_(w))
            ed = [(st.a, st.b, S.text(root.a, root.b).strip() + ";\nreturn;" if bare(root).op == "call" else "return;") for st, root in rets if st.up.braces]
            if len(ed) == len(rets):
                yield Edit("sigret", r + ">void", ed, rets[-1][0].a if rets else b - 1, b, top=put_("void"))
        elif rt.strip() == "void" and not rets:
            st = S.root.items[-1]
            if st.kind == "jump" and st.b - st.a == 2 and st.i:
                st = st.up.items[st.i - 1]
            ex = [root for q, root, role in self.exprs if q is st and role == "stmt"]
            if ex and bare(ex[0]).op == "call" and not any(q.kind == "jump" and S.s[q.a] == "return" and q.a < st.a for q in S.stmts):
                yield Edit("sigret", "void>s32", [(st.a, S.root.items[-1].b, "return " + S.text(st.a, st.b))], st.a, b, top=put_("s32"))

    def callees(self):
        """another result or parameter type for a function this one calls"""
        S, C = self.S, self.C
        calls = {}
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op == "call" and n.kids[0].op == "id" and n.kids[0].b - n.a == 1 and S.s[n.a] in C.heads:
                    calls.setdefault(S.s[n.a], []).append((n, n is root and role == "stmt"))
        for f, ns in calls.items():
            rt, ps, line = C.heads[f]
            n = ns[0][0]
            t = self._int(rt)
            at = line.index(f + "(")
            i = line.rindex(rt.split()[0], 0, at) if rt.split()[0] in line[:at] else 0
            res = lambda w: ((f, w + str(ps), line, line[:i] + w + " " + line[at:]),)
            if t and not all(v for _, v in ns):
                for w in self.WIDTHS:
                    if w != t:
                        yield Edit("callret", "%s>%s" % (t, w), [], n.a, n.b, top=res(w))
            elif t:
                yield Edit("callret", "int>void", [], n.a, n.b, top=res("void"))
            elif rt == "void" and all(v for _, v in ns):
                yield Edit("callret", "void>int", [], n.a, n.b, top=res("s32"))
            for j, p in enumerate(ps):
                q = re.match(r"(\w+(?: int)?)(\s+\w+)?$", p)
                t2 = q and self._int(q.group(1))
                if not t2:
                    continue
                for w in self.WIDTHS[:6]:
                    if w == t2 or INT[w][0] == INT[t2][0] == 4:
                        continue
                    new = ps[:j] + [w + (q.group(2) or "")] + ps[j + 1:]
                    k = n.kids[j + 1] if j + 1 < len(n.kids) else n
                    yield Edit("callpar", "%s>%s" % (t2, w), [], k.a, k.b, top=((f, rt + str(new), line, line[:at] + f + "(" + ", ".join(new) + ");"),))

    def args(self):
        """one argument more or less for a callee whose parameters are not known"""
        S, C = self.S, self.C
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op != "call" or n.kids[0].op != "id" or C.heads.get(S.s[n.a], ("", [], ""))[1] != ["..."]:
                    continue
                have = [flat(S, k.a, k.b) for k in n.kids[1:]]
                end = S.close[n.kids[0].b]
                if have:
                    yield Edit("arg", "drop%d" % min(4, len(have)), [(n.kids[-2].b if len(have) > 1 else n.kids[-1].a, n.kids[-1].b, "")], n.a, n.b)
                if len(have) > 6:
                    continue
                pars = list(getattr(S, "params", ()) or ())
                pars = [p[0] for p in pars] if pars and isinstance(pars[0], (tuple, list)) else pars
                near = sorted((v for v, us in S.uses.items() if v not in pars and any(m < n.a for m in us) and (S.loc[v][3] is None or S.loc[v][3].up.a <= n.a < S.loc[v][3].up.b)),
                              key=lambda v: -max(m for m in S.uses[v] if m < n.a))[:4]
                for v in [p for p in pars if p in S.loc][:4] + near + ["0", "1"]:
                    if v in have and v not in ("0", "1"):
                        continue
                    k = "num" if v in ("0", "1") else "par%d" % min(2, abs(pars.index(v) - len(have))) if v in pars else "loc"
                    yield Edit("arg", "add.%s.%d" % (k, min(4, len(have))), [(end, end, (", " if have else "") + v)], n.a, n.b)

    # ---- numbers
    def numbers(self):
        """a number of the source that the game has otherwise (before the first compile: some other number, to learn from)"""
        S, C = self.S, self.C
        have = {int(m.group(1), 0) for x, k in zip(S.s, S.k) if k == "num" and (m := re.match(r"(0x[0-9a-fA-F]+|\d+)[uU]?$", x))}
        for i, (x, k) in enumerate(zip(S.s, S.k)):
            m = k == "num" and re.match(r"(0x[0-9a-fA-F]+|\d+)([uU]?)$", x)
            if not m or i and S.s[i - 1] == "case":
                continue
            v = int(m.group(1), 0)
            for w in ([v + 1, v - 1, v + 4, v * 2] if C.consts is None else dict.fromkeys(g if v == o else v + g - o for o, g in C.consts if v == o or o not in have and v > 9)):
                if w >= 0 and w != v:
                    yield Edit("num", "zero" if v == 0 else "small" if v < 10 else "big", [(i, i + 1, (hex(w) if x[:2] == "0x" else str(w)) + m.group(2))], i, i + 1)

    def masks(self):
        """x & 0xff against (u8)x"""
        S = self.S
        for st, root, role in self.exprs:
            for n in walk(root):
                if n.op == "&" and len(n.kids) == 2 and bare(n.kids[1]).op == "num":
                    v = S.s[bare(n.kids[1]).b - 1].rstrip("uU").lower()
                    w = {"0xff": "u8", "255": "u8", "0xffff": "u16", "65535": "u16"}.get(v)
                    if w:
                        x = S.text(n.kids[0].a, n.kids[0].b).strip()
                        yield Edit("mask", "cast", [(n.a, n.b, "(%s)%s" % (w, x if level(n.kids[0]) >= 15 else "(%s)" % x))], n.a, n.b)
                        yield Edit("mask", "drop", [(n.a, n.b, put(S, n, n.kids[0]))], n.a, n.b)
                if n.op == "cast" and S.text(n.a + 1, S.close[n.a]).strip() in ("u8", "u16"):
                    k = n.kids[0]
                    x = S.text(k.a, k.b).strip()
                    yield Edit("mask", "add", [(n.a, n.b, puttext(n, "%s & %s" % (x if level(k) > 8 else "(%s)" % x, "0xff" if S.s[n.a + 1] == "u8" else "0xffff"), 8))], n.a, n.b)


def edits(S, C):
    return Gen(S, C).all()


def apply(S, e):
    """the body after e (several edits at one place keep their order)"""
    return S.edits_(sorted(e.edits, key=lambda x: (x[0], x[1])))
