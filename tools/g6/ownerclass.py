"""ownerclass.py (g6t819): the OWNING CLASS of a pointer parameter, and its fields folded into that class's shared header.

landlint_m2c used to mint a per-function layout struct (Unk_sub_<fn>_Arg<i>, u8 pads between the touched offsets) for
every pointer parameter it typed: a placeholder blob type (project rule: no blob types, no local struct copies).  Before
that, ask for the class the parameter really is, from game-derived evidence only (never the draft's guesses):
  methods   config/g6/typeinfer_methods.json: the function is a method of C by call flow (arg 0 = this)
  params    config/g6/typeinfer_params.json / classmap_params.json: callers pass a C * in that argument
  selfproto a tracked header already prototypes the function with a class pointer at that index
  callee    the draft passes the parameter unchanged to a callee whose tracked prototype takes a class pointer there
Evidence that disagrees -> no owner.  fold(cls, {off: type}) then resolves every touched offset to a member of the
class (its own members or the base at +0, recursively); an offset inside one of the class's u8 unk_/pad_ arrays splits
that array (layout-neutral: same offsets, same size, same alignment) and adds a typed member m_<off>; anything else
(an embedded struct, a member of another width or kind, a misaligned access) refuses, and the caller keeps its old path.
  python3 -I tools/g6/ownerclass.py census          # per-function layout headers in include/ that would fold
"""
import json, re, sys, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]

SCALAR = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "int": 4, "uint": 4,
          "f32": 4, "float": 4, "u64": 8, "s64": 8, "f64": 8, "double": 8, "ulong": 4, "undefined4": 4, "undefined2": 2,
          "undefined1": 1, "undefined": 1, "byte": 1, "short": 2, "ushort": 2}
CANON = {"int": "s32", "uint": "u32", "ulong": "u32", "undefined4": "u32", "char": "u8", "byte": "u8", "undefined1": "u8",
         "undefined": "u8", "short": "s16", "ushort": "u16", "undefined2": "u16", "float": "f32"}
GENPTR = re.compile(r"^(?:const )?(?:void|u8|s8|u16|s16|u32|s32|int|uint|char|undefined\d?|byte|f32|code)\s*\*+$")
def count(text):
    """an array count as written: N, 0xN or a difference 0x12A - 0x9C (g6t1212: 38 refusals)"""
    if not text:
        return 0
    a, _, b = text.partition(" - ")
    return int(a, 0) - (int(b, 0) if b else 0)


MEMB = re.compile(r"^[ \t]*((?:const\s+)?[A-Za-z_][\w:]*)\s*(\*+)?\s*\bm_([0-9A-Fa-f]+)\s*(?:\[(0[xX][0-9A-Fa-f]+(?: - 0[xX][0-9A-Fa-f]+)?|\d+)\])?\s*;"
                  r"(?:[ \t]*//[ \t]*\+0x([0-9A-Fa-f]+))?", re.M)
NAMED = re.compile(r"^[ \t]*((?:const\s+)?[A-Za-z_][\w:]*)\s*(\*+)?\s*\b([A-Za-z_]\w*)\s*(?:\[(0[xX][0-9A-Fa-f]+(?: - 0[xX][0-9A-Fa-f]+)?|\d+)\])?\s*;", re.M)
KEYW = {"return", "delete", "goto", "break", "continue", "throw", "case", "using", "typedef", "friend", "static", "virtual",
        "enum", "else", "public", "private", "protected", "struct", "class", "union", "operator", "new"}
# g6t875: hand headers name scalar members m_unk6C / m_unk_6C (596 declarations in 119 headers); they hold the layout
# like m_6c does (the ARM walk checks the offset), only a draft spelling m_6c cannot fold into them
HAND = re.compile(r"^[ \t]*((?:const\s+)?[A-Za-z_][\w:]*)\s*(\*+)?\s*\b(m_unk_?([0-9A-Fa-f]+))\s*;", re.M)
# g6t866: hand headers spell their pads m_unk04 / m_unk_4 / m_pad1C (2,789 declarations); group 2 is the whole prefix
PAD = re.compile(r"^([ \t]*)u8\s+(unk_|pad_|m_unk_?|m_pad_?)([0-9A-Fa-f]+)\s*\[(0[xX][0-9A-Fa-f]+(?: - 0[xX][0-9A-Fa-f]+)?|\d+)\]\s*;[^\n]*$", re.M)


PMF = re.compile(r"^[ \t]*[\w: ]+?\(\s*\w+::\*\s*m_([0-9A-Fa-f]+)\s*\)\s*\([^;]*\)\s*;", re.M)


class Refuse(Exception):
    pass


_J = {}
def _json(name, raw=False):
    """config/g6/<name>, read once; the guessed parameter classes come without the ones layout_veto.json refutes
    (raw=True: as written, for layoutunify, which computes that veto)"""
    key = (name, raw) if raw else name
    if key not in _J:
        p = ROOT / "config" / "g6" / name
        _J[key] = json.loads(p.read_text()) if p.exists() else {}
        if name in ("typeinfer_params.json", "classmap_params.json") and not raw:
            _J[key] = unveto(_J[key])
    return _J[key]


def unveto(params, veto=None):
    """g6t879: drop the guessed parameter classes the game's layout refutes (config/g6/layout_veto.json, written by
    layoutunify unify --write: the object is accessed past sizeof of the guessed class).  {key: {idx: class}} in/out"""
    if veto is None:
        veto = _json("layout_veto.json")
    if not veto:
        return params
    out = {}
    for k, d in params.items():
        v = veto.get(k)
        if v:
            d = {i: c for i, c in d.items() if c not in v.get(str(i), ())}
            if not d:
                continue
        out[k] = d
    return out


def fkey(sym):
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", sym)
    if not m:
        return None
    return "%s:%X" % ("code.bin" if m.group(1) == "main" else m.group(1), int(m.group(2), 16))


_VK = {}
_CHAIN = {}
def chain(cls):
    """[cls, first base, its first base, ...] from the class headers (g6t837), [] when cls has no header"""
    if cls not in _CHAIN:
        out = []
        c = cls
        while c and c not in out and len(out) < 9:
            try:
                v = View(c)
            except Refuse:
                break
            out.append(c); c = v.base0
        _CHAIN[cls] = out
    return _CHAIN[cls]


def common_base(classes):
    chains = [chain(c) for c in classes]
    if not all(chains):
        return None
    common = set(chains[0]).intersection(*chains[1:])
    return next((c for c in chains[0] if c in common), None)


_SLOT = {}
def slot_owner():
    """g6t837: {as-rev2 start key: class} of vtable-slot methods (this = arg 0): functions.csv class + slot, and
    vtables.csv slot targets listed by exactly ONE primary (top 0) vtable class (406 of the 918 lone per-function
    layouts are such slots; functions.csv names a class for 127 of them). A function in several vtables (inherited)
    names no class here."""
    if not _SLOT:
        import csv
        vs = collections.defaultdict(set)
        p = ROOT / "config" / "as-rev2" / "vtables.csv"
        if p.exists():
            for r in csv.DictReader(open(p)):
                if r.get("top") == "0" and r.get("class") and ":" in (r.get("target") or ""):
                    m, a = r["target"].split(":")
                    vs["%s:%X" % (m, int(a, 16))].add(r["class"])
        for k, cs in vs.items():
            if len(cs) == 1:
                _SLOT[k] = next(iter(cs))
            else:       # an inherited slot: the deepest class every listing vtable's class derives from (first bases)
                c = common_base(cs)
                if c:
                    _SLOT[k] = c
        with open(ROOT / "config" / "as-rev2" / "functions.csv") as f:
            for r in csv.DictReader(f):
                if r.get("class") and r.get("slot"):
                    k = "%s:%X" % (r["module"], int(r["start"], 16))
                    _SLOT[k] = r["class"] if _SLOT.get(k, r["class"]) == r["class"] else None
        _SLOT[None] = None
    return _SLOT
def vkey(k):
    """g6t833: a sub_ symbol carries the MAIN version's address, typeinfer_*.json / classmap_params.json / layoutunify.json
    key on as-rev2's start (24,494 code.bin and 14,238 CRO functions moved): translate through functions.csv"""
    if not _VK:
        import csv
        with open(ROOT / "config" / "as-rev2" / "functions.csv") as f:
            for r in csv.DictReader(f):
                _VK["%s:%X" % (r["module"], int(r["main"] or r["start"], 16))] = "%s:%X" % (r["module"], int(r["start"], 16))
    return _VK.get(k, k) if k else k


_HDR = None
def header_of(cls):
    """include/ path of the header named after the class, or None (built once from one walk of include/)"""
    global _HDR, _DEF
    if _HDR is None:
        _DEF = None
        _HDR = collections.defaultdict(list)
        for p in (ROOT / "include").rglob("*.h"):
            if p.stat().st_size:        # g6t1611: sharedobj leaves the headers it gave up empty
                _HDR[p.stem].append(p)
    hs = _HDR.get(cls) or []
    if not hs:      # g6t819: a class defined in a family header (one definition anywhere under include/)
        if _DEF is None:
            _defs()
        hs = _DEF.get(cls) or []
    return hs[0] if len(hs) == 1 else None


_DEF = None
def _defs():
    global _DEF
    _DEF = collections.defaultdict(list)
    for ps in _HDR.values():
        for p in ps:
            t = p.read_text(encoding="utf-8", errors="replace")
            for m in re.finditer(r"^(?:class|struct)\s+(\w+)\b[^;{]*\{", t, re.M):
                if p not in _DEF[m.group(1)]:
                    _DEF[m.group(1)].append(p)


def classy(ty):
    ty = " ".join((ty or "").split())
    return bool(ty) and ty.endswith("*") and ty.count("*") == 1 and not GENPTR.match(ty) and "Unk_sub_" not in ty


def ptype_name(ty):
    return re.sub(r"^(?:const\s+)?(?:struct\s+|class\s+)?", "", ty.replace("*", "")).strip()


_CT = {}
def ctor_owner():
    """config/as-rev2/ctors.csv: constructor / destructor (kind ctor|dtor, column main = our start) -> its class"""
    if not _CT:
        import csv
        p = ROOT / "config" / "as-rev2" / "ctors.csv"
        if p.exists():
            for r in csv.DictReader(open(p)):
                if r.get("kind") in ("ctor", "dtor") and r.get("class") and r.get("main"):
                    k = "%s:%X" % (r["module"], int(r["main"], 16))
                    _CT[k] = r["class"] if _CT.get(k, r["class"]) == r["class"] else None
        _CT[None] = None
    return {k: v for k, v in _CT.items() if v}


def argregs(sig):
    """g6t1304: the core register / stack-word index of each parameter of a C++ parameter list (hard float: a float or
    double goes to s0.. and takes none -> None; a 64-bit integer takes an even pair)"""
    out, r = [], 0
    for p in ([x.strip() for x in sig.split(",")] if sig.strip() not in ("", "void") else []):
        ty = re.sub(r"\b(?:const|volatile|register)\b", "", p).strip()
        if "*" not in p and "&" not in p and re.match(r"(?:f32|f64|float|double)\b", ty):
            out.append(None); continue
        wide = "*" not in p and "&" not in p and re.match(r"(?:u64|s64|(?:unsigned |signed )?long long)\b", ty)
        if wide:
            r += r & 1
        out.append(r); r += 2 if wide else 1
    return out


def param_of_reg(fn, body):
    """{register index: parameter index} of fn as the text defines it; None when the text has no plain definition"""
    m = re.search(r"^([^\n;]*)\b%s\(([^()]*)\)\s*\{" % re.escape(fn), body, re.M)
    if not m or "__softfp" in m.group(1):
        return None
    return {r: i for i, r in enumerate(argregs(m.group(2))) if r is not None}


def owners(fn, body, pnames, protos=None):
    """{param index: class} for the function fn; body = its text; pnames = parameter names in order;
    protos(name) -> list of parameter type strings of a tracked prototype (or None)"""
    k0 = fkey(fn); k = vkey(k0); out = {}; votes = collections.defaultdict(set)
    regs = param_of_reg(fn, body)           # g6t1304: the tables count registers, the draft counts parameters
    at = lambda i: int(i) if regs is None else regs.get(int(i), -1)
    if k:
        if k0 in ctor_owner():
            votes[0].add(ctor_owner()[k0])
        for i, c in (_json("layoutunify.json").get(k) or {}).items():    # g6t833: the class of the object's cluster
            votes[at(i)].add(c)
        if slot_owner().get(k):     # g6t837: a vtable slot's function is a method of its class (this = arg 0)
            votes[0].add(slot_owner()[k])
        if k in _json("typeinfer_methods.json"):
            votes[0].add(_json("typeinfer_methods.json")[k])
        for nm in ("typeinfer_params.json", "classmap_params.json"):
            for i, c in (_json(nm).get(k) or {}).items():
                votes[at(i)].add(c)
    if protos:
        own = protos(fn) or []
        for i, t in enumerate(own):
            if classy(t):
                votes[i].add(ptype_name(t))
        idx = {p: i for i, p in enumerate(pnames)}
        for m in re.finditer(r"(?<![\w>.])(sub_\w+?_[0-9A-Fa-f]{8})\(", body):
            callee = m.group(1)
            if callee == fn:
                continue
            j, d, args, cur = m.end(), 1, [], ""
            while j < len(body) and d:
                ch = body[j]
                d += {"(": 1, ")": -1}.get(ch, 0)
                if d == 1 and ch == ",":
                    args.append(cur); cur = ""
                elif d:
                    cur += ch
                j += 1
            args.append(cur)
            q = None
            for a_i, a in enumerate(args):
                a = re.sub(r"^\s*\([^()]*\)\s*", "", a.strip())
                if a in idx:
                    q = q if q is not None else (protos(callee) or [])
                    if a_i < len(q) and classy(q[a_i]):
                        votes[idx[a]].add(ptype_name(q[a_i]))
    for i, cs in votes.items():
        if len(cs) == 1 and i >= 0:
            c = next(iter(cs))
            if header_of(c) is not None:
                out[i] = c
    return out


_WORD = r"(?:unsigned|signed|short|long|int|char|double|float|bool|const|struct|class|enum)"
def ptype(q):
    """the type of one parameter declaration: "C *name", "C* name", "C *" -> "C *"; "unsigned int" keeps both words"""
    q = re.sub(r"\s*\b\w+\s*\[\w*\]$", " *", q.strip())
    m = re.fullmatch(r"(.*?[*&])\s*(?:const\s+)?\w*", q, re.S) or re.fullmatch(r"(.*\w)\s+(?!%s$)\w+" % _WORD, q, re.S)
    return q if not m or re.fullmatch(r"(?:(?:const|volatile|struct|class|enum|unsigned|signed)\s*)+", m[1]) else m[1].strip()


_PT = {}
def protos(name):
    """parameter types of the tracked prototype of name (landlint_proto's index of include/), or None"""
    if name in _PT:
        return _PT[name]
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    import landlint_proto as LP
    res = None
    for f in LP.proto_index().get(name, []):
        for line in (ROOT / f).read_text(errors="replace").split("\n"):
            m = re.search(r"\b%s\(([^()]*)\)\s*;" % re.escape(name), line)
            if m:
                ps = [q.strip() for q in m.group(1).split(",")] if m.group(1).strip() not in ("", "void") else []
                res = [ptype(q) for q in ps]
                break
        if res is not None:
            break
    _PT[name] = res
    return res


_RT = {}
def ret_class(name):
    """the class a tracked prototype of name returns a pointer to (with a header), or None"""
    if name in _RT:
        return _RT[name]
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    import landlint_proto as LP
    res = None
    for f in LP.proto_index().get(name, []):
        for line in (ROOT / f).read_text(errors="replace").split("\n"):
            m = re.match(r'^\s*(?:extern "C"\s+)?(?:static\s+)?(?:inline\s+)?([\w:]+(?:\s*\*)+)\s*%s\s*\(' % re.escape(name), line)
            if m and classy(m.group(1)) and header_of(ptype_name(m.group(1))) is not None:
                res = ptype_name(m.group(1)) if res in (None, ptype_name(m.group(1))) else False
    if res is None:         # g6t1154: the class of the object every followed call site gets back (sharedmint)
        p = ROOT / "config" / "g6" / "layoutunify_ret.json"
        res = (_json("layoutunify_ret.json") if p.exists() else {}).get(name)
        res = res if res and header_of(res) is not None else None
    _RT[name] = res or None
    return _RT[name]


def var_class(v, body):
    """every assignment v = [(cast)] callee(...) calls a function returning the same class pointer -> that class"""
    got = set()
    for m in re.finditer(r"(?<![\w.>])%s\s*=(?!=)\s*([^;]*);" % re.escape(v), body):
        rhs = re.sub(r"^\((?:struct |class )?\w+\s*\*+\)\s*", "", m.group(1).strip())
        c = re.match(r"((?:sub_|_Z)\w+)\(", rhs)
        got.add(ret_class(c.group(1)) if c else None)
    return next(iter(got)) if len(got) == 1 and None not in got else None


# ---------------------------------------------------------------- class views
TEXT = {}       # header path -> current text (folds accumulate here; the caller writes them)


def _text(p):
    return TEXT.get(p) if p in TEXT else p.read_text(encoding="utf-8", errors="replace")


def _body(t, cls):
    m = re.search(r"(?:^|\n)[ \t]*(?:class|struct)\s+%s\b([^;{]*)\{" % re.escape(cls), t)
    if not m:
        return None
    i, d = m.end(), 1
    while i < len(t) and d:
        d += {"{": 1, "}": -1}.get(t[i], 0); i += 1
    return m.group(1), m.end(), i - 1


def cnt(s):
    a, _, b = s.partition(" - ")
    return int(a, 0) - (int(b, 0) if b else 0)


def width(ty, star):
    if star:
        return 4
    return SCALAR.get(ty.replace("const ", "").strip())


# g6t1154: a plain function pointer member: s32 (*m_6c)(s32 *);
FPM = re.compile(r"^[ \t]*((?:const\s+)?[A-Za-z_]\w*(?:\s*\*+)?)\s*\(\*\s*m_([0-9A-Fa-f]+)\)\(([^;]*)\)\s*;", re.M)
FPT = re.compile(r"(.+?) ?\(\*\)\((.*)\)")
ANYNAME = False     # g6t1154: the caller spells members by member_name(), so m_2C / m_heap are as good as m_2c
GROW = set()        # g6t1154: classes that may get members past their last known one (a global object: nothing allocates it)

def member_name(cls, off):
    kind, v, o = View(cls).lookup(off)
    if kind == "mem" and o == off:
        return v.mem[o][1]
    raise Refuse("0x%X: no member of %s" % (off, cls))

_DISK = {}
_MEASURED = {}
def _measure(cls, path, names):
    """{member: offset} of a class hdrlayout cannot walk, from armcc itself, {} when it does not build"""
    import match, tempfile
    with tempfile.TemporaryDirectory(dir="/dev/shm") as tmp:
        src = Path(tmp) / "off.cpp"
        src.write_text('#define private public\n#define protected public\n#include <stddef.h>\n#include "%s"\n' % path.relative_to(ROOT / "include")
                       + "".join("char g6_%d[__builtin_offsetof(%s, %s) + 1];\n" % (k, cls, n) for k, n in enumerate(names)))
        ok, _log = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, src.with_suffix(".o"))
        if not ok:
            return {}
        size = {s["name"]: s["size"] for s in match.Object(src.with_suffix(".o")).symbols}
    return {n: size["g6_%d" % k] - 1 for k, n in enumerate(names) if size.get("g6_%d" % k)}


class View:
    """members of class cls at their offsets: {off: (type, name, width or None, count)} + pads {off: (n, span)}"""
    def __init__(self, cls, depth=0):
        self.cls = cls; self.path = header_of(cls)
        if self.path is None or depth > 8:
            raise Refuse("no header for " + cls)
        t = _text(self.path); b = _body(t, cls)
        if b is None:
            raise Refuse("no definition of %s in %s" % (cls, self.path.name))
        head, s, e = b
        self.text, self.span = t, (s, e)
        body = t[s:e]
        self.mem, self.pads = {}, {}
        for m in MEMB.finditer(body):
            off = int(m.group(3), 16)
            if m.group(5) and int(m.group(5), 16) != off:
                raise Refuse("name/offset disagree in %s" % cls)
            n = count(m.group(4))
            ty = m.group(1).strip() + (" " + m.group(2) if m.group(2) else "")
            self.mem[off] = (ty, "m_" + m.group(3), width(m.group(1), m.group(2)), n)
        for m in HAND.finditer(body):
            off = int(m.group(4), 16)
            if off not in self.mem:
                self.mem[off] = (m.group(1).strip() + (" " + m.group(2) if m.group(2) else ""), m.group(3), width(m.group(1), m.group(2)), 0)
        for m in FPM.finditer(body):
            self.mem[int(m.group(2), 16)] = ("%s (*)(%s)" % (" ".join(m.group(1).split()), m.group(3)), "m_" + m.group(2), 4, 0)
        for m in PMF.finditer(body):    # g6t866: a pointer to member function is {ptr, adj} = 8 bytes, align 4 (ARM)
            self.mem[int(m.group(1), 16)] = ("<pmf>", "m_" + m.group(1), 8, 0)
        for m in PAD.finditer(body):
            self.pads[int(m.group(3), 16)] = (cnt(m.group(4)), (s + m.start(), s + m.end()), m.group(1), m.group(2))
        bases = [x.strip() for x in head.split(":", 1)[1].split(",")] if ":" in head else []
        self.base0 = None
        if bases:
            b0 = re.sub(r"^(?:public|private|protected)\s+", "", bases[0])
            if b0.startswith("virtual"):
                raise Refuse("virtual base")
            self.base0 = b0
        # g6t875: comments may hold ';' (they broke the chain of 005DF560); blank them, positions kept
        nc = re.sub(r"//[^\n]*|/\*.*?\*/", lambda m: " " * len(m.group(0)), body, flags=re.S)
        # g6t875: members with real names (m_heap, field_8: 211 classes refused 1,658 offsets) take their offset from
        # the ARM walk when their width is known (scalar / pointer, arrays of them) and the body has no inline code
        named = []
        if "{" not in nc:
            for m in NAMED.finditer(nc):
                nm = m.group(3)
                if m.group(1) in KEYW or re.fullmatch(r"(?:m|unk|pad)_[0-9A-Fa-f]+|m_(?:unk|pad)_?[0-9A-Fa-f]+", nm):
                    continue
                w = width(m.group(1), m.group(2))
                if w is None:
                    continue
                named.append((m.start(), m.end(), m.group(1).strip() + (" " + m.group(2) if m.group(2) else ""), nm, w,
                              count(m.group(4))))
        spans = [(s0, e0) for s0, e0, *_ in named]
        decl = sorted([(m.start(), int(m.group(3), 16), None) for m in MEMB.finditer(body)] +
                      [(m.start(), int(m.group(1), 16), None) for m in PMF.finditer(body)] +
                      [(m.start(), int(m.group(2), 16), None) for m in FPM.finditer(body)] +
                      [(m.start(), int(m.group(4), 16), None) for m in HAND.finditer(body)] +
                      [(m.start(), int(m.group(3), 16), None) for m in PAD.finditer(body)] +
                      [(x[0], None, x) for x in named], key=lambda d: d[0])
        virt = bool(re.search(r"\bvirtual\b", body))
        self.ok = set(); pos, first = None, True
        if not bases:
            pos = 4 if virt else 0      # where the first declaration goes when it has no offset in its name
        for d0, o, nmd in decl:
            if nmd is not None:
                s0, e0, ty, nm, w, n = nmd
                real = (pos + w - 1) // w * w if pos is not None else None
                first = False
                if real is None or real in self.mem or real in self.pads:
                    pos = None; continue
                self.mem[real] = (ty, nm, w, n)
                self.ok.add(real); pos = real + w * max(n, 1)
                continue
            if o in self.pads:
                a, size = 1, self.pads[o][0]
            else:
                ty, nm, w, n = self.mem[o]
                a, size = (w, w * max(n, 1)) if w else (None, None)
                if ty == "<pmf>":
                    a = 4
            if first:
                real = o        # the first declaration after the bases / vptr: its name is the anchor
            else:
                real = (pos + a - 1) // a * a if (a and pos is not None) else None
            first = False
            if real == o:
                self.ok.add(o)
            pos = o + size if (real == o and size is not None) else None     # an unknown size ends the trusted chain
        offs = sorted(set(self.mem) | set(self.pads))
        self.start = offs[0] if offs else None
        ends = []
        for o in offs:
            if o in self.mem:
                ty, nm, w, n = self.mem[o]
                ends.append((o, o + (w or 0) * max(n, 1) if w else None))
            else:
                ends.append((o, o + self.pads[o][0]))
        for (o, e), (o2, _) in zip(ends, ends[1:]):
            if e is not None and e > o2:
                raise Refuse("overlapping members in %s at 0x%X" % (cls, o))
        self.ends = dict(ends)
        # a member of another kind between two m_/unk_ declarations (m_head, an untagged struct) breaks the chain too
        def covered(st, en):
            return any(s0 <= st and en <= e0 + 1 for s0, e0 in spans)
        other = []; at = 0
        for l in nc.split(";"):
            st, at = at, at + len(l) + 1
            if (l.strip() and not re.search(r"\b(?:m|unk|pad)_[0-9A-Fa-f]+\b|\bm_(?:unk|pad)_?[0-9A-Fa-f]+\s*\[|\bm_unk_?[0-9A-Fa-f]+\s*$|\(|^\s*(?:public|private|protected)\s*:\s*$", l)
                    and not re.match(r"^\s*(?:public|private|protected)\s*:", l.strip()) and not l.strip().startswith(("}", "typedef", "static", "friend", "using", "enum"))
                    and not covered(st + len(l) - len(l.lstrip()), at)):
                other.append(l)
        if other:
            self.ok = set()
        self.align = 4 if (virt or bases or
                           any((w or 4) >= 4 or "*" in ty for ty, nm, w, n in self.mem.values())) else \
            max([w for ty, nm, w, n in self.mem.values() if w] or [1])
        self.depth = depth

    def base(self):
        return View(self.base0, self.depth + 1) if self.base0 else None

    def trusted(self, o):
        """g6t1611: hdrlayout walks the whole ARM layout (bases, by-value members of other headers) that the line walk above
        cannot; it answers only for a class whose every offset-named member sits where its name says.  Valid here while
        this run has not changed the member's declaration."""
        import hdrlayout
        if self.path in TEXT:
            if self.path not in _DISK:
                _DISK[self.path] = self.path.read_text(encoding="utf-8", errors="replace") if self.path.exists() else ""
            b = _body(_DISK[self.path], self.cls)
            if b is None:
                return False
        if o not in self.mem or not self.path.exists():
            return False
        f = hdrlayout.field(self.cls, self.mem[o][1])
        if f:
            return f[0] == o
        if self.cls not in _MEASURED:
            _MEASURED[self.cls] = _measure(self.cls, self.path, [x[1] for x in self.mem.values()])
        return _MEASURED[self.cls].get(self.mem[o][1]) == o

    def lookup(self, off):
        """('mem', view, member off) | ('pad', view, pad off) | Refuse"""
        if self.start is None or off < self.start:
            b = self.base()
            if b is None:
                raise Refuse("0x%X before the first member of %s" % (off, self.cls))
            return b.lookup(off)
        for o in sorted(self.ends, reverse=True):
            if o <= off:
                e = self.ends[o]
                if e is None:
                    if o == off:
                        return ("mem", self, o)
                    raise Refuse("0x%X inside a member of unknown size %s::%s" % (off, self.cls, self.mem[o][1]))
                if off < e:
                    if o not in self.ok and not self.trusted(o):
                        raise Refuse("0x%X: %s %s_%X: its name disagrees with the ARM layout" % (off, self.cls, "m" if o in self.mem else "unk", o))
                    return ("mem" if o in self.mem else "pad", self, o)
                break
        raise Refuse("0x%X past the known members of %s" % (off, self.cls))


def canon(ty):
    ty = " ".join(ty.replace("const ", "").split())
    return CANON.get(ty, ty)


import os as _os
SIGNFLEX = _os.environ.get("OWNERCLASS_SIGNFLEX") == "1"
PTRFLEX = _os.environ.get("OWNERCLASS_PTRFLEX") == "1"
STRICT = False      # g6t819: True for already-matching tracked users (census/foldtracked): a char/u8 or s32/u32
                    # difference changed the code of DllGift:0x255C and DllUSGymFlight:0x11C8


def compatible(want, have):
    if want == "?":
        return True
    if "(*)" in want or "(*)" in have:      # g6t1154: function pointers: the same signature, or one side unknown (...)
        return "(*)" in want and "(*)" in have and (want.split("(*)")[1] == have.split("(*)")[1] or "(...)" in (want.split("(*)")[1], have.split("(*)")[1]))
    if STRICT:
        if " ".join(want.split()) == " ".join(have.split()) or {want, have} in ({"int", "s32"}, {"uint", "u32"}):
            return True
        # g6t837 (OWNERCLASS_SIGNFLEX=1, foldtracked only): a signedness-only difference is tried; the user then reads
        # the class's type and hdrjudge (both games, every user of the class header) undoes the fold if code changed
        if PTRFLEX and canon(want) in ("u32", "s32") and have.endswith("*"):
            return True     # g6t837 (OWNERCLASS_PTRFLEX=1): the class (game evidence) says pointer, the draft spelled a word
        return SIGNFLEX and {canon(want), canon(have)} in ({"u32", "s32"}, {"u16", "s16"}, {"u8", "s8"})
    if ANYNAME:     # g6t1154: the draft's word / sign is a guess when the class (the game's accesses) says more; judged after
        if canon(want) in ("u32", "s32") and have.endswith("*"):
            return True
        if {canon(want), canon(have)} in ({"u8", "s8"}, {"u16", "s16"}):
            return True
    if {canon(want), canon(have)} in ({"u32", "s32"},):
        return True             # same 32-bit load/store; a signedness difference in use shows in the judge
    if want.endswith("*") or have.endswith("*"):
        return want.endswith("*") and have.endswith("*") and (GENPTR.match(want) or canon(want) == canon(have))
    return canon(want) == canon(have)


def member_class(cls, off):
    """the class a pointer member at off of cls points to (it has a header), or None"""
    try:
        kind, v, o = View(cls).lookup(off)
    except Refuse:
        return None
    if kind != "mem" or o != off or v.mem[o][3]:
        return None
    ty = v.mem[o][0]
    return ptype_name(ty) if classy(ty) and header_of(ptype_name(ty)) is not None else None


SHARED = "// shared layout:"      # g6t1154: layouts reached through a class member; their size is a lower bound, so they may grow

def register(path, name, text):
    """a header made in this run (not on disk yet) is seen by header_of / View like a tracked one"""
    header_of(name)
    p = ROOT / path
    TEXT[p] = text
    if p not in _HDR[name]:
        _HDR[name].append(p)


class Arr:
    """g6t1154: a wanted array member: element type text, element size, count, element header (or None), note"""
    def __init__(self, el, size, n, head=None, note=""):
        self.el, self.size, self.n, self.head, self.note = el, size, n, head, note


def _known_struct(ty):
    return ty.endswith("*") and ptype_name(ty).startswith("Unk_")


def fold(cls, fields, tag="landlint_m2c owner fold"):
    """fold_new for plain fields; arrays (Arr) and pointers to layouts (Unk_X *) are added in pads, a generic pointer / word
    member that the code uses as a pointer to such a layout takes that type (every user of the header is judged at land)"""
    plain = {o: w for o, w in fields.items() if isinstance(w, str) and not (_known_struct(w) and w not in ("Unk_",))}
    rich = {o: w for o, w in fields.items() if o not in plain}
    if not rich:
        out = {}
        soften(cls, plain, out)
        out.update(fold_plain(cls, grow(cls, plain), tag))
        return out
    out = {}
    soften(cls, plain, out)
    if plain:
        out.update(fold_plain(cls, grow(cls, plain), tag))
    for off, w in sorted(rich.items()):
        size = w.size * w.n if isinstance(w, Arr) else 4
        al = min(w.size & -w.size, 4) if isinstance(w, Arr) else 4
        el = w.el if isinstance(w, Arr) else w
        grow(cls, {off: el}, size)
        kind, v, o = View(cls).lookup(off)
        decl = el if el.endswith("*") else el + " "
        if kind == "mem":
            ty, nm, mw, n = v.mem[o]
            if o != off or nm != "m_%x" % off and not ANYNAME:
                raise Refuse("0x%X: %s %s::%s, draft %s" % (off, ty, v.cls, nm, el))
            if isinstance(w, Arr):
                if not n or not compatible(el, ty):
                    raise Refuse("0x%X: %s %s::%s, draft array of %s" % (off, ty, v.cls, nm, el))
                continue
            if canon(ty) == canon(el) or " ".join(ty.split()) == " ".join(el.split()):
                continue
            if n or not (GENPTR.match(ty) or canon(ty) in ("u32", "s32")):
                raise Refuse("0x%X: %s %s::%s, draft %s" % (off, ty, v.cls, nm, el))
            s, e = v.span
            new, k = re.subn(r"(?m)^([ \t]*)(?:const\s+)?\w[\w:]*\s*\**\s*\b%s\s*;" % nm, lambda m: "%s%s%s;" % (m.group(1), decl, nm), v.text[s:e])
            if k != 1:
                raise Refuse("0x%X: declaration of %s::%s" % (off, v.cls, nm))
            t = v.text[:s] + new + v.text[e:]
        else:
            n, sp, ind, pre = v.pads[o]
            if off % al or al > v.align and not raisable(v, al) or off + size > o + n:
                raise Refuse("0x%X %s does not fit the pad %s%X[%d] of %s" % (off, el, pre, o, n, v.cls))
            if re.search(r"\bm_%x\b" % off, v.text[v.span[0]:v.span[1]]):
                raise Refuse("name m_%x already used in %s" % (off, v.cls))
            ls = ["%su8 %s%X[0x%x];" % (ind, pre, o, off - o)] if off > o else []
            ls.append("%s%sm_%x%s;  // +0x%x, %s%s" % (ind, decl, off, "[%d]" % w.n if isinstance(w, Arr) else "", off, tag,
                                                      ", " + w.note if isinstance(w, Arr) and w.note else ""))
            if off + size < o + n:
                ls.append("%su8 %s%X[0x%x];" % (ind, pre, off + size, o + n - off - size))
            t = v.text[:sp[0]] + "\n".join(ls) + v.text[sp[1]:]
        # what the new member needs: the element's header by value, a forward declaration for a pointer
        nm = ptype_name(el)
        if el.endswith("*") and _known_struct(el):
            if not re.search(r"^(?:struct|class) %s\b" % nm, t, re.M):
                t = _after_includes(t, "struct %s;" % nm)
        elif isinstance(w, Arr) and w.head and '#include "%s"' % w.head not in t:
            t = _after_includes(t, '#include "%s"' % w.head)
        TEXT[v.path] = t; out[v.path] = t
    return out


def soften(cls, fields, out):
    """a SHARED layout typed a word from its load width alone: the draft that uses it as a pointer / function / float says what it is"""
    p = header_of(cls)
    if p is None:
        return
    shared = _text(p).startswith(SHARED)
    for off, w in fields.items():
        try:
            kind, v, o = View(cls).lookup(off)
        except Refuse:
            continue
        if kind != "mem" or o != off or v.path != p:
            continue
        ty, nm, mw, n = v.mem[o]; fp = FPT.fullmatch(w)
        if n or canon(ty) not in ("u32", "s32") or not (fp or w.endswith("*") or canon(w) == "f32"):
            continue
        s, e = v.span
        if not shared and not re.search(r"(?m)^[ \t]*\w+\s+%s\s*;[ \t]*// \+0x[0-9a-f]+, (?:\d+ fn\b|landlint_m2c|classgrow|sharedmint)" % nm, v.text[s:e]):
            continue        # g6t1164: a tracked class: only a word whose comment says its type is a load width (every user is judged at land)
        decl = "%s (*%s)(%s);" % (fp.group(1), nm, fp.group(2)) if fp else "%s%s%s;" % (w, "" if w.endswith("*") else " ", nm)
        new, k = re.subn(r"(?m)^([ \t]*)\w+\s+%s\s*;" % nm, lambda m: m.group(1) + decl, v.text[s:e])
        if k == 1:
            TEXT[p] = out[p] = v.text[:s] + new + v.text[e:]


def enrich(cls, fields):
    """the game's other accesses of the object a SHARED layout describes (offset -> type): new offsets become members; an
    access that straddles or splits a member the draft gave it refuses"""
    for off, ty in sorted(fields.items()):
        w = 4 if ty.endswith("*") else SCALAR[ty]
        grow(cls, {off: ty}, w)
        kind, v, o = View(cls).lookup(off)
        if kind == "mem":
            if o == off and v.mem[o][2] == w or v.mem[o][3]:
                continue
            raise Refuse("0x%X: other game functions access %s of %s" % (off, ty, cls))
        fold_plain(cls, {off: ty}, "sharedmint: other game functions")


def _after_includes(t, line):
    inc = list(re.finditer(r"^#include [^\n]*\n", t, re.M))
    at = inc[-1].end() if inc else (re.search(r"^#define \w+[ \t]*\n", t, re.M) or re.match("", t)).end()
    return t[:at] + line + "\n" + t[at:]


_FIXED = None

def open_end(cls):
    """g6t1164: a tracked class may get members after its last known one: no size check, no derived class, not held by value"""
    global _FIXED
    if _FIXED is None:
        _FIXED = set()
        for p in (ROOT / "include").rglob("*.h"):
            t = p.read_text(errors="replace")
            _FIXED.update(re.findall(r"sizeof\((\w+)\)", t))
            for m in re.finditer(r"^(?:struct|class)\s+\w+\s*:\s*([^{;\n]*)", t, re.M):
                _FIXED.update(re.findall(r"\w+", m.group(1)))
            _FIXED.update(re.findall(r"^[ \t]+(?:struct )?([A-Z]\w+)[ \t]+\w+[ \t]*(?:\[[^\]]*\])?;", t, re.M))
    return cls not in _FIXED


def raisable(v, w):
    """g6t1304: a class of byte pads / narrow members at +0 has alignment 1 or 2 only because no draft typed a wider member
    yet; one may raise it when nothing sees the size or the alignment (no base, not by value, no sizeof: open_end)"""
    return w <= 4 and v.base0 is None and v.start == 0 and open_end(v.cls)


def grow(cls, fields, size=4):
    """a SHARED layout (size = a lower bound) that a draft reads past its end gets a trailing pad for the fold"""
    p = header_of(cls)
    if p is None:
        return fields
    shared = cls in GROW or _text(p).startswith((SHARED, "// landlint_glob:"))
    if not shared and not ("32-bit layout: at least 0x" in _text(p) and open_end(cls)):    # its header says the size is a lower bound
        return fields
    v = View(cls)
    if not v.ends and not shared and v.base0 is None and re.search(r"\bvirtual\b", v.text[v.span[0]:v.span[1]]):
        end = 4             # only a vtable pointer so far (g6t1164)
    elif not v.ends or v.base0 and shared or None in v.ends.values():
        return fields
    else:
        end = max(v.ends.values())
    need = max([o + max(size, 4) for o in fields] + [0])
    if need > end:
        s, e = v.span
        TEXT[p] = v.text[:s] + v.text[s:e].rstrip() + "\n    u8 pad_%X[0x%x];\n" % (end, need - end) + v.text[e:]
    return fields


def fold_plain(cls, fields, tag="landlint_m2c owner fold"):
    """fields {off: pointee type ('?' = unknown, 'T *' = pointer)}; -> {header path: new text} (pad splits; {} when the
    class already has every member).  Raises Refuse when an offset does not resolve to a compatible member/pad."""
    view = View(cls)
    plan = collections.defaultdict(dict)    # view path -> {off: type} new members
    views = {}
    for off in sorted(fields):
        want = fields[off]
        w = 4 if want.endswith("*") or FPT.fullmatch(want) else SCALAR.get(canon(want) if want != "?" else "u8")
        if w is None:
            raise Refuse("type " + want)
        kind, v, o = view.lookup(off)
        if kind == "mem":
            ty, nm, mw, n = v.mem[o]
            if n:
                if mw and (off - o) % mw == 0 and compatible(want, ty):
                    raise Refuse("array member %s::%s" % (v.cls, nm))      # the draft spells m_<off>, not m_<o>[i]
                raise Refuse("array member %s::%s" % (v.cls, nm))
            if o != off or (want != "?" and mw != w) or not compatible(want, ty) or nm != "m_%x" % off and not ANYNAME:
                raise Refuse("0x%X: %s %s::%s, draft %s" % (off, ty, v.cls, nm, want))
            continue
        n, sp, ind, pre = v.pads[o]
        if want == "?":
            want, w = "u8", 1
        if off % w or w > v.align and not raisable(v, w) or off + w > o + n:
            raise Refuse("0x%X %s does not fit the pad %s%X[%d] of %s" % (off, want, pre, o, n, v.cls))
        if re.search(r"\bm_%x\b" % off, v.text[v.span[0]:v.span[1]]):
            raise Refuse("name m_%x already used in %s" % (off, v.cls))
        for o2, t2 in plan[v.path].items():
            w2 = 4 if t2.endswith("*") or FPT.fullmatch(t2) else SCALAR[canon(t2)]
            if o2 < off + w and off < o2 + w2 and (o2, t2) != (off, want):
                raise Refuse("two draft fields overlap at 0x%X" % off)
        plan[v.path][off] = want; views[v.path] = v
    out = {}
    for p, new in plan.items():
        v = views[p]; t = v.text; edits = []
        for po, (n, (s, e), ind, pre) in v.pads.items():
            inside = sorted(o for o in new if po <= o < po + n)
            if not inside:
                continue
            lines, pos = [], po
            for o in inside:
                ty = new[o]; w = 4 if ty.endswith("*") or FPT.fullmatch(ty) else SCALAR[canon(ty)]
                if o > pos:
                    lines.append("%su8 %s%X[0x%x];" % (ind, pre, pos, o - pos))
                fp = FPT.fullmatch(ty)
                if fp:
                    lines.append("%s%s (*m_%x)(%s);  // +0x%x, %s" % (ind, fp.group(1), o, fp.group(2), o, tag)); pos = o + w
                    continue
                decl = ty if ty.endswith("*") else ty + " "
                decl = decl.replace(" *", " *") if decl.endswith("*") else decl
                lines.append("%s%sm_%x;  // +0x%x, %s" % (ind, decl if decl.endswith((" ", "*")) else decl + " ", o, o, tag))
                pos = o + w
            if pos < po + n:
                lines.append("%su8 %s%X[0x%x];" % (ind, pre, pos, po + n - pos))
            edits.append((s, e, "\n".join(lines)))
        for s, e, txt in sorted(edits, reverse=True):
            t = t[:s] + txt + t[e:]
        hand = "// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)"
        if t.startswith("// typeinfer: generated"):
            t = hand + t[t.index("\n"):]
        TEXT[p] = t
        out[p] = t
    return out


# ---------------------------------------------------------------- census of the tracked per-function layouts
PF = re.compile(r"^Unk_(sub_\w+?_[0-9A-Fa-f]{8})_Arg(\d+)$")


def perfunc_fields(t, sn):
    """{off: type} of a generated per-function layout struct sn (None when it has nested layouts / arrays)"""
    b = _body(t, sn)
    if b is None:
        return None
    body = t[b[1]:b[2]]; out = {}
    for l in body.split("\n"):
        l = l.strip()
        if not l or l.startswith("//") or re.match(r"u8 pad_[0-9A-Fa-f]+\[\d+\];$", l):
            continue
        m = re.match(r"^((?:const )?[A-Za-z_]\w*)\s*(\*+)?\s*m_([0-9a-f]+);$", l)
        if not m:
            return None
        ty = m.group(1) + (" " + m.group(2) if m.group(2) else "")
        if "Unk_" in ty:
            return None
        out[int(m.group(3), 16)] = ty
    return out


def census():
    global STRICT
    STRICT = True
    import time, subprocess
    t0 = time.time()
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    files = subprocess.run(["git", "ls-files", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    pf = [f for f in files if PF.match(Path(f).stem) and (ROOT / f).exists()]
    srcs = subprocess.run(["git", "ls-files", "src"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    users = collections.defaultdict(list)
    for s in srcs:
        if not s.endswith((".cpp", ".c")):
            continue
        tx = (ROOT / s).read_text(errors="replace")
        for m in re.finditer(r'#include "[^"]*/(Unk_sub_\w+?_Arg\d+)\.h"', tx):
            users[m.group(1)].append(s)
    fate = collections.Counter(); ok = []
    for f in pf:
        sn = Path(f).stem; fn, i = PF.match(sn).groups(); i = int(i)
        body = ""
        for s in users.get(sn, []):
            body += (ROOT / s).read_text(errors="replace")
        sm = re.search(r"\b%s\(([^()]*)\)\s*\{" % fn, body)
        pn = [(re.findall(r"\w+", q) or [""])[-1] for q in sm.group(1).split(",")] if sm else []
        own = owners(fn, body, pn, protos)
        if i not in own:
            fate["no owner"] += 1; continue
        flds = perfunc_fields((ROOT / f).read_text(errors="replace"), sn)
        if flds is None:
            fate["nested/array layout"] += 1; continue
        try:
            TEXT.clear(); fold(own[i], flds)
            fate["folds"] += 1; ok.append((sn, own[i], len(users.get(sn, [])), f, users.get(sn, []), flds))
        except Refuse as x:
            fate["refused: " + str(x).split(":")[0][:40]] += 1
    TEXT.clear()
    print("ownerclass census: %d per-function Arg layouts tracked, %s, %.1f s" % (len(pf), dict(fate.most_common()), time.time() - t0))
    for r in ok[:40]:
        print("  %s -> %s (%d users)" % r[:3])
    return ok




def foldtracked(skip=frozenset()):
    """rewrite the users of every foldable tracked per-function Arg layout to the owning class (class header pads
    split), judge every user of the touched class headers on both games (landlint hdrjudge) and undo each fold whose
    class header lost a row; prints UNUSED lines (per-function headers left without users: the caller deletes them)"""
    global STRICT
    import subprocess, time
    ok = census(); STRICT = True; t0 = time.time()
    orig, folds = {}, []
    for sn, cls, n, f, users, flds in ok:
        if sn in skip:
            continue
        try:
            hs = fold(cls, flds)
        except Refuse:
            continue
        hp = header_of(cls); inc = str(hp.relative_to(ROOT / "include")); touched = {hp} | set(hs)
        for p in touched:
            orig.setdefault(p, p.read_text(encoding="utf-8"))
        for p, t in hs.items():
            p.write_text(t, encoding="utf-8", newline="\n")
        for u in users:
            up = ROOT / u; t = up.read_text(encoding="utf-8"); orig.setdefault(up, t)
            t2 = re.sub(r'#include "[^"]*/%s\.h"\n' % sn, ('#include "%s"\n' % inc) if ('#include "%s"' % inc) not in t else "", t)
            up.write_text(re.sub(r"\b%s\b" % sn, cls, t2), encoding="utf-8", newline="\n")
        folds.append((sn, cls, f, users, touched))
    TEXT.clear()
    heads = sorted({str(p.relative_to(ROOT)) for x in folds for p in x[4]})
    if not heads:
        print("foldtracked: nothing to fold"); return set(), set()
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools/g6/landlint.py"), "hdrjudge"] + heads, cwd=ROOT,
                       capture_output=True, text=True)
    print("  " + ([l for l in r.stderr.splitlines() if l.startswith("hdrjudge:")] or ["hdrjudge: no summary"])[-1])
    lost = json.loads(r.stdout.strip().splitlines()[-1])["lost"]
    bad = {h for h, l in lost.items() if l}
    kept = 0; done, culprits = set(), set()
    lostsyms = " ".join(l for ls in lost.values() for l in ls)
    for sn, cls, f, users, touched in folds:     # g6t837: the fold whose own function lost a row is the culprit
        if any(str(p.relative_to(ROOT)) in bad for p in touched) and re.search(r"\b%s\b" % PF.match(sn).group(1), lostsyms):
            culprits.add(sn)
    # g6t866: a source that carries two folds is restored whole when one of them is undone, so the other fold is undone
    # with it (it was reported folded and its header UNUSED while the source still included it: full gate lost a row)
    undone_users = {u for sn, cls, f, users, touched in folds if any(str(p.relative_to(ROOT)) in bad for p in touched) for u in users}
    for sn, cls, f, users, touched in folds:
        if any(str(p.relative_to(ROOT)) in bad for p in touched) or set(users) & undone_users:
            if not culprits & {x[0] for x in folds if x[4] & touched}:
                culprits.add(sn)        # no fold of this header explains the loss: all of them are suspects
            for p in [ROOT / u for u in users] + sorted(touched):
                if p in orig:
                    p.write_text(orig[p], encoding="utf-8", newline="\n")
            print("undo %s -> %s: %s" % (sn, cls, "; ".join(l for p in touched for l in lost.get(str(p.relative_to(ROOT)), []))[:200]))
            continue
        kept += 1; done.add(sn)
        print("fold %s -> %s (%s)" % (sn, cls, " ".join(users)))
        print("UNUSED " + str(ROOT / f))
    print("foldtracked: %d folded, %d undone (%d culprits); judged %d headers, %.1f s" % (kept, len(folds) - kept, len(culprits), len(heads), time.time() - t0))
    return done, culprits


if __name__ == "__main__":
    if sys.argv[1:2] == ["census"]:
        census()
    elif sys.argv[1:2] == ["foldtracked"]:
        # g6t837: an undo restores the whole class header, so folds sharing it with the culprit are retried
        skip = set()
        for rnd in range(4):
            d, c = foldtracked(frozenset(skip))
            skip |= d | c
            if not c or not d and rnd:
                break
