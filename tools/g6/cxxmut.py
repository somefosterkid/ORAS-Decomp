"""source mutations of one C++ function body for tools/g6/permute.py (decomp-permuter style).

Every mutation takes the body text (between the function's braces) and a random.Random and
returns a new body text or None. They work on tokens, keep the code honest C++ (no asm, no
pragma) and try to keep its meaning: statements move only past statements they do not depend
on (locals written/read, calls, stores to the same member), comparisons and commutative
operators swap only plain operands without calls. Some candidates do not compile: the batch
compile drops them.
"""
import re

TOKRE = re.compile(r"""
 (?P<pp>^[ \t]*\#[^\n]*(?:\\\n[^\n]*)*)
|(?P<ws>[ \t\r]*\n|[ \t\r]+)
|(?P<com>//[^\n]*|/\*.*?\*/)
|(?P<str>"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*')
|(?P<num>0[xX][0-9a-fA-F]+[uUlL]*|\d+(?:\.\d*)?(?:[eE][-+]?\d+)?[uUlLfF]*|\.\d+[fF]?)
|(?P<id>[A-Za-z_]\w*)
|(?P<op>::|->|\+\+|--|<<=|>>=|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|<<|>>|\.\.\.|.)
""", re.S | re.M | re.X)

INT_TYPES = ["int", "s32", "u32", "s16", "u16", "s8", "u8"]
INTISH = set(INT_TYPES) | {"unsigned", "signed", "short", "char", "long", "bool", "size_t"}
ASSIGN = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}
PREC = {"*": 10, "/": 10, "%": 10, "+": 9, "-": 9, "<<": 8, ">>": 8, "<": 7, ">": 7, "<=": 7, ">=": 7,
        "==": 6, "!=": 6, "&": 5, "^": 4, "|": 3, "&&": 2, "||": 1, "?": 0, ":": 0}
OPENERS = {"(", "[", ",", "=", "return", ";", "{", "}"} | ASSIGN
CLOSERS = {")", "]", ",", ";"}
JUMPS = {"return", "break", "continue", "goto", "throw"}
KEYWORDS = {"if", "else", "for", "while", "do", "switch", "case", "default", "return", "break", "continue",
            "goto", "sizeof", "new", "delete", "this", "true", "false", "const", "static", "static_cast",
            "reinterpret_cast", "const_cast", "dynamic_cast", "operator", "throw", "NULL", "volatile"}
FLIP = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!="}
COMMUTE = {"+", "*", "&", "|", "^"}
NOTOPERAND = KEYWORDS - {"this", "true", "false", "NULL"}


def tokenize(text):
    out, pos = [], 0
    while pos < len(text):
        m = TOKRE.match(text, pos)
        out.append([m.lastgroup, m.group()])
        pos = m.end()
    return out


class Body:
    """the tokens of a body, its significant tokens (no space, no comment) and its statements."""

    def __init__(self, text):
        self.toks = tokenize(text)
        self.sig = [i for i, t in enumerate(self.toks) if t[0] not in ("ws", "com")]
        self.s = [self.toks[i][1] for i in self.sig]
        self.k = [self.toks[i][0] for i in self.sig]
        self.close = {}
        stack = []
        for n, t in enumerate(self.s):
            if t in "([{" and self.k[n] == "op":
                stack.append(n)
            elif t in ")]}" and self.k[n] == "op" and stack:
                self.close[stack.pop()] = n
        self.blocks = []                    # [(a, b, [items])]: sig ranges of every block's inside
        self.items = []
        try:
            self._block(0, len(self.s))
        except (IndexError, KeyError):
            self.blocks = []
        self.decls = {}                     # name -> (type tokens, item, block)
        for a, b, items in self.blocks:
            for it in items:
                if it["decl"]:
                    self.decls.setdefault(it["decl"], (it["type"], it, (a, b)))

    def _block(self, a, b):
        items = []
        k = a
        while k < b:
            end, kind, inner = self._stmt(k)
            it = dict(a=k, b=end, kind=kind, inner=inner)
            self._info(it)
            items.append(it)
            self.items.append(it)
            k = end
        self.blocks.append((a, b, items))
        return items

    def _stmt(self, k):
        t, kind = self.s[k], self.k[k]
        if kind == "pp":
            return k + 1, "pp", []
        if t == "{":
            e = self.close[k]
            self._block(k + 1, e)
            return e + 1, "block", [(k + 1, e)]
        if t in ("if", "while", "for", "switch"):
            e = self.close[k + 1]
            end, _, inner = self._stmt(e + 1)
            if t == "if" and end < len(self.s) and self.s[end] == "else":
                end, _, more = self._stmt(end + 1)
                return end, "ifelse", inner + more
            return end, t, inner
        if t == "do":
            end, _, inner = self._stmt(k + 1)
            e = self.close[end + 1]
            return e + 2, "do", inner
        if t in ("case", "default") or (kind == "id" and k + 1 < len(self.s) and self.s[k + 1] == ":"):
            j = k
            while self.s[j] != ":":
                j += 1
            return j + 1, "label", []
        j, depth = k, 0
        while True:
            x = self.s[j]
            if x in "([{" and self.k[j] == "op":
                depth += 1
            elif x in ")]}" and self.k[j] == "op":
                depth -= 1
            elif x == ";" and depth == 0:
                break
            j += 1
        return j + 1, ("jump" if t in JUMPS else "simple"), []

    def _info(self, it):
        s = self.s[it["a"]:it["b"]]
        k = self.k[it["a"]:it["b"]]
        it["ids"] = {x for x, kk in zip(s, k) if kk == "id"}
        it["call"] = any(kk == "id" and n + 1 < len(s) and s[n + 1] == "(" and x not in KEYWORDS - {"new", "delete"}
                         and not (x in INTISH) for n, (x, kk) in enumerate(zip(s, k))) or "new" in s or "delete" in s
        it["jump"] = it["kind"] in ("jump", "label", "pp") or any(x in JUMPS or x in ("case", "default") for x in s)
        writes, stores = set(), []
        for n, x in enumerate(s):
            if x in ASSIGN or x in ("++", "--"):
                # the assigned thing: back to the start of its expression
                if x in ("++", "--") and n + 1 < len(s) and k[n + 1] == "id" and (n == 0 or s[n - 1] in OPENERS):
                    lhs = [s[n + 1]]
                else:
                    j = n - 1
                    while j >= 0 and s[j] not in OPENERS and s[j] not in ("&&", "||", "?", ":", "(", "{", "}"):
                        j -= 1
                    lhs = s[j + 1:n]
                if len(lhs) == 1 and lhs[0] not in KEYWORDS:
                    writes.add(lhs[0])
                elif lhs:
                    stores.append(lhs)
        it["decl"], it["type"] = None, None
        if it["kind"] == "simple":
            for d in range(1, len(s) - 1):
                if k[d] == "id" and s[d + 1] in ("=", ";", "[", ",", "(") and (k[d - 1] == "id" or s[d - 1] in ("*", "&", ">")):
                    pre = s[:d]
                    if k[0] == "id" and s[0] not in KEYWORDS - {"const", "static", "volatile"} and all(
                            kk == "id" or x in ("*", "&", "::", "<", ">", ",") for x, kk in zip(pre, k[:d])):
                        if s[d + 1] == "(" and not any(x in INTISH for x in pre):
                            pass       # T x(args) is a declaration too, f(a) a call: keep only obvious ones
                        it["decl"], it["type"] = s[d], pre
                        writes.add(s[d])
                    break
        it["writes"], it["stores"] = writes, stores
        it["mem"] = any(x in ("->", ".", "[") for x in s) or any(
            x == "*" and (n == 0 or s[n - 1] in OPENERS or s[n - 1] in PREC) for n, x in enumerate(s))

    def text(self, a, b):
        """the text of sig range [a, b) with the space inside."""
        if a >= b:
            return ""
        return "".join(t[1] for t in self.toks[self.sig[a]:self.sig[b - 1] + 1])

    def replace(self, a, b, new):
        """the whole body with sig range [a, b) replaced by text new."""
        lo = self.sig[a] if a < len(self.sig) else len(self.toks)
        hi = self.sig[b - 1] + 1 if b > a else lo
        return "".join(t[1] for t in self.toks[:lo]) + new + "".join(t[1] for t in self.toks[hi:])

    def edits(self, changes):
        """apply [(a, b, new text)] (sig ranges, not overlapping) at once."""
        out, last = [], 0
        for a, b, new in sorted(changes, key=lambda c: c[0]):
            lo = self.sig[a] if a < len(self.sig) else len(self.toks)
            hi = self.sig[b - 1] + 1 if b > a else lo
            if lo < last:
                return None
            out.append("".join(t[1] for t in self.toks[last:lo]))
            out.append(new)
            last = hi
        out.append("".join(t[1] for t in self.toks[last:]))
        return "".join(out)

    def indent(self, a):
        i = self.sig[a] - 1
        while i >= 0 and self.toks[i][0] == "ws" and not self.toks[i][1].endswith("\n"):
            i -= 1
        return "".join(t[1] for t in self.toks[i + 1:self.sig[a]]) if i >= 0 and self.toks[i][1].endswith("\n") else " "


def independent(x, y):
    """may statements x and y change places?"""
    if x["jump"] or y["jump"]:
        return False
    if x["decl"] and x["decl"] in y["ids"] or y["decl"] and y["decl"] in x["ids"]:
        return False
    if x["writes"] & y["ids"] or y["writes"] & x["ids"]:
        return False
    if x["call"] and (y["call"] or y["mem"] or y["stores"]) or y["call"] and (x["mem"] or x["stores"]):
        return False
    for p, q in ((x, y), (y, x)):
        for st in p["stores"]:
            last = [t for t in st if re.match(r"[A-Za-z_]", t)]
            if not last or "[" in st or st[0] == "*":
                if q["mem"]:
                    return False
                continue
            if last[-1] in q["ids"]:
                return False
    return True


def _operand_left(b, n):
    """start of the plain operand ending right before sig n (or None)."""
    j = n - 1
    while j >= 0:
        if b.k[j] in ("id", "num") and b.s[j] not in NOTOPERAND:
            j -= 1
        elif b.s[j] in (")", "]"):
            return None
        else:
            return None if j == n - 1 else j + 1
        if j >= 0 and b.s[j] in ("->", ".", "::"):
            j -= 1
            continue
        return j + 1
    return 0 if n > 0 else None


def _operand_right(b, n):
    """end (exclusive) of the plain operand starting at sig n (or None)."""
    j = n
    if j >= len(b.s) or b.k[j] not in ("id", "num") or b.s[j] in NOTOPERAND:
        return None
    while True:
        j += 1
        if j < len(b.s) and b.s[j] in ("->", ".", "::") and j + 1 < len(b.s) and b.k[j + 1] == "id":
            j += 1
            continue
        if j < len(b.s) and b.s[j] == "[":
            e = b.close.get(j)
            if e is None:
                return None
            inner = b.s[j + 1:e]
            if any(x == "(" for x in inner):
                return None
            j = e
            continue
        return j


def _binary_ops(b, ops):
    """[(op index, left start, right end)] of binary operators in ops with plain operands that
    bind to them (the tokens around are weaker)."""
    out = []
    for n, x in enumerate(b.s):
        if x not in ops or b.k[n] != "op" or n == 0:
            continue
        l, r = _operand_left(b, n), _operand_right(b, n + 1)
        if l is None or r is None:
            continue
        if any(t in ("static_cast", "reinterpret_cast", "const_cast", "template") for t in b.s[l:r]):
            continue
        before = b.s[l - 1] if l > 0 else ";"
        after = b.s[r] if r < len(b.s) else ";"
        if x in ("*", "&") and before in (";", "{", "}", "const", "static"):
            continue            # T* p = ...: a declaration, not a product
        p = PREC[x]
        okl = before in OPENERS or before in ("&&", "||", "?", ":", "!") and PREC.get(before, -1) < p or (
            before in PREC and PREC[before] < p)
        if before == "!" or before in ("*", "&", "-", "~") and (l < 2 or b.s[l - 2] in OPENERS or b.s[l - 2] in PREC):
            okl = False
        okr = after in CLOSERS or (after in PREC and PREC[after] <= p and after not in ("<", ">")) or after in ASSIGN
        if okl and okr and before not in ("<",) and after != "(":
            out.append((n, l, r))
    return out


def m_move(b, rng):
    """a statement moves 1-3 places in its block, past independent statements only."""
    cands = []
    for a, e, items in b.blocks:
        for i, it in enumerate(items):
            if it["jump"]:
                continue
            for d in (-3, -2, -1, 1, 2, 3):
                j = i + d
                if 0 <= j < len(items) and all(independent(it, items[x]) for x in
                                              (range(j, i) if d < 0 else range(i + 1, j + 1))):
                    cands.append((items, i, j))
    if not cands:
        return None
    items, i, j = rng.choice(cands)
    it = items[i]
    lo, hi = (items[j], items[i - 1]) if j < i else (items[i + 1], items[j])
    if j < i:       # [lo..prev][it] -> [it][lo..prev]
        return b.edits([(lo["a"], it["b"], b.text(it["a"], it["b"]) + _between(b, it["a"]) + b.text(lo["a"], hi["b"]))])
    return b.edits([(it["a"], hi["b"], b.text(lo["a"], hi["b"]) + _between(b, lo["a"]) + b.text(it["a"], it["b"]))])


def _between(b, a):
    """the space before sig a (to put between two moved statements)."""
    i = b.sig[a] - 1
    out = []
    while i >= 0 and b.toks[i][0] in ("ws", "com"):
        if b.toks[i][0] == "ws":
            out.append(b.toks[i][1])
        i -= 1
    sp = "".join(reversed(out))
    return sp if sp else " "


def m_retype(b, rng):
    """a local of an integer type gets another integer type."""
    cands = [it for it in b.items if it["decl"] and it["type"] and all(x in INTISH for x in it["type"])
             and "bool" not in it["type"]]
    if not cands:
        return None
    it = rng.choice(cands)
    n = len(it["type"])
    old = " ".join(it["type"])
    new = rng.choice([t for t in INT_TYPES if t != old])
    return b.edits([(it["a"], it["a"] + n, new)])


def m_flip(b, rng):
    """a < b -> b > a."""
    c = _binary_ops(b, FLIP)
    if not c:
        return None
    n, l, r = rng.choice(c)
    if any(b.k[x] == "id" and x + 1 < len(b.s) and b.s[x + 1] == "(" for x in range(l, r)):
        return None
    return b.edits([(l, r, f"{b.text(n + 1, r)} {FLIP[b.s[n]]} {b.text(l, n)}")])


def m_commute(b, rng):
    """a + b -> b + a (also * & | ^)."""
    c = _binary_ops(b, COMMUTE)
    c = [x for x in c if not (b.s[x[0]] in ("&", "*") and (x[1] == 0 or b.s[x[1] - 1] in OPENERS and x[1] == x[0]))]
    if not c:
        return None
    n, l, r = rng.choice(c)
    return b.edits([(l, r, f"{b.text(n + 1, r)} {b.s[n]} {b.text(l, n)}")])


def _uses(b, name, a, e):
    return [n for n in range(a, e) if b.s[n] == name and b.k[n] == "id"
            and not (n > 0 and b.s[n - 1] in (".", "->", "::"))]


def _written(b, n):
    """is the identifier at sig n assigned/incremented/address-taken?"""
    nxt = b.s[n + 1] if n + 1 < len(b.s) else ";"
    prv = b.s[n - 1] if n > 0 else ";"
    return nxt in ASSIGN or nxt in ("++", "--") or prv in ("++", "--") or (prv == "&" and (n < 2 or b.s[n - 2] in OPENERS or b.s[n - 2] in PREC))


def m_copy_temp(b, rng, params=()):
    """T v2 = v; before a statement that reads v, which then reads v2."""
    vars_ = [(name, ty, blk, it["b"]) for name, (ty, it, blk) in b.decls.items()]
    vars_ += [(name, ty, (0, len(b.s)), 0) for name, ty in params]
    rng.shuffle(vars_)
    for name, ty, (ba, be), start in vars_[:6]:
        stmts = [it for it in b.items if it["kind"] == "simple" and it["a"] >= start and ba <= it["a"] and it["b"] <= be
                 and not it["decl"] == name]
        stmts = [it for it in stmts if _uses(b, name, it["a"], it["b"])
                 and not any(_written(b, n) for n in _uses(b, name, it["a"], it["b"]))]
        if not stmts:
            continue
        it = rng.choice(stmts)
        tmp = f"{name}_t{rng.randrange(100)}"
        if tmp in b.s:
            return None
        ch = [(n, n + 1, tmp) for n in _uses(b, name, it["a"], it["b"])]
        ch.append((it["a"], it["a"], f"{' '.join(ty)} {tmp} = {name};{_between(b, it['a'])}"))
        return b.edits(ch)
    return None


def m_constreg(b, rng):
    """g6t282 (register-only near misses, r2/r3 swaps): a numeric literal (not 0/1) used inside an expression becomes
    a local 'int kN = LIT;' placed right before its statement or at the top of the body: armcc hands out the
    constant's register by the order the values are created, so this moves which of two values gets r2 and r3."""
    cands = [n for n in range(1, len(b.s) - 1)
             if b.k[n] == "num" and b.s[n] not in ("0", "1", "0u", "0U", "1u", "1U") and not re.search(r"[.]|\d[fF]$", b.s[n])
             and b.s[n - 1] not in ("[", "<<", ">>") and not (b.s[n - 1] == "=" and b.s[n + 1] == ";")]
    if not cands or not b.items:
        return None
    n = rng.choice(cands)
    it = next((x for x in b.items if x["kind"] == "simple" and x["a"] <= n < x["b"] and not x["decl"]), None)
    name = f"k{rng.randrange(100)}"
    if it is None or name in b.s:
        return None
    lit = b.s[n]
    at = it["a"]
    if rng.random() < 0.4:
        top = _top(b)
        at = top[0]["a"] if top else at
    return b.edits([(n, n + 1, name), (at, at, f"int {name} = {lit};{_between(b, at)}")])


def m_inline_temp(b, rng):
    """T t = expr; ... use(t) (used once, nothing in between changes expr) -> use((expr))."""
    cands = []
    for a, e, items in b.blocks:
        for i, it in enumerate(items):
            if not it["decl"] or it["kind"] != "simple":
                continue
            s = b.s[it["a"]:it["b"]]
            if "=" not in s or s.index("=") != len(it["type"]) + 1:
                continue
            uses = _uses(b, it["decl"], it["b"], e)
            if not uses or any(_written(b, u) for u in uses):
                continue
            if len(uses) > 1:
                # a pure path (this->m_x, p->a.b) read everywhere: no call, nothing stores to it
                expr = s[len(it["type"]) + 2:-1]
                names = [x for x in expr if re.match(r"[A-Za-z_]", x)]
                if any(x in ("(", "[", "*", "&", "++", "--") for x in expr) or not names:
                    continue
                if any(names[-1] in st or set(names) & items[x]["writes"] for x in range(i + 1, len(items))
                       for st in items[x]["stores"] or [[]]):
                    continue
                cands.append((it, uses))
                continue
            j = next((x for x in range(i + 1, len(items)) if items[x]["a"] <= uses[0] < items[x]["b"]), None)
            if j is None:
                continue
            expr = dict(it)
            expr["writes"], expr["decl"] = set(), None
            if all(independent(expr, items[x]) for x in range(i + 1, j)) and not (it["call"] and j != i + 1):
                cands.append((it, uses))
    if not cands:
        return None
    it, uses = rng.choice(cands)
    eq = it["a"] + len(it["type"]) + 1
    expr = b.text(eq + 1, it["b"] - 1)
    if eq + 2 != it["b"] - 1:
        expr = f"({expr})"
    end = it["b"]
    return b.edits([(it["a"], end, "")] + [(u, u + 1, expr) for u in uses])


def m_sentinel(b, rng):
    """g6t208 (g6w258 PacketPool Push/Find): a loop head/sentinel kept in a local, T e = EXPR; ... for (; p != e;) ...,
    is recomputed from EXPR in the loop condition (no CSE into a register). EXPR must be call-free and nothing in the
    loop may write its names; the local stays for its other uses and goes when none are left."""
    cands = []
    for a0, e, items in b.blocks:
        for i, it in enumerate(items):
            if not it["decl"] or it["kind"] != "simple":
                continue
            s_ = b.s[it["a"]:it["b"]]
            if "=" not in s_ or s_.index("=") != len(it["type"]) + 1:
                continue
            expr_t = s_[len(it["type"]) + 2:-1]
            names = [x for x in expr_t if re.match(r"[A-Za-z_]", x)]
            if not expr_t or not names or any(x in ("(", "[", "++", "--", "=") for x in expr_t):
                continue
            for lp in b.items:
                if lp["kind"] not in ("for", "while") or lp["a"] < it["b"] or lp["b"] > e or b.s[lp["a"]] not in ("for", "while"):
                    continue
                ce = b.close[lp["a"] + 1]
                lo, hi = lp["a"] + 2, ce
                if b.s[lp["a"]] == "for":
                    semis = [k for k in range(lo, ce) if b.s[k] == ";"]
                    if len(semis) != 2:
                        continue
                    lo, hi = semis[0] + 1, semis[1]
                uses = _uses(b, it["decl"], lo, hi)
                if not uses or any(_written(b, u) for u in _uses(b, it["decl"], it["b"], e)):
                    continue
                if any(b.s[n] in names and _written(b, n) for n in range(lp["a"], lp["b"])):
                    continue
                cands.append((it, uses, expr_t, e))
    if not cands:
        return None
    it, uses, expr_t, e = rng.choice(cands)
    expr = b.text(it["a"] + len(it["type"]) + 2, it["b"] - 1)
    rest = [n for n in _uses(b, it["decl"], it["b"], e) if n not in uses]
    ch = [(u, u + 1, f"({expr})") for u in uses]
    if not rest:
        ch.append((it["a"], it["b"], ""))
    return b.edits(ch)


def m_decl_split(b, rng):
    """T x = e; <-> T x; x = e;"""
    cands = []
    for it in b.items:
        if it["decl"] and it["kind"] == "simple" and len(b.s) > it["a"] + len(it["type"]) + 1 \
                and b.s[it["a"] + len(it["type"]) + 1] == "=" and "const" not in it["type"] and "&" not in it["type"]:
            cands.append(("split", it))
    for a, e, items in b.blocks:
        for i in range(len(items) - 1):
            x, y = items[i], items[i + 1]
            if x["decl"] and x["b"] - x["a"] == len(x["type"]) + 2 and b.s[y["a"]] == x["decl"] and b.s[y["a"] + 1] == "=" \
                    and y["kind"] == "simple":
                cands.append(("merge", (x, y)))
    if not cands:
        return None
    kind, v = rng.choice(cands)
    if kind == "split":
        it = v
        n = it["a"] + len(it["type"]) + 1
        return b.edits([(n, n + 1, f";{_between(b, it['a'])}{it['decl']} =")])
    x, y = v
    return b.edits([(x["b"] - 1, y["a"] + 2, " =")])


def m_compound(b, rng):
    """x += e <-> x = x + e"""
    cands = []
    for it in b.items:
        if it["kind"] != "simple":
            continue
        a = it["a"]
        s = b.s[a:it["b"]]
        if len(s) >= 4 and b.k[a] == "id" and s[1] in ASSIGN and s[1] != "=" and s[1] not in ("/=", "%="):
            cands.append((0, it))
        if len(s) >= 6 and b.k[a] == "id" and s[1] == "=" and s[2] == s[0] and s[3] in ("+", "-", "|", "&", "^", "<<", ">>", "*"):
            rest = s[4:-1]
            if not any(x in PREC and PREC[x] < PREC[s[3]] for x in rest if x not in ("(", ")")) and "?" not in rest:
                cands.append((1, it))
    if not cands:
        return None
    kind, it = rng.choice(cands)
    a, s = it["a"], b.s
    if kind == 0:
        return b.edits([(a + 1, it["b"] - 1, f" = {s[a]} {s[a + 1][:-1]} ({b.text(a + 2, it['b'] - 1)})")])
    return b.edits([(a + 1, a + 4, f" {s[a + 3]}=")])


def m_cast(b, rng):
    """(T)x around an integer local's read, or a cast to an integer type dropped."""
    adds = [n for name, (ty, it, blk) in b.decls.items() if all(x in INTISH for x in ty)
            for n in _uses(b, name, it["b"], blk[1]) if not _written(b, n)
            and not (n + 1 < len(b.s) and b.s[n + 1] in ("(", "[", ".", "->"))]
    drops = [n for n in range(len(b.s) - 3) if b.s[n] == "(" and b.k[n + 1] == "id" and b.s[n + 1] in INTISH
             and b.s[n + 2] == ")" and b.k[n + 3] in ("id", "num")]
    if not adds and not drops:
        return None
    if drops and (not adds or rng.random() < 0.4):
        n = rng.choice(drops)
        return b.edits([(n, n + 3, "")])
    n = rng.choice(adds)
    return b.edits([(n, n + 1, f"({rng.choice(INT_TYPES)}){b.s[n]}")])


def m_not(b, rng):
    """!x <-> x == 0"""
    cands = []
    for n in range(len(b.s) - 1):
        if b.s[n] == "!" and b.k[n + 1] == "id":
            r = _operand_right(b, n + 1)
            if r is not None and not (r < len(b.s) and b.s[r] == "("):
                cands.append((0, n, r))
    for n, l, r in _binary_ops(b, {"=="}):
        if b.s[n + 1] in ("0", "NULL", "false") and r == n + 2 and l > 0 and b.s[l - 1] in ("(", "&&", "||"):
            cands.append((1, n, (l, r)))
    if not cands:
        return None
    kind, n, r = rng.choice(cands)
    if kind == 0:
        return b.edits([(n, r, f"({b.text(n + 1, r)} == 0)")])
    l, r = r
    return b.edits([(l, r, f"!{b.text(l, n)}")])


def _ifparts(b, it):
    """(cond a, cond b, then a, then b, else a or None, else b) of an if item."""
    a = it["a"]
    ce = b.close[a + 1]
    end, _, _ = b._stmt(ce + 1)
    if end < len(b.s) and b.s[end] == "else":
        e2, _, _ = b._stmt(end + 1)
        return a + 2, ce, ce + 1, end, end + 1, e2
    return a + 2, ce, ce + 1, end, None, None


def m_if(b, rng):
    """if (A && B) S -> if (A) { if (B) S }; if (c) X else Y -> if (!(c)) Y else X."""
    cands = []
    for it in b.items:
        if it["kind"] == "if" and b.s[it["a"]] == "if":
            ca, cb, ta, tb, _, _ = _ifparts(b, it)
            depth = 0
            for n in range(ca, cb):
                depth += b.s[n] in "([" and b.k[n] == "op"
                depth -= b.s[n] in ")]" and b.k[n] == "op"
                if depth == 0 and b.s[n] == "&&":
                    cands.append(("split", it, n))
                    break
                if depth == 0 and b.s[n] == "||":
                    break
        if it["kind"] == "ifelse" and b.s[it["a"]] == "if":
            cands.append(("swap", it, None))
    if not cands:
        return None
    kind, it, n = rng.choice(cands)
    ca, cb, ta, tb, ea, eb = _ifparts(b, it)
    if kind == "split":
        return b.edits([(ca, tb, f"{b.text(ca, n)}) {{ if ({b.text(n + 1, cb)}) {b.text(ta, tb)} }}")])
    wrap = lambda x, y: b.text(x, y) if b.s[x] == "{" else f"{{ {b.text(x, y)} }}"
    return b.edits([(ca, eb, f"!({b.text(ca, cb)})) {wrap(ea, eb)} else {wrap(ta, tb)}")])


def _dtop(b, a, e, tok, start=None):
    """sig index of the first depth-0 token tok in [a, e), else None."""
    depth = 0
    for n in range(a, e):
        x = b.s[n]
        if b.k[n] == "op" and x in "([{":
            depth += 1
        elif b.k[n] == "op" and x in ")]}":
            depth -= 1
        elif depth == 0 and x == tok and b.k[n] == "op":
            return n
    return None


def _single(b, a, e):
    """the (a, e) sig range of the one statement of a branch (braces peeled), else None."""
    if b.s[a] == "{" and b.close.get(a) == e - 1:
        a, e = a + 1, e - 1
    if a >= e:
        return None
    end, kind, _ = b._stmt(a)
    return (a, e) if end == e and kind in ("simple", "jump") else None


def _tern_split(b, a, e):
    """(cond end '?', ':' ) of a depth-0 c ? x : y in [a, e), nested ?: handled, else None."""
    q = _dtop(b, a, e, "?")
    if q is None:
        return None
    depth, nest = 0, 0
    for n in range(q + 1, e):
        x = b.s[n]
        if b.k[n] == "op" and x in "([{":
            depth += 1
        elif b.k[n] == "op" and x in ")]}":
            depth -= 1
        elif depth == 0 and b.k[n] == "op" and x == "?":
            nest += 1
        elif depth == 0 and b.k[n] == "op" and x == ":":
            if nest == 0:
                return q, n
            nest -= 1
    return None


def m_tern(b, rng):
    """g6t247: ternary <-> if/else (float clamps, min/max): x = c ? a : b;  <->  if (c) x = a; else x = b;  and the
    same for return; if (c) return a; return b; <-> return c ? a : b;"""
    cands = []
    for it in b.items:
        if it["kind"] in ("simple", "jump") and it["decl"] is None:
            a, e = it["a"], it["b"] - 1                      # without the ';'
            if b.s[e] != ";":
                continue
            if b.s[a] == "return":
                lhs, v = None, a + 1
            else:
                eq = _dtop(b, a, e, "=")
                if eq is None or eq == a:
                    continue
                lhs, v = (a, eq + 1), eq + 1
            sp = _tern_split(b, v, e)
            if sp and not (b.s[v] == "(" and b.close.get(v) == e - 1 and False):
                cands.append(("fwd", it, lhs, v, sp))
        if it["kind"] == "ifelse" and b.s[it["a"]] == "if":
            ca, cb, ta, tb, ea, eb = _ifparts(b, it)
            x, y = _single(b, ta, tb), _single(b, ea, eb)
            if x and y:
                cands.append(("back", it, x, y, None))
    # if (c) return a; <next> return b;
    for (_, _, items) in b.blocks:
        for i in range(len(items) - 1):
            it, nx = items[i], items[i + 1]
            if it["kind"] == "if" and b.s[it["a"]] == "if" and nx["kind"] == "jump" and b.s[nx["a"]] == "return":
                ca, cb, ta, tb, _, _ = _ifparts(b, it)
                x = _single(b, ta, tb)
                if x and b.s[x[0]] == "return":
                    cands.append(("back2", it, x, (nx["a"], nx["b"]), None))
    if not cands:
        return None
    kind, it, p1, p2, sp = rng.choice(cands)
    if kind == "fwd":
        lhs, v, (q, c) = p1, p2, sp
        e = it["b"] - 1
        cond = b.text(v, q)
        pre = b.text(*lhs) + " " if lhs else "return "
        return b.edits([(it["a"], it["b"], f"if ({cond}) {pre}{b.text(q + 1, c)}; else {pre}{b.text(c + 1, e)};")])
    ca, cb, ta, tb, ea, eb = _ifparts(b, it)
    cond = b.text(ca, cb)
    if kind == "back":
        (xa, xe), (ya, ye) = p1, p2
        if b.s[xa] == "return" and b.s[ya] == "return":
            return b.edits([(it["a"], it["b"], f"return ({cond}) ? {b.text(xa + 1, xe - 1)} : {b.text(ya + 1, ye - 1)};")])
        eq1, eq2 = _dtop(b, xa, xe, "="), _dtop(b, ya, ye, "=")
        if eq1 is None or eq2 is None or b.text(xa, eq1) != b.text(ya, eq2) or b.s[xa] == "return":
            return None
        return b.edits([(it["a"], it["b"], f"{b.text(xa, eq1)} = ({cond}) ? {b.text(eq1 + 1, xe - 1)} : {b.text(eq2 + 1, ye - 1)};")])
    xa, xe = p1
    ya, ye = p2
    return b.edits([(it["a"], p2[1], f"return ({cond}) ? {b.text(xa + 1, xe - 1)} : {b.text(ya + 1, ye - 1)};")])


def m_literal(b, rng):
    """a constant stored more than once comes from one local: int k = N; ... = k;"""
    cands = {}
    for n in range(1, len(b.s) - 1):
        if b.k[n] == "num" and b.s[n - 1] == "=" and b.s[n + 1] == ";":
            lhs = b.s[n - 2]
            # 0 may go to a pointer: only into integer locals; other constants anywhere
            if b.s[n] not in ("0", "0u", "0U") or lhs in b.decls and all(x in INTISH for x in b.decls[lhs][0]):
                cands.setdefault(b.s[n], []).append(n)
    if not cands or not b.items:
        return None
    lit = rng.choice(sorted(cands))
    name = f"k{rng.randrange(100)}"
    if name in b.s:
        return None
    ch = [(n, n + 1, name) for n in cands[lit]]
    top = next((items for a, e, items in b.blocks if a == 0), None)
    if not top:
        return None
    first = top[0]["a"]
    ty = "float" if re.search(r"[.]|\d[fF]$", lit) and not lit.lower().startswith("0x") else "int"
    ch.append((first, first, f"{ty} {name} = {lit};{_between(b, first)}"))
    return b.edits(ch)


def m_loop_ptr(b, rng, params=()):
    """for (i = 0; i < n; i++) { ... a[i] ... } with a a typed local/param pointer -> walks a
    pointer: T* p = a; ... *p ... p++ (no continue in the loop)."""
    ptrs = {name: ty for name, ty in params if ty and ty[-1] == "*"}
    ptrs.update({name: ty for name, (ty, it, blk) in b.decls.items() if ty and ty[-1] == "*"})
    cands = []
    for it in b.items:
        if it["kind"] != "for" or "continue" in b.s[it["a"]:it["b"]]:
            continue
        ce = b.close[it["a"] + 1]
        head = b.s[it["a"] + 2:ce]
        if ce + 1 >= len(b.s) or b.s[ce + 1] != "{":
            continue
        semis = [n for n, x in enumerate(head) if x == ";"]
        if len(semis) != 2:
            continue
        step = head[semis[1] + 1:]
        if step not in (["++", step[-1]], [step[0], "++"]) or len(step) != 2:
            continue
        i = step[1] if step[0] == "++" else step[0]
        be = b.close[ce + 1]
        for arr, ty in ptrs.items():
            hits = [n for n in range(ce + 2, be - 2) if b.s[n] == arr and b.s[n + 1] == "[" and b.s[n + 2] == i
                    and b.s[n + 3] == "]" and not (n > 0 and b.s[n - 1] in (".", "->"))]
            if hits and not any(b.s[n] == arr for n in range(ce + 2, be) if n not in hits):
                cands.append((it, ce, be, arr, ty, hits))
    if not cands:
        return None
    it, ce, be, arr, ty, hits = rng.choice(cands)
    p = f"{arr}_p"
    if p in b.s:
        return None
    ch = [(n, n + 4, f"*{p}") for n in hits]
    ch.append((it["a"], it["a"], f"{' '.join(ty)} {p} = {arr};{_between(b, it['a'])}"))
    ch.append((be, be, f" {p}++; "))
    return b.edits(ch)


# ---- g6t34: operators for the register-allocation give-ups workers fixed by hand -----------------
# ctx (permute.py context()): cls (the class of a member function), params [(name, type)], members
# {m_x: type tokens}, funcs {name: return type tokens}, globals {name: type tokens}, structs {Name:
# [(type tokens, field)]}, uid (a name stem for helpers). A candidate text may carry helper sections:
# body SEP pre SEP tail (pre goes before the function's //! marker, tail right after its '}').
SEP = "\n//g6@@\n"


def split3(text):
    parts = text.split(SEP)
    if len(parts) == 1:
        return text, "", ""
    return parts[0], parts[1], SEP.join(parts[2:])


def join3(body, pre, tail):
    return body if not pre and not tail else body + SEP + pre + SEP + tail


def _ty(ty):
    return " ".join(ty).replace(" :: ", "::").replace(" *", "*").replace("< ", "<").replace(" >", ">")


def _fresh(b, stem, rng):
    for _ in range(4):
        n = f"{stem}{rng.randrange(100)}"
        if n not in b.s:
            return n
    return None


def _free(b, n):
    """is the identifier at sig n a plain name (not a field, not qualified)?"""
    return b.k[n] == "id" and not (n > 0 and b.s[n - 1] in (".", "->", "::")) and not (
        n + 1 < len(b.s) and b.s[n + 1] == "::")


def _top(b):
    return next((items for a, e, items in b.blocks if a == 0), None)


def _first_item(b, n):
    """the top-level item (of the outermost block) holding sig n."""
    return next((it for it in (_top(b) or []) if it["a"] <= n < it["b"]), None)


def m_arg_copy(b, rng, ctx):
    """u32 i = id; / Host* t_ = this; / T* c = m_x; at the top (or declared at the top and set right
    before the first read): every read of the name reads the copy (g6w91: 'u32 i = id;' fixed a
    mov ip,r1 order; IDIOMS: a local copy of the member pointer, BC54 13 -> 9 words)."""
    ctx = ctx or {}
    top = _top(b)
    if not top:
        return None
    members = ctx.get("members", {})
    names = [(n, list(t)) for n, t in ctx.get("params", ())]
    names += [(n, list(t)) for n, t in members.items() if n in b.s]
    if ctx.get("cls"):
        names.append(("this", [ctx["cls"], "*"]))
    rng.shuffle(names)
    for name, ty in names:
        uses = [n for n in range(len(b.s)) if b.s[n] == name and (name == "this" or _free(b, n))]
        if name in b.decls or not uses or not ty or "&" in ty or "[" in ty:
            continue
        if any(_written(b, n) for n in uses):
            continue
        if name in members and any(st and st[-1] == name for it in b.items for st in it["stores"]):
            continue
        if name == "this":
            tmp = "t_"
            if tmp in b.s:
                continue
            rep = [(n, n + 1, tmp) for n in uses]
            # members read without this-> go through the copy too
            rep += [(n, n + 1, f"t_->{b.s[n]}") for n in range(len(b.s)) if b.s[n] in members and _free(b, n)]
        else:
            tmp = _fresh(b, f"{name[2:] if name.startswith('m_') else name}_c", rng)
            if not tmp:
                continue
            rep = [(n, n + 1, tmp) for n in uses]
        first = top[0]["a"]
        sp = _between(b, first)
        if rng.random() < 0.3:
            it = _first_item(b, min(x[0] for x in rep))
            if it and it["a"] != first:
                rep.append((first, first, f"{_ty(ty)} {tmp};{sp}"))
                rep.append((it["a"], it["a"], f"{tmp} = {name};{_between(b, it['a'])}"))
                return b.edits(rep)
        rep.append((first, first, f"{_ty(ty)} {tmp} = {name};{sp}"))
        return b.edits(rep)
    return None


def _runs(b):
    """[(items, i, j)]: runs items[i:j] (2+) of declarations next to each other in one block."""
    out = []
    for a, e, items in b.blocks:
        i = 0
        while i < len(items):
            j = i
            while j < len(items) and items[j]["decl"] and items[j]["kind"] == "simple":
                j += 1
            if j - i >= 2:
                out.append((items, i, j))
            i = max(j, i + 1)
    return out


def m_decl_order(b, rng, ctx=None):
    """the declarations of a run of locals in another order (any permutation of up to 4; IDIOMS: the
    declaration order of the locals steers r4/r5); or a bare 'T x;' hoisted to the top of its block
    or sunk to right before its first use."""
    runs = _runs(b)
    bare = [(items, i) for a, e, items in b.blocks for i, it in enumerate(items)
            if it["decl"] and it["kind"] == "simple" and it["b"] - it["a"] == len(it["type"]) + 2]
    if runs and (not bare or rng.random() < 0.7):
        items, i, j = rng.choice(runs)
        if j - i > 4:
            i = rng.randrange(i, j - 3)
            j = i + 4
        run = items[i:j]
        order = list(range(len(run)))
        for _ in range(6):
            rng.shuffle(order)
            if order != sorted(order):
                break
        else:
            return None
        pos = {k: p for p, k in enumerate(order)}
        for x in range(len(run)):
            for y in range(x + 1, len(run)):
                if pos[x] > pos[y] and (run[x]["decl"] in run[y]["ids"] or run[x]["call"] and run[y]["call"]):
                    return None     # a declaration that reads another one stays after it
        if rng.random() < 0.5 and all("const" not in x["type"] and "&" not in x["type"] for x in run):
            # only the declarations move (pfarm26: s16 c; u16 b; b = args[2]; c = args[3];): the values
            # are still computed in the source order
            sp = _between(b, run[0]["a"])
            decls = sp.join(f"{_ty(run[k]['type'])} {run[k]['decl']};" for k in order)
            sets = [f"{x['decl']} {b.text(x['a'] + len(x['type']) + 1, x['b'])}" for x in run
                    if x["b"] - x["a"] > len(x["type"]) + 2 and b.s[x["a"] + len(x["type"]) + 1] == "="]
            return b.edits([(run[0]["a"], run[-1]["b"], sp.join([decls] + sets))])
        texts = [b.text(run[k]["a"], run[k]["b"]) for k in order]
        return b.edits([(run[p]["a"], run[p]["b"], texts[p]) for p in range(len(run))])
    if not bare:
        return None
    items, i = rng.choice(bare)
    it = items[i]
    txt = b.text(it["a"], it["b"])
    if rng.random() < 0.5 and i > 0:
        return b.edits([(it["a"], it["b"], ""), (items[0]["a"], items[0]["a"], txt + _between(b, items[0]["a"]))])
    nxt = next((x for x in items[i + 1:] if it["decl"] in x["ids"]), None)
    if nxt is None or (i + 1 < len(items) and nxt is items[i + 1]):
        return None
    return b.edits([(it["a"], it["b"], ""), (nxt["a"], nxt["a"], txt + _between(b, nxt["a"]))])


def _path_at(b, n):
    """(end, last name) of a member path starting at sig n: name(->|.)name...; constant indexes only."""
    if not (_free(b, n) or b.s[n] == "this"):
        return None
    j, last = n + 1, b.s[n]
    while j + 1 < len(b.s):
        if b.s[j] in ("->", ".") and b.k[j + 1] == "id":
            last = b.s[j + 1]
            j += 2
        elif b.s[j] == "[" and j + 2 < len(b.s) and b.k[j + 1] == "num" and b.s[j + 2] == "]":
            j += 3
        else:
            break
    if j < len(b.s) and b.s[j] == "(":
        return None
    return j, last


def m_ref_temp(b, rng, ctx):
    """T& r = path; / T* p = &path; / T v = path; before the first statement that names a member
    path (this->m_a.m_b, p->m_x, m_x) or a global: the later uses in that block go through it
    (IDIOMS: a local pointer for a chain used twice, g6p4 1BB84; g6t10 next: reference temps)."""
    ctx = ctx or {}
    members, glob = ctx.get("members", {}), ctx.get("globals", {})
    cands = {}
    for n in range(len(b.s)):
        if b.k[n] != "id" or (n > 0 and b.s[n - 1] in (".", "->", "::")):
            continue
        r = _path_at(b, n)
        if not r:
            continue
        end, last = r
        if end == n + 1:
            ty = glob.get(last) if last in glob and _free(b, n) else members.get(last) if last in members else None
        else:
            ty = members.get(last) if last.startswith("m_") else None
        if not ty or "[" in ty or (end == n + 1 and b.s[n] in b.decls):
            continue
        cands.setdefault(tuple(b.s[n:end]), (ty, []))[1].append((n, end))
    if not cands:
        return None
    key = rng.choice(sorted(cands))
    ty, spots = cands[key]
    n0 = spots[0][0]
    it = e = None
    for a, e0, items in sorted(b.blocks, key=lambda x: x[1] - x[0]):
        it = next((x for x in items if x["a"] <= n0 < x["b"]), None)
        if it:
            e = e0
            break
    if not it or it["kind"] == "pp" or "case" in b.s[it["a"]:it["a"] + 1]:
        return None
    spots = [s for s in spots if it["a"] <= s[0] < e]
    stores = any(_written(b, s[1] - 1) for s in spots)
    # g6t116: no "ref" form: a T& temp of a member path compiles like the pointer temp but is not a shape the
    # original source had (it only showed up as a permute artifact); the ptr and val forms stay
    form = rng.choice(["ptr", "val"] if not stores and ty[-1] == "*" else ["ptr"])
    stem = key[-1][2:] if key[-1].startswith("m_") else key[-1]
    tmp = _fresh(b, {"ref": "r_", "ptr": "p_", "val": "v_"}[form] + stem, rng)
    if not tmp:
        return None
    path = "".join(key)
    if form == "ref":
        decl = f"{_ty(ty)}& {tmp} = {path};"
    elif form == "ptr":
        decl = f"{_ty(ty)}* {tmp} = &{path};"
    else:
        decl = f"{_ty(ty)} {tmp} = {path};"
    ch = []
    for x, y in spots:
        if form == "ptr" and y < len(b.s) and b.s[y] == ".":
            ch.append((x, y + 1, f"{tmp}->"))
        else:
            ch.append((x, y, f"(*{tmp})" if form == "ptr" else tmp))
    ch.append((it["a"], it["a"], decl + _between(b, it["a"])))
    return b.edits(ch)


def m_index(b, rng, ctx=None):
    """for-loop counters retyped (u8/u16/s32/u32...); (u8)x <-> x & 0xff (u16: 0xffff);
    ++i <-> i++ as a statement or a for step."""
    cands = []
    for n in range(len(b.s) - 3):
        if b.s[n] == "for" and b.s[n + 1] == "(" and b.s[n + 2] in INTISH and b.s[n + 2] != "bool":
            k = n + 2
            while b.s[k] in INTISH:
                k += 1
            if b.k[k] == "id":
                cands.append(("type", n + 2, k))
        if b.s[n] == "(" and b.s[n + 1] in ("u8", "u16") and b.s[n + 2] == ")":
            r = _operand_right(b, n + 3)
            if r is not None and not (r < len(b.s) and b.s[r] == "("):
                cands.append(("mask", n, r))
            elif b.s[n + 3] == "(" and n + 3 in b.close:
                cands.append(("mask", n, b.close[n + 3] + 1))
        if b.s[n] == "&" and b.s[n + 1].lower() in ("0xff", "0xffff", "255", "65535") and b.s[n + 2] in (")", ";", ","):
            l = _operand_left(b, n)
            if l is not None and l > 0 and b.s[l - 1] in ("(", "=", ",", "return"):
                cands.append(("unmask", l, n + 2))
        if b.s[n] in ("++", "--") and b.k[n + 1] == "id" and b.s[n + 2] in (";", ")") and n > 0 and b.s[n - 1] in (";", "{", "}"):
            cands.append(("post", n, n + 2))
        if b.k[n] == "id" and b.s[n + 1] in ("++", "--") and b.s[n + 2] in (";", ")") and n > 0 and b.s[n - 1] in (";", "{", "}"):
            cands.append(("pre", n, n + 2))
    if not cands:
        return None
    kind, x, y = rng.choice(cands)
    if kind == "type":
        old = " ".join(b.s[x:y])
        return b.edits([(x, y, rng.choice([t for t in INT_TYPES if t != old]))])
    if kind == "mask":
        m = "0xff" if b.s[x + 1] == "u8" else "0xffff"
        return b.edits([(x, y, f"({b.text(x + 3, y)} & {m})")])
    if kind == "unmask":
        t = "u8" if b.s[y - 1].lower() in ("0xff", "255") else "u16"
        return b.edits([(x, y, f"({t})({b.text(x, y - 2)})")])
    return b.edits([(x, y, f"{b.s[x + 1]}{b.s[x]}")])


def m_loop(b, rng, ctx=None):
    """for (init; c; step) S -> init; while (c) { S step; } or init; if (c) do { S step; } while (c);
    while (c) S -> for (; c;) S or if (c) do S while (c);  (no continue inside)."""
    cands = [it for it in b.items if it["kind"] in ("for", "while") and b.s[it["a"]] in ("for", "while")
             and "continue" not in b.s[it["a"]:it["b"]]]
    if not cands:
        return None
    it = rng.choice(cands)
    a = it["a"]
    ce = b.close[a + 1]
    body = b.text(ce + 1, it["b"])
    if b.s[ce + 1] != "{":
        body = "{ " + body + " }"
    if b.s[a] == "while":
        cond = b.text(a + 2, ce)
        if rng.random() < 0.5:
            return b.edits([(a, it["b"], f"for (; {cond};) {body}")])
        return b.edits([(a, it["b"], f"if ({cond}) do {body} while ({cond});")])
    semis = [k for k in range(a + 2, ce) if b.s[k] == ";"]
    if len(semis) != 2:
        return None
    init, cond, step = b.text(a + 2, semis[0]), b.text(semis[0] + 1, semis[1]), b.text(semis[1] + 1, ce)
    if not cond.strip():
        return None
    inner = body.rstrip()[:-1].rstrip() + (f" {step};" if step.strip() else "") + " }"
    loop = f"while ({cond}) {inner}" if rng.random() < 0.5 else f"if ({cond}) do {inner} while ({cond});"
    dec = semis[0] > a + 3 and b.k[a + 2] == "id" and b.s[a + 3] not in ASSIGN | {"++", "--", "(", "[", "->", ".", ","}
    out = (f"{init}; " if init.strip() else "") + loop
    return b.edits([(a, it["b"], "{ " + out + " }" if dec else out)])


def _vartypes(b, ctx, upto):
    """{name: (type tokens, is local)} of the params and the locals visible at sig upto."""
    out = {n: (list(t), False) for n, t in (ctx or {}).get("params", ())}
    for name, (ty, it, blk) in b.decls.items():
        nxt = b.s[it["a"] + len(ty) + 1] if it["a"] + len(ty) + 1 < len(b.s) else ";"
        if it["b"] <= upto and blk[0] <= upto < blk[1] and nxt != "[" and "static" not in ty:
            out[name] = (list(ty), True)
    return out


def m_helper(b, rng, ctx, pre="", tail=""):
    """a statement (or a local's first value) goes into a static helper: defined before the function
    (static inline) or declared before and defined after it (IDIOMS: an out-of-line member defined
    later in the file keeps the loop; g6w103: Lookup::rec() defined last). An 'if (p) ...' taken
    whole is the null-guarded helper. Members read without this-> go through a Class* self_.
    (body, pre, tail) or None."""
    ctx = ctx or {}
    if not ctx.get("uid"):
        return None
    members, cls = ctx.get("members", {}), ctx.get("cls")
    forvars = {b.s[n + 1] for n in range(len(b.s) - 2) if b.k[n] == "id" and b.k[n + 1] == "id" and b.s[n + 2] == "="
               and any(b.s[k] == "for" for k in range(max(0, n - 4), n))}
    cands = [it for it in b.items if it["kind"] in ("simple", "if", "ifelse", "for", "while") and not it["jump"]
             and not ({"return", "break", "continue", "goto", "case"} & set(b.s[it["a"]:it["b"]]))]
    rng.shuffle(cands)
    for it in cands[:6]:
        a, e = it["a"], it["b"]
        expr = False
        if it["decl"]:
            s = b.s[a:e]
            if "=" not in s or s.index("=") != len(it["type"]) + 1 or {"static", "&", "const"} & set(it["type"]):
                continue
            lo, hi, expr = a + len(it["type"]) + 2, e - 1, True
        else:
            lo, hi = a, e
        vt = _vartypes(b, ctx, a)
        args, rep, self_, bad = {}, [], False, False
        inside = {b.s[n] for n in range(lo + 1, hi - 1) if b.k[n] == "id" and b.s[n + 1] in ("=", ";") and b.k[n - 1] == "id"}
        for n in range(lo, hi):
            x = b.s[n]
            if b.k[n] != "id":
                continue
            if x == "this":
                self_ = True
                rep.append((n, "self_"))
            elif not _free(b, n):
                continue
            elif x in ctx.get("methods", ()) and n + 1 < hi and b.s[n + 1] == "(" and x not in vt:
                self_ = True
                rep.append((n, f"self_->{x}"))
            elif x in vt:
                args.setdefault(x, vt[x][0])
            elif x in members:
                if not cls:
                    bad = True
                self_ = True
                rep.append((n, f"self_->{x}"))
            elif x in b.decls and b.decls[x][1]["a"] < lo or (x in forvars and x not in inside) or (
                    x.startswith("m_") and x not in inside):
                bad = True          # a local the statement sees but we cannot type, an unknown member
        if bad or (self_ and not cls) or any("&" in t or "[" in t for t in args.values()):
            continue
        written = {x for x in args if any(b.s[n] == x and _free(b, n) and _written(b, n) for n in range(lo, hi))}
        if expr and written:
            continue
        name = f"{ctx['uid']}_{rng.randrange(1000)}"
        if name in pre or name in tail:
            continue
        plist = ([f"{cls}* self_"] if self_ else []) + [f"{_ty(t)}{'&' if x in written else ''} {x}" for x, t in args.items()]
        call = name + "(" + ", ".join((["this"] if self_ else []) + list(args)) + ")"
        raw = lambda x, y: "".join(t[1] for t in b.toks[b.sig[x]:b.sig[y]]) if x < y else ""
        pieces, last = [], lo
        for n, r in sorted(rep):
            pieces.append(raw(last, n))
            pieces.append(r)
            last = n + 1
        pieces.append(b.text(last, hi))
        inner = "".join(pieces)
        rt = _ty(it["type"]) if expr else "void"
        hbody = f"{{ return {inner}; }}" if expr else f"{{ {inner} }}"
        sig = f"{rng.choice(['static inline', 'static'])} {rt} {name}({', '.join(plist)})"
        if rng.random() < 0.4:
            pre += f"{sig} {hbody}\n"
        else:
            pre += f"{sig};\n"
            tail += f"\n{sig} {hbody}\n"
        new = b.edits([(lo, hi, call)]) if expr else b.edits([(a, e, call + ";")])
        return (new, pre, tail) if new else None
    return None


def m_arg_temp(b, rng, ctx):
    """a call argument of a known type (member path, &member, a call with a known return type, a
    param/local) goes into a temp before the statement: the arguments are evaluated in another order
    (g6w79: copy the ptmf delegate to a local before the call; IDIOMS g6t26: take the member
    argument into a local pointer first)."""
    ctx = ctx or {}
    members, funcs = ctx.get("members", {}), ctx.get("funcs", {})
    cands = []
    for it in b.items:
        if it["kind"] != "simple" or not it["call"]:
            continue
        vt = None
        for n in range(it["a"], it["b"] - 1):
            if not (b.k[n] == "id" and b.s[n + 1] == "(" and b.s[n] not in KEYWORDS and n + 1 in b.close):
                continue
            ce = b.close[n + 1]
            depth, start, args = 0, n + 2, []
            for k in range(n + 2, ce + 1):
                x = b.s[k]
                if k == ce or (x == "," and depth == 0):
                    args.append((start, k))
                    start = k + 1
                elif x in "([" and b.k[k] == "op":
                    depth += 1
                elif x in ")]" and b.k[k] == "op":
                    depth -= 1
            if len(args) < 2:
                continue
            vt = vt or {k: v[0] for k, v in _vartypes(b, ctx, it["a"]).items()}
            for x, y in args:
                if y <= x:
                    continue
                amp = b.s[x] == "&"
                t0 = x + (1 if amp else 0)
                ty = None
                r = _path_at(b, t0) if t0 < y else None
                if r and r[0] == y:
                    last = r[1]
                    if y == t0 + 1:
                        ty = vt.get(last) or members.get(last)
                    elif last in members:
                        ty = members[last]
                    if ty and amp:
                        ty = list(ty) + ["*"]
                elif not amp and b.k[x] == "id" and x + 1 < y and b.s[x + 1] == "(" and b.close.get(x + 1) == y - 1 \
                        and b.s[x] in funcs:
                    ty = funcs[b.s[x]]
                if ty and "&" not in ty and "[" not in ty:
                    cands.append((it, x, y, ty))
    if not cands:
        return None
    it, x, y, ty = rng.choice(cands)
    tmp = _fresh(b, "a_", rng)
    if not tmp:
        return None
    return b.edits([(x, y, tmp), (it["a"], it["a"], f"{_ty(ty)} {tmp} = {b.text(x, y)};{_between(b, it['a'])}")])


def m_f32_copy(b, rng, params=()):
    """g6w235: a float out-parameter: '*out = EXPR;' -> 'f32 out_tN = EXPR; *out = out_tN;' (the value goes through a
    float register before the store), and 'v = *out;'-style reads of a float pointer through a temp first."""
    outs = [(n, ty) for n, ty in params if len(ty) >= 2 and ty[-1] == "*" and ty[-2] in ("float", "f32")]
    if not outs:
        return None
    rng.shuffle(outs)
    for name, ty in outs:
        cands = []
        for it in b.items:
            if it["kind"] != "simple" or it["decl"]:
                continue
            s = b.s[it["a"]:it["b"]]
            if len(s) >= 5 and s[0] == "*" and s[1] == name and s[2] == "=" and s[-1] == ";":
                cands.append(("store", it, s))
            elif name in s and "*" in s and not (s[0] == "*" and s[1] == name):
                i = [k for k in range(len(s) - 1) if s[k] == "*" and s[k + 1] == name and (k == 0 or b.k[it["a"] + k - 1] != "id")]
                if i:
                    cands.append(("load", it, i[0]))
        if not cands:
            continue
        kind, it, x = rng.choice(cands)
        tmp = f"{name}_t{rng.randrange(100)}"
        if tmp in b.s:
            return None
        ty_ = "f32" if ty[-2] == "f32" else "float"
        if kind == "store":
            return b.edits([(it["a"], it["b"], f"{ty_} {tmp} = {' '.join(x[3:-1])};{_between(b, it['a'])}*{name} = {tmp};")])
        ch = [(it["a"] + x, it["a"] + x + 2, tmp), (it["a"], it["a"], f"{ty_} {tmp} = *{name};{_between(b, it['a'])}")]
        return b.edits(ch)
    return None


def m_struct_copy(b, rng, ctx):
    """X = Y; of a struct whose fields are known -> X.f = Y.f; ... (and *p = *q; -> p->f = q->f;),
    and a run of field copies that covers every field back to X = Y; (g6t10 next: struct copy <->
    field stores)."""
    ctx = ctx or {}
    structs = ctx.get("structs", {})
    if not structs:
        return None
    vt = {k: v[0] for k, v in _vartypes(b, ctx, len(b.s)).items()}
    for k, v in ctx.get("members", {}).items():
        vt.setdefault(k, v)

    def stype(name, ptr):
        t = vt.get(name)
        if not t:
            return None
        t = [x for x in t if x != "const"]
        if ptr and t[-1] == "*":
            t = t[:-1]
        elif ptr:
            return None
        return t[-1] if t and t[-1] in structs and len(structs[t[-1]]) <= 8 else None
    cands = []
    for a, e, items in b.blocks:
        for i, it in enumerate(items):
            s = b.s[it["a"]:it["b"]]
            if it["kind"] == "simple" and len(s) == 4 and s[1] == "=" and b.k[it["a"]] == "id" and b.k[it["a"] + 2] == "id":
                st = stype(s[0], False) or stype(s[2], False)
                if st:
                    cands.append(("split", it, st, (s[0] + ".", s[2] + ".")))
            if it["kind"] == "simple" and len(s) == 6 and s[0] == "*" and s[2] == "=" and s[3] == "*":
                st = stype(s[1], True) or stype(s[4], True)
                if st:
                    cands.append(("split", it, st, (s[1] + "->", s[4] + "->")))
            run, xy, j = [], None, i
            while j < len(items):
                t = b.s[items[j]["a"]:items[j]["b"]]
                if len(t) == 8 and t[1] in (".", "->") and t[3] == "=" and t[5] == t[1] and t[2] == t[6] and \
                        (xy is None or (t[0], t[4], t[1]) == xy):
                    xy = (t[0], t[4], t[1])
                    run.append(t[2])
                    j += 1
                else:
                    break
            if len(run) >= 2:
                for st, fl in structs.items():
                    if [f for _, f in fl] == run:
                        cands.append(("join", (items[i], items[j - 1]), st, xy))
    if not cands:
        return None
    kind, v, st, xy = rng.choice(cands)
    if kind == "split":
        sp = _between(b, v["a"])
        return b.edits([(v["a"], v["b"], sp.join(f"{xy[0]}{f} = {xy[1]}{f};" for _, f in structs[st]))])
    first, last = v
    x, y, op = xy
    return b.edits([(first["a"], last["b"], f"{x} = {y};" if op == "." else f"*{x} = *{y};")])


def _rf2(b, rng, ctx, rule):
    """g6t198: one regfix2 lever (tools/g6/regfix2.py, g6t189 probes: armcc gives callee-saved registers in the
    order it creates variables) on the current candidate, so the search can combine it with its other edits:
    pcopy (a local copy of a parameter at the top), rcopy (a copy of a call result after its only assignment),
    cond (V = E; if (V..) -> if ((V = E)..)), split (the reverse), stkgrow (an address-taken local grown by the
    game-minus-ours frame gap, ctx['gap'], set by permute.py from the base object)."""
    import regfix2
    ctx = ctx or {}
    text = "".join(t[1] for t in b.toks)
    if rule == "stkgrow":
        vs = regfix2.grow_body(text, ctx.get("gap", 0))
    else:
        ps = []
        for n, ty in ctx.get("params", ()):
            if not ty or "&" in ty or "[" in ty or n == "this":
                continue
            t = _ty(ty)
            ps.append((n, t if t.endswith("*") else t + " "))
        vs = regfix2.body_edits(text, ps, only={rule})
    return rng.choice(vs)[1] if vs else None


def m_pcopy(b, rng, ctx):
    return _rf2(b, rng, ctx, "pcopy")


def m_rcopy(b, rng, ctx):
    return _rf2(b, rng, ctx, "rcopy")


def m_cond(b, rng, ctx):
    return _rf2(b, rng, ctx, "cond")


def m_split(b, rng, ctx):
    return _rf2(b, rng, ctx, "split")


def m_stkgrow(b, rng, ctx):
    return _rf2(b, rng, ctx, "stkgrow")


# g6t451: weights follow the wins of 659 edit-only permbest wins per unit weight (tools/g6/editctx_g6t451.py): kN literal
# temps 31 fns/weight, a_N arg copies 22, _tN copies 20, _c param copies 20, ref temps 17, retype 15, moves 12
MUTATIONS = [(m_move, 24), (m_retype, 8), (m_flip, 8), (m_commute, 8), (m_copy_temp, 12), (m_inline_temp, 8),
             (m_decl_split, 6), (m_compound, 6), (m_cast, 6), (m_not, 4), (m_if, 4), (m_tern, 5), (m_literal, 3), (m_constreg, 10), (m_loop_ptr, 3),
             # g6t34
             (m_arg_copy, 10), (m_decl_order, 8), (m_helper, 5), (m_ref_temp, 8), (m_index, 6), (m_loop, 3),
             (m_arg_temp, 5), (m_struct_copy, 3), (m_f32_copy, 4),
             # g6t198: the regfix2 levers
             (m_pcopy, 8), (m_rcopy, 8), (m_cond, 4), (m_split, 3), (m_stkgrow, 3),
             (m_sentinel, 4)]
WITH_CTX = {m_arg_copy, m_decl_order, m_ref_temp, m_index, m_loop, m_arg_temp, m_struct_copy,
            m_pcopy, m_rcopy, m_cond, m_split, m_stkgrow}


def params_of(signature):
    """[(name, type tokens)] of a function's parameters (the text of its head)."""
    toks = [t[1] for t in tokenize(signature) if t[0] not in ("ws", "com", "pp")]
    if "(" not in toks:
        return []
    a = toks.index("(")
    depth, cur, out = 0, [], []
    for t in toks[a + 1:]:
        if t == "(":
            depth += 1
        elif t == ")":
            if depth == 0:
                break
            depth -= 1
        if t == "," and depth == 0:
            out.append(cur)
            cur = []
        else:
            cur.append(t)
    out.append(cur)
    res = []
    for p in out:
        if "=" in p:
            p = p[:p.index("=")]
        if len(p) >= 2 and re.match(r"[A-Za-z_]\w*$", p[-1]):
            res.append((p[-1], p[:-1]))
    return res


SWEEP = [m_tern, m_sentinel, m_pcopy, m_rcopy, m_cond, m_split, m_stkgrow, m_arg_copy, m_decl_order, m_helper, m_ref_temp, m_index, m_loop, m_arg_temp, m_struct_copy, m_move,
         m_copy_temp, m_retype, m_decl_split, m_f32_copy, m_constreg]


NO_HELPER = False       # permute.py: plain forms first, m_helper (static helper functions) as the last resort


def sweep(text, params=(), ctx=None, seeds=48, limit=600, only=None):
    """[(new text, name)]: the distinct single-step results of the sweep operators (deterministic: seeds
    0..N-1 of each), the g6t34 ones first. permute.py compiles them all before the random search
    (BW audit: a deterministic tweak sweep matched 15/81 near misses with statement moves alone)."""
    import random
    seen, out = {text}, []
    for f in SWEEP:
        if only is not None and f not in only or f is m_helper and NO_HELPER and only is None:
            continue
        for sd in range(seeds):
            rng = random.Random(sd)
            body, pre, tail = split3(text)
            b = Body(body)
            if not b.blocks:
                return out
            try:
                if f is m_helper:
                    r = f(b, rng, ctx or {}, pre, tail)
                    new = join3(*r) if r else None
                elif f in WITH_CTX:
                    new = f(b, rng, ctx or {"params": list(params)})
                    new = join3(new, pre, tail) if new else None
                elif f in (m_copy_temp, m_loop_ptr, m_f32_copy):
                    new = f(b, rng, params)
                    new = join3(new, pre, tail) if new else None
                else:
                    new = f(b, rng)
                    new = join3(new, pre, tail) if new else None
            except (IndexError, KeyError, ValueError, TypeError):
                new = None
            if new and new not in seen:
                seen.add(new)
                out.append((new, f.__name__[2:]))
                if len(out) >= limit:
                    return out
    return out


def mutate(text, rng, params=(), tries=8, ctx=None):
    """(new text, mutation name) or (None, None). text may carry helper sections (split3); ctx
    (permute.context) types what the g6t34 operators need; without it they see the params only."""
    body, pre, tail = split3(text)
    b = Body(body)
    if not b.blocks:
        return None, None
    if ctx is None:
        ctx = {"params": list(params)}
    funcs, weights = zip(*[m for m in MUTATIONS if not (NO_HELPER and m[0] is m_helper)])
    for _ in range(tries):
        f = rng.choices(funcs, weights)[0]
        try:
            if f is m_helper:
                r = f(b, rng, ctx, pre, tail)
                new = join3(*r) if r else None
            else:
                if f in WITH_CTX:
                    new = f(b, rng, ctx)
                elif f in (m_copy_temp, m_loop_ptr, m_f32_copy):
                    new = f(b, rng, params)
                else:
                    new = f(b, rng)
                new = join3(new, pre, tail) if new else None
        except (IndexError, KeyError, ValueError, TypeError):
            new = None
        if new and new != text:
            return new, f.__name__[2:]
    return None, None


GENERATED = re.compile(r"^\w+_(?:t|c)\d+$|^\w+_p$")
COPYDECL = re.compile(r"^([ \t]*)(?:[A-Za-z_][\w:<>\*& ]*?[\s\*&])(\w+)[ \t]*=[ \t]*(\w+)[ \t]*;[ \t]*(?:\n|$)", re.M)


def tidy(text, collapse=True):
    """a mutated body read-ready: copy chains collapsed (T a_t5 = a; ... T b_c9 = a_t5; -> reads
    of both become a, when nothing writes either), the mutation temps renamed tmp, tmp2, ...
    collapse=False only renames (never changes the code the compiler sees)."""
    body = text
    for _ in range(40):
        if not collapse:
            break
        b = Body(body)
        for m in COPYDECL.finditer(body):
            name, src = m.group(2), m.group(3)
            if not GENERATED.match(name) or name == src:
                continue
            ids = [n for n in range(len(b.s)) if b.s[n] in (name, src) and b.k[n] == "id"]
            first = next((n for n in ids if b.s[n] == name), None)
            if first is None or any(_written(b, n) for n in ids if n != first):
                continue
            ns = [n for n in range(len(b.s)) if b.s[n] == name and b.k[n] == "id" and _free(b, n)]
            new = re.sub(r"\b%s\b" % re.escape(name), src, body[:m.start()] + body[m.end():])
            body = new
            break
        else:
            break
    names = []
    for m in re.finditer(r"\b\w+_(?:t|c)\d+\b|\b\w+_p\b", body):
        if m.group() not in names:
            names.append(m.group())
    used = set(re.findall(r"\w+", body))
    for i, n in enumerate(names):
        new = "tmp" if i == 0 else f"tmp{i + 1}"
        if new in used and new not in names:
            continue
        body = re.sub(r"\b%s\b" % re.escape(n), new, body)
    return body
