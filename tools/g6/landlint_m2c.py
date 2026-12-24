"""landlint_m2c.py (g6t107): M2C_FIELD(base, T *, off) -> per-function typed structs (include/<Module>/Unk_<Fn>_<Role>.h).

Pass 1 parses every M2C_FIELD into a tree (var / nested field / call result), unifies the objects the pointers
point to through assignments, pass 2 writes the structs and the source. Nothing is guessed: a pointer stays
as it was unless an access through it was seen; a conflict (two types at one offset, overlap, cycle, a
non-pointer expression as base, arithmetic on a converted variable) leaves the function untouched (reason returned).
"""
import re, sys, collections

SZ = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4,
      "int": 4, "uint": 4, "ulong": 4, "undefined4": 4, "undefined": 1, "undefined1": 1, "byte": 1, "char": 1,
      "undefined2": 2, "short": 2, "ushort": 2, "float": 4}
VEC = {"Vec3": 12, "Vec4": 16, "Vec2": 8}       # g6t1154: vector members (shared headers), copied whole by the code
SZ.update(VEC)
SZ.update({"s64": 8, "u64": 8})       # g6t1334: ldrd / strd words
FDEF = re.compile(r'^extern "C" ([^\n(]*?)(\w+)\(([^)\n]*)\) \{$', re.M)
MACROBLOCK = re.compile(r"/\*\n \* This header contains macros emitted by m2c.*?#define M2C_TAS_B\(a\) \(0\)\n", re.S)
MACRONAMES = re.compile(r"\b(M2C_\w+|GLUE_F64|MULT_HI|MULTU_HI|DMULT_HI|DMULTU_HI|CLZ|REVERSE_BITS|ROTATE_RIGHT|ARM_RRX|BSWAP\w+)\b")


OWNER = True     # g6t819: ownerclass lookup before a per-function layout (landlint fix --no-owner turns it off)
OWNSTAT = collections.Counter()
OWNLOG = []

def pointee(ty):
    return ty.replace("(**)", "(*)") if "(**)" in ty else ty[:-1].rstrip()


def is_ptr(p):
    return p.endswith("*") or "(*)" in p


def joint(a, b, off):
    if a == b or b == "?":
        return a
    if a == "?":
        return b
    if is_ptr(a) != is_ptr(b) and SZ.get(b if is_ptr(a) else a) == 4:
        return a if is_ptr(a) else b           # a word read both as an int and as a pointer (Ghidra types)
    if "float" in (a, b) and "f32" in (a, b):
        return "f32"
    if a in SZ and b in SZ and SZ[a] == SZ[b] and not {"f32", "float"} & {a, b}:
        return a
    raise Fail("type conflict at 0x%X (%s/%s)" % (off, a, b))


def _root(o):
    while o.parent is not o:
        o = o.parent
    return o


GMAP = {"float": "f32", "char": "s8", "undefined": "u8", "undefined1": "u8", "byte": "u8", "undefined2": "u16", "ushort": "u16", "short": "s16",
        "undefined4": "u32", "uint": "u32", "ulong": "u32", "int": "s32"}


def gname(ty):
    """Ghidra scalar names -> the types of types.h (struct headers do not see the draft's typedefs)"""
    return re.sub(r"\b(%s)\b" % "|".join(GMAP), lambda m: GMAP[m.group(1)], ty)


def real(o, depth=0):
    return any(real(_root(e), depth + 1) for e in o.arr.values() if depth < 8) or any(v[0] != "?" for v in o.fields.values()) or \
        (depth < 8 and any(real(_root(c), depth + 1) for c in o.emb.values()))


_OFF = r"(?:0[xX][0-9A-Fa-f]+|\d+)"
ADDR = re.compile(r"(?:(?<=\w\()|(?<=, )|(?<= = )|(?<=return )|(?<= != )|(?<= == ))(\((?:s32|u32|u8 \*)\) )?(\()?([A-Za-z_]\w*) \+ (%s(?: \+ %s)*)(?(2)\))(?=[,);]|$)" % (_OFF, _OFF))
VT = {}
IADDR = re.compile(r"(?:(?<= = )|(?<=return ))(\((?:s32|u32|u8 \*)\) )?\(([A-Za-z_]\w*) \+ \((\w+) \* (%s)\)\)(?=;|$)" % _OFF)


def split_addr(lit):
    out, i = [], 0
    for m in IADDR.finditer(lit):
        if m.start() > i:
            out += split_addr(lit[i:m.start()]) if not IADDR.search(lit[i:m.start()]) else [lit[i:m.start()]]
        out.append(Node("iaddr", name=m.group(2), index=m.group(3), stride=int(m.group(4), 0), raw=m.group(0)))
        i = m.end()
    if i:
        if i < len(lit):
            out += split_addr(lit[i:])
        return out
    for m in ADDR.finditer(lit):
        if m.start() > i:
            out.append(lit[i:m.start()])
        out.append(Node("addr", name=m.group(3), off=sum(int(x, 0) for x in m.group(4).split(" + ")), raw=m.group(0)))
        i = m.end()
    if i < len(lit):
        out.append(lit[i:])
    return out


class Fail(Exception):
    pass


def match_paren(s, i):
    """index of the ')' matching the '(' at s[i]"""
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    raise Fail("unbalanced")


def split_top(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch == "," and d == 0:
            out.append(cur); cur = ""
            continue
        d += ch in "([{"
        d -= ch in ")]}"
        cur += ch
    out.append(cur)
    return out


class Node:
    def __init__(self, kind, **kw):
        self.kind = kind
        self.__dict__.update(kw)


def parse_template(s):
    out, i, lit = [], 0, ""
    while True:
        j = s.find("M2C_FIELD(", i)
        if j < 0 or (j > 0 and (s[j - 1].isalnum() or s[j - 1] == "_")):
            if j >= 0:
                lit += s[i:j + 1]; i = j + 1
                continue
            lit += s[i:]
            break
        lit += s[i:j]
        e = match_paren(s, j + 9)
        fnode = parse_field(s[j + 10:e])
        if re.search(r"(?:^|[\s(,=!&|<>+-])\*$", lit) and not lit.endswith("**"):
            lit = lit[:-1]
            fnode = Node("field", base=fnode, ty=pointee(fnode.ty), off=0)
        if lit:
            out += split_addr(lit); lit = ""
        mf = re.match(r" \+ (0[xX][0-9A-Fa-f]+|\d+)(?=[,);]|$)", s[e + 1:])
        if mf and "(" not in fnode.ty:
            scale = SZ.get(pointee(pointee(fnode.ty)), 4) if is_ptr(pointee(fnode.ty)) and pointee(fnode.ty).count("*") == 1 else 1
            if is_ptr(pointee(fnode.ty)) and pointee(fnode.ty).count("*") != 1:
                scale = 4
            out.append(Node("faddr", base=fnode, add=int(mf.group(1), 0) * scale))
            i = e + 1 + mf.end()
            continue
        out.append(fnode)
        i = e + 1
    if lit:
        out += split_addr(lit)
    return out


# ---- g6t1154: indexed accesses of any base (ARR mode, tried when the plain pass refuses a function)
ARR = False
_CASTP = re.compile(r"\((\w+) \*(\**)\)\s*(?=[(&A-Za-z_])")

def strip_outer(b):
    """b without enclosing parentheses; -> (text, element size of a pointer cast in front of the whole of it, or None)"""
    b, el = b.strip(), None
    while True:
        if b.startswith("(") and match_paren(b, 0) == len(b) - 1:
            b = b[1:-1].strip(); continue
        m = _CASTP.match(b)
        rest = b[m.end():] if m else ""
        if m and (re.fullmatch(r"&?\w+", rest) or rest.startswith("(") and match_paren(rest, 0) == len(rest) - 1
                  or re.match(r"\w+\(", rest) and match_paren(rest, rest.index("(")) == len(rest) - 1):
            if el is None:
                el = 4 if m.group(2) else SZ.get(m.group(1), 1)
            b = rest.strip(); continue
        return b, el

def split_sum(b):
    out, d, cur, i = [], 0, "", 0
    while i < len(b):
        ch = b[i]
        if d == 0 and b.startswith(" + ", i):
            out.append(cur); cur = ""; i += 3
            continue
        d += ch in "([{"
        d -= ch in ")]}"
        cur += ch; i += 1
    return out + [cur]

def flat_sum(b):
    """b = one pointer term + index * S + constant, in bytes; -> (pointer Node, [(index text, S)], constant)"""
    s, el = strip_outer(b)
    parts = split_sum(s)
    if len(parts) == 1:
        return parse_base(s), [], 0
    ptr, idx, k, bare = [], [], 0, []
    def scale_of(q):
        x, e = strip_outer(q)
        if e is not None:
            return e
        vt = VT.get(x, "")
        return SZ.get(pointee(vt), 4) if vt.endswith("*") else 1
    scale = max(scale_of(q) for q in parts)
    def add(q, mul):
        nonlocal k
        x = strip_outer(q)[0]
        if re.fullmatch(r"(?:0[xX][0-9A-Fa-f]+|\d+)[uU]?", x):
            k += int(x.rstrip("uU"), 0) * mul; return
        ps = split_sum(x)
        if len(ps) > 1:
            if scale_of(q) > 1 and mul == scale:     # ((T *)p + a) + b: the inner sum has its own scale
                for y in ps:
                    if scale_of(y) > 1:
                        ptr.append(y)
                    else:
                        add(y, scale)
                return
            for y in ps:
                add(y, mul)
            return
        m = re.fullmatch(r"(.+?) (\*|<<) (0[xX][0-9A-Fa-f]+|\d+)[uU]?", x)
        if m and " " not in re.sub(r"\([^()]*(?:\([^()]*\)[^()]*)*\)", "", m.group(1)):
            n = int(m.group(3), 0)
            idx.append((m.group(1).strip(), (n if m.group(2) == "*" else 1 << n) * mul)); return
        vt = VT.get(x, "")
        if vt.endswith("*") or x.startswith(("M2C_FIELD(", "&")) or strip_outer(q)[1] is not None:
            ptr.append(x)
        else:
            bare.append((x, mul))
    for q in parts:
        add(q, 1 if scale_of(q) > 1 and scale > 1 else scale)
    if not ptr and bare:      # int-typed pointer: a parameter argN / param_N first, else the first term
        bare.sort(key=lambda t: not re.match(r"arg0|param_1$|self", t[0]))
        ptr.append(bare.pop(0)[0])
    if len(ptr) != 1:
        raise Fail("base expression at " + b[:70])
    return parse_base(strip_outer(ptr[0])[0]), idx + bare, k

def idx_node(b):
    base, idx, k = flat_sum(b)
    if len(idx) > 1:
        raise Fail("two index terms")
    if idx:
        base = Node("idx", base=base, name=base.name if base.kind == "var" else None, index=idx[0][0],
                    itpl=parse_template(idx[0][0]), stride=idx[0][1])
    return base, k


def parse_field(inner):
    a = split_top(inner)
    if len(a) != 3:
        raise Fail("field args")
    base, ty, off = a[0].strip(), a[1].strip(), a[2].strip()
    ty = re.sub(r"\* (?=\*)", "*", re.sub(r"\s+", " ", ty))
    if "(**)" in ty:
        pass
    elif not re.fullmatch(r"\w+ ?\*+", ty):
        raise Fail("field type " + ty)
    if not re.fullmatch(r"0[xX][0-9A-Fa-f]+|\d+", off):
        raise Fail("field offset")
    if ARR:
        b, k = idx_node(base)
        return Node("field", base=b, ty=ty, off=int(off, 0) + k)
    mi = re.fullmatch(r"\((\w+) \+ \(((?:\(u32\))?\w+) \* (0[xX][0-9A-Fa-f]+|\d+)\)\)", base)
    if mi:
        return Node("field", base=Node("idx", name=mi.group(1), index=mi.group(2), stride=int(mi.group(3), 0)), ty=ty, off=int(off, 0))
    m = re.fullmatch(r"\((\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)\)", base)
    shift = 0
    if m:
        base, shift = m.group(1), int(m.group(2), 0)
    return Node("field", base=parse_base(base), ty=ty, off=int(off, 0) + shift)


ENRICH = []     # g6t1154: (layout, function, parameter, member path) of the child layouts the current function made
NEWH = {}       # g6t1154: shared layout headers the current function made
CTYPE = {}      # g6t1154: variables of the draft already typed as a pointer to a shared class (this: the method's class)
THIS = None
GDECL = {}      # g6t1154: global -> (kind, struct/class name): how transform() redeclares it ("obj" | "table" | "ptr" | "class")
GTYPE = {}      # global -> its declaration in the draft (set by transform)
_GUSE = None

def glob_name(b):
    """data_X when b is the address of a global: &data_X, or an array-declared data_X"""
    m = re.fullmatch(r"&?(data_\w+)", b)
    if m and m.group(1) in GTYPE and (b[0] == "&" or GTYPE[m.group(1)].endswith("]")):
        return m.group(1)
    return None

def glob_class(g):
    """(class, header that declares g as that class or None) from the tracked declarations of global g (most users first)"""
    import ownerclass, subprocess
    global _GUSE
    if _GUSE is None:
        _GUSE = collections.defaultdict(list)
        r = subprocess.run(["git", "grep", "-E", r"^extern (\"C\" )?[A-Za-z_]\w* data_\w+;", "--", "src", "include"],
                           cwd=ownerclass.ROOT, capture_output=True, text=True).stdout
        for l in r.splitlines():
            f, _, d = l.partition(":")
            m = re.match(r'extern (?:"C" )?(\w+) (data_\w+);', d)
            if m and m.group(1) not in SZ and m.group(1) not in ("void", "bool"):
                _GUSE[m.group(2)].append((m.group(1), f))
    c = collections.Counter(k for k, f in _GUSE.get(g, ()))
    out = []
    for k, n in sorted(c.items(), key=lambda x: (not any(f.startswith("include/") for y, f in _GUSE[g] if y == x[0]), -x[1], x[0])):
        if ownerclass.header_of(k) is not None:
            hs = sorted(f for y, f in _GUSE[g] if y == k and f.startswith("include/"))
            out.append((k, hs[0] if hs else None))
    return out

_GFILES = {}
def glob_files(g):
    """tracked and staged files that use global g beyond a scalar declaration of it in the generated include/gdata headers"""
    if g not in _GFILES:
        import ownerclass, subprocess
        r = subprocess.run(["git", "grep", "--untracked", "-l", "-w", g, "--", "src", "include"], cwd=ownerclass.ROOT,
                           capture_output=True, text=True).stdout.split()
        _GFILES[g] = {f for f in r if not f.startswith(("include/gdata/", "include/glob/"))}
    return _GFILES[g]


def parse_base(b):
    if ARR and glob_name(b):
        return Node("glob", name=glob_name(b))
    if re.fullmatch(r"\w+", b):
        return Node("var", name=b)
    m = re.fullmatch(r"\*(\w+)", b)
    if m:
        vt = VT.get(m.group(1), "")
        if not vt.endswith("*"):
            raise Fail("deref of non-pointer")
        return Node("field", base=Node("var", name=m.group(1)), ty=vt, off=0)
    if b.startswith("M2C_FIELD(") and match_paren(b, 9) == len(b) - 1:
        return parse_field(b[10:-1])
    if b.startswith("*M2C_FIELD(") and match_paren(b, 10) == len(b) - 1:
        inner = parse_field(b[11:-1])
        return Node("field", base=inner, ty=pointee(inner.ty), off=0)
    m = re.match(r"(\w+)\(", b)
    if m and match_paren(b, m.end() - 1) == len(b) - 1:
        return Node("call", callee=m.group(1), args=parse_template(b[m.end():-1]), raw=b)
    raise Fail("base expression at " + b[:70])


# g6t246: the address of a member taken by byte arithmetic on a typed pointer: (p + K), (u8 *)p + K, p + K as an argument
# -> &p->m_K (a u8 member is added in the pad when nothing is read there: the address is only passed on)
BYTEPTR = ("u8 *", "s8 *", "int", "uint", "u32", "s32", "ulong", "undefined4", "undefined *", "byte *", "char *")
def _addr_re(v):
    k = r"(0[xX][0-9A-Fa-f]+|\d+)"
    return re.compile(r"\(\s*(?:\((?:int|uint|u8 \*|u32|s32)\)\s*)?%s \+ %s\)(?!\s*[\[*])"
                      r"|\(u8 \*\)\s*%s \+ %s(?=\s*[,);])"
                      r"|(?<=[(,])(\s*)%s \+ %s(?=\s*[,)])" % (v, k, v, k, v, k))

_DEREF = re.compile(r"\*\s*\([\w ]+\*+\)\s*$")

# *(T *)((u8 *)v + K) / *(T *)(v + K) left by the draft next to M2C_FIELD accesses: the same field read (g6t246)
_RAWRD = re.compile(r"\*\s*\(((?:u|s)(?:8|16|32)|f32|int|uint|char|short|ushort|bool) (\*+)\)\s*\(\s*(\((?:u8 \*|int|uint)\)\s*)?(\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)\)")
def raw_reads(text):
    def sub(m):
        v = m.group(4)
        if not m.group(3) and VT.get(v, "").strip() not in BYTEPTR:
            return m.group(0)
        if v not in VT:
            return m.group(0)
        ty = {"char": "s8", "bool": "u8", "short": "s16", "ushort": "u16"}.get(m.group(1), m.group(1))
        return "M2C_FIELD(%s, %s %s, %s)" % (v, ty, m.group(2), m.group(5))
    text = _RAWRD.sub(sub, text)
    def isub(m):       # g6t250: *(T *)(v + i * S + K) -> the field K of element i (EmbArray when K > 0)
        v = m.group(4)
        if v not in VT or (not m.group(3) and VT.get(v, "").strip() not in BYTEPTR):
            return m.group(0)
        ty = {"char": "s8", "bool": "u8", "short": "s16", "ushort": "u16"}.get(m.group(1), m.group(1))
        return "M2C_FIELD((%s + (%s * %s)), %s %s, %s)" % (v, m.group(5) or m.group(7), m.group(6) or m.group(8) or "1",
                                                          ty, m.group(2), m.group(9) or "0")
    text = _IRAWRD.sub(isub, text)
    return _IADDR0.sub(lambda m: m.group(1) + "(%s + (%s * %s))" % (m.group(2), m.group(3), m.group(4)) + m.group(5), text)

_IDX = r"(?:\(u32\))?[A-Za-z_]\w*"
_IRAWRD = re.compile(r"\*\s*\(((?:u|s)(?:8|16|32)|f32|int|uint|char|short|ushort|bool) (\*+)\)\s*\(\s*(\((?:u8 \*|int|uint)\)\s*)?(\w+) \+ "
                     r"(?:\((%s) \* (%s)\)|(%s)(?: \* (%s))?)(?: \+ (%s))?\)" % (_IDX, _OFF, _IDX, _OFF, _OFF))
# m2c: v = p + (i * S); (no outer parens) -> the IADDR form
_IADDR0 = re.compile(r"((?:^|\n)\s*\w+ = )([A-Za-z_]\w*) \+ \(?(\w+) \* (%s)\)?(;)" % _OFF)

def _addr_ok(text, m, v):
    if _DEREF.search(text[max(0, m.start() - 40):m.start()]):
        return False
    return VT.get(v, "").strip() in BYTEPTR or re.search(r"\((?:u8 \*|int|uint)\)", m.group(0))

def addr_offs(text, v):
    if v not in VT:
        return []
    return [int(m.group(1) or m.group(2) or m.group(4), 0) for m in _addr_re(v).finditer(text) if _addr_ok(text, m, v)]

def addr_sub(text, v):
    if v not in VT:
        return text
    def sub(m):
        if not _addr_ok(text, m, v):
            return m.group(0)
        k = int(m.group(1) or m.group(2) or m.group(4), 0)
        return (m.group(3) or "") + "&%s->m_%x" % (v, k)
    return _addr_re(v).sub(sub, text)


class Obj:
    def __init__(self):
        self.parent = self
        self.fields = {}        # off -> [pointee type string, child Obj or None]
        self.stride = 0         # element size when the pointer is indexed (p + i * S)
        self.emb = {}           # off -> Obj living inline at that offset (its address is taken: v = p + K)
        self.names = []         # (priority, name)
        self.arr = {}           # g6t1154: stride -> Obj of the elements reached by p + i * S (offsets relative to p)
        self.idx = []           # index texts used on such an element object
        self.isarr = self.direct = self.pure = False


class Unit:
    def __init__(self, fn, params):
        self.fn, self.params = fn, params
        self.objs = {}          # var name / call raw -> Obj
        self.all = []
        self.ibases, self.ideriv = set(), set()     # g6t243: vars indexed (p + i * S) / vars assigned such an address

    def find(self, o):
        while o.parent is not o:
            o.parent = o.parent.parent
            o = o.parent
        return o

    def new(self):
        o = Obj(); self.all.append(o)
        return o

    def merge(self, a, b, depth=0):
        a, b = self.find(a), self.find(b)
        if a is b:
            return a
        if depth > 20:
            raise Fail("deep merge")
        b.parent = a
        a.names += b.names
        if b.stride:
            if a.stride and a.stride != b.stride:
                raise Fail("two strides")
            a.stride = b.stride
        for s, e in b.arr.items():
            if s in a.arr:
                self.merge(a.arr[s], e, depth + 1)
            else:
                a.arr[s] = e
        a.idx += b.idx; a.isarr |= b.isarr; a.direct |= b.direct
        for off, ch in b.emb.items():
            if off in a.emb:
                self.merge(a.emb[off], ch, depth + 1)
            else:
                a.emb[off] = ch
        for off, (ty, ch) in list(b.fields.items()):
            if off in a.fields:
                ty2, ch2 = a.fields[off]
                a.fields[off][0] = joint(ty2, ty, off)
                if ch is not None:
                    if ch2 is None:
                        a.fields[off][1] = ch
                    else:
                        self.merge(ch2, ch, depth + 1)
            else:
                a.fields[off] = [ty, ch]
        return a

    def varobj(self, v):
        if v not in self.objs:
            o = self.new(); self.objs[v] = o
            if v in self.params:
                o.names.append((0, "Arg%d" % self.params[v]))
            else:
                o.names.append((2, v))
        return self.find(self.objs[v])

    def objof(self, n):
        """object the pointer value of node n points to"""
        if n.kind == "var":
            return self.varobj(n.name)
        if n.kind == "idx" and ARR:
            o = self.objof(n.base)
            if n.stride not in o.arr:
                e = o.arr[n.stride] = self.new(); e.isarr = True
            e = self.find(o.arr[n.stride])
            e.idx.append(n.index)
            return e
        if n.kind == "idx":
            self.ibases.add(n.name)
            o = self.varobj(n.name)
            if o.stride and o.stride != n.stride:
                raise Fail("two strides")
            o.stride = n.stride
            return o
        if n.kind == "glob":
            k = "&" + n.name
            if k not in self.objs:
                o = self.new(); self.objs[k] = o
                o.names.append((-1, "&" + n.name))
            return self.find(self.objs[k])
        if n.kind == "call":
            if n.raw not in self.objs:
                o = self.new(); self.objs[n.raw] = o
                o.names.append((1, "Ret%d" % (len([k for k in self.objs if "(" in k]))))
            return self.find(self.objs[n.raw])
        if n.kind == "field":
            b = self.objof(n.base)
            if n.off not in b.fields:
                b.fields[n.off] = [pointee(n.ty), None]
            ent = b.fields[n.off]
            ent[0] = joint(ent[0], pointee(n.ty), n.off)
            if ent[1] is None:
                ent[1] = self.new()
            return self.find(ent[1])
        raise Fail("base")

    def walk(self, tpl):
        for t in tpl:
            if isinstance(t, Node):
                self.node(t)

    def node(self, n):
        if n.kind == "field":
            self.node(n.base)
            self.objof(n.base).fields.setdefault(n.off, [pointee(n.ty), None])
            self.objof(n)
        elif n.kind == "idx" and ARR:
            self.node(n.base); self.walk(n.itpl); self.objof(n)
        elif n.kind == "eaddr":
            self.node(n.idx); self.objof(n.idx).direct = True
        elif n.kind == "iaddr":
            self.ibases.add(n.name)
            o = self.varobj(n.name)
            if o.stride and o.stride != n.stride:
                raise Fail("two strides")
            o.stride = n.stride
        elif n.kind == "faddr":
            self.node(n.base)
            self.objof(n.base).fields.setdefault(n.add, ["?", None])
        elif n.kind == "addr":
            self.varobj(n.name).fields.setdefault(n.off, ["?", None])
        elif n.kind == "call":
            self.walk(n.args)


def collapse(u):
    """g6t1154: an object only reached as p[i] (every field inside one S-byte element) IS the element: p is an element
    pointer.  Everything else keeps the elements apart from the owner's fields (embedded arrays, see clusters)"""
    more = True
    while more:
        more = False
        for o in list(u.all):
            if u.find(o) is not o or not o.arr or o.pure:
                continue
            if len({s for s in o.arr}) != 1 or o.emb:
                continue
            (s, e), = o.arr.items(); e = u.find(e)
            ext = [k + fsize(v[0]) for x in (o, e) for k, v in x.fields.items()]
            if not e.fields or max(ext) > s or e is o:
                continue
            o.arr = {}; u.merge(o, e); o.isarr = False; o.pure = True; o.stride = s; more = True


def fsize(ty):
    return 4 if is_ptr(ty) else SZ.get("u8" if ty == "?" else ty, 0)


def bound(i, body):
    """element count the code itself proves for index variable i (i < N, i >= N, i != N), or None"""
    if not re.fullmatch(r"\w+", i):
        return None
    got = [int(m.group(2).rstrip("U"), 0) + (m.group(1) in ("<=", ">"))
           for m in re.finditer(r"(?<![\w.>])(?:\(\w+\) ?)?%s\)? (<|>=|!=|<=|>) (0[xX][0-9A-Fa-f]+U?|\d+U?)(?!\w)" % re.escape(i), body)]
    got = [g for g in got if g > 1]
    return max(got) if got else None


def clusters(u, o, body):
    """[(A, S, count or None, elem Obj, {offsets})] of the arrays embedded in owner o"""
    out = []
    for s, e in sorted(o.arr.items()):
        e = u.find(e)
        if e.direct:
            raise Fail("pointer to an element of an embedded array")
        ks = sorted(e.fields); i = 0
        if e.emb or e.arr:
            raise Fail("nested array")
        while i < len(ks):
            a = ks[i]; j = i
            while j < len(ks) and ks[j] + fsize(e.fields[ks[j]][0]) <= a + s:
                j += 1
            if j == i:
                raise Fail("element field wider than the stride")
            al = max(fsize(e.fields[k][0]) for k in ks[i:j])
            if not al or a % al or s % al:
                raise Fail("unaligned element")
            ns = [bound(x, body) for x in e.idx]
            out.append((a, s, max([n for n in ns if n] or [0]) or None, e, ks[i:j]))
            i = j
    return sorted(out, key=lambda c: c[0])


_VC = "xyzw"
def tidy_forms(body):
    """g6t1154 draft shapes the parser cannot see: '{ a; b; }' on one line; a component of a local Vec3/Vec4 reached by
    offset (M2C_FIELD(&sp0.z, f32 *, 4) is sp0.w); v = p + K whose uses go below v (M2C_FIELD(v, T, -0x80))"""
    out = []
    for l in body.split("\n"):
        m = re.fullmatch(r"(\s*)\{ (.*;) \}", l)
        if m and "{" not in m.group(2) and "for (" not in m.group(2) and '"' not in m.group(2):
            out += [m.group(1) + "{"] + [m.group(1) + "    " + s.strip() + ";" for s in m.group(2).split(";") if s.strip()] + [m.group(1) + "}"]
        else:
            out.append(l)
    body = "\n".join(out)
    for mv in re.finditer(r"^\s+(Vec[234]) (\w+);", body, re.M):
        n = int(mv.group(1)[3]); v = mv.group(2)
        def comp(m):
            k = int(m.group(3), 0) + 4 * (_VC.index(m.group(1)) if m.group(1) else 0)
            if k % 4 or k // 4 >= n:
                return m.group(0)
            return "%s.%s" % (v, _VC[k // 4])
        body = re.sub(r"M2C_FIELD\(&%s, (?:s32|u32) \*, (0[xX][0-9A-Fa-f]+|\d+)\) = (?:\([su]32\) )?M2C_FIELD\((\w+), (?:s32|u32) \*, (0[xX][0-9A-Fa-f]+|\d+)\);" % v,
                      r"M2C_FIELD(&%s, f32 *, \1) = M2C_FIELD(\2, f32 *, \3);" % v, body)
        body = re.sub(r"M2C_FIELD\(&%s(?:\.([xyzw]))?, (f32) \*, (0[xX][0-9A-Fa-f]+|\d+)\)" % v, comp, body)
    for m in list(re.finditer(r"^\s*(?:u8 ?\* ?)?(\w+) = (?:\(u8 \*\) ?)?\(?(\w+) \+ (%s)\)?;\n" % _OFF, body, re.M)):
        v, p, k = m.group(1), m.group(2), int(m.group(3), 0)
        if p[0].isdigit() or not re.search(r"M2C_FIELD\(%s, [^,]*, -" % v, body) or len(re.findall(r"^\s*(?:u8 ?\* ?)?(?:%s) = " % v, body, re.M)) != 1:
            continue
        body = re.sub(r"M2C_FIELD\(%s, ([^,]*), (-?)(%s)\)" % (v, _OFF),
                      lambda x: "M2C_FIELD(%s, %s, %s)" % (p, x.group(1), hex(k + int(x.group(3), 0) * (-1 if x.group(2) else 1))), body)
        if len(re.findall(r"(?<![\w.>])%s\b" % v, body)) == 2 - ("u8" in m.group(0).split("=")[0]):
            body = body.replace(m.group(0), "", 1)
            body = re.sub(r"^\s*(?:u8 ?\* ?|s32 |u32 |int )%s;\n" % v, "", body, count=1, flags=re.M)
    return body


_DRF = re.compile(r"\*\s*\(((?:u|s)(?:8|16|32)|f32|float|int|uint|char|short|ushort|bool|undefined[124]?) (\*+)\)\s*\(")
def deref_sums(text):
    """g6t1154: *(T *)(EXPR + i * S + K), EXPR itself a field (Ghidra) -> M2C_FIELD((EXPR + i * S + K), T *, 0)"""
    at = 0
    while True:
        m = _DRF.search(text, at)
        if not m:
            return text
        at = m.end()
        try:
            e = match_paren(text, m.end() - 1)
            inner = text[m.end():e]
            if " + " not in inner or "M2C_FIELD(" not in inner and "*(" not in inner:
                continue
            inner = deref_sums(inner)
            flat_sum(inner)
        except Fail:
            continue
        ty = {"char": "s8", "bool": "u8", "short": "s16", "ushort": "u16"}.get(m.group(1), m.group(1))
        text = text[:m.start()] + "M2C_FIELD((%s), %s %s, 0)" % (inner, ty, m.group(2)) + text[e + 1:]
        at = m.start() + len("M2C_FIELD(")


def inline_derived(body, params):
    """v = (P + i * S); .. M2C_FIELD(v, T, K): the draft's temp for an element address -> M2C_FIELD((P + (i * S)), T, K)
    when v is set once, only used as a field base, and P / i do not change between"""
    for m in re.finditer(r"^\s*\w+ ?\* ?(p_\w+) = &(data_\w+);\n", body, re.M):     # a draft's alias of a global's address
        rest = body.replace(m.group(0), "", 1)
        new = re.sub(r"&?\(?\*%s\)?(?!\w)" % m.group(1), lambda x: ("&" if x.group(0)[0] == "&" else "") + m.group(2), rest)
        if not re.search(r"\b%s\b" % m.group(1), new):
            body = new
    for g, d in GTYPE.items():      # the scalar at offset 0 of a global that is also read at other offsets
        if re.search(r"M2C_FIELD\([^;]*&%s\b" % g, body) and re.fullmatch(r"(?:u|s)(?:8|16|32)|f32", d):
            body = re.sub(r"(?<![&\w.])%s\b(?!\s*[\[.(])" % g, "M2C_FIELD(&%s, %s *, 0)" % (g, d), body)
    for m in list(re.finditer(r"^\s*(?:u8 ?\* ?|s32 |u32 |int |uint )?(\w+) = (?:\((?:u8 \*|s32|u32|int)\) ?)?\(?((\w+) \+ \(?(\w+)(?: \* %s)?\)?)\)?;\n" % _OFF, body, re.M)):
        v, ex, p, i = m.group(1), m.group(2), m.group(3), m.group(4)
        if i[0].isdigit() or ex.count("(") != ex.count(")"):
            continue
        if len(re.findall(r"^\s*(?:u8 ?\* ?|s32 |u32 |int |uint )?%s = " % v, body, re.M)) != 1:
            continue
        uses = [x for x in re.finditer(r"(?<![\w.>])%s\b" % v, body)]
        fu = [x for x in re.finditer(r"M2C_FIELD\(%s," % v, body)]
        dl = re.search(r"^\s*(?:u8 ?\* ?|s32 |u32 |int |uint )%s;\n" % v, body, re.M)
        inl = re.match(r"\s*(?:u8|s32|u32|int|uint)", m.group(0)) is not None
        if not fu or len(uses) != len(fu) + (2 if dl and not inl else 1) or fu[0].start() < m.end():
            continue
        span = body[m.end():fu[-1].start()]
        if re.search(r"^\s*(?:%s|%s) (?:[-+*/|&]|<<|>>)?= " % (p, i), span, re.M):
            continue
        body = body.replace("M2C_FIELD(%s," % v, "M2C_FIELD((%s)," % ex).replace(m.group(0), "", 1)
        if dl and not inl:
            body = body.replace(dl.group(0), "", 1)
    return body


def plan_arrays_of(u, o, body, absorbed):
    """[(A, S, count, elem Obj, offsets, note)]: the count is what the code proves (loop bound), else the room up to the next
    field the code touches, else 1 (unknown); a direct field that is an element's field is spelled m_A[j].m_f"""
    cl = clusters(u, o, body); out = []
    for i, (a, s, n, e, ks) in enumerate(cl):
        nxt = cl[i + 1][0] if i + 1 < len(cl) else None
        rel = {k - a: e.fields[k] for k in ks}
        for d in sorted(o.fields):
            if d < a or (nxt is not None and d >= nxt) or (d - a) // s >= (n or 1):
                continue
            if (d - a) % s not in rel:
                continue
            r = rel[(d - a) % s]; f = o.fields[d]
            r[0] = joint(r[0], f[0], d)
            if f[1] is not None:
                if r[1] is None:
                    r[1] = f[1]
                else:
                    u.merge(r[1], f[1])
            absorbed[(id(o), d)] = (a, (d - a) // s, (d - a) % s)
        after = [d for d in list(o.fields) + list(o.emb) if d > a and (id(o), d) not in absorbed] + ([nxt] if nxt is not None else [])
        room = (min(after) - a) // s if after else None
        note = "" if n else "count unknown (indexed)" if room is None else "count: room up to the next known field"
        cnt = n or room or (1 if room is None else 0)
        if not cnt or room is not None and cnt > room:
            raise Fail("overlap")
        out.append((a, s, cnt, e, ks, note))
    return out


def _indexed(v, body):
    """g6t333: v[i] in the body: v is a scalar array (u32 *param_2 read as *param_2, param_2[1] ..), so *v is its element 0,
    not the field 0 of a struct (36 raw_offset drafts failed to compile: u32 = struct after the struct retype)"""
    return re.search(r"(?<![\w.>])%s\s*\[" % re.escape(v), body) is not None


def rewrite_function(fn, rt, sig, body, module, decls=None):
    """(new signature, new body, {header path: text}) or raises Fail"""
    if "M2C_FIELD(" not in body:
        raise Fail("no field")
    NEWH.clear(); ENRICH.clear()
    params = {}
    plist = [p.strip() for p in sig.split(",") if p.strip()]
    ptype = {}
    for i, p in enumerate(plist):
        m = re.fullmatch(r"((?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)\s*(\**)\s*(\w+)", p)
        if m:
            params[m.group(3)] = i; ptype[m.group(3)] = (m.group(1), m.group(2))
    u = Unit(fn, params)
    if ARR:
        body = tidy_forms(body)
    if "M2C_FIELD(" not in body:
        return rt, sig, body, {}
    lines = body.split("\n")
    VT.clear()
    for v, (bt, st) in ptype.items():
        VT[v] = bt + (" " + st if st else "")
    for l in lines:
        m = re.match(r"^\s+((?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)(?:\s+|\s*(?=\*))(\**)\s*(\w+)\s*(?:= .*)?;$", l)    # g6t238: "u8* v = w;", "u8 * v ;" too
        if m:
            VT[m.group(3)] = m.group(1) + (" " + m.group(2) if m.group(2) else "")
    CTYPE.clear()
    if ARR:
        import ownerclass
        for mt in list(re.finditer(r"^\s+(\w+) ?\* ?(\w+)(?: = [^;]*)?;$", body, re.M)) + [x for x in (re.fullmatch(r"(?:struct )?(\w+) ?\* ?(\w+)", q) for q in plist) if x]:
            if mt.group(1) not in SZ and mt.group(1) not in ("void", "return", "bool") and ownerclass.header_of(mt.group(1)) is not None:
                CTYPE[mt.group(2)] = mt.group(1)
        if THIS and re.search(r"\bthis\b", body) and ownerclass.header_of(THIS) is not None:
            CTYPE["this"] = THIS
    # *v on a pointer variable that is also reached by M2C_FIELD(v, ..): the word at offset 0 (g6t195)
    def _deref0(l):
        def sub(m):
            v = m.group(2); ty = VT.get(v, "")
            before = l[:m.start(1)].rstrip()
            if before and (before[-1].isalnum() or before[-1] in "_)]*"):
                return m.group(0)
            mt = re.fullmatch(r"(\w+) \**", ty) if ty.endswith("*") else None
            if not mt or mt.group(1) not in SZ or not re.search(r"M2C_FIELD\(\**%s," % v, body) or _indexed(v, body):
                return m.group(0)
            return "M2C_FIELD(%s, %s, 0)" % (v, ty)
        return re.sub(r"(\*(\w+))\b(?!\s*(?:\[|\(|->|\.))", sub, l)
    lines = [_deref0(raw_reads(l)) for l in lines]
    body = "\n".join(lines)
    if ARR:
        body = inline_derived(deref_sums(body), params); lines = body.split("\n")
    tpls = []
    for l in lines:
        m = re.match(r"^(\s*\w+ = )(\*\w+)(;)$", l)
        tpls.append([m.group(1), parse_base(m.group(2)), m.group(3)]
                    if m and m.group(2)[1:] in VT and not _indexed(m.group(2)[1:], body) else parse_template(l))
    if ARR:         # v = p + i * S / p + i * S: the element's address
        for li, l in enumerate(lines):
            me = re.match(r"^(\s*(?:\w+ \**)?(\w+) = )(?:\((?:u8|s32|u32|int|void) ?\*?\) ?)?(\(?.* \+ .*\)?);$", l)
            if me and (me.group(2) in VT or me.group(2) in params) and " * " in me.group(3) or me and re.search(r"\+ \(?\w+ <<", me.group(3)):
                try:
                    b, k = idx_node(me.group(3))
                except Fail:
                    continue
                if b.kind == "idx" and k == 0:
                    tpls[li] = [me.group(1), Node("eaddr", idx=b, var=me.group(2)), ";"]
    for t in tpls:
        u.walk(t)
        if len(t) == 3 and isinstance(t[1], Node) and t[1].kind == "eaddr":
            u.merge(u.varobj(t[1].var), u.objof(t[1].idx))
    for l, t in zip(lines, tpls):
        m = re.match(r"^\s*(?:(?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)?\s*\**\s*(\w+) = (.*);\s*$", l)
        if m and m.group(1) in VT and m.group(1) not in u.objs and m.group(1) not in params and "*" not in VT[m.group(1)] \
                and len(t) == 3 and isinstance(t[1], Node) and t[1].kind == "field" and is_ptr(pointee(t[1].ty)) \
                and isinstance(t[0], str) and re.fullmatch(r"\s*\w+ = ", t[0]):
            # an int variable that only carries a pointer field (the field is a pointer elsewhere): the variable is that pointer (g6t195)
            u.merge(u.varobj(m.group(1)), u.objof(t[1]))
        if m and m.group(1) in u.objs or (m and m.group(1) in params):
            rtp = [parse_base(m.group(2))] if re.fullmatch(r"\*\w+", m.group(2)) and m.group(2)[1:] in VT else parse_template(m.group(2))
            if len(rtp) == 1 and isinstance(rtp[0], Node):
                u.merge(u.varobj(m.group(1)), u.objof(rtp[0]))
            elif len(rtp) == 1:
                # v = w / v = (u8 *) w between two pointer variables: one object (g6t195)
                mw = re.fullmatch(r"(?:\((?:u8|s8|u16|s16|u32|s32|undefined4?) \*\) )?(\w+)", m.group(2).strip())
                if mw and mw.group(1) != m.group(1) and (mw.group(1) in u.objs or mw.group(1) in params) \
                        and "*" in VT.get(mw.group(1), "") and "*" in VT.get(m.group(1), ""):
                    u.merge(u.varobj(m.group(1)), u.varobj(mw.group(1)))
        elif m and len(t) == 3:
            pass
        elif len(t) == 3 and isinstance(t[1], Node) and isinstance(t[2], str) and not isinstance(t[0], Node) \
                and re.fullmatch(r" = (?:\(u8 \*\*?\) )?(\w+);\s*", t[2]) and t[1].kind == "field" and is_ptr(pointee(t[1].ty)):
            vn = re.fullmatch(r" = (?:\(u8 \*\*?\) )?(\w+);\s*", t[2]).group(1)
            if vn in u.objs or vn in params:
                u.merge(u.objof(t[1]), u.varobj(vn))
        mi = re.match(r"^\s*(?:(?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)?\s*\**\s*(\w+) = (?:\([\w ]+\*?\) )?\((\w+) \+ \((\w+) \* (0[xX][0-9A-Fa-f]+|\d+)\)\);\s*$", l)
        if mi and mi.group(2) in u.objs.keys() | set(params) and (mi.group(1) in VT or mi.group(1) in params):
            po = u.varobj(mi.group(2))
            vo = u.varobj(mi.group(1))
            u.ibases.add(mi.group(2)); u.ideriv.add(mi.group(1))
            u.merge(po, vo)
            po = u.find(po)
            if po.stride and po.stride != int(mi.group(4), 0):
                raise Fail("two strides")
            po.stride = int(mi.group(4), 0)
        if True:
            # v = p + K / v != p + K: v is the object embedded at p + K
            ma = re.match(r"^\s*(?:(?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)?\s*\**\s*(\w+) = (?:\([\w ]+\*?\) )?\(?(\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)\)?;\s*$", l) \
                or re.match(r"^.*?\b(\w+) (?:!=|==) \((\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)\)", l)
            if ma and ma.group(2) in u.objs.keys() | set(params) and (ma.group(1) in VT or ma.group(1) in params):
                pobj = u.varobj(ma.group(2)); k = int(ma.group(3), 0)
                vobj = u.varobj(ma.group(1))
                if k in pobj.emb:
                    u.merge(pobj.emb[k], vobj)
                else:
                    pobj.emb[k] = vobj
        if not (m and m.group(1) in u.objs or (m and m.group(1) in params)) and not (m and len(t) == 3):
            # field/var = (u8 *) field/var;  two pointers that hold the same object
            mm = re.fullmatch(r"\s*(\w+) = (?:\(u8 \*\*?\) )?(\w+);\s*", l)
            ends = None
            if len(t) == 5 and isinstance(t[1], Node) and isinstance(t[3], Node) and isinstance(t[2], str) \
                    and re.fullmatch(r" = (?:\(u8 \*\*?\) )?", t[2]) and t[4].strip() == ";":
                ends = (t[1], t[3])
            elif len(t) == 4 and isinstance(t[1], Node) and isinstance(t[2], str) and t[3].strip() == ";" and not isinstance(t[0], Node):
                m2 = re.fullmatch(r" = (?:\(u8 \*\*?\) )?(\w+)", t[2])
                if m2 and (m2.group(1) in u.objs or m2.group(1) in params):
                    ends = (t[1], Node("var", name=m2.group(1)))
            if ends and all(e.kind in ("field", "var", "call") for e in ends) \
                    and all(e.kind != "field" or is_ptr(pointee(e.ty)) for e in ends):
                try:
                    u.merge(u.objof(ends[0]), u.objof(ends[1]))
                except Fail:
                    raise
    if ARR:
        for m in re.finditer(r"^\s*(?:\w+ ?\** ?)?(\w+) = (?:\((?:u8|s32|u32|int|void) ?\*?\) ?)?(\w+);$", body, re.M):     # v = w: one object
            a, b = m.groups()
            if a not in CTYPE and b not in CTYPE and all(x in VT or x in params for x in (a, b)) and (a in u.objs or b in u.objs) \
                    and all(re.search(r"\*|^(?:s32|u32|int|uint|ulong|undefined4)$", VT.get(x, "s32")) for x in (a, b)):
                u.merge(u.varobj(a), u.varobj(b))
        for m in re.finditer(r"(?<![\w.>*&])(\w+) (?:==|!=|<|>|<=|>=) (\w+)(?=\)| (?:&&|\|\|))", body):
            a, b = m.groups()
            if any(x in u.objs and x not in CTYPE for x in (a, b)) and all(x in u.objs or VT.get(x, "").endswith("*") for x in (a, b)):
                u.merge(u.varobj(a), u.varobj(b))
    for v in list(u.objs):
        if "(" in v:
            continue
        o = u.find(u.objs[v])
        for k in addr_offs(body, v):
            if k not in o.fields and k not in o.emb and not o.stride:
                o.fields[k] = ["?", None]
    # structs
    arrs = {}       # id(owner) -> clusters; absorbed: (id(owner), direct offset) -> (array offset, element, offset in it)
    absorbed = {}
    if ARR:
        collapse(u)
    roots = [u.find(o) for o in u.all if not u.find(o).isarr]
    roots = [o for i, o in enumerate(roots) if o is u.find(o) and o not in roots[:i] and real(o)]
    for o in roots:
        if o.arr:
            arrs[id(o)] = plan_arrays_of(u, o, body, absorbed)
    # decl of a field with a child is a pointer to the child only when the child has fields
    named = {}
    def pick(o):
        nm = sorted(o.names)[0] if o.names else None
        return nm
    for o in roots:
        nm = pick(o)
        if nm:
            named[id(o)] = "Unk_%s_%s" % (fn, nm[1]) if nm[1][0] != "&" else "Unk_" + nm[1][1:]
    used = collections.Counter(named.values())
    for k, v in used.items():
        if v > 1:
            raise Fail("name clash")
    structs, order, sizes = {}, [], {}
    heads = {}
    def child_of(o, off):
        ty, ch = o.fields[off]
        if ch is not None:
            ch = u.find(ch)
            if real(ch):
                return ch
        return None
    def embs(o):
        return {off for off, c in o.emb.items() if real(u.find(c))}
    def name_children(o, stack=()):
        if id(o) in stack:
            if ARR:
                return
            raise Fail("cycle")
        for off in sorted(o.fields):
            c = child_of(o, off)
            if c is not None:
                if id(c) not in named:
                    named[id(c)] = named[id(o)] + "_%X" % off
                name_children(c, stack + (id(o),))
        for off in sorted(embs(o)):
            c = u.find(o.emb[off])
            if id(c) not in named:
                named[id(c)] = named[id(o)] + "_%X" % off
            name_children(c, stack + (id(o),))
        for a, s, n, e, ks, note in arrs.get(id(o), ()):
            for k in ks:
                c = child_of(e, k)
                if c is not None:
                    if id(c) not in named:
                        named[id(c)] = named[id(o)] + "_%X" % k
                    name_children(c, stack + (id(o),))
    def scalar_elem(o):
        """the element type of a pure p[i] object with one plain field that fills the stride, or None"""
        if not o.pure or o.emb or o.arr or set(o.fields) != {0} or child_of(o, 0) is not None:
            return None
        ty = o.fields[0][0]
        return gname(ty) if ty != "?" and "(" not in ty and fsize(ty) == o.stride else None
    for o in roots:
        if id(o) in named:
            name_children(o)
    for o in roots:
        if id(o) not in named:
            raise Fail("unnamed object")
    for o in roots:
        if scalar_elem(o):
            named[id(o)] = scalar_elem(o)
    # g6t243: an indexed object (p + i * S) whose fields all sit in one S-byte window at offset A > 0 is an array
    # embedded at A in the indexed pointer's object: Owner {u8 pad[A]; Elem m_A[1];}; p[i].m_K -> p->m_A[i].m_(K-A),
    # a pointer assigned p + i * S is an Elem *; refused when the base pointer is also read directly
    shifted = {}
    def fsz(ty):
        return 4 if is_ptr(ty) else SZ.get("u8" if ty == "?" else ty, 0)
    kids = set()
    for o in u.all:
        for ty, ch in o.fields.values():
            if ch is not None:
                kids.add(id(u.find(ch)))
        for ch in o.emb.values():
            kids.add(id(u.find(ch)))
    for k, o in u.objs.items():
        if "(" in k:
            kids.add(id(u.find(o)))
    for o in roots:
        if not o.stride or not o.fields or o.emb or id(o) in kids:
            continue
        szs = [fsz(ty) for ty, ch in o.fields.values()]
        if 0 in szs:
            continue
        ext = max(off + fsz(ty) for off, (ty, ch) in o.fields.items())
        a = min(o.fields); al = max(szs)
        if ext <= o.stride or a == 0 or ext - a > o.stride or a % al or o.stride % al:
            continue
        vs = [v for v, x in u.objs.items() if "(" not in v and u.find(x) is o]
        if any((v in u.ibases) == (v in u.ideriv) for v in vs) or not any(v in u.ibases for v in vs):
            continue
        o.fields = {off - a: e for off, e in o.fields.items()}
        shifted[id(o)] = a
    scal, keep, vecs, fwd, building = set(), [], {}, {}, set()
    def link(sn, c, deps):
        if named[id(c)] in structs:
            deps.append(named[id(c)])
        elif not scalar_elem(c):
            fwd.setdefault(sn, set()).add(named[id(c)])
    def arr_elem(o, x, sn, deps):
        a, s, n, e, ks, note = x
        c = child_of(e, a); ty = e.fields[a][0]
        if len(ks) == 1 and fsize(ty) == s and "(" not in ty:
            if c is not None:
                build(c); link(sn, c, deps)
            scal.add((id(o), a))
            return named[id(c)] + " *" if c is not None else gname("u8" if ty == "?" else ty)
        x = Obj(); x.fields = {k - a: e.fields[k] for k in ks}; x.stride = s
        keep.append(x); el = named[id(x)] = sn + "_%X" % a
        if el in structs or list(named.values()).count(el) > 1:
            raise Fail("name clash")
        build(x); deps.append(el)
        return el
    def build(o):
        sn = named[id(o)]
        if sn in structs or scalar_elem(o) or id(o) in building:
            return
        building.add(id(o))
        lines_, pos, deps = [], 0, []
        amap = {x[0]: x for x in arrs.get(id(o), ())}
        for off in sorted({k for k in o.fields if (id(o), k) not in absorbed} | embs(o) | set(amap)):
            if off in amap:
                a, s, n, e, ks, note = amap[off]
                if off < pos:
                    raise Fail("overlap")
                if off > pos:
                    lines_.append("    u8 pad_%X[%d];" % (pos, off - pos))
                el = arr_elem(o, amap[off], sn, deps)
                lines_.append("    %s%sm_%x[%d];%s" % (el, "" if el.endswith("*") else " ", a, n, "  // " + note if note else ""))
                pos = off + n * s
                continue
            if off in embs(o):
                c = u.find(o.emb[off])
                if id(c) in building and named[id(c)] not in structs:
                    raise Fail("cycle")
                build(c); deps.append(named[id(c)]) if named[id(c)] in structs else None
                if off < pos:
                    raise Fail("overlap")
                if off > pos:
                    lines_.append("    u8 pad_%X[%d];" % (pos, off - pos))
                lines_.append("    %s m_%x;" % (named[id(c)], off)); pos = off + sizes[named[id(c)]]
                continue
            ty, ch = o.fields[off]
            c = child_of(o, off)
            if c is not None:
                build(c); link(sn, c, deps); decl, sz = named[id(c)] + " *", 4
            else:
                if is_ptr(ty):
                    sz = 4
                    decl = gname(ty).replace("(*)", "(*m_%x)" % off) + ";" if "(*)" in ty else gname(ty) + ("" if ty.endswith("*") else " ")
                else:
                    if ty == "?":
                        ty = "u8"
                    if ty not in SZ:
                        raise Fail("scalar type " + ty)
                    decl, sz = gname(ty) + " ", SZ[ty]
                    if ty in VEC:
                        vecs.setdefault(sn, set()).add(ty)
            al = sz if sz in (1, 2, 4) else 4
            if off % al:
                raise Fail("unaligned")
            if off < pos:
                raise Fail("overlap")
            if off > pos:
                lines_.append("    u8 pad_%X[%d];" % (pos, off - pos))
            lines_.append("    " + (decl if "(*m_" in decl else "%sm_%x;" % (decl, off))); pos = off + sz
        if o.stride:
            if pos > o.stride:
                raise Fail("stride smaller than the fields at S=0x%X %s" % (o.stride, sorted((k, v[0]) for k, v in o.fields.items())))
            if pos < o.stride:
                lines_.append("    u8 pad_%X[%d];" % (pos, o.stride - pos)); pos = o.stride
        structs[sn] = (lines_, deps)
        sizes[sn] = (pos + 3) // 4 * 4
    # g6t819: a pointer parameter with a game-evidenced owning class (typeinfer methods/params, classmap, tracked
    # prototypes) takes that class's shared header, its touched offsets resolved to (or split out of the pads into)
    # real members, instead of a per-function layout struct (a placeholder blob type)
    folded, cdir = {}, {}
    def cls_dir(c):
        r = ownerclass.header_of(c)
        return str(r.parent.relative_to(ownerclass.ROOT / "include")).replace("glob/..", "glob") if r is not None else dirof(c)
    def dirof(s):
        if s in cdir:
            return cls_dir(cdir[s])
        return "glob" if s.startswith("Unk_data_") else module
    gobj = {k[1:]: u.find(o) for k, o in u.objs.items() if k[0] == "&"}
    gcls = {g: glob_class(g) for g in gobj}
    gsel = {}
    for g in gobj:
        if GTYPE.get(g, "?") not in SZ and not GTYPE[g].endswith(("]", "*")) :
            import ownerclass
            if ownerclass.header_of(GTYPE[g]) is not None:
                gcls[g] = [x for x in gcls[g] if x[0] == GTYPE[g]] or [(GTYPE[g], None)]
    if len({id(o) for o in gobj.values()}) != len(gobj):
        raise Fail("two globals, one object")
    x_is = lambda x, o: u.find(x) is o
    if OWNER or gobj or CTYPE:
        import ownerclass
        pn = [re.findall(r"\w+", p)[-1] if re.findall(r"\w+", p) else "" for p in plist]
        own = ownerclass.owners(fn, body, pn, ownerclass.protos)
        for o in roots:
            nm = pick(o)
            cands = set()
            if nm and re.fullmatch(r"Arg\d+", nm[1]) and int(nm[1][3:]) in own:
                cands.add(own[int(nm[1][3:])])
            for k, x in u.objs.items():     # g6t819: a local / call result whose callee returns a class pointer
                if u.find(x) is not o or k in pn:
                    continue
                c = ownerclass.ret_class(k.split("(")[0].strip()) if "(" in k else ownerclass.var_class(k, body)
                if c:
                    cands.add(c)
            cvar = next((k for k, x in u.objs.items() if x_is(x, o) and k in CTYPE), None)
            if cvar:
                cands = {CTYPE[k] for k, x in u.objs.items() if x_is(x, o) and k in CTYPE}
                if len(cands) != 1 or embs(o):
                    raise Fail("array/child in the class %s of %s" % (sorted(cands)[0], cvar))
            gn = next((g for g, x in gobj.items() if x is o), None)
            if gn:
                cands = {gcls[gn][0][0]} if gcls[gn] else set()
                if cands and embs(o):
                    raise Fail("array in the class %s of %s" % (gcls[gn][0][0], gn))
            elif not OWNER and not cvar:
                continue
            if len(cands) != 1:
                if len(cands) > 1:
                    OWNSTAT["owner conflict"] += 1
                continue
            if id(o) in shifted and not ARR:
                raise Fail("indexed array in a class")      # the arr pass spells it Cls::m_A[i]
            if id(o) in folded:
                continue
            if not ARR and (o.stride or embs(o) or id(o) in kids):
                raise Fail("nested layout in a class")
            if embs(o):
                OWNSTAT["nested"] += 1; OWNLOG.append((fn, "nested", sorted((hex(k), v[0], child_of(o, k) is not None) for k, v in o.fields.items()), bool(o.stride), bool(embs(o)), id(o) in kids)); continue
            cls = next(iter(cands))
            tree, hs = {}, {}
            fresh, was = [], dict(named)
            def relabel(k, nm):
                old = named.get(id(k), "\0"); named[id(k)] = nm
                for off2 in k.fields:
                    q = child_of(k, off2)
                    if q is not None and named.get(id(q), "").startswith((old + "_", "Unk_sub_")) and named[id(q)] != nm and id(q) != id(k):
                        relabel(q, nm + "_%X" % off2)
            nm0 = pick(o); pk = next((i for i, q in enumerate(pn) if q in u.objs and u.find(u.objs[q]) is o), None)
            def walk(x, c, depth=0, at=()):
                # a child object at a member typed as a pointer to class D folds into D (recursively)
                if embs(x) or depth > 6 or id(x) in tree and tree[id(x)] != c:
                    raise ownerclass.Refuse("nested child layout")
                if id(x) in tree:
                    return
                tree[id(x)] = c
                flds = {}
                for off, (ty, ch) in x.fields.items():
                    if (id(x), off) in absorbed:
                        continue
                    k = child_of(x, off)
                    if k is not None:
                        d = ownerclass.member_class(c, off)
                        if d is None and id(k) in tree:
                            d = tree[id(k)]; flds[off] = d + " *"
                        elif d is None:         # g6t1154: the object a member points to: one shared layout, named after the member
                            d = "%s_%X" % (c, off)
                            if ownerclass.header_of(d) is None:
                                relabel(k, d); fresh.append((k, c, at + (off,))); flds[off] = d + " *"
                                continue
                            flds[off] = d + " *"
                        walk(k, d, depth + 1, at + (off,))
                    else:
                        flds[off] = ty
                for y in arrs.get(id(x), ()):
                    dp = []; el = arr_elem(x, y, c, dp)
                    for q in dp:
                        cdir[q] = c
                    flds[y[0]] = ownerclass.Arr(el, y[1], y[2], "%s/%s.h" % (cls_dir(c), el) if el in structs else None, y[5])
                hs.update(ownerclass.fold(c, flds))
            ownerclass.ANYNAME = ARR
            if gn:
                ownerclass.GROW.update(k for k, h in gcls[gn])
            try:
                for ci, (cls, h) in enumerate(gcls[gn] if gn else [(cls, None)]):
                    tree.clear(); hs.clear(); fresh.clear(); named.update(was)
                    try:
                        walk(o, cls); gsel[gn] = (cls, h); break
                    except ownerclass.Refuse:
                        if not gn or ci == len(gcls[gn]) - 1:
                            raise
            except ownerclass.Refuse as x:
                named.update(was)
                if gn or cvar:
                    raise Fail("class %s of %s: %s" % (cls, gn or cvar, x))
                if not ARR:
                    raise Fail("class %s: %s" % (cls, x))
                OWNSTAT["refused " + str(x).split(":")[0][:30]] += 1; OWNLOG.append((fn, cls, str(x))); continue
            OWNSTAT["folded"] += 1
            for k, c, at in fresh:
                if pk is not None and not (o.stride or o.arr):
                    ENRICH.append((named[id(k)], fn, pk, at))
                stack = [k]
                while stack:        # the child's layout and what hangs on it live next to the class
                    q = stack.pop()
                    if named[id(q)] in cdir:
                        continue
                    cdir[named[id(q)]] = c
                    stack += [z for z in (child_of(q, o2) for o2 in q.fields) if z is not None and named[id(z)].startswith(c)]
            for xid, c in tree.items():
                folded[xid] = c; named[xid] = c
                hp = ownerclass.header_of(c)
                heads.setdefault(str(hp.relative_to(ownerclass.ROOT)), ownerclass._text(hp))
            heads.update({str(p.relative_to(ownerclass.ROOT)): t for p, t in hs.items()})
    for g, o in gobj.items():
        if id(o) in folded:
            GDECL[g] = ("class",) + gsel[g]
            continue
        others = glob_files(g) - {f for f in glob_files(g) if fn in ("sub_" + f.rsplit("/", 1)[-1][:-4], "sub_" + f.rsplit("/", 1)[-1][:-4].replace("main_", ""))}
        if others:
            raise Fail("global %s has other users and no class" % g)
        GDECL[g] = ("table" if o.pure else "obj", named[id(o)])
    for o in roots:
        if id(o) not in folded:
            build(o)
    for xid in folded:
        structs.pop(named[xid], None)
    for o in roots:
        if id(o) in shifted:
            sn = named[id(o)]
            structs[sn + "_Arr"] = (["    u8 pad_0[0x%X];" % shifted[id(o)],
                                     "    %s m_%x[1]; // 0x%X bytes each, count unknown (indexed)" % (sn, shifted[id(o)], o.stride)], [sn])
    import ownerclass
    for sn, (ls, deps) in structs.items():
        out = ["// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)" if sn not in cdir and dirof(sn) != "glob" else
               "%s what a member of %s points to / holds, fields at the offsets the code touches (g6t1154 landlint)" % (ownerclass.SHARED, cdir[sn]) if sn in cdir else
               "// landlint_glob: layout of the global named in the struct, fields at the offsets the code reads/writes (g6t1154)",
               "#ifndef INCLUDE_%s_H" % sn.upper(), "#define INCLUDE_%s_H" % sn.upper(), "", '#include "types.h"']
        out += ['#include "%s.h"' % v for v in sorted(vecs.get(sn, ()))]
        out += ['#include "%s/%s.h"' % (dirof(d), d) for d in dict.fromkeys(deps)]
        out += [""] + ["struct %s;" % d for d in sorted(fwd[sn])] if fwd.get(sn) else []
        out += ["", "struct %s {" % sn] + ls + ["};", "", "#endif", ""]
        heads["include/%s/%s.h" % (dirof(sn), sn)] = "\n".join(out)
    for sn in structs:
        if sn in cdir or dirof(sn) == "glob":
            NEWH["include/%s/%s.h" % (dirof(sn), sn)] = (sn, heads["include/%s/%s.h" % (dirof(sn), sn)])
    # variable types
    conv = {}
    for v, o in u.objs.items():
        o = u.find(o)
        if "(" not in v and v[0] != "&" and id(o) in named and v not in CTYPE:
            conv[v] = named[id(o)] + ("_Arr" if id(o) in shifted and v in u.ibases else "")
    # emit
    def isstruct(t):
        if t.kind == "var":
            return t.name in conv
        if t.kind in ("field", "call"):
            return id(u.find(u.objof(t))) in named
        return False
    def castargs(txt, pos, params):
        """txt[pos] == '(': pointer-typed parameters of the callee get a pointer cast on struct-typed variables"""
        try:
            e = match_paren(txt, pos)
        except Fail:
            return txt
        args = split_top(txt[pos + 1:e])
        for i, a in enumerate(args):
            if a.strip() in conv and i < len(params) and "*" in params[i]:
                args[i] = args[i].replace(a.strip(), "(%s)%s" % (params[i].strip(), a.strip()))
        return txt[:pos + 1] + ",".join(args) + txt[e:]
    def render(tpl):
        s, marks = "", []
        for t in tpl:
            if isinstance(t, str):
                s += t
            else:
                if s.endswith(" = (u8 *) ") and t.kind in ("field", "call", "var") and isstruct(t):
                    s = s[:-len("(u8 *) ")]
                s += path(t)
                if t.kind == "field" and "(**)" in t.ty:
                    marks.append((len(s), split_top(t.ty[t.ty.index(")(") + 2:t.ty.rindex(")")])))
        for pos, params in reversed(marks):
            if s[pos:pos + 1] == "(":
                s = castargs(s, pos, params)
        return s
    def fpath(o, off):
        if id(o) in folded:
            ab = absorbed.get((id(o), off))
            if not ab:
                return ownerclass.member_name(folded[id(o)], off)
            return ownerclass.member_name(folded[id(o)], ab[0]) + "[%d]%s" % (ab[1], "" if (id(o), ab[0]) in scal else ".m_%x" % ab[2])
        """'->' member text of offset off in owner o (a direct field an embedded array covers: m_A[j].m_f)"""
        ab = absorbed.get((id(o), off))
        if not ab:
            return "m_%x" % off
        return "m_%x[%d]%s" % (ab[0], ab[1], "" if (id(o), ab[0]) in scal else ".m_%x" % ab[2])
    def sel(b):
        return b.name + "." if b.kind == "glob" and not u.find(u.objof(b)).pure else path(b) + "->"
    def path(n):
        if n.kind == "var":
            return n.name
        if n.kind == "glob":        # pure: an array, decays to its element pointer
            return n.name if u.find(u.objof(n)).pure else "&" + n.name
        if ARR and n.kind == "eaddr":
            if not u.find(u.objof(n.idx.base)).pure:
                raise Fail("pointer to an element of an embedded array")
            return "&" + path(n.idx)
        if ARR and n.kind == "idx":
            return "%s[%s]" % (path(n.base), render(n.itpl))
        if ARR and n.kind == "iaddr":
            raise Fail("element address")
        if ARR and n.kind == "addr" and n.name in conv:
            return "&%s->%s" % (n.name, fpath(u.find(u.varobj(n.name)), n.off))
        if ARR and n.kind == "field":
            if n.base.kind == "idx":
                o = u.find(u.objof(n.base.base))
                if o.pure:
                    return path(n.base) + ("" if scalar_elem(o) else "." + fpath(o, n.off))
                a = next(x[0] for x in arrs[id(o)] if n.off in x[4] and u.find(x[3]) is u.find(u.objof(n.base)))
                return "%s%s[%s]%s" % (sel(n.base.base), ownerclass.member_name(folded[id(o)], a) if id(o) in folded else "m_%x" % a, render(n.base.itpl), "" if (id(o), a) in scal else ".m_%x" % (n.off - a))
            o = u.find(u.objof(n.base))
            return path(n.base) + "[0]" if scalar_elem(o) and n.off == 0 else sel(n.base) + fpath(o, n.off)
        if n.kind == "addr":
            if n.name in conv and id(u.find(u.varobj(n.name))) in shifted:
                raise Fail("address in an embedded array owner")
            return "&%s->m_%x" % (n.name, n.off) if n.name in conv else n.raw
        sh = shifted.get(id(u.find(u.varobj(n.name)))) if n.kind in ("idx", "iaddr") else None
        if n.kind == "idx":
            return "%s->m_%x[%s]" % (n.name, sh, n.index) if sh else "%s[%s]" % (n.name, n.index)
        if n.kind == "iaddr":
            if sh and n.name in conv:
                return "&%s->m_%x[%s]" % (n.name, sh, n.index)
            return "&%s[%s]" % (n.name, n.index) if n.name in conv else n.raw
        if n.kind == "faddr":
            if id(u.find(u.objof(n.base))) in shifted:
                raise Fail("address in an embedded array element")
            if id(u.find(u.objof(n.base))) not in named:
                if is_ptr(pointee(n.base.ty)):
                    raise Fail("address inside an untyped object")
                return "(%s + %d)" % (path(n.base), n.add)
            return "&%s%s" % (sel(n.base), fpath(u.find(u.objof(n.base)), n.add))
        if n.kind == "call":
            o = u.objof(n)
            return "((%s *)%s(%s))" % (named[id(o)], n.callee, render(n.args))
        sh = shifted.get(id(u.find(u.objof(n.base))), 0)
        if sh and n.base.kind == "var" and n.base.name in u.ibases:
            raise Fail("direct field of an embedded array owner")
        return path(n.base) + ("." if n.base.kind == "idx" else "->") + "m_%x" % (n.off - sh)
    newlines = []
    for l, t in zip(lines, tpls):
        newlines.append(render(t))
    nb = "\n".join(newlines)
    for l in lines:
        mf = re.match(r"^\s*(\w+) = M2C_FIELD\(.*, [\w ]+\(\*\*\)\((.*)\), (?:0[xX][0-9A-Fa-f]+|\d+)\);$", l)
        if mf:
            for mc in reversed(list(re.finditer(r"(?<![\w>.])%s\(" % mf.group(1), nb))):
                nb = castargs(nb, mc.end() - 1, split_top(mf.group(2)))
    for v, sn in conv.items():
        if not (v in u.ibases or v in u.ideriv):
            nb = addr_sub(nb, v)
    for v, sn in conv.items():
        flat = re.sub(r"\b%s(?:->\w+)+" % v, "FLD", nb)       # v->m_K... is a field access, not the variable
        flat = re.sub(r"&FLD", "FLD", flat)
        mm = re.search(r"\b%s\s*(?:[-+/%%^]|<<|>>)\s*[\w(]|[\w)\]]\s*[-+/%%^]\s*%s\b" % (v, v), flat)
        if mm:
            raise Fail("arithmetic on " + v + " at " + flat[max(0, mm.start() - 30):mm.end() + 20].replace("\n", " "))
        mm = re.search(r"\(\s*(?:u8|s8|u16|s16|u32|s32)\s*\)\s*%s\b" % v, flat)
        if mm:
            raise Fail("cast of " + v + " at " + flat[max(0, mm.start() - 30):mm.end() + 20].replace("\n", " "))
        if re.search(r"\breturn\s+%s\b(?!\s*(?:->|\.))" % v, nb):
            if rt.strip() not in ("u8 *", "int", "uint", "u32", "s32", "ulong", "undefined4"):
                raise Fail("returned " + v)
            rt = sn + " *"                  # the returned pointer is the object itself: typed return, no int
        if v in params:
            nb = nb
        else:
            nb, k = re.subn(r"^(\s*)(?:(?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)\s*\**\s*%s\b" % v, lambda m: "%s%s *%s" % (m.group(1), sn, v), nb, flags=re.M)
            if k == 0 and v in GTYPE:       # g6t1154: a global pointer variable: its extern takes the type
                GDECL[v] = ("ptr", sn); k = 1
            if k != 1:
                raise Fail("decl of " + v)
    # a call result assigned to a converted variable: cast to the struct; a converted variable passed on to a callee
    # declared with a u8 * parameter: pointer-to-pointer cast back
    for v, sn in conv.items():
        for mc in reversed(list(re.finditer(r"(?<![\w>.])%s = ([A-Za-z_]\w*)\(" % v, nb))):
            if "(" in mc.group(1):
                continue
            e = match_paren(nb, mc.end() - 1)
            nb = nb[:mc.start(1)] + "(%s *)" % sn + nb[mc.start(1):]
    for mv in re.finditer(r"^\s*(\w+) = &\w+->m_[0-9a-f]+;$", nb, re.M):
        nb = re.sub(r"^(\s*)(?:s32|u32|int|uint|undefined4|ulong) %s;" % mv.group(1), lambda m: "%su8 *%s;" % (m.group(1), mv.group(1)), nb, flags=re.M)
    # v = other pointer (a global or a pointer variable that stayed untyped): pointer-to-pointer cast (g6t195)
    for v, sn in conv.items():
        def _cast(m, v=v, sn=sn):
            w = m.group(2)
            if w in conv or w == v or not (w.startswith("data_") or "*" in VT.get(w, "")):
                return m.group(0)
            return "%s%s = (%s *)%s;" % (m.group(1), v, sn, w)
        nb = re.sub(r"^(\s*)%s = (\w+);" % v, _cast, nb, flags=re.M)
    decls = decls or {}
    pieces, last = [], 0
    for m in re.finditer(r"(?<![\w>.])([A-Za-z_]\w*)\(", nb):
        if m.start() < last or m.group(1) not in decls:
            continue
        e = match_paren(nb, m.end() - 1)
        args = split_top(nb[m.end():e]); ps = decls[m.group(1)]
        for i, a in enumerate(args):
            if a.strip() in conv and i < len(ps) and re.match(r"u8 ?\*$", ps[i].strip().rsplit(" ", 1)[0] + "*" if ps[i].strip().count("*") else "x"):
                args[i] = args[i].replace(a.strip(), "(u8 *)" + a.strip())
        pieces.append((m.end(), e, ",".join(args)))
    for s, e, txt in reversed(pieces):
        nb = nb[:s] + txt + nb[e:]
    if ARR and re.search(r"\breturn &", nb) and rt.strip() in ("u8 *", "int", "uint", "u32", "s32", "undefined4"):
        rt = "void *"           # the address of a member, never an int
    newp = []
    for p in plist:
        m = re.fullmatch(r"((?:u|s)(?:8|16|32)|f32|int|uint|ulong|undefined[1248]?|byte|char|short|ushort)\s*(\**)\s*(\w+)", p)
        newp.append("%s *%s" % (conv[m.group(3)], m.group(3)) if m and m.group(3) in conv else p)
    if "M2C_FIELD" in nb:
        raise Fail("leftover")
    for hp, (sn, ht) in NEWH.items():       # later drafts of this run fold into the shared layouts this one made
        ownerclass.register(hp, sn, ht)
    if ENRICH:
        import sharedmint
        for d, f, i, at in ENRICH:
            try:
                ownerclass.enrich(d, sharedmint.plain(f, i, at) or {})
            except ownerclass.Refuse as x:
                raise Fail("shared child layout %s" % x)
            hp = ownerclass.header_of(d)
            if hp is None:         # g6t1212: no header, or two of the name: this draft is refused, not the whole run
                raise Fail("no single header for the class " + d)
            heads[str(hp.relative_to(ownerclass.ROOT))] = ownerclass._text(hp)
    nb = NULLC.sub("0", nb)
    nb, newp = container_of(fn, plist, newp, nb, heads, conv, module)
    return rt, ", ".join(newp), nb, heads


# g6t238: a typed null constant ((int *)0x0, (code *)0x0) compared with or stored into a field/variable that became a
# struct pointer does not convert in C++; the plain null pointer constant does and emits the same code
NULLC = re.compile(r"\((?:const )?(?:int|uint|u8|s8|u16|s16|u32|s32|char|short|ushort|byte|undefined[1248]?|code|void|ulong) \*+\)0x0\b(?![\w.])")
CONT = re.compile(r"^(\s*)(\w+) = \(u8 \*\) \((\w+) - (0[xX][0-9A-Fa-f]+|\d+)\);$", re.M)


def container_of(fn, plist, newp, nb, heads, conv, module):
    """g6t238 this-adjust: v = (u8 *) (p - K) with p a scalar parameter used only there and v a typed container: p
    points at a sub-object at offset K of v's struct.  The sub-object becomes its own (opaque) type Unk_<fn>_ArgN,
    embedded at K (the container's pad is split), p is typed as a pointer to it and the subtraction is the
    container_of idiom ((S *)((u8 *)p - offsetof(S, m_K))): same sub instruction, no raw offset, 64-bit correct."""
    for mc in list(CONT.finditer(nb)):
        v, p, k = mc.group(2), mc.group(3), int(mc.group(4), 0)
        sn = conv.get(v)
        idx = [i for i, q in enumerate(plist) if re.fullmatch(r"(?:s32|u32|int|uint|ulong|undefined4)\s+%s" % p, q.strip())]
        if not sn or not idx or len(re.findall(r"\b%s\b" % p, nb)) != 1:
            continue
        hp = "include/%s/%s.h" % (module, sn)
        ht = heads.get(hp)
        if ht is None or re.search(r"\bm_%x;" % k, ht):
            continue
        pad = None
        for mp in re.finditer(r"^    u8 pad_([0-9A-F]+)\[(\d+)\];$", ht, re.M):
            a, n = int(mp.group(1), 16), int(mp.group(2))
            if a <= k < a + n:
                pad = (mp, a, n)
        if pad is None:
            continue
        mp, a, n = pad
        sub = "Unk_%s_Arg%d" % (fn, idx[0])
        rep = (["    u8 pad_%X[%d];" % (a, k - a)] if k > a else []) + ["    %s m_%x;" % (sub, k)] \
            + (["    u8 pad_%X[%d];" % (k + 1, a + n - k - 1)] if a + n - k - 1 > 0 else [])
        ht = ht[:mp.start()] + "\n".join(rep) + ht[mp.end():]
        ht = ht.replace('#include "types.h"\n', '#include "types.h"\n#include <stddef.h>\n#include "%s/%s.h"\n' % (module, sub), 1)
        heads[hp] = ht
        heads["include/%s/%s.h" % (module, sub)] = "\n".join([
            "// per-function layout: the sub-object a this-adjusted pointer addresses (g6t238 landlint container_of)",
            "#ifndef INCLUDE_%s_H" % sub.upper(), "#define INCLUDE_%s_H" % sub.upper(), "", '#include "types.h"', "",
            "struct %s {" % sub, "    u8 pad_0[1];", "};", "", "#endif", ""])
        newp = list(newp); newp[idx[0]] = "%s *%s" % (sub, p)
        nb = nb[:mc.start()] + "%s%s = (%s *)((u8 *)%s - offsetof(%s, m_%x));" % (mc.group(1), v, sn, p, sn, k) + nb[mc.end():]
    return nb, newp


def extern_decls(text):
    out = {}
    for m in re.finditer(r'^extern "C" [^\n(]*?(\w+)\(([^)\n]*)\);$', text, re.M):
        a = m.group(2).strip()
        if a and a != "..." and a != "void":
            out[m.group(1)] = split_top(a)
    return out


SPLIT = False
FORCE_ARR = False       # g6t1154: landlint fix's second try of a draft whose plain result did not build / match
# g6t1154: C++ definitions (Cls::method, ctor / dtor) and static helpers; the plain pass sees extern "C" ones only
FDEF2 = re.compile(r'^(?!extern\b|namespace\b|struct\b|class\b|enum\b|union\b|template\b|typedef\b|#|/|\s)([^\n(;{}=]*?)([A-Za-z_][\w:~]*)\(([^)\n]*)\)( const)?( : [^{\n]*)? \{$', re.M)

def arr_rewrite(*a):
    global ARR
    ARR = True
    try:
        return rewrite_function(*a)
    except Exception as x:
        if type(x).__name__ == "Refuse":
            raise Fail("class %s" % x)
        if isinstance(x, Fail) or not isinstance(x, (AttributeError, KeyError, StopIteration, RecursionError)):
            raise
        raise Fail("arr %s" % type(x).__name__)
    finally:
        ARR = False
        if "ownerclass" in sys.modules:
            sys.modules["ownerclass"].ANYNAME = False

ONELINE = re.compile(r'^((?:extern "C"|static|inline) [^\n(]*?\w+\([^)\n]*\)) \{[ \t]*(\S[^\n]*)$', re.M)
NEXTBRACE = re.compile(r'^((?:extern "C"|static|inline) [^\n(]*?\w+\([^)\n]*\))[ \t]*\n\{[ \t]*$', re.M)

def norm_defs(text):
    """g6t907: the definition shapes FDEF missed (no reason given, 41 held rows): 'f(...)\\n{' (Ghidra) and a one-line
    body 'f(...) { stmt; }' -> 'f(...) {' + newline; formatting only (the judge decides)"""
    text = NEXTBRACE.sub(r"\1 {", text)
    return ONELINE.sub(lambda m: m.group(1) + " {\n    " + m.group(2), text)

def close_brace(text, i):
    """index of the '}' matching the '{' at text[i] (strings, chars and comments skipped); -1 if unbalanced"""
    d = 0; n = len(text); j = i
    while j < n:
        ch = text[j]
        if ch == "/" and text.startswith("//", j):
            k = text.find("\n", j); j = n if k < 0 else k; continue
        if ch == "/" and text.startswith("/*", j):
            k = text.find("*/", j + 2); j = n if k < 0 else k + 2; continue
        if ch in "\"'":
            k = j + 1
            while k < n and text[k] != ch:
                k += 2 if text[k] == "\\" else 1
            j = k + 1; continue
        if ch == "{":
            d += 1
        elif ch == "}":
            d -= 1
            if d == 0:
                return j
        j += 1
    return -1

_GD = re.compile(r'^extern (?:"C" )?(?:const )?(\w+[ *]*?) ?\b(data_\w+)(\[\w*\])?;[^\n]*\n', re.M)

def redeclare(text):
    """the draft's extern of every global this pass typed: the class of its shared header, or its new layout"""
    import ownerclass
    def sub(m):
        d = GDECL.get(m.group(2))
        if not d:
            return m.group(0)
        g = m.group(2)
        if d[0] == "class":
            inc = '#include "%s"\n' % str(ownerclass.header_of(d[1]).relative_to(ownerclass.ROOT / "include"))
            if d[2]:
                h = '#include "%s"\n' % d[2][len("include/"):]
                return ("" if inc in text or inc == h else inc) + ("" if h in text else h)
            return ("" if inc in text else inc) + 'extern "C" %s %s;\n' % (d[1], g)
        return "extern %s%s%s;\n" % (d[1], {"ptr": " *", "obj": " ", "table": " "}[d[0]] + g, "[]" if d[0] == "table" else "")
    return _GD.sub(sub, text)


def transform(text, module):
    """-> (new text, heads, {fn: reason}, [done fns])"""
    if not text.endswith("\n"):     # g6t816: a draft whose last "}" has no newline was skipped with no reason (8 rows)
        text += "\n"
    text = norm_defs(text)
    out, last, heads, why, done, incs = [], 0, {}, {}, [], []
    GDECL.clear(); GTYPE.clear()
    for m in _GD.finditer(text):
        GTYPE[m.group(2)] = m.group(1).strip() + (m.group(3) or "")
    decls = extern_decls(text)
    global THIS
    mk = re.search(r"^//! (\S+)", text, re.M)
    whole = "sub_" + mk.group(1).replace("code.bin:", "").replace(":", "_").replace("0x", "") if mk else "sub"
    defs = [(m, None) for m in FDEF.finditer(text)]
    defs += [(m, "c++") for m in FDEF2.finditer(text)]
    statics = {}
    for m, cxx in sorted(defs, key=lambda x: x[0].start()):
        e = close_brace(text, m.end() - 1)
        if e < 0:
            continue
        body = text[m.end() + 1:e]          # g6t907: the matching brace (a scout's "    }}" end had no "\n}\n": 41 rows, no reason)
        if not body.endswith("\n"):
            body += "\n"
        fn = m.group(2)
        if "M2C_FIELD(" not in body:
            continue
        THIS = None
        if cxx:
            if "::" in fn:
                THIS = fn.rsplit("::", 1)[0]
                fn = whole
            try:
                rt2, sig, nb, hs = arr_rewrite(fn, m.group(1), m.group(3), body, module, decls)
            except Fail as y:
                why[m.group(2)] = "arr: %s" % y; continue
            if THIS is None and sig != m.group(3):
                statics[fn] = [q.strip() for q in split_top(sig)]
            out.append(text[last:m.start()])
            out.append("%s%s(%s)%s%s {\n%s}\n" % (rt2, m.group(2), sig, m.group(4) or "", m.group(5) or "", nb))
            last = e + 1 + (text[e + 1:e + 2] == "\n"); heads.update(hs); done.append(fn)
            incs += ['#include "%s"' % h[len("include/"):] for h in hs]
            continue
        if SPLIT:       # g6t259: one local per live range (a reused m2c local typed as two structs: #513)
            import ll_split
            body = ll_split.split(body)
        try:
            if FORCE_ARR:
                raise Fail("forced")
            rt2, sig, nb, hs = rewrite_function(fn, m.group(1), m.group(3), body, module, decls)
        except Fail as x:       # g6t1154: once more with indexed bases as (embedded) arrays
            try:
                rt2, sig, nb, hs = arr_rewrite(fn, m.group(1), m.group(3), body, module, decls)
            except Fail as y:
                why[fn] = str(x) if str(y) == str(x) else "%s; arr: %s" % (x, y); continue
        out.append(text[last:m.start()])
        out.append('extern "C" %s%s(%s) {\n%s}\n' % (rt2, fn, sig, nb))
        last = e + 1 + (text[e + 1:e + 2] == "\n"); heads.update(hs); done.append(fn)
        incs += ['#include "%s"' % h[len("include/"):] for h in hs if re.search(r"_(?:Arg|Ret)\d+\.h$|_[A-Za-z_0-9]+\.h$", h)]
    out.append(text[last:])
    new = "".join(out)
    for sf, ps in statics.items():      # the function that only hands its parameter on to a typed static helper
        for mc in re.finditer(r"(?<![\w.>])%s\(([^()\n]*)\);" % sf, new):
            for a, q in zip(split_top(mc.group(1)), ps):
                mt = re.fullmatch(r"(Unk_\w+ \*)(\w+)", q)
                if mt:
                    new = re.sub(r'^(extern "C" [^\n]*?[(, ])(?:u8 \*|s32 |u32 |int )(%s)(?=[,)][^\n]*\{$)' % re.escape(a.strip()),
                                 lambda x: x.group(1) + mt.group(1) + x.group(2), new, flags=re.M)
    if not done and not why and re.search(r"M2C_FIELD\(", text.replace("#define M2C_FIELD", "")):
        # g6t907: name it (was an empty refusal): static inline helpers (ihget_*), C++ / non-extern definitions
        why["(file)"] = "M2C_FIELD outside an extern \"C\" definition FDEF sees (static inline helper, C++ definition, function-pointer param)"
    if done:
        new = redeclare(new)
        seen = []
        for i in incs:
            if i not in seen:
                seen.append(i)
        new = new.replace('#include "types.h"\n', '#include "types.h"\n' + "\n".join(seen) + "\n", 1)
        stripped = MACROBLOCK.sub("", new, count=1)
        if stripped != new and not MACRONAMES.search(stripped):
            new = stripped
    return new, heads, why, done


def Path_stem(h):
    return h.rsplit("/", 1)[1][:-2]
