"""flowast.py (g6t2935): a function body as statements, as a control flow graph, and the proof that two bodies are the same program.

Statement: ("s", text) | ("label", name) | ("case", text) | ("if", c, then, else or None) | ("while", c, body) | ("do", body, c) |
("for", init, c, inc, body) | ("switch", e, body) | ("block", body)
Block: stmts [text or statement], term ("j", t) | ("c", cond, t, f) | ("sw", e, [(value, t)], default) | ("r", "return ..;")
cond: ("a", text) | ("!", cond) | ("&&" or "||", left, right)"""
import re

SCALAR = re.compile(r"(?:const )?(?:unsigned |signed )?(?:s8|u8|s16|u16|s32|u32|s64|u64|f32|f64|int|uint|short|ushort|char|byte|sbyte|long|ulong|bool|float|double|unsigned|"
                    r"undefined[1-8]?|size_t|\w+(?:::\w+)* ?\*+)\Z")
FLOATY = re.compile(r"\b(?:f32|f64|float|double)\b")
DECL = re.compile(r"((?:(?:const|struct|unsigned|signed|volatile) )*[A-Za-z_][\w:]*(?:<[^;=()]*>)?(?: const)?(?:\s*[*&]+\s*|\s+))(\w+)((?:\s*\[[^\]]*\])*)\s*(?:=\s*(.*))?;\Z", re.S)
NOTYPE = {"return", "goto", "delete", "throw", "else", "case", "new", "typedef", "using", "static", "extern", "struct", "break", "continue"}


class Refuse(Exception):
    pass


# ---------------------------------------------------------------- text -> statements
def strip_comments(t):
    return re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//[^\n]*|/\*.*?\*/', lambda m: m.group() if m.group()[0] in "\"'" else " ", t, flags=re.S)


def skip(t, i, stop):
    """the index of the first character of STOP outside brackets and strings, from I on"""
    d = 0
    while i < len(t):
        c = t[i]
        if c in "\"'":
            j = i + 1
            while t[j] != c:
                j += 2 if t[j] == "\\" else 1
            i = j
        elif d == 0 and c in stop:
            return i
        elif c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
            if d < 0:
                break
        i += 1
    raise Refuse("unbalanced text")


def flat(s):
    return re.sub(r"\s+", " ", s).strip()


class Parser:
    def __init__(self, t):
        self.t, self.i = strip_comments(t), 0
        if re.search(r"^\s*#", self.t, re.M):
            raise Refuse("preprocessor line in the body")

    def ws(self):
        while self.i < len(self.t) and self.t[self.i].isspace():
            self.i += 1
        return self.i < len(self.t)

    def word(self, w):
        m = re.compile(r"%s\b" % w).match(self.t, self.i)
        if m:
            self.i = m.end()
            self.ws()
        return bool(m)

    def paren(self):
        self.ws()
        if self.t[self.i] != "(":
            raise Refuse("no condition")
        j = skip(self.t, self.i + 1, ")")
        s, self.i = self.t[self.i + 1:j], j + 1
        return s

    def body(self):
        s = self.stmt()
        return s[1] if s[0] == "block" else [s]

    def many(self):
        out = []
        while self.ws() and self.t[self.i] != "}":
            s = self.stmt()
            if s != ("s", ";"):
                out.append(s)
        return out

    def stmt(self):
        self.ws()
        t = self.t
        if t[self.i] == "{":
            self.i += 1
            b = self.many()
            if self.i >= len(t):
                raise Refuse("unbalanced text")
            self.i += 1
            return "block", b
        if self.word("if"):
            c, a, b = flat(self.paren()), self.body(), None
            self.ws()
            if self.word("else"):
                b = self.body()
            return "if", c, a, b
        if self.word("while"):
            return "while", flat(self.paren()), self.body()
        if self.word("do"):
            b = self.body()
            self.ws()
            if not self.word("while"):
                raise Refuse("do without while")
            c = flat(self.paren())
            self.i = skip(t, self.i, ";") + 1
            return "do", b, c
        if self.word("for"):
            p = self.paren()
            a = skip(p, 0, ";")
            b = skip(p, a + 1, ";")
            return "for", flat(p[:a]), flat(p[a + 1:b]), flat(p[b + 1:]), self.body()
        if self.word("switch"):
            return "switch", flat(self.paren()), self.body()
        m = re.compile(r"(default|[A-Za-z_]\w*)\s*:(?!:)").match(t, self.i)
        if m:
            self.i = m.end()
            return ("case", "default") if m.group(1) == "default" else ("label", m.group(1))
        if re.compile(r"case\b").match(t, self.i):
            j = self.i
            while True:
                j = skip(t, j, ":")
                if t[j + 1] != ":":
                    break
                j += 2
            s, self.i = flat(t[self.i + 4:j]), j + 1
            return "case", s
        if re.compile(r"(?:try|catch|asm|__asm)\b").match(t, self.i):
            raise Refuse("try or asm")
        j = skip(t, self.i, ";")
        s, self.i = flat(t[self.i:j + 1]), j + 1
        return "s", s


def parse(t):
    p = Parser(t)
    out = p.many()
    if p.i < len(p.t):
        raise Refuse("unbalanced text")
    return out


def function(text):
    """(start, end) of the body, without its braces, of the last function that holds a goto"""
    gs = [m.start() for m in re.finditer(r"\bgoto\b", re.sub(r"//[^\n]*", lambda m: " " * len(m.group()), text))]
    if not gs:
        raise Refuse("no goto")
    op = [m for m in re.finditer(r"(?m)^(?:[^\s#/}].*)?\{[ \t]*$", text) if m.start() < gs[-1] and not re.match(r"namespace|extern \"C\" \{", m.group())]
    if not op:
        raise Refuse("no function opener")
    a = op[-1].end()
    b = re.compile(r"(?m)^\}").search(text, a)
    if not b or b.start() < gs[-1]:
        raise Refuse("no function end")
    if any(g < a for g in gs):
        raise Refuse("gotos in two functions")
    return a, b.start()


def render(nodes, d=1):
    out, ind = [], "    " * d
    for n in nodes:
        k = n[0]
        if k == "s":
            out.append(ind + n[1])
        elif k == "label":
            out.append(n[1] + ":;")
        elif k == "case":
            out.append("    " * (d - 1) + ("default:" if n[1] == "default" else "case %s:" % n[1]))
        elif k == "block":
            out += [ind + "{", *render(n[1], d + 1), ind + "}"]
        elif k == "if":
            out += [ind + "if (%s) {" % n[1], *render(n[2], d + 1)]
            e = n[3]
            while e and len(e) == 1 and e[0][0] == "if":
                out += [ind + "} else if (%s) {" % e[0][1], *render(e[0][2], d + 1)]
                e = e[0][3]
            if e:
                out += [ind + "} else {", *render(e, d + 1)]
            out.append(ind + "}")
        elif k == "while":
            out += [ind + "while (%s) {" % n[1], *render(n[2], d + 1), ind + "}"]
        elif k == "do":
            out += [ind + "do {", *render(n[1], d + 1), ind + "} while (%s);" % n[2]]
        elif k == "for":
            out += [ind + ("for (%s; %s; %s) {" % n[1:4] if any(n[1:4]) else "for (;;) {"), *render(n[4], d + 1), ind + "}"]
        elif k == "switch":
            out += [ind + "switch (%s) {" % n[1], *render(n[2], d + 1), ind + "}"]
    return out


# ---------------------------------------------------------------- conditions
def strip_par(s):
    s = s.strip()
    while s.startswith("("):
        try:
            if skip(s, 1, ")") != len(s) - 1:
                break
        except Refuse:
            break
        s = s[1:-1].strip()
    return s


def top(s, ops):
    """[(index, operator)] of OPS outside brackets and strings"""
    out, i, d = [], 0, 0
    while i < len(s):
        c = s[i]
        if c in "\"'":
            j = i + 1
            while s[j] != c:
                j += 2 if s[j] == "\\" else 1
            i = j + 1
            continue
        d += (c in "([{") - (c in ")]}")
        if d == 0:
            o = next((o for o in ops if s.startswith(o, i)), None)
            if o:
                out.append((i, o))
                i += len(o)
                continue
        i += 1
    return out


ALLOPS = ("<<=", ">>=", "->", "==", "!=", "<=", ">=", "&&", "||", "<<", ">>", "+=", "-=", "*=", "/=", "|=", "&=", "^=", "%=", "=", "<", ">", "?", ",")


def cond(s):
    s = strip_par(s)
    ops = top(s, ALLOPS)
    if any(o in ("?", ",") or o.endswith("=") and o not in ("==", "!=", "<=", ">=") for _, o in ops):
        return "a", s
    for want in ("||", "&&"):
        at = [i for i, o in ops if o == want]
        if at:
            return want, cond(s[:at[-1]]), cond(s[at[-1] + 2:])
    if s.startswith("!") and not ops and (s[1:2] == "(" and skip(s, 2, ")") == len(s) - 1):
        return neg(cond(s[1:]))
    return "a", s


def neg(c):
    if c[0] == "!":
        return c[1]
    if c[0] == "a":
        return "!", c
    return ("||" if c[0] == "&&" else "&&"), neg(c[1]), neg(c[2])


class Types:
    """declared types of locals and parameters, by name (a name with two types counts as unknown)"""
    def __init__(self, sig, body):
        self.t = {}
        for m in re.finditer(r"((?:(?:unsigned|signed|const|struct) )*[A-Za-z_][\w:]*(?:\s*[*&]+\s*|\s+))(\w+)\s*(?=[;,)=\[])", sig + ";" + body):
            ty, n = m.group(1).strip(), m.group(2)
            if ty.split()[0] not in NOTYPE:
                self.t[n] = ty if self.t.get(n, ty) == ty else "?"

    def intish(self, s):
        """only integer or pointer locals and numbers, no memory and no calls: the comparison may be turned round"""
        if re.search(r"[*.\[(]|->|\d\.|\df\b", s):
            return False
        return all(re.match(r"\d", w) or SCALAR.match(self.t.get(w, "?")) and not (FLOATY.search(self.t[w]) and "*" not in self.t[w]) for w in re.findall(r"\w+", s))

    def unsigned(self, s):
        return bool(re.match(r"(?:u8|u16|u32|uint|ulong|ushort|byte|unsigned|undefined\d?)\b|.*\*", self.t.get(s, "?")))


FLIP = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
MIRROR = {"==": "==", "!=": "!=", "<": ">", ">": "<", "<=": ">=", ">=": "<="}


def compare(s):
    """(left, op, right) of one comparison, or None"""
    ops = top(s, ALLOPS)
    rel = [x for x in ops if x[1] in FLIP]
    if len(rel) != 1 or any(o not in FLIP and o not in ("->", "<<", ">>") for _, o in ops) or re.search(r"[^&]&[^&]|\||\^", s[:rel[0][0]] + " " + s[rel[0][0] + 2:]) and not re.search(r"[(]", s):
        return None
    i, o = rel[0]
    return s[:i].strip(), o, s[i + len(o):].strip()


def show(c, ty, up=""):
    if c[0] == "a":
        return "(%s)" % c[1] if up and any(o in ("?", ",") or o.endswith("=") and o not in FLIP for _, o in top(c[1], ALLOPS)) else c[1]
    if c[0] == "!":
        s = c[1][1]
        x = compare(s)
        if x and (x[1] in ("==", "!=") or ty.intish(s)):
            return "%s %s %s" % (x[0], FLIP[x[1]], x[2])
        if s.startswith("!") and re.fullmatch(r"!\s*[\w.>\-]+(?:\(.*\))?", s) and not top(s, ALLOPS[3:]):
            return s[1:].strip()
        return "!" + s if re.fullmatch(r"\w+", s) else "!(%s)" % s
    a, b = show(c[1], ty, c[0]), show(c[2], ty, c[0])
    s = "%s %s %s" % (a, c[0], b)
    return "(%s)" % s if up and up != c[0] else s


def num(s):
    s = strip_par(s)
    m = re.fullmatch(r"(-?\s*)(0[xX][0-9a-fA-F]+|\d+)[uUlL]*", s)
    if m:
        return int(m.group(2), 0) * (-1 if "-" in m.group(1) else 1)
    m = re.fullmatch(r"'(.)'", s)
    return ord(m.group(1)) if m else None


def norm(s, ty):
    """(text or (left, op, right), positive?) of an atom: one form for a condition and its negation"""
    s, pos = strip_par(s), True
    while s.startswith("!") and not s.startswith("!=") and not top(s, ALLOPS[3:]):
        s, pos = strip_par(s[1:]), not pos
    x = compare(s)
    if not x:
        return s, pos
    a, o, b = x
    if num(a) is not None and num(b) is None:
        a, o, b = b, MIRROR[o], a
    if num(b) == 0 and ty.unsigned(a) and o in (">", "<="):
        o = {">": "!=", "<=": "=="}[o]
    k = num(b)
    if o == "!=" or o in (">=", "<=") and ty.intish(s):
        o, pos = FLIP[o], not pos
    return (a, o, k if k is not None else b), pos


# ---------------------------------------------------------------- statements -> graph
class Block:
    def __init__(self, stmts=(), term=None):
        self.stmts, self.term = list(stmts), term

    def succ(self):
        t = self.term
        if t[0] == "j":
            return [t[1]]
        if t[0] == "c":
            return [t[2], t[3]]
        if t[0] == "sw":
            return list(dict.fromkeys([x for _, x in t[2]] + [t[3]]))
        return []


def has_flow(n, brk=True, cont=True):
    """a goto, a label, or a break or continue that belongs to a statement outside"""
    k = n[0]
    if k == "s":
        return n[1].startswith("goto ") or brk and n[1] == "break;" or cont and n[1] == "continue;"
    if k == "label":
        return True
    if k == "case":
        return brk
    if k == "if":
        return any(has_flow(x, brk, cont) for x in n[2] + (n[3] or []))
    if k == "block":
        return any(has_flow(x, brk, cont) for x in n[1])
    if k == "switch":
        return any(x[0] != "case" and has_flow(x, False, cont) for x in n[2])
    return any(has_flow(x, False, False) for x in (n[1] if k == "do" else n[-1]))


class Graph:
    """blocks {id: Block} in source order, entry 0; decls: declarations taken out of inner scopes.
    whole: statements without outside flow stay whole (they keep their form); the proof takes everything apart"""
    def __init__(self, nodes, whole=True):
        self.b, self.n, self.at, self.decls, self.whole, self.scopes = {}, 0, {}, [], whole, [{}]
        self.first = True
        self.names = {}
        self.cur = self.new()
        self.seq(nodes, None, None)
        self.end(("r", "return;"))
        for x in [x for b in self.b.values() for x in b.succ()]:
            if x not in self.b:
                raise Refuse("label without a statement")

    def decls_kept(self):
        """the declarations of several names at once, which .names does not hold"""
        return [s for s in self.decls if "," in s]

    def new(self):
        self.b[self.n] = Block()
        self.n += 1
        return self.n - 1

    def label(self, name):
        if name not in self.at:
            self.at[name] = self.n
            self.n += 1
        return self.at[name]

    def end(self, term):
        if self.b[self.cur].term is None:
            self.b[self.cur].term = term

    def start(self, i=None):
        self.first = False
        if i is None:
            i = self.n
            self.n += 1
        if i in self.b:
            raise Refuse("label twice")
        self.b[i] = Block()
        self.cur = i
        return i

    def id(self):
        self.n += 1
        return self.n - 1

    def test(self, c, t, f):
        """the atoms of a condition, a block for each after the first"""
        if c[0] in ("&&", "||"):
            m = self.id()
            self.test(c[1], *((m, f) if c[0] == "&&" else (t, m)))
            self.start(m)
            self.test(c[2], t, f)
        else:
            self.end(("c", c, t, f))

    def seq(self, nodes, brk, cont):
        for n in nodes:
            self.one(n, brk, cont)

    def scope(self, nodes, brk, cont):
        self.scopes.append({})
        self.seq(nodes, brk, cont)
        self.scopes.pop()

    def text(self, s):
        m = DECL.match(s)
        if not self.whole and self.first and len(self.scopes) == 1 and m and m.group(1).split()[0] not in NOTYPE and m.group(4) is None and not m.group(1).strip().endswith("&"):
            self.scopes[0][m.group(2)] = m.group(1).strip()
            self.names.setdefault(m.group(2), m.group(1).strip() + m.group(3))
            return              # where a plain declaration stands says nothing about the flow
        if m and m.group(1).split()[0] not in NOTYPE:
            ty, name, dim, init = m.group(1).strip(), m.group(2), m.group(3), m.group(4)
            if self.first and len(self.scopes) == 1:
                self.scopes[0][name] = ty
                self.names.setdefault(name, ty + dim)
            else:
                if any(name in x for x in self.scopes):
                    raise Refuse("two locals of one name")
                if init is not None and (dim or not SCALAR.match(re.sub(r"\s+", " ", ty)) or ty.startswith("const ") and "*" not in ty or ty.endswith("const")) or ty.endswith("&"):
                    self.scopes[-1][name] = ty      # stays where it is: the compiler says when a use lost sight of it
                    self.b[self.cur].stmts.append(s)
                    return
                if self.names.get(name, ty + dim) != ty + dim:
                    raise Refuse("two locals of one name")
                self.scopes[-1][name] = ty
                if name not in self.names:
                    self.names[name] = ty + dim
                    self.decls.append("%s%s%s%s;" % (ty, "" if ty.endswith("*") else " ", name, dim))
                if init is None:
                    return
                s = "%s = %s;" % (name, init)
        elif not self.first and re.match(r"(?:const |struct |unsigned )*[\w:]+[\s*]+\w+(?:\[\w+\])?(?:, [*\s]*\w+(?:\[\w+\])?)+;\Z", s) and s.split()[0] not in NOTYPE:
            self.decls.append(s)
            return
        elif not self.first and self.whole and (re.match(r"(?:const |static |struct )?[A-Z]\w*(?:::\w+)* \w+\(", s) or s.startswith(("typedef", "static ", "struct ", "extern ", "using "))):
            raise Refuse("declaration that cannot move")
        self.b[self.cur].stmts.append(s)

    def one(self, n, brk, cont):
        k = n[0]
        if k == "label":
            i = self.label(n[1])
            self.end(("j", i))
            self.start(i)
            return
        if self.b[self.cur].term is not None:       # behind a jump: only a label is reached
            self.start()
        if k == "s":
            s = n[1]
            if s.startswith("goto "):
                self.end(("j", self.label(s[5:-1].strip())))
            elif s == "break;":
                self.end(("j", brk))
            elif s == "continue;":
                self.end(("j", cont))
            elif re.match(r"return\b", s):
                self.end(("r", s))
            else:
                self.text(s)
        elif self.whole and not has_flow(n):
            self.b[self.cur].stmts.append(n)
        elif k == "block":
            self.scope(n[1], brk, cont)
        elif k == "if":
            t, f, out = self.id(), self.id() if n[3] else None, self.id()
            self.test(cond(n[1]), t, f if n[3] else out)
            self.start(t)
            self.scope(n[2], brk, cont)
            self.end(("j", out))
            if n[3]:
                self.start(f)
                self.scope(n[3], brk, cont)
                self.end(("j", out))
            self.start(out)
        elif k == "switch":
            self.switch(n, cont)
        elif k == "case":
            raise Refuse("case in an inner block")
        else:
            self.loop(n)

    def loop(self, n):
        k, out = n[0], self.id()
        self.scopes.append({})
        if k == "for" and n[1]:
            if top(n[1], (",",)):
                raise Refuse("comma in a for")
            self.first = False
            self.text(n[1] + ";")
        head = self.id()
        self.end(("j", head))
        self.start(head)
        if k == "do":
            c = self.id()
            self.scope(n[1], out, c)
            self.end(("j", c))
            self.start(c)
            self.test(cond(n[2]), head, out) if num(n[2]) is None else self.end(("j", head if num(n[2]) else out))
        else:
            c, body = n[1] if k == "while" else n[2], self.id()
            step = self.id() if k == "for" and n[3] else head
            if c and num(c) is None and c != "true":
                self.test(cond(c), body, out)
            else:
                self.end(("j", body))
            self.start(body)
            self.scope(n[-1], out, step)
            self.end(("j", step))
            if step != head:
                self.start(step)
                self.b[step].stmts += [n[3][a:b].strip(" ,") + ";" for a, b in self.commas(n[3])]
                self.end(("j", head))
        self.scopes.pop()
        self.start(out)

    @staticmethod
    def commas(s):
        at = [i for i, _ in top(s, (",",))]
        return list(zip([0] + at, at + [len(s)]))

    def switch(self, n, cont):
        out, src, cases, default = self.id(), self.cur, [], None
        self.scopes.append({})
        self.b[src].term = ("sw", n[1], cases, out)
        self.start()
        for x in n[2]:
            if x[0] != "case":
                if has_flow(x) and x[0] == "case":
                    raise Refuse("case in an inner block")
                self.one(x, out, cont)
                continue
            b = self.b[self.cur]
            if b.stmts or b.term is not None or not (cases and cases[-1][1] == self.cur or default == self.cur):
                i = self.id()
                self.end(("j", i))
                self.start(i)
            if x[1] == "default":
                default = self.cur
            else:
                cases.append((x[1], self.cur))
        self.end(("j", out))
        self.scopes.pop()
        self.b[src].term = ("sw", n[1], cases, out if default is None else default)
        self.start(out)


# ---------------------------------------------------------------- the proof
OPS = {"==": lambda a, b: a == b, "<": lambda a, b: a < b, ">": lambda a, b: a > b, "<=": lambda a, b: a <= b, ">=": lambda a, b: a >= b}
CONST = re.compile(r"(\w+) = (-?(?:0x[0-9a-fA-F]+|\d+));\Z")


def exact_norm(s, ty):
    """(atom, polarity) for a proof that decides a keep (g6t2964): the condition as spelled, literals with their suffix; only an
    integer comparison is read as the negation of its flipped one (a >= b is not a < b)"""
    s, pos = strip_par(s), True
    while s.startswith("!") and not s.startswith("!=") and not top(s, ALLOPS[3:]):
        s, pos = strip_par(s[1:]), not pos
    c = compare(s)
    if c and (c[1] == "!=" or c[1] in (">=", ">") and ty.intish(c[0]) and ty.intish(c[2])):
        s, pos = "%s %s %s" % (c[0], FLIP[c[1]], c[2]), not pos
    return " ".join(TOKEN.findall(s)), pos


TOKEN = re.compile(r'''"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'|\w+|->|::|<<|>>|[=!<>]=|&&|\|\||\+\+|--|\S''')


def same(a, b, ty, track=(), exact=False):
    """None when the statement lists A and B run the same statements and tests in the same order on every path, else where they part"""
    A, B = Graph(a, False), Graph(b, False)
    lost = {n for n in A.names if A.names[n] != B.names.get(n)}
    if lost or len(A.names) != len(B.names):
        return "locals differ: %s" % sorted(lost or set(B.names) - set(A.names))[:3]
    if exact and sorted(A.decls_kept()) != sorted(B.decls_kept()):
        return "declarations differ"

    def step(g, p):
        """the next statement or decision; unconditional jumps skipped"""
        i, k = p
        for _ in range(10000):
            x = g.b[i]
            if k < len(x.stmts):
                return i, k
            if x.term[0] != "j":
                return i, k
            i, k = x.term[1], 0
        return None             # an empty endless loop

    def atom(g, p):
        t = g.b[p[0]].term
        c, pos = t[1], True
        while c[0] == "!":
            c, pos = c[1], not pos
        n, q = (exact_norm if exact else norm)(c[1], ty)
        return n, ((t[2], 0), (t[3], 0)) if pos == q else ((t[3], 0), (t[2], 0))

    def subst(n, env):
        if isinstance(n, tuple):
            n = env.get(n[0], n[0]), n[1], env.get(n[2], n[2]) if isinstance(n[2], str) else n[2]
            if isinstance(n[0], int) and isinstance(n[2], int):
                return OPS[n[1]](n[0], n[2])
            if isinstance(n[0], int):
                r = norm("%s %s %d" % (n[2], MIRROR[n[1]], n[0]), ty)
                return ("neg", r[0]) if not r[1] else r[0]
        return n

    def tested(g, p, v):
        """constants V is compared with from P on"""
        out, seen, st = set(), set(), [p]
        while st:
            p = step(g, st.pop())
            if p is None or p in seen:
                continue
            seen.add(p)
            x = g.b[p[0]]
            if p[1] < len(x.stmts):
                continue
            if x.term[0] == "c":
                n, to = atom(g, p)
                if isinstance(n, tuple) and n[0] == v and isinstance(n[2], int):
                    out.add(n[2])
                    st += to
            elif x.term[0] == "sw" and strip_par(x.term[1]) == v:
                ks = [num(k) for k, _ in x.term[2]]
                if None in ks:
                    return None
                out.update(ks)
                st += [(t, 0) for t in x.succ()]
        return out

    def leaf(g, p, v, val):
        for _ in range(1000):
            p = step(g, p)
            if p is None or p[1] < len(g.b[p[0]].stmts):
                return p
            t = g.b[p[0]].term
            if t[0] == "c":
                n, to = atom(g, p)
                if not (isinstance(n, tuple) and n[0] == v and isinstance(n[2], int)):
                    return p
                p = to[0] if OPS[n[1]](val, n[2]) else to[1]
            elif t[0] == "sw" and strip_par(t[1]) == v:
                p = next((x for k, x in t[2] if num(k) == val), t[3]), 0
            else:
                return p
        return None

    def subject(g, p):
        t = g.b[p[0]].term
        if p[1] == len(g.b[p[0]].stmts) and t[0] == "sw":
            return strip_par(t[1])
        if p[1] == len(g.b[p[0]].stmts) and t[0] == "c":
            n, _ = atom(g, p)
            if isinstance(n, tuple) and isinstance(n[2], int):
                return n[0]
        return None

    seen, work = set(), [((0, 0), (0, 0), frozenset())]
    while work:
        p, q, env = work.pop()
        p, q = step(A, p), step(B, q)
        if (p, q, env) in seen:
            continue
        seen.add((p, q, env))
        if len(seen) > 60000:
            return "too many states"
        if p is None or q is None:
            if p != q:
                return "endless loop on one side"
            continue
        x, y = A.b[p[0]], B.b[q[0]]
        if p[1] < len(x.stmts) and q[1] < len(y.stmts):
            s = x.stmts[p[1]]
            if s != y.stmts[q[1]]:
                return "%s | %s" % (s[:80], y.stmts[q[1]][:80])
            m = CONST.match(s)
            if env:
                env = frozenset((v, k) for v, k in env if not re.search(r"\b%s\b" % v, s))
            if m and m.group(1) in track:
                env |= {(m.group(1), int(m.group(2), 0))}
            work.append(((p[0], p[1] + 1), (q[0], q[1] + 1), env))
            continue
        ends_p, ends_q = p[1] == len(x.stmts), q[1] == len(y.stmts)
        if ends_p and ends_q and x.term[0] == y.term[0] == "r":
            if x.term[1] != y.term[1]:
                return "%s | %s" % (x.term[1], y.term[1])
            continue
        e = dict(env)
        na = atom(A, p) if ends_p and x.term[0] == "c" else None
        nb = atom(B, q) if ends_q and y.term[0] == "c" else None
        if na and nb and na[0] == nb[0]:
            work += [(na[1][0], nb[1][0], env), (na[1][1], nb[1][1], env)]
            continue
        if e:       # a test decided by a constant just stored
            va, vb = na and subst(na[0], e), nb and subst(nb[0], e)
            if isinstance(vb, bool):
                work.append((p, nb[1][0 if vb else 1], env))
                continue
            if isinstance(va, bool):
                work.append((na[1][0 if va else 1], q, env))
                continue
            if na and nb:
                fa, fb = isinstance(va, tuple) and va[0] == "neg", isinstance(vb, tuple) and vb[0] == "neg"
                if (va[1] if fa else va) == (vb[1] if fb else vb):
                    k = int(fa != fb)
                    work += [(na[1][0], nb[1][k], env), (na[1][1], nb[1][1 - k], env)]
                    continue
        v = subject(A, p) or subject(B, q)
        if v and not re.search(r"\(|\+\+|--", re.sub(r"\((?:[us]\d+|int|uint|M2C\w*)\s*\**\)|M2C_FIELD\(", "", v)):
            ka, kb = tested(A, p, v), tested(B, q, v)
            if ka is not None and kb is not None and (ka or kb):
                got = [(leaf(A, p, v, k), leaf(B, q, v, k), env) for j in sorted(ka | kb) for k in (j - 1, j, j + 1)]
                if all((a, b) != (p, q) for a, b, _ in got):
                    work += got
                    continue
        if ends_p and ends_q and x.term[0] == y.term[0] == "sw" and x.term[1] == y.term[1] and sorted(k for k, _ in x.term[2]) == sorted(k for k, _ in y.term[2]):
            to = dict(y.term[2])
            work += [((t, 0), (to[k], 0), env) for k, t in x.term[2]] + [((x.term[3], 0), (y.term[3], 0), env)]
            continue
        return "%s | %s" % ((x.term if ends_p else x.stmts[p[1]]), (y.term if ends_q else y.stmts[q[1]]))
    return None
