#!/usr/bin/env python3
"""landcheck.py (g6t4414): the types of a hand-typed batch, which the matching check cannot see. A mover runs it before its merge.

  landcheck.py FILE..          these sources and headers; a header counts as new when it came with the same commit (or is not committed)
  landcheck.py --branch [B]    everything this worktree adds to B (default: oras), committed or not
  landcheck.py --commit SHA    what one commit added, as it stands in the tree now
  landcheck.py --conflicts [N] functions that headers under include/ declare with different types, and the N (10) worst
  options: --notes (weaker findings too), --jobs N (default 6)
Exit 1 when something is refused. One line per finding: file:line rule text. The rules:
  proto   a new prototype or definition whose types differ from the prototype another header has (an import stub and the function behind
          it count as one function when an integer meets a class pointer or two unrelated classes meet)
  class   a new struct for an object whose class is known: this-argument, typed parameter, result of a getter others cast
  int     an integer that is an address: passed where the game dereferences the register or another prototype takes a pointer, or cast
          to a pointer; a pointer cast to an integer
  onedef, portlint, host64, includer   what the merge gate would refuse (gatefaults)
  offset  *(T *)(p + ..) for any T; "+ 0xNN" or [N] on a byte pointer or on an object cast to a scalar pointer
  twice   two structs for one object in the batch, or a cast between two unrelated classes
  single  a getter without arguments given another class than the one the tree uses for it (oneclass())
  alloc   operator new called with a number for an object that has a class
  param   a last parameter that neither the source reads nor any caller of the game passes
  data    a game global read through a cast; its type belongs in its declaration
  kept    a kept draft (best.tsv) that compiled and does not with the changed header: respell it at the path the finding names
  left    text or a variable the draft tool left behind
  rtdiv   the compiler's divide routine called by name
It reads clang's syntax tree, not the text, and writes nothing. Facts (facts()) are shared with landsheet.py.
"""
import collections
import functools, csv, json, os, re, subprocess, sys, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import ownerclass as O

ALIAS = {"int": "s32", "signed int": "s32", "signed": "s32", "long": "s32", "undefined4": "u32", "uint": "u32", "unsigned int": "u32", "unsigned": "u32",
         "unsigned long": "u32", "unsigned char": "u8", "byte": "u8", "signed char": "s8", "unsigned short": "u16", "short": "s16", "float": "f32", "double": "f64",
         "long long": "s64", "unsigned long long": "u64", "ulonglong": "u64"}
INT4, INTS = {"s32", "u32"}, {"s32", "u32", "u8", "s8", "u16", "s16", "bool", "char", "wchar_t", "s64", "u64"}
SCALAR = INTS | {"f32", "f64", "void"}
BYTE = {"u8", "s8", "char", "void"}
SUB = re.compile(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$")
DECL = re.compile(r'^([ \t]*)(?:extern\s+"C"\s+)?(?:(?:static|inline|__forceinline|extern)\s+)*((?:const\s+)?(?!return\b|else\b|new\b|delete\b|typedef\b|using\b)[A-Za-z_][\w:]*'
                  r'(?:\s+(?:const|int|long|char|short)\b)*[ \t*&]+(?:const\s+)?)(sub_\w+|_Z\w+)[ \t]*\(([^;{}()]*(?:\([^;{}()]*\)[^;{}()]*)*)\)\s*([;{])', re.M)
DATA = re.compile(r'^extern\s+(?:"C"\s+)?(?:const\s+)?([A-Za-z_][\w:]*[ \t*]*?)[ \t]*\b(data_\w+)\s*(\[\w*\])?;', re.M)
STRUCT = re.compile(r"^[ \t]*(?:class|struct|union)\s+(\w+)\b[^;{}()]*\{", re.M)
CASTCALL = re.compile(r"(?:(?:static|reinterpret)_cast<\s*(?:const\s+)?(?:struct\s+)?(\w+)\s*\*\s*>\s*\(|\(\s*(?:const\s+)?(?:struct\s+)?(\w+)\s*\*\s*\)\s*\(?)\s*(sub_\w+)\s*\(\s*(\)?)")
Proto = collections.namedtuple("Proto", "file name ret params defined")

def norm(t):
    """one spelling per type: no const, no names, int -> s32, & -> *"""
    t = re.sub(r"\b(?:const|volatile|struct|class|enum|register)\b", " ", t or "").replace("&", "*")
    t = " ".join(t.replace("*", " * ").split())
    m = re.match(r"([^*]*)(.*)$", t)
    return ALIAS.get(m[1].strip(), m[1].strip()) + m[2].replace(" ", "")

def cat(t):
    """i integer, f float, v void, g pointer to a scalar or to void, p pointer to a class, s anything else"""
    if "(" in t:
        return "g"
    if t.endswith("*"):
        return "g" if t.rstrip("*") in SCALAR or t.count("*") > 1 else "p"
    return "v" if t == "void" else "f" if t in ("f32", "f64") else "i" if t in INTS else "s"

def split(s):
    import landlint_proto as LP
    return [] if s.strip() in ("", "void") else [norm(O.ptype(re.sub(r"\s*=[^,]*$", "", p))) for p in LP.split_args(" ".join(s.split()))]

PERFUNC = re.compile(r"Unk_sub_\w+?_(?:Arg|Ret|Var|temp_|[a-z]+Var|param_|arg)\w*\**$")     # a layout minted from one function: says nothing of the class

def related(a, b):
    a, b = a.rstrip("*"), b.rstrip("*")
    return a == b or O.common_base([a, b]) is not None

def differ(new, old):
    """why two spellings of one parameter disagree, or None"""
    if new == old or "s" in (cat(new), cat(old)) and "p" not in (cat(new), cat(old)):
        return None
    a, b = cat(new), cat(old)
    if {a, b} in ({"i", "p"}, {"i", "g"}):
        return "integer against pointer"
    if a == b == "p":
        return None if PERFUNC.match(old) or related(new, old) else "two classes"
    return "other type"

def decls(text, rel):
    """[(offset, Proto)] of the prototypes and definitions of a text; members of a class are left out"""
    out = []
    for m in DECL.finditer(text):
        if m[1]:
            top = re.findall(r"^(\S[^\n]*)\{[ \t]*(?://[^\n]*)?$|^(\})", text[:m.start()], re.M)
            if not top or not top[-1][0].startswith(('extern "C"', "namespace")):
                continue
        if "..." not in m[4]:
            out.append((m.start(3), Proto(rel, m[3], norm(m[2]), tuple(split(m[4])), m[5] == "{")))
    return out

_F = {}
def facts():
    """every prototype, extern object, struct and cast getter result of include/ and src/, from one pass over the tree"""
    if _F:
        return _F
    ls = subprocess.run(["git", "ls-files", "-z", "--cached", "--others", "--exclude-standard", "--", "include", "src"], cwd=R, capture_output=True, text=True).stdout
    P, L, D, S, G, U = (collections.defaultdict(list) for _ in range(6)); I = {}; z = collections.Counter(); n = collections.Counter()
    for f in sorted(set(ls.split("\0"))):
        if not f.endswith((".h", ".cpp", ".hpp")):
            continue
        try:
            t = (R / f).read_text(errors="replace")
        except OSError:
            continue
        head = f.startswith("include/")
        I[f] = re.findall(r'^[ \t]*#include "([^"]+)"', t, re.M)
        if not head:
            for k in set(re.findall(r"\bsub_\w+", t)):
                U[k].append(f)
        if "sub_" in t or "_Z" in t:
            for _, p in decls(t, f):
                (P if head or p.defined else L)[p.name].append(p)
            for m in CASTCALL.finditer(t):
                c = m[1] or m[2]
                if norm(c) not in SCALAR:
                    G[real(m[3])].append((c, f)); n[m[3]] += 1; z[m[3]] += bool(m[4])
        if head and "data_" in t:
            for m in DATA.finditer(t):
                D[m[2]].append((f, norm(m[1]) + ("*" if m[3] else "")))
        for m in STRUCT.finditer(t):
            S[m[1]].append(f)
    _F.update(users=U, incs=I, protos=P, local=L, data=D, structs=S, getters=G, noargs={real(k) for k in n if z[k] == n[k]})
    _F["byreal"] = collections.defaultdict(list)
    for k, ps in P.items():
        _F["byreal"][real(k)] += ps
    return _F

_CL = {}
def closure(f):
    """every header a file includes, directly or through another header"""
    if f not in _CL:
        _CL[f] = set(); todo = list(facts()["incs"].get(f, ()))
        while todo:
            h = "include/" + todo.pop()
            if h not in _CL[f]:
                _CL[f].add(h); todo += facts()["incs"].get(h, ())
    return _CL[f]

def spell(p):
    return "%s %s(%s)" % (p.ret, p.name, ", ".join(p.params) or "void")

def argcount(key):
    """how many core-register arguments the game passes a function, or None when no caller shows it"""
    import landlint_proto as LP
    r = LP.paramcount(*key) if isinstance(key, tuple) else None
    return r["count"] if r and r.get("src") == "call" and not r.get("wide") and r.get("sites", 0) > 0 else None

def users_of(p):
    """the sources that call a function through this declaration"""
    return {u for u in facts()["users"].get(p.name, ()) if p.file in closure(u)} if p.file.startswith("include/") else set()

def oneclass(name, skip=()):
    """[(class, users, header)] the tree gives the result of a getter without arguments, all its import stubs taken together, the one to use
    first: most users, then most known members. [] when the function takes arguments or nobody knows a class"""
    import rawmember
    f = facts(); k = real(name)
    if not isinstance(k, tuple) or k not in f["noargs"] and argcount(k) != 0 and not any(p.defined and not p.params and p.file.startswith("src/") and "/generated/" not in p.file for p in f["byreal"].get(k, ())):
        return []
    n = collections.defaultdict(set)
    for p in f["byreal"].get(k, ()):
        if p.file not in skip and cat(p.ret) == "p":
            n[p.ret[:-1]] |= users_of(p)
    for c, h in f["getters"].get(k, ()):
        if h not in skip:
            n[c].add(h)
    n = {c: us for c, us in n.items() if not PERFUNC.match(c) and O.header_of(c) is not None}
    return [(c, len(n[c]), str(O.header_of(c).relative_to(R))) for c in sorted(n, key=lambda c: (-len(n[c]), -len(rawmember.layout(c) or {}), c))]

def known_users(cls):
    """how many sources include the header of a class"""
    f = facts()
    if "nusers" not in f:
        f["nusers"] = collections.Counter(h for s in f["incs"] if s.startswith("src/") for h in closure(s))
    h = O.header_of(cls)
    return f["nusers"][str(h.relative_to(R))] if h is not None else 0

ALLOC = ("sub_001235A8", "sub_00123574")
def is_alloc(name):
    return real(name) in {real(a) for a in ALLOC}

def choices(name, skip=()):
    """[(Proto, users, why, faults)] one per spelling of the types of a function, the right one first. Order: no integer where the game reads memory
    through the register; the function's own definition in src/; the known parameter count; the name asked for; the most users, a class pointer counting for three more"""
    f = facts(); k = real(name); sig = collections.OrderedDict(); dr = derefs(k); pc = argcount(k)
    for p in sorted(f["byreal"].get(k, ()), key=lambda p: (p.name != name, not p.file.startswith("include/"), p.file)):
        if p.file not in skip:
            sig.setdefault((p.ret, p.params), []).append(p)
    out = []; wide = max((len(p.params) for p in f["byreal"].get(k, ()) if p.file.startswith("include/")), default=0)      # an empty function is defined with no parameters
    for (ret, ps), qs in sig.items():
        regs = O.argregs(", ".join(t.replace("f32", "float") for t in ps))
        bad = sum(r in dr and cat(t) == "i" for r, t in zip(regs, ps)) + sum(r >= len(regs) for r in dr)
        own = [q for q in qs if q.defined and q.file.startswith("src/") and len(ps) >= wide]; heads = {q.file for q in qs if q.file.startswith("include/")}
        n = len({u for q in qs for u in f["users"].get(q.name, ()) if closure(u) & heads}) if heads else 0
        typed = sum(cat(t) == "p" and not PERFUNC.match(t) for t in (ret, *ps)); q = next((q for q in qs if q.file in heads), qs[0])
        why = "%d argument(s) against the game's register use" % bad if bad else "its definition in %s" % own[0].file if own else "fits the register use, most typed users" if dr else "most typed users"
        out.append(((bad, not own or not typed and any(cat(t) == "g" for t in (ret, *ps)), pc not in (None, sum(r is not None for r in regs)), q.name != name, -(n + 1) * (1 + 3 * typed)), q, n, why, bad))
    return [o[1:] for o in sorted(out, key=lambda o: o[0])]

def conflicts():
    """{function: {types: headers}} of the functions with more than one spelling of the types under include/"""
    out = {}
    for n, ps in facts()["protos"].items():
        d = collections.defaultdict(set)
        for p in ps:
            if p.file.startswith("include/"):
                d[p.ret, p.params].add(p.file)
        if len(d) > 1:
            out[n] = d
    return out

def plain(name):
    """sub_0014E380 for _Z12sub_0014E380v"""
    m = re.match(r"_Z(\d+)(sub_\w+)", name)
    return m[2][:int(m[1])] if m else name

_ST = {}
def real(name):
    """(module, address) of the function a symbol means: an import stub is the function behind it"""
    if not _ST:
        import protos
        _ST[None] = 1
        for r in csv.DictReader(open(R / "config" / "as-rev2" / "imports.csv")):
            if r["main"] and r["tmodule"]:
                s = protos.stubmain("as-rev2", r["module"], int(r["stub"], 16))
                if s is not None:
                    _ST[r["module"], s] = (r["tmodule"], int(r["main"], 16))
    m = SUB.match(plain(name))
    if not m:
        return name
    k = ("code.bin" if m[1] in (None, "main") else m[1], int(m[2], 16))
    return _ST.get(k, k)

_DR = {}
def derefs(key, depth=0):
    """{register: offset} the game uses as the base of a load or store while it still holds the argument: along the straight path from the
    entry (no branch followed), through copies, and through a callee that gets it unchanged"""
    if key in _DR:
        return _DR[key]
    _DR[key] = {}
    if not isinstance(key, tuple):
        return {}
    import argfill, landlint_proto as LP
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    from capstone.arm import ARM_OP_MEM, ARM_OP_REG, ARM_OP_IMM, ARM_CC_AL
    w = LP._where(*key)
    try:
        g = argfill.game(w)
        if not g or LP._thumb(w):
            return {}
    except Exception:
        return {}
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM); md.detail = True; got = {}
    at = {"r%d" % i: i for i in range(4)}
    for x in md.disasm(g["image"].bytes(g["start"], min(g["end"] - g["start"], 0x400)), g["start"]):
        ops = x.operands
        for o in ops:
            if o.type == ARM_OP_MEM and not o.mem.index:
                b = x.reg_name(o.mem.base)
                if b in at and x.mnemonic[:2] in ("ld", "st", "vl", "vs"):
                    got.setdefault(at[b], o.mem.disp)
        if x.mnemonic[:3] in ("ldm", "stm") and ops and x.reg_name(ops[0].reg) in at:
            got.setdefault(at[x.reg_name(ops[0].reg)], 0)
        call = x.mnemonic in ("bl", "blx")
        if (call or x.mnemonic == "b") and ops and ops[0].type == ARM_OP_IMM and not g["start"] <= ops[0].imm < g["end"] and depth < 4 and key[0] == "code.bin":
            sub = derefs(mainkey(ops[0].imm), depth + 1)
            for r, off in sub.items():
                if "r%d" % r in at:
                    got.setdefault(at["r%d" % r], off)
        if x.mnemonic in ("b", "bx") or x.mnemonic.startswith("pop") and "pc" in x.op_str:
            break
        if call:
            for r in ("r0", "r1", "r2", "r3", "ip", "lr"):
                at.pop(r, None)
            continue
        src = x.reg_name(ops[1].reg) if x.mnemonic == "mov" and len(ops) == 2 and ops[1].type == ARM_OP_REG else None
        v = at.get(src)
        for r in x.regs_access()[1]:
            at.pop(x.reg_name(r), None)
        if v is not None and x.cc == ARM_CC_AL:
            at[x.reg_name(ops[0].reg)] = v
    _DR[key] = got
    return got

_MK = {}
def mainkey(addr):
    """the as-rev2 address of a code.bin function -> its key"""
    if not _MK:
        _MK[0] = None
        for r in csv.DictReader(open(R / "config" / "as-rev2" / "functions.csv")):
            if r["module"] == "code.bin":
                _MK[int(r["start"], 16)] = ("code.bin", int(r["main"] or r["start"], 16))
    return _MK.get(addr)

def pointer_at(name, i, params, skip=()):
    """the evidence that argument i of a function is an address, or None. params: the parameter types the caller sees"""
    f = facts(); weak = []; ints = 0
    for p in f["byreal"].get(real(name), ()):
        if p.file in skip or i >= len(p.params):
            continue
        c = cat(p.params[i])
        if c == "p":
            return "%s takes %s (%s)" % (p.name, p.params[i], p.file)
        weak += [p] if c == "g" else []; ints += c == "i"
    regs = O.argregs(", ".join(t.replace("f32", "float") for t in params))
    r = regs[i] if i < len(regs) else None
    if r is not None and r < 4 and r in derefs(real(name)):
        return "the game's %s reads memory at argument %d + 0x%X" % (name, i, derefs(real(name))[r])
    return "%s takes %s (%s)" % (weak[0].name, weak[0].params[i], weak[0].file) if len(weak) > ints else None

_FL = {}
def fields_at(cls, offs):
    """how many of the offsets are members of the class"""
    import rawmember
    if cls not in _FL:
        _FL[cls] = rawmember.layout(cls) or {}
    return sum(o in _FL[cls] for o in offs)

def getter_classes(name, skip=(), offs=()):
    """classes the rest of the tree gives the result of a getter, the best one first; [] for an allocator or a generic lookup"""
    f = facts(); k = real(name)
    n = collections.Counter(c for c, h in f["getters"].get(k, ()) if h not in skip and not PERFUNC.match(c) and O.header_of(c) is not None)
    for p in f["byreal"].get(k, ()):
        if p.file not in skip and cat(p.ret) == "p" and O.header_of(p.ret[:-1]) is not None:
            n[p.ret[:-1]] += 100
    if len(n) > 3 and k not in f["noargs"]:
        return []
    return sorted(n, key=lambda c: (-fields_at(c, offs), "/main/" not in str(O.header_of(c)), -n[c], c))

# ---------------------------------------------------------------- the batch
def git(*a):
    return subprocess.run(["git", *a], cwd=R, capture_output=True, text=True, errors="replace").stdout

class Batch:
    """files: {path: set of new lines, None: all}. news: structs defined on new lines"""
    def __init__(self, files):
        self.text, self.new, self.news = {}, {}, {}
        for f, ls in files.items():
            if (R / f).is_file():
                self.text[f] = (R / f).read_text(errors="replace"); self.new[f] = ls
        for f, t in self.text.items():
            for m in STRUCT.finditer(t):
                if self.isnew(f, m.start(1)):
                    self.news[m[1]] = f
        self.heads = {f for f in self.text if f.startswith("include/")}

    def isnew(self, f, off):
        return self.new[f] is None or self.text[f].count("\n", 0, off) + 1 in self.new[f]

def added(diff):
    """{path: new line numbers} of a git diff -U0"""
    out, f = {}, None
    for l in diff.split("\n"):
        if l.startswith("+++ "):
            f = l[6:] if l.startswith("+++ b/") and l.endswith((".cpp", ".h")) and l[6:].startswith(("src/", "include/")) else None
            if f:
                out[f] = set()
        m = f and re.match(r"@@ -\S+ \+(\d+)(?:,(\d+))? @@", l)
        if m:
            out[f] |= set(range(int(m[1]), int(m[1]) + int(m[2] if m[2] is not None else 1)))
    return out

def of_files(names):
    files = {str(Path(f).resolve().relative_to(R)) if Path(f).is_absolute() else f: None for f in names}
    dirty = added(git("diff", "-U0", "HEAD", "--", "src", "include"))
    loose = set(git("ls-files", "--others", "--exclude-standard", "--", "src", "include").split("\n"))
    born = {}
    for f in [f for f in files if f.endswith(".cpp")]:
        incs = ["include/" + i for i in re.findall(r'^#include "([^"]+)"', (R / f).read_text(errors="replace"), re.M)]
        sha = "" if f in loose else git("log", "-1", "--diff-filter=A", "--format=%H", "--", f).strip()
        if sha and sha not in born:
            born[sha] = set(git("show", "--diff-filter=A", "--name-only", "--format=", sha).split("\n"))
        for h in incs:
            if h not in files and (h in loose or sha and h in born[sha]):
                files[h] = None
            elif h in dirty and h not in files:
                files[h] = dirty[h]
    return files

# ---------------------------------------------------------------- the syntax tree
SOFT = {"ImplicitCastExpr", "ParenExpr", "ExprWithCleanups", "MaterializeTemporaryExpr", "ConstantExpr", "CXXBindTemporaryExpr"}
HARD = {"CStyleCastExpr", "CXXStaticCastExpr", "CXXReinterpretCastExpr", "CXXConstCastExpr", "CXXFunctionalCastExpr"}
ERR = {}

def dump(rel, name):
    """clang's trees of the functions of a file whose name contains NAME"""
    import host64
    r = subprocess.run(["nice", "-n", "19", "clang++", "-m64", *host64.COMMON, "-Xclang", "-ast-dump=json", "-Xclang", "-ast-dump-filter=" + name, rel], cwd=R, capture_output=True, text=True)
    e = [l for l in r.stderr.split("\n") if " error: " in l and "_size_is_0x" not in l]      # g6t4592: a header's check of the 32-bit size fails under -m64
    if e:
        ERR[rel] = e[0]
    out, dec, i = [], json.JSONDecoder(), 0
    while True:
        i = r.stdout.find("{", i)       # between two trees clang writes at most a "Dumping NAME:" line
        if i < 0:
            return out
        o, i = dec.raw_decode(r.stdout, i); out.append(o)

def kids(n):
    return [k for k in n.get("inner", ()) if k.get("kind")]

def walk(n):
    yield n
    for k in kids(n):
        yield from walk(k)

def peel(n, kinds=SOFT):
    while n["kind"] in kinds and kids(n):
        n = kids(n)[-1]
    return n

def typ(n):
    t = n.get("type", {})
    a = norm(t.get("qualType", "")); b = norm(t.get("desugaredQualType", ""))
    return a if cat(a) != "s" or not b else b

def const(n):
    n = peel(n, SOFT | HARD)
    if n["kind"] == "IntegerLiteral":
        return int(n["value"])
    if n["kind"] == "UnaryOperator" and n.get("opcode") in ("-", "~") and const(kids(n)[0]) is not None:
        return -const(kids(n)[0]) if n["opcode"] == "-" else ~const(kids(n)[0])
    if n["kind"] == "BinaryOperator" and all(const(k) is not None for k in kids(n)):
        return 1
    return None

def pos(n, end=False):
    p = n.get("range", {}).get("end" if end else "begin", {}); p = p.get("expansionLoc", p)
    return p.get("offset", 0) + (p.get("tokLen", 0) if end else 0)

RTDIV = {("code.bin", 0x0030093C)}       # __aeabi_idivmod; others when a source calls them
class Fun:
    """one function of a new source"""
    def __init__(self, rel, node, batch, out):
        self.rel, self.batch, self.out, self.node = rel, batch, out, node
        self.text = batch.text[rel].encode(); self.name = node.get("name", "")
        self.params = [k for k in kids(node) if k["kind"] == "ParmVarDecl"]
        self.sets = collections.defaultdict(list)
        for n in walk(node):
            if n["kind"] == "VarDecl" and kids(n):
                self.sets[n["id"]].append(kids(n)[-1])
            if n["kind"] == "BinaryOperator" and n.get("opcode") == "=":
                l = peel(kids(n)[0])
                if l["kind"] == "DeclRefExpr":
                    self.sets[l["referencedDecl"]["id"]].append(kids(n)[1])

    def src(self, n):
        return " ".join(self.text[pos(n):pos(n, True)].decode(errors="replace").split())[:90]

    def say(self, n, rule, msg, note=False):
        line = self.text[:pos(n)].count(b"\n") + 1
        if self.batch.new[self.rel] is None or line in self.batch.new[self.rel]:
            self.out.append((self.rel, line, rule, msg, note))

    def origin(self, n, seen=()):
        """where a value comes from: ("load"|"call"|"param"|"global", node) after casts, copies and + constant"""
        n = peel(n, SOFT | HARD); k = n["kind"]
        if k == "DeclRefExpr":
            d = n["referencedDecl"]
            if d["kind"] == "ParmVarDecl":
                return "param", d
            if d["id"] in self.sets and d["id"] not in seen:
                got = [self.origin(x, (*seen, d["id"])) for x in self.sets[d["id"]] if const(x) is None]
                return got[0] if got else (None, n)
            return "global", d
        if k == "BinaryOperator" and n.get("opcode") in "+-" and len(kids(n)) == 2:
            a, b = kids(n)
            return self.origin(a, seen) if const(b) is not None else self.origin(b, seen) if const(a) is not None else (None, n)
        if k == "CallExpr":
            return "call", n
        return ("load", n) if k in ("MemberExpr", "ArraySubscriptExpr") or k == "UnaryOperator" and n.get("opcode") == "*" else (None, n)

    def callee(self, n):
        c = peel(kids(n)[0])
        return c["referencedDecl"] if c["kind"] == "DeclRefExpr" else None

    def offsets(self, cls):
        import rawmember
        used = set()
        lay = rawmember.layout(cls) if O.header_of(cls) is not None else None
        for o, ms in (lay or {}).items():
            used |= {o for m in ms if re.search(r"(?:->|\.)%s\b" % re.escape(m.path.split(".")[-1]), self.text.decode(errors="replace"))}
        return used

    def run(self):
        for n in walk(self.node):
            k = n["kind"]
            if k == "CallExpr":
                self.call(n)
            elif k in HARD:
                self.cast(n)
            elif k in ("BinaryOperator", "CompoundAssignOperator") and n.get("opcode") in ("+", "-", "+=", "-="):
                self.arith(n)
            elif k == "ArraySubscriptExpr":
                self.index(n)
            elif k == "UnaryOperator" and n.get("opcode") == "*":
                self.rawread(n)
        self.owned(); self.unused()

    def unused(self):
        """last parameters no caller passes and variables nobody reads"""
        used = {n["referencedDecl"]["id"] for n in walk(self.node) if n["kind"] == "DeclRefExpr" and "referencedDecl" in n}
        for n in walk(self.node):
            if n["kind"] == "VarDecl" and n["id"] not in used and n.get("name") and "&" not in n["type"]["qualType"] and not any(k["kind"] in ("CXXConstructExpr", "ExprWithCleanups") for k in kids(n)):
                self.say(n, "left", "variable %s is never used" % n["name"])
        k = real(self.name) if SUB.match(self.name) else None; c = argcount(k) if k else None
        if c is None or O.slot_owner().get("%s:%X" % k):
            return
        regs = O.argregs(", ".join(typ(p).replace("f32", "float") for p in self.params))
        for p, r in list(zip(self.params, regs))[::-1]:
            if p["id"] in used or r is None or r < c:
                break
            self.say(p, "param", "the game never passes parameter %s: its callers pass %d" % (p.get("name", "?"), c))

    def call(self, n):
        d = self.callee(n)
        if not d or not d.get("name", "").startswith(("sub_", "_Z")):
            return
        ret = norm(d["type"]["qualType"].split("(")[0])
        if len(kids(n)) == 1 and cat(ret) == "p":
            one = oneclass(d["name"], self.batch.heads | {self.rel})
            if one and one[0][1] >= 2 and ret[:-1] != one[0][0] and not related(ret, one[0][0]):       # g6t5766: refused, no more a note
                self.say(n, "single", "%s gives a %s here and a %s in %d sources: #include \"%s\"; add a missing member there" % (
                    d["name"], ret, one[0][0] + "*", one[0][1], one[0][2][8:]))
        if real(d["name"]) in RTDIV:
            self.say(n, "rtdiv", "%s is the compiler's divide: write / and %%" % d["name"])
        sig = re.match(r"[^(]*\((.*)\)", d["type"]["qualType"]); params = split(sig[1]) if sig else []
        for i, a in enumerate(kids(n)[1:]):
            a = peel(a); t = typ(a)
            if t not in INT4 or const(a) is not None:
                continue
            why = pointer_at(d["name"], i, params, self.batch.heads | {self.rel})
            if why:
                self.say(a, "int", "%s is an integer (%s) but an address: %s" % (self.src(a), t, why))
            else:
                b = peel(a, SOFT | HARD)
                if b["kind"] == "BinaryOperator" and b["opcode"] == "+" and any((const(x) or 0) >= 0x40 for x in kids(b)) and self.origin(b)[0] == "load":
                    self.say(a, "int", "%s: a loaded value + constant goes to %s; an address?" % (self.src(a), d["name"]), True)

    def cast(self, n):
        ck = n.get("castKind", ""); t = typ(n); inner = kids(n)[-1]
        chain = [n] + ([inner] if inner["kind"] == "ImplicitCastExpr" else [])
        kinds = {x.get("castKind") for x in chain}
        if "IntegralToPointer" in kinds and const(inner) is None:
            self.say(n, "int", "%s: an integer is made a pointer" % self.src(n))
        if "PointerToIntegral" in kinds:
            self.say(n, "int", "%s: a pointer is made an integer" % self.src(n))
        x = peel(inner, SOFT | HARD); x = peel(kids(x)[0], SOFT | HARD) if x["kind"] == "ArraySubscriptExpr" or x["kind"] == "UnaryOperator" and x.get("opcode") == "&" else x
        x = peel(kids(x)[0], SOFT | HARD) if x["kind"] == "ArraySubscriptExpr" else x
        if x["kind"] == "DeclRefExpr" and x["referencedDecl"].get("name", "").startswith("data_") and "*" in t and n["kind"] in HARD:
            v = x["referencedDecl"]; e = norm(re.sub(r"\s*\[\w*\]", "", v["type"]["qualType"])).rstrip("*")
            if t.rstrip("*") not in (e, "void"):
                typed = [(h, y) for h, y in facts()["data"].get(v["name"], ()) if y.rstrip("*") not in SCALAR and h != self.rel]
                self.say(n, "data", "%s: %s is declared %s; %s" % (self.src(n), v["name"], e, "it is %s in %s" % (typed[0][1], typed[0][0]) if typed else "declare it with the struct of its rows in an own header and include that, not gdata" if t.rstrip("*") in SCALAR else "declare it as %s in an own header and include that, not gdata" % t.rstrip("*")))
        if cat(t) != "p":
            return
        c = t[:-1]; x = peel(inner, SOFT | HARD); f = typ(x)
        if x["kind"] == "UnaryOperator" and x.get("opcode") == "&":
            f = typ(kids(x)[0]) + "*"
        if cat(f) == "p" and not related(c, f) and re.fullmatch(r"\w+", f[:-1]):
            two = [q for q in (c, f[:-1]) if q not in self.batch.news] or [c]; keep = max(two, key=lambda q: (not PERFUNC.match(q), known_users(q))); h = O.header_of(keep)
            self.say(n, "twice", "%s: %s and %s for one object; keep %s%s, declare the member or parameter as that and drop the cast" % (
                self.src(n), f[:-1], c, keep, " (%s)" % h.relative_to(R) if h is not None else ""))
        o, who = self.origin(inner)
        if o == "call" and self.callee(who):
            d = self.callee(who); one = oneclass(d["name"], self.batch.heads | {self.rel}); size = const(kids(who)[1]) if len(kids(who)) > 1 else None
            if one and one[0][1] >= 2 and c != one[0][0] and not related(c, one[0][0]) and c not in self.batch.news:
                self.say(n, "single", "the result of %s is %s * in %d sources: #include \"%s\"; add a missing member there" % (d["name"], one[0][0], one[0][1], one[0][2][8:]))
            if size is not None and is_alloc(d["name"]):
                self.say(n, "alloc", "%s: write new (heap) %s; the class has to be as large as the game's block" % (self.src(who), c))
        if o == "call" and c in self.batch.news:
            d = self.callee(who)
            if d:
                known = [k for k in getter_classes(d["name"], self.batch.heads | {self.rel}, self.offsets(c)) if k != c and k not in self.batch.news]
                if known and not any(related(c, k) for k in known):
                    self.say(n, "class", "new struct %s for the result of %s, which is %s" % (c, d["name"], ", ".join("%s (%s)" % (k, O.header_of(k).relative_to(R)) for k in known[:3])))
                self.batch.seen["the result of " + d["name"]][c] = (self.rel, n, self)

    def arith(self, n):
        a, b = kids(n)[:2]; v = const(b); base = peel(a)
        if v is None:
            return
        t = typ(base)
        if not t.endswith("*") or "[" in t:
            return
        e = t[:-1]
        if e in BYTE and abs(v) >= 4 and self.wanted(n, base):
            self.say(n, "offset", "%s: raw offset on a %s pointer" % (self.src(n), e))
        elif e in SCALAR and base["kind"] in HARD and cat(typ(peel(base, SOFT | HARD))) == "p":
            self.say(n, "offset", "%s: raw offset on an object cast to %s" % (self.src(n), t))

    def wanted(self, n, base):
        """a byte pointer that is an object: cast, loaded from a member or a parameter that the function never walks"""
        if base["kind"] in HARD or n.get("opcode") in ("+", "-"):
            return True
        return False

    def rawread(self, n):
        """g6t4543: *(T *)(p + ...): an access through a cast address, whatever T and p are called"""
        x = peel(kids(n)[0])
        if x["kind"] in HARD and typ(x).endswith("*"):
            y = peel(x, SOFT | HARD)
            if y["kind"] == "BinaryOperator" and y.get("opcode") in ("+", "-"):
                self.say(n, "offset", "%s: a read through a cast address" % self.src(n))

    def index(self, n):
        a, b = kids(n)[:2]; v = const(b); base = peel(a)
        if v and base["kind"] in HARD and typ(base)[:-1] in SCALAR and typ(base).endswith("*"):
            f = peel(base, SOFT | HARD)
            if "[" not in f.get("type", {}).get("qualType", ""):
                self.say(n, "offset", "%s: an index into an object cast to %s" % (self.src(n), typ(base)))

    def owned(self):
        """the class the project's tables and the other prototypes give each pointer parameter"""
        if not SUB.match(self.name):
            return
        skip = self.batch.heads | {self.rel}
        def others(name):
            ps = [p for p in facts()["protos"].get(name, ()) if p.file not in skip]
            return [t[:-1] + " *" if cat(t) == "p" else t for t in ps[0].params] if ps else None
        got = O.owners(self.name, self.text.decode(errors="replace"), [p.get("name", "?") for p in self.params], others)
        for i, c in got.items():
            if not PERFUNC.match(c) and i < len(self.params):
                t = typ(self.params[i]); x = t[:-1]
                if cat(t) == "p" and x != c and not related(x, c):
                    self.say(self.params[i], "class", "%s%s for argument %d of %s, whose class is %s (%s)" % ("new struct " if x in self.batch.news else "", x, i, self.name, c, O.header_of(c).relative_to(R)), x not in self.batch.news)
                elif t in INT4:
                    self.say(self.params[i], "int", "argument %d of %s is an integer, the tables say %s * (%s)" % (i, self.name, c, O.header_of(c).relative_to(R)))
        regs = O.argregs(", ".join(typ(p).replace("f32", "float") for p in self.params)); dr = derefs(real(self.name))
        for i, p in enumerate(self.params):
            if i not in got and typ(p) in INT4 and regs[i] in dr:
                self.say(p, "int", "argument %d (%s) is an integer, the game reads memory at it + 0x%X" % (i, p.get("name"), dr[regs[i]]))

DEFS = re.compile(r"^(?!#|//|return\b)[^\n;{}=]*?((?:\w+::)*~?\w+)\s*\([^;{}]*\)\s*(?:const)?\s*(?::[^;{}]*)?\{", re.M)

def fits(p, q):
    """a declaration that says the same as another, or more (a class where the other has an integer or void *)"""
    return len(p.params) == len(q.params) and all(a == b or cat(a) == "p" and (cat(b) in "ig" or related(a, b)) or {cat(a), cat(b)} == {"i"} for a, b in zip((p.ret, *p.params), (q.ret, *q.params)))

def shared(a, b):
    """a is a class of code.bin and b one of a module: a function both reach takes the shared one; a class with a name goes before an Unk_ one"""
    if b.startswith("Unk_") and not a.startswith("Unk_"):
        return True
    d = [str(h.relative_to(R / "include")) if h is not None else "Dll" for h in (O.header_of(a.rstrip("*")), O.header_of(b.rstrip("*")))]
    return d[1].startswith("Dll") and d[0].split("/")[0] != d[1].split("/")[0]      # two modules' classes: perhaps two children of one base

def single(p, rel, line, batch, out):
    """the class of a getter's result; True when it was reported"""
    if p.params or cat(p.ret) not in ("p", "g", "i"):
        return False
    one = oneclass(p.name, set(batch.heads) | {rel})
    if not one or one[0][1] < 2 or p.ret[:-1] == one[0][0] or cat(p.ret) == "p" and related(p.ret, one[0][0]):
        return False
    out.append((rel, line, "single", "%s returns the object that is %s * in %d sources: #include \"%s\" and return that class; add a missing member there" % (
        p.name, one[0][0], one[0][1], one[0][2][8:]), False))
    return True

def against(p, c):
    """(why, advice) when a new declaration says less than, or something else than, the best one there is; c: choices()"""
    import landlint_proto as LP
    q, n, _, bad = c[0]
    if bad or p.name == q.name and p.file == q.file:
        return None
    own = q.defined and q.file.startswith("src/") and "/generated/" not in q.file and "/autoport/" not in q.file
    if len(p.params) != len(q.params):
        k = argcount(real(p.name)); regs = lambda x: sum(r is not None for r in O.argregs(", ".join(t.replace("f32", "float") for t in x.params)))
        return ("%d parameters, the game passes %d" % (len(p.params), k), "") if k is not None and regs(q) == k and (regs(p) > k or regs(p) < k and LP.paramcount(*real(p.name))["use"] > regs(p)) else None
    for i, (a, b) in enumerate(zip(p.params, q.params)):
        if cat(b) != "p" or PERFUNC.match(b) or O.header_of(b[:-1]) is None:
            continue
        kinds = {x.params[i] for x, _, _, _ in c if i < len(x.params) and cat(x.params[i]) == "p" and not PERFUNC.match(x.params[i])}
        if len(kinds) > 2 and not own:
            continue            # a function for many classes
        if cat(a) == "i" or cat(a) == "g" and n >= 2 or cat(a) == "p" and not related(a, b) and not shared(a, b) and (own or n >= 2) and len(kinds) == 1:
            return "parameter %d is a %s" % (i + 1, b), "; #include \"%s\"" % str(O.header_of(b[:-1]).relative_to(R / "include"))
    a, b = p.ret, q.ret
    if cat(b) == "p" and not PERFUNC.match(b) and O.header_of(b[:-1]) is not None and (own or n >= 2) and (cat(a) in "ig" or cat(a) == "p" and not related(a, b) and not shared(a, b)):
        return "it returns a %s" % b, "; #include \"%s\"" % str(O.header_of(b[:-1]).relative_to(R / "include"))
    return None

LEFT = re.compile(r"WARNING: |[Tt]win of\b|(?:m2c|autoport)-draft|\bM2C_\w+|Could not recover|tidy later|\btypedef \w+ undefined\d?;|\b(?:undefined4|undefined8|code \*\*)")
def leftovers(batch, out):
    for rel, t in batch.text.items():
        ms = [m for m in LEFT.finditer(t) if batch.isnew(rel, m.start())]
        if ms:
            out.append((rel, t.count("\n", 0, ms[0].start()) + 1, "left", "text of the draft tool (%s) in %d places: delete it, or write the code it stands for" % (", ".join(sorted({m[0].strip() for m in ms})[:4]), len(ms)), False))

def prototypes(batch, out):
    f = facts()
    for rel, t in batch.text.items():
        for off, p in decls(t, rel):
            if not batch.isnew(rel, off):
                continue
            line = t.count("\n", 0, off) + 1; mine = [p.ret, *p.params]; best = None; old = False      # old: the new types say more than a differently named stub's
            same = [q for q in f["protos"].get(p.name, ()) if q.file != rel and q.file not in batch.heads and q.file.startswith("include/")]
            if not any(q.params == p.params and (q.ret == p.ret) for q in same):
                for q in sorted(same, key=lambda q: -sum(cat(x) == "p" for x in q.params)):
                    d = "count" if len(q.params) != len(p.params) else next((w for w in map(differ, mine, [q.ret, *q.params]) if w), None)
                    if d:
                        best = (d, q); break
            if best is None and not same:
                for q in f["byreal"].get(real(p.name), ()):
                    if q.name == p.name or q.file in batch.text or len(q.params) != len(p.params):
                        continue
                    bad = [(x, y) for x, y in zip(p.params, q.params) if "p" in (cat(x), cat(y)) and differ(x, y) in ("integer against pointer", "two classes")]
                    if bad:
                        best = ("%s against %s" % bad[0], q); old = all(cat(x) == "p" for x, _ in bad); break
            c = choices(p.name, set(batch.heads) | {rel})
            if c and fits(p, c[0][0]):
                continue        # where the old declarations disagree, the best one is right
            hard = c and not single(p, rel, line, batch, out) and against(p, c)
            if hard:
                q = c[0][0]
                out.append((rel, line, "proto", "%s: %s; use %s (%s: %s)%s" % (spell(p), hard[0], spell(q), q.file, c[0][2], hard[1]), False)); continue
            if best:
                q = best[1]; c = c[0] if c else (q, 0, "")
                out.append((rel, line, "proto", "%s differs (%s) from %s in %s%s" % (
                    spell(p), best[0], spell(q), q.file, "" if (c[0].ret, c[0].params) == (q.ret, q.params) else "; the right one looks like %s (%s: %s)" % (spell(c[0]), c[0].file, c[2])), old))
        for m in DATA.finditer(t):
            if batch.isnew(rel, m.start()):
                ty = norm(m[1]) + ("*" if m[3] else "")
                old = [(h, y) for h, y in f["data"].get(m[2], ()) if h != rel and h not in batch.heads]
                if old and all(y != ty for _, y in old):
                    out.append((rel, t.count("\n", 0, m.start()) + 1, "proto", "extern %s %s, but %s in %s" % (ty, m[2], old[0][1], old[0][0]), False))

RUNTIME = re.compile(r"^(__aeabi_vec_\w+|__cxa_vec_\w+|_ZdlPv|_ZdaPv|_Znwj|_Znaj)\s*=\s*([\w.]+):0x([0-9A-Fa-f]{8})\b", re.M)
INSTEAD = (("vec_delete", "delete[] p"), ("vec", "new T[n] / delete[] p, or the array member itself"), ("_Zda", "delete[] p"), ("_Zd", "delete p"), ("_Zna", "new (heap) T[n]"), ("_Zn", "new (heap) T"))

@functools.lru_cache(None)
def runtime_names():
    """{sub_ name: the runtime helper at that place}, from the symbol files"""
    out = {}
    for f in [R / "config/as-v1.4/symbols.txt", *(R / "config/as-v1.4/symbols.d").glob("*.txt")]:
        for name, mod, at in RUNTIME.findall(f.read_text(errors="replace")):
            out["sub_%s" % at.upper() if mod == "code.bin" else "sub_%s_%s" % (mod, at.upper())] = name
            if mod == "code.bin":
                out["sub_main_%s" % at.upper()] = name
    return out

def byname(batch, out):
    """g6t4975 (review g6t4973, kinds H, I, J and the ihget_ helpers): forms a program can tell from the text alone"""
    rt = runtime_names(); data = facts().get("data", {})
    for rel, text in batch.text.items():
        t = re.sub(r"//[^\n]*|/\*.*?\*/", lambda m: re.sub(r"[^\n]", " ", m[0]), text, flags=re.S)
        def say(at, rule, msg):
            if batch.isnew(rel, at):
                out.append((rel, t.count("\n", 0, at) + 1, rule, msg, False))
        for m in re.finditer(r"\b(sub_\w+)\s*\(", t):
            name = rt.get(m[1])
            if name and not re.match(r"\s*(?:extern|void|static)\b", t[t.rfind("\n", 0, m.start()) + 1:m.start()]):
                say(m.start(), "runtime", "%s is %s: write %s, not a call by name" % (m[1], name, next(w for k, w in INSTEAD if k in name)))
        for m in re.finditer(r"(?m)^extern\s+(?:\"C\"\s+)?(?:const\s+)?[\w:]+[ \t*]+(sub_\w+)\s*(?:\[\w*\])?\s*;|&\s*(sub_\w+)\b(?!\s*\()", t):
            name = m[1] or m[2]
            if not name.endswith("00100000") and (m[1] or re.search(r"(?m)^extern[^;()]*\b%s\b\s*(?:\[\w*\])?\s*;" % name, "\n".join(batch.text.get(h, "") or (R / h).read_text(errors="replace")
                    for h in ("include/" + i for i in re.findall(r'#include "([^"]+)"', text)) if h in batch.text or (R / h).exists()))):
                say(m.start(), "asdata", "%s is a function (a destructor or constructor passed by address): declare it as one, not as data" % name)
        for m in re.finditer(r"\b(\w+)\s*=\s*new\b[^;()]*(?:\([^;()]*\))?\s*[\w:]+\s*;", t):
            c = re.search(r"\b(sub_\w+)\s*\(\s*%s\s*[,)]" % m[1], t[m.end():m.end() + 400])
            if c and re.search(r"\b%s\s*[!=]=\s*(?:0|NULL|nullptr)\b|if\s*\(\s*!?\s*%s\s*\)" % (m[1], m[1]), t[m.end():m.end() + c.start()]):
                say(m.end() + c.start(), "ctor", "%s is the constructor of the object new just made: declare it on the class and write new (heap) T(..), without a null check of your own" % c[1])
        for m in re.finditer(r"(?m)^(?!\s)[^;{}()\n]*\b(ihget_\w+)\s*\([^;{}]*\)\s*\{", t):
            say(m.start(1), "ihget", "%s is a search leftover: write the member access in place (tools/g6/srctidy.py does)" % m[1])

def check(batch, jobs=6):
    """[(file, line, rule, text, is a note)]"""
    out = []; batch.seen = collections.defaultdict(dict); facts()
    prototypes(batch, out); leftovers(batch, out); byname(batch, out); work = []
    for rel, t in batch.text.items():
        if rel.endswith(".cpp"):
            code = re.sub(r"//[^\n]*", lambda m: " " * len(m[0]), t)
            for nm in sorted({m[1] for m in DEFS.finditer(code)} - {"if", "for", "while", "switch", "catch"}):
                work.append((rel, nm))
    with ThreadPoolExecutor(jobs) as ex:
        trees = list(ex.map(lambda w: dump(*w), work))
    done = set()
    for (rel, nm), ts in zip(work, trees):
        for n in ts:
            if n["kind"] not in ("FunctionDecl", "CXXMethodDecl", "CXXConstructorDecl", "CXXDestructorDecl") or not any(k["kind"] == "CompoundStmt" for k in kids(n)):
                continue
            loc = n.get("loc", {})
            if "includedFrom" in loc or (rel, pos(n)) in done:
                continue
            done.add((rel, pos(n))); Fun(rel, n, batch, out).run()
    for what, cs in batch.seen.items():
        if len(cs) > 1:
            rel, n, fn = list(cs.values())[-1]
            fn.say(n, "twice", "%s are two new structs for %s" % (" and ".join(sorted(cs)), what))
    import srctidy       # g6t5766: draft forms (machine names, bare blocks, aliases, copies), each tested by the compiler
    for rel, line, rule, msg in srctidy.faults({r: (t, batch.new[r]) for r, t in batch.text.items()}, jobs):
        out.append((rel, line, rule, msg, False))
    for rel, e in sorted(ERR.items()):
        if rel in batch.text:
            out.append((rel, 0, "clang", e[:200], False))
    return sorted(set(out))

def gatefaults(batch, users=True):
    """g6t4543: what the merge gate refuses, said first: a class with two definitions, portlint and host64 of the new sources, and the
    landed sources that no longer match after a tracked header they include was changed"""
    import landlint, match, portlint
    out = []; f = facts()
    for c, h in batch.news.items():
        two = sorted({x for x in f["structs"].get(c, ()) if x.startswith("include/")} | {h})
        if len(two) > 1:
            out.append((h, 0, "onedef", "%s is defined in %s" % (c, " and ".join(two)), False))
    src = [r for r in batch.text if r.endswith(".cpp")]
    for r in src:
        out += [(r, 0, "portlint", k, False) for k in sorted(portlint.lint_text(batch.text[r], r))]
    for r, ks in (landlint.host64_of(src) if src else {}).items():
        out += [(r, 0, "host64", k, False) for k in sorted(ks or ())]
    heads = {h for h in batch.heads if batch.new[h] is not None}
    if users and heads:
        rows = []; mine = set(src)
        for u in sorted(k for k in f["incs"] if k.startswith("src/") and k not in mine and closure(k) & heads):
            rows += [dict(where=w, sym=s, path=u) for w, s in re.findall(r"^//! (\S+) (\S+)", (R / u).read_text(errors="replace"), re.M)]
        done = landlint.listed()     # g6t5111: a marker without a ledger row did not match before the change either
        rows = [r for r in rows if match.canon_where(r["where"]) in done]
        got = landlint.judge_rows(rows) if rows else {}
        out += [(c["path"], 0, "includer", "%s is %s/%s after the change of a header it includes" % (c["where"], *got[c["where"]]), False)
                for c in rows if got[c["where"]] != ("match", "match")]
        import samesrc       # g6t7755: the //~ functions that include it must still be proved to be the game's code
        same = [r for r in samesrc.rows({u: t for u, t in samesrc.tree(R).items() if u not in mine and closure(u) & heads}) if r["where"]]
        got = samesrc.judge(same)
        out += [(r["source"], 0, "includer", l + " after the change of a header it includes", False) for r in same for l in samesrc.unproved([r], got)]
    return out

def keptfaults(batch):
    """g6t4944: the kept drafts (best.tsv) a changed header breaks. hdrmend's repair is kept for the check after the merge (a note);
    a draft it cannot repair refuses the header change until a respelled copy that scores the same is where the finding says"""
    import hdrmend
    heads = [h for h in batch.heads if batch.new[h] is not None and git("ls-tree", "oras", h)]
    return [(w, 0, "kept", "a changed header breaks this kept draft: " + " ".join(s.split()), fixed) for w, fixed, s in hdrmend.kept_broken(heads)] if heads else []

def tidy_new(base, jobs):
    """g6t4975: draft leftovers out of the branch's own new sources (srctidy.py: only what leaves the object as it was), in place"""
    import srctidy
    names = git("diff", "--name-only", "--diff-filter=A", base, "--", "src").split("\n") + git("ls-files", "--others", "--exclude-standard", "--", "src").split("\n")
    new = sorted({str(R / f) for f in names if f.endswith((".cpp", ".c")) and (R / f).exists()})
    if not new:
        return
    t = time.time(); got = srctidy.tidy(new, jobs)[0]
    for f, (text, done) in sorted(got.items()):
        Path(f).write_text(text)
        print("srctidy took out of %s: %s" % (os.path.relpath(f, R), ", ".join("%s %s" % d for d in done)))
    print("srctidy: %d new files, %d rewritten, %.1f s%s" % (len(new), len(got), time.time() - t,
          "; the code is unchanged: record.py and commit them again" if got else ""))

def main(argv):
    notes = "--notes" in argv; tidy = "--no-tidy" not in argv; argv = [a for a in argv if a not in ("--notes", "--no-tidy")]; jobs = 6
    if "--jobs" in argv:
        i = argv.index("--jobs"); jobs = int(argv[i + 1]); del argv[i:i + 2]
    if not argv:
        print(__doc__); return 2
    t = time.time()
    if argv[0] == "--conflicts":
        c = conflicts(); hard = 0
        for d in c.values():
            hard += any(len(a[1]) == len(b[1]) and any({cat(x), cat(y)} in ({"i", "p"}, {"i", "g"}) for x, y in zip((a[0], *a[1]), (b[0], *b[1]))) for a in d for b in d)
        print("%d functions with a prototype under include/, %d declared with different types, %d of them integer against pointer, %.1f s" % (
            sum(any(p.file.startswith("include/") for p in ps) for ps in facts()["protos"].values()), len(c), hard, time.time() - t))
        for n in sorted(c, key=lambda n: (-len(c[n]), -sum(map(len, c[n].values())), n))[:int(argv[1]) if len(argv) > 1 else 10]:
            q, u, why, _ = choices(n)[0]
            print("%s: %d spellings in %d headers; right: %s (%s, %d users; %s)" % (n, len(c[n]), sum(map(len, c[n].values())), spell(q), q.file, u, why))
        return 0
    if argv[0] == "--branch":
        b = git("merge-base", "HEAD", argv[1] if len(argv) > 1 else "oras").strip()
        if tidy:
            tidy_new(b, jobs)
        files = added(git("diff", "-U0", b, "--", "src", "include"))
        files.update({f: None for f in git("ls-files", "--others", "--exclude-standard", "--", "src", "include").split("\n") if f.endswith((".cpp", ".h"))})
    elif argv[0] == "--commit":
        files = {f: None if not git("ls-tree", argv[1] + "^", f) else ls for f, ls in added(git("diff", "-U0", argv[1] + "^", argv[1], "--", "src", "include")).items()}
    else:
        files = of_files(argv)
    batch = Batch(files); got = sorted(set(check(batch, jobs) + gatefaults(batch) + keptfaults(batch))); bad = [g for g in got if not g[4]]
    for f, l, rule, msg, note in got:
        if notes or not note:
            print("%s:%d %s%s %s" % (f, l, "note " if note else "", rule, msg))
    print("landcheck: %d files, %d refused findings in %d files, %d notes, %.1f s" % (len(files), len(bad), len({g[0] for g in bad}), len(got) - len(bad), time.time() - t))
    return 1 if bad else 0

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
