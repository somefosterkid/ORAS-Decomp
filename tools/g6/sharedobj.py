"""sharedobj.py (g6t1250): one shared typed header per data object; the held drafts then use it.

landlint land --perfunc holds a draft whose per-function layout (Unk_sub_<fn>_Arg0, ..._temp_r0) describes an object that
other functions touch too.  sharedmint names the class of every shared PARAMETER; this pass runs after landlint fix /
proto on the drafts that still carry such a layout and replaces each layout S by the object's one class:
  root      parameter i -> ownerclass.owners; a call result -> ownerclass.ret_class; a record of a tagged allocator
            (config/g6/taggedobj.tsv: callee, tag argument, tag -> class) -> the class of its tag
  game      (g6t1274) no root by name: gameobj finds the one object of the game function with these accesses
  child     the object a member points to -> the class the member of the parent class names, or one new class
            <Parent>_<OFF> (fields = the draft's and, where the scan follows the object, every other function's)
  merge     every field the draft uses must be a member of the class (or lie in one of its pads, which it then splits);
            another width, kind or an overlap is a CONFLICT: the object is skipped and listed, nothing is guessed
  vcall     x->m_0->m_4((u8 **)x, a) -> x->vf1(a) when the class declares that slot
A changed tracked header is kept only when every ledger row that reads it still matches on both games (hdrjudge), a
draft only when it matches on both; otherwise the header text goes back and the draft stays as it was.
  python3 -I tools/g6/sharedobj.py tagged [--write]     # census of tagged allocators, their classes from all call sites
  python3 -I tools/g6/sharedobj.py run [--only F.json]  # in a staging tree (landlint_cands.json); writes sharedobj.tsv
"""
import collections, csv, json, re, struct, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import ownerclass as O
import objclass
TAGS = ROOT / "config" / "g6" / "taggedobj.tsv"
PERFUNC = ("// per-function layout", "// per-function argument layout")
CHAIN = r"[A-Za-z_]\w*(?:->m_\w+(?:\[[^\[\]]*\])?)*"


class Conflict(Exception):
    pass


# ---------------------------------------------------------------- the draft
def layouts(text, root=ROOT):
    """{struct name: header path} of the per-function layouts a draft includes (transitively)"""
    out, todo, seen = {}, re.findall(r'^#include "([^"]+)"', text, re.M), set()
    while todo:
        h = todo.pop()
        if h in seen or not (root / "include" / h).exists():
            continue
        seen.add(h); t = (root / "include" / h).read_text(errors="replace")
        if not t.startswith(PERFUNC):
            continue
        for s in re.findall(r"^struct (\w+) \{", t, re.M):
            out[s] = root / "include" / h
        todo += re.findall(r'^#include "([^"]+)"', t, re.M)
    return out


def members(path, s):
    """{off: (type, name, count)} of a layout struct; function pointers keep the '(*)' spelling of ownerclass"""
    t = path.read_text(errors="replace"); b = O._body(t, s)
    if b is None:
        raise Conflict("no body of " + s)
    out = {}
    for l in t[b[1]:b[2]].split("\n"):
        l = re.sub(r"//.*", "", l).strip()
        if not l or re.fullmatch(r"u8 pad_\w+\[\w+\];", l):
            continue
        f = O.FPM.match(l)
        if f:
            out[int(f.group(2), 16)] = ("%s (*)(%s)" % (f.group(1), f.group(3)), "m_" + f.group(2), 0); continue
        m = re.fullmatch(r"((?:const )?[A-Za-z_]\w*) ?(\*+(?: \*+)*)? ?m_([0-9a-fA-F]+)(?:\[(\w+)\])?;", l)
        if not m:
            raise Conflict("cannot read '%s' of %s" % (l, s))
        out[int(m.group(3), 16)] = (m.group(1) + (" " + m.group(2) if m.group(2) else ""), "m_" + m.group(3), int(m.group(4) or "0", 0))
    return out


def variables(text, S):
    """{variable: struct} of every declaration 'S *v' (parameters of inline helpers included)"""
    out = {}
    for m in re.finditer(r"\b(%s) ?\* ?(?:const )?(\w+)" % "|".join(map(re.escape, sorted(S, key=len, reverse=True))), text) if S else ():
        if out.setdefault(m.group(2), m.group(1)) != m.group(1):
            raise Conflict("variable %s has two layouts" % m.group(2))
    return out


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        d += {"(": 1, "[": 1, ")": -1, "]": -1}.get(ch, 0)
        if ch == "," and not d:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    return out + [cur.strip()] if cur.strip() or out else out


def call_args(text, at):
    """arguments of the call whose '(' is at text[at], and the index after its ')'"""
    d = 0
    for j in range(at, len(text)):
        d += {"(": 1, ")": -1}.get(text[j], 0)
        if not d:
            return split_args(text[at + 1:j]), j + 1
    raise Conflict("unbalanced call")


def uncast(e):
    e = e.strip()
    while True:
        m = re.match(r"\((?:struct |class |const )?\w+(?: ?\*+)*\) ?", e) or re.match(r"(?:reinterpret|static)_cast<[^<>]*>(?=\()", e)
        if m and m.end() < len(e):
            e = e[m.end():].strip(); continue
        if e.startswith("(") and call_args(e, 0)[1] == len(e):
            e = e[1:-1].strip(); continue
        return e


class Draft:
    def __init__(self, sym, text, root=ROOT, where=None):
        self.sym, self.text, self.where = sym, text, where
        self.S = layouts(text, root)
        self.F = {s: members(p, s) for s, p in self.S.items()}
        self.var = variables(text, self.S)
        self.edge = collections.defaultdict(set)      # (parent struct, member offset) -> child structs
        self.made = collections.defaultdict(set)      # struct -> {(callee, args)}
        for s, fs in self.F.items():
            for off, (ty, nm, n) in fs.items():
                if O.ptype_name(ty) in self.S:
                    self.edge[s, off].add(O.ptype_name(ty))
        for m in re.finditer(r"\b(\w+) = ([^;=][^;]*);", text):
            if m.group(1) in self.var:
                self.flow(self.var[m.group(1)], m.group(2))
        for f in re.finditer(r"^static (?:inline |__inline )*[\w *]+?\b(\w+)\(([^()]*)\) ?\{", text, re.M):
            ps = [self.var.get((re.findall(r"\w+", p) or [""])[-1]) for p in f.group(2).split(",")]
            for c in re.finditer(r"\b%s\(" % f.group(1), text[f.end():]) if any(ps) else ():
                for s, a in zip(ps, call_args(text, f.end() + c.end() - 1)[0]):
                    if s:
                        self.flow(s, a)

    def flow(self, s, rhs):
        rhs = uncast(rhs)
        c = re.match(r"(\w+)\(", rhs)
        if c and call_args(rhs, c.end() - 1)[1] == len(rhs):
            self.made[s].add((c.group(1), tuple(call_args(rhs, c.end() - 1)[0]))); return
        k = self.owner(rhs)
        if k:
            if k[1] is None:
                if k[0] != s:
                    raise Conflict("%s and %s are one object" % (s, k[0]))
            else:
                self.edge[k].add(s)

    def owner(self, chain):
        """(struct, offset) of the last member of a chain v->m_a->m_b; (struct, None) for the variable alone"""
        if not re.fullmatch(CHAIN, chain):
            return None
        v, *ms = chain.split("->"); s = self.var.get(v); off = None
        for m in ms:
            if off is not None:
                nx = O.ptype_name(self.F[s].get(off, ("", "", 0))[0]) if s in self.F else None
                nx = nx if nx in self.S else next(iter(self.edge.get((s, off), ())), None)
                s = nx
            if s is None:
                return None
            off = int(re.match(r"m_([0-9a-fA-F]+)", m).group(1), 16)
        return (s, off) if s else None

    def addr_only(self, s, off):
        """the draft only ever takes the address of member off of s: its layout type is a guess"""
        n = 0
        for m in re.finditer(r"(&?)(?<![\w>.])([A-Za-z_]\w*(?:->m_\w+(?:\[[^\[\]]*\])?)+)(\(|\.)?", self.text):
            parts = m.group(2).split("->")
            for i in range(2, len(parts) + 1):
                if self.owner("->".join(parts[:i])) == (s, off):
                    if i < len(parts) or not m.group(1) or m.group(3) or parts[-1].endswith("]"):
                        return False
                    n += 1
        return n > 0


# ---------------------------------------------------------------- tagged allocators
_TAGS = None

def tags():
    """{callee: (tag argument, {tag: class})}"""
    global _TAGS
    if _TAGS is None:
        _TAGS = {}
        if TAGS.exists():
            with open(TAGS) as f:
                for r in csv.DictReader(f, delimiter="\t"):
                    _TAGS.setdefault(r["callee"], (int(r["arg"]), {}))[1][int(r["tag"], 0)] = r["class"]
    return _TAGS


def tag_class(callee, args):
    t = tags().get(callee)
    if not t or t[0] >= len(args):
        return None
    a = re.fullmatch(r"(?:\(\w+\) ?)?(0[xX][0-9A-Fa-f]+|\d+)[uU]?", args[t[0]])
    return t[1].get(int(a.group(1), 0)) if a else None


# ---------------------------------------------------------------- binding + merge
def is_vtable(f):
    return bool(f) and all("(*)" in v[0] for v in f.values())


def bind(d, owners):
    """{struct: class or (parent struct, offset)} : roots by evidence, children by the member that points to them"""
    out = {}; why = {}
    for s in d.S:
        if s.startswith("Unk_" + d.sym + "_Arg") and re.fullmatch(r"\d+", s[len("Unk_" + d.sym + "_Arg"):]):
            c = owners.get(int(s.rsplit("Arg", 1)[1]))
            if c:
                out[s] = c
            else:
                why[s] = "parameter without a class"
    for s, calls in d.made.items():
        cs = {tag_class(c, a) or O.ret_class(c) for c, a in calls}
        if len(cs) == 1 and None not in cs:
            c = next(iter(cs))
            if out.setdefault(s, c) != c:
                raise Conflict("%s: %s and %s" % (s, out[s], c))
        else:
            why[s] = "made by %s: no class" % ", ".join(sorted({c for c, a in calls}))
    par = collections.defaultdict(set)
    for k, cs in d.edge.items():
        for c in cs:
            par[c].add(k)
    for s in d.S:
        if s not in out and par.get(s):
            out[s] = sorted(par[s])
        if s not in out and not is_vtable(d.F[s]):      # g6t1274: the one game object with the layout's accesses
            c = game_class(d, s) or objclass.class_for(d, s, d.where)     # g6t1611: minted from all functions that touch it
            if c:
                out[s] = c
            elif (d.sym, s) in objclass.WHY:
                why[s] = "%s; %s" % (why.get(s, "no owner found"), objclass.WHY[d.sym, s])
    return out, why


_KNOWN = {}
def game_class(d, s):
    import gameobj, sharedmint
    need = {}
    for off, (ty, nm, n) in d.F[s].items():
        if n or d.addr_only(s, off):
            continue
        w = 4 if "*" in ty else O.SCALAR.get(O.canon(ty))
        if not w:
            return None
        need[off] = w
    rep = gameobj.find(d.sym, need)
    if rep is None:
        return None
    if not _KNOWN:
        _KNOWN.update(json.load(open(sharedmint.OUT)))
    return gameobj.class_of(rep, _KNOWN)


def slot_of(cls, k):
    """the class (or a base) that declares virtual vf<k>, with its declaration"""
    for c in [cls] + [x for x in O.chain(cls) if x != cls]:
        p = O.header_of(c)
        b = O._body(O._text(p), c) if p is not None else None
        m = b and re.search(r"virtual ([\w \*]+?) ?\bvf%d\(([^)]*)\)" % k, O._text(p)[b[1]:b[2]])
        if m:
            return c, m.group(1).strip(), split_args(m.group(2))
    return None


class Merge:
    """the draft's layouts merged into the shared classes; .text = the rewritten draft"""
    def __init__(self, d, owners, enrich=None, cast=False):
        self.d, self.cls, self.new, self.cast = d, {}, [], cast
        self.enrich = enrich or (lambda s, path: {})
        self.b, self.why = bind(d, owners)
        self.vt = {s for s in d.S if is_vtable(d.F[s])}
        self.casts = set()
        for s in d.S:
            if s not in self.vt:
                self.resolve(s, ())
        for s in d.S:
            if s not in self.vt:
                self.fold(s)
        self.text = self.rewrite()

    def resolve(self, s, busy):
        if s in self.cls:
            return self.cls[s]
        if s in busy:
            raise Conflict("%s: layouts point at each other" % s)
        b = self.b.get(s)
        if b is None:
            raise Conflict("%s: %s" % (s, self.why.get(s, "no owner found")))
        if isinstance(b, str):
            self.cls[s] = b; return b
        got = set()
        for ps, off in b:
            pc = self.resolve(ps, busy + (s,)); c = O.member_class(pc, off)
            if c is None:
                try:
                    v = O.View(pc).lookup(off)
                    home = v[1].cls if v[0] == "mem" and v[2] == off else pc
                except O.Refuse:
                    home = pc
                c = "%s_%X" % (home, off)
                self.casts.add((ps, off))
            got.add(c)
        if len(got) != 1:
            raise Conflict("%s: members of classes %s" % (s, ", ".join(sorted(got))))
        self.cls[s] = c = next(iter(got))
        if O.header_of(c) is None:
            self.mint(s, c, b[0])
        return c

    def mint(self, s, c, at):
        """one new class for the object a member points to"""
        pc = self.cls[at[0]]; fs = dict(self.d.F[s]); body, pos = [], 0
        vts = [x for x in self.d.edge.get((s, 0), ()) if x in self.vt]
        if vts:
            n = max(self.d.F[vts[0]]) // 4
            for k in range(n + 1):
                f = self.d.F[vts[0]].get(4 * k); fp = O.FPT.fullmatch(f[0]) if f else None
                ps = split_args(fp.group(2))[1:] if fp else []
                body.append("    virtual %s vf%d(%s);" % ("void" if not fp else fp.group(1), k, ", ".join("%s a%d" % (p, i + 1) for i, p in enumerate(ps))))
            fs.pop(0, None); pos = 4
        path = O.header_of(pc); folder = str(path.parent.relative_to(ROOT / "include"))
        g = "INCLUDE_%s_H" % c.upper()
        body.append("    u8 pad_%X[0x4];" % pos)
        t = "\n".join(["%s what member +0x%x of %s points to: every function that reaches it through that member (g6t1250 sharedobj)"
                       % (O.SHARED, at[1], pc), "#ifndef " + g, "#define " + g, "", '#include "types.h"', "", "struct %s {" % c] + body + ["};", "", "#endif", ""])
        O.register("include/%s/%s.h" % (folder, c), c, t); self.new.append(c)
        for off, ty in sorted(self.enrich(self.d, s).items()):
            if off >= pos and off not in fs:
                try:
                    O.enrich(c, {off: ty})
                except O.Refuse as x:
                    raise Conflict("%s: %s" % (c, x))

    def fold(self, s):
        c = self.cls[s]; want = {}
        for off, (ty, nm, n) in self.d.F[s].items():
            t = O.ptype_name(ty)
            if t in self.vt:
                continue                # the calls through it become vf<k>()
            if not n and self.d.addr_only(s, off):
                try:
                    v = O.View(c).lookup(off)
                    if v[0] == "mem" and v[2] == off:
                        continue
                except O.Refuse:
                    pass
            if t in self.cls:
                ty = self.cls[t] + " " + "*" * ty.count("*")
                if self.cast and self.generic(c, off):
                    continue            # the member keeps its type, the draft casts what it reads
            want[off] = O.Arr(ty, 4 if ty.endswith("*") else O.SCALAR.get(O.canon(ty)) or 0, n) if n else ty
            if n and not want[off].size:
                raise Conflict("array of %s in %s" % (ty, c))
        try:
            O.ANYNAME = True
            O.fold(c, want, "sharedobj")
        except O.Refuse as x:
            raise Conflict("%s: %s" % (c, x))
        finally:
            O.ANYNAME = False
        for off, (ty, nm, n) in self.d.F[s].items():     # a member read with another width never slips through
            if O.ptype_name(ty) in self.vt:
                continue
            v = O.View(c).lookup(off)
            if v[0] != "mem" or v[2] != off:
                raise Conflict("%s: 0x%X is no member" % (c, off))

    def generic(self, c, off):
        try:
            v = O.View(c).lookup(off)
        except O.Refuse:
            return False
        return v[0] == "mem" and v[2] == off and not v[1].mem[off][3] and bool(O.GENPTR.match(v[1].mem[off][0]))

    def rewrite(self):
        d = self.d; t = d.text; V = d.var
        def vcall(m):
            x, k = m.group(1), int(m.group(2), 16) // 4
            o = d.owner(x)
            s = o and (o[0] if o[1] is None else next(iter(d.edge.get(o, ())), None))
            if s is None or s not in self.cls:
                raise Conflict("virtual call through %s: no class" % x)
            sl = slot_of(self.cls[s], k)
            if sl is None:
                raise Conflict("%s declares no vf%d" % (self.cls[s], k))
            args, e = call_args(m.string, m.end() - 1)
            if not args or uncast(args[0]) != x:
                raise Conflict("virtual call of %s on another object" % x)
            if len(sl[2]) != len(args) - 1:
                raise Conflict("%s::vf%d takes %d arguments, the draft passes %d" % (sl[0], k, len(sl[2]), len(args) - 1))
            return "%s->vf%d(%s)" % (x, k, ", ".join(args[1:])), e
        rx = re.compile(r"(%s?)->m_0->m_([0-9a-f]+)\(" % CHAIN); at = 0
        while True:
            m = rx.search(t, at)
            if not m:
                break
            o = d.owner(m.group(1) + "->m_0")
            if not o or not any(x in self.vt for x in d.edge.get(o, ())):
                at = m.end(); continue
            r, e = vcall(m); t = t[:m.start()] + r + t[e:]; at = m.start() + 1
        def chain(m):
            v, *ms = m.group(0).split("->"); s = V.get(v); out = v
            for i, x in enumerate(ms):
                q = re.match(r"m_([0-9a-fA-F]+)(.*)", x, re.S)
                if s is None or s not in self.cls or not q:
                    return "->".join([out] + ms[i:])
                off = int(q.group(1), 16); f = d.F[s].get(off)
                if f is None:
                    return "->".join([out] + ms[i:])
                try:
                    out += "->" + O.member_name(self.cls[s], off) + q.group(2)
                except O.Refuse as r:
                    raise Conflict(str(r))
                nx = O.ptype_name(f[0]); nx = nx if nx in d.S else None
                if nx in self.cls and self.cast and self.generic(self.cls[s], off) and not written(m, i, len(ms)):
                    out = "reinterpret_cast<%s *>(%s)" % (self.cls[nx], out)
                s = nx
            return out
        def written(m, i, n):
            return i == n - 1 and re.match(r"\s*=(?!=)", m.string[m.end():]) is not None
        t = re.sub(r"(?<![\w>.])[A-Za-z_]\w*(?:->m_[0-9a-fA-F]+\b(?:\[[^\[\]]*\])?)+", chain, t)
        heads = {}
        for s in sorted(d.S, key=len, reverse=True):
            t = t.replace('#include "%s"\n' % d.S[s].relative_to(ROOT / "include"), "")
            if s in self.cls:
                t = re.sub(r"\b%s\b" % s, self.cls[s], t)
                heads[self.cls[s]] = str(O.header_of(self.cls[s]).relative_to(ROOT / "include"))
        left = [s for s in d.S if re.search(r"\b%s\b" % s, t)]
        if left:
            raise Conflict("layout %s is still named" % left[0])
        inc = "".join('#include "%s"\n' % h for h in sorted(set(heads.values())) if '#include "%s"' % h not in t)
        return t.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1)


def path_of(m, s):
    """(parameter index, member offsets) that reach layout s from a parameter of the draft, or None"""
    p = []
    while isinstance(m.b.get(s), list):
        ps, off = m.b[s][0]; p.insert(0, off); s = ps
    r = re.fullmatch(r"Unk_%s_Arg(\d+)" % re.escape(m.d.sym), s)
    return (int(r.group(1)), tuple(p)) if r else None


# ---------------------------------------------------------------- census of the tagged allocators
def argconst(L, mod, fn, site, reg):
    """the constant register reg holds at the call at site (straight-line code before it), or None"""
    d, base = L.load_image(mod); a = site - 4
    while a >= max(fn, site - 80):
        w = struct.unpack_from("<I", d, a - base)[0]
        if w & 0x0E000000 == 0x0A000000:
            return None
        rd = w >> 12 & 15
        if w & 0x0FFF0000 == 0x03A00000 and rd == reg:
            r = (w >> 8 & 15) * 2; v = w & 0xFF
            return (v >> r | v << (32 - r)) & 0xFFFFFFFF if w >> 28 == 14 else None
        if rd == reg and (w & 0x0C000000 == 0 or w & 0x0C100000 == 0x04100000):
            return None
        a -= 4
    return None


def tagged_sites(min_tags=4):
    """{(module, callee): (arg, {tag: [(module, fn, site)]})}: callees whose result is used as an object and that get a
    constant tag at every site but a few"""
    import lonecheck
    L = lonecheck.L; S = lonecheck.state(); out = {}
    for t, cs in S.callers.items():
        use = [(m, f, a) for m, f, a in cs if S.res[m].get(f) and any(r == ("r", a) for r, o in S.res[m][f]["acc"])]
        if len(use) < 8 or t in S.alloc:
            continue
        for reg in range(4):
            by = collections.defaultdict(list)
            for m, f, a in cs:
                by[argconst(L, m, f, a, reg)].append((m, f, a))
            if len(by) - (None in by) >= min_tags and len(by.get(None, ())) * 10 < len(cs):
                out[t] = (reg, by); break
    return out


def tag_fields(S, sites, subs, span=0x24):
    """({off: type}, {offsets of embedded sub-records}, conflicts) over every call site of one tag; a word written inside
    a sub-record (span bytes) belongs to the sub-record's class, not to the record"""
    acc, emb = collections.defaultdict(set), set()
    for m, f, a in sites:
        s = S.res[m].get(f)
        for (r, o), kinds in (s["acc"].items() if s else ()):
            if r == ("r", a):
                acc[o] |= set(kinds)
        for site, T, j, r, o in (s["passes"] if s else ()):
            if r == ("r", a) and o and (m, T) in subs:
                emb.add(o)
    out, bad, end = {}, [], 0
    for o in sorted(acc):
        if any(e <= o < e + span for e in emb):
            continue
        ws = {w for w, k in acc[o]}; ks = {k for w, k in acc[o]} - {"x"}
        if len(ws) != 1 or {"f"} < ks or o < end:
            bad.append("0x%x read as %s" % (o, sorted(acc[o]))); continue
        w = next(iter(ws)); end = o + w
        out[o] = "f32" if ks == {"f"} else "%s%d" % ("s" if ks == {"s"} else "u", 8 * w)
    return out, emb, bad


def cmd_tagged(*opt):
    """the DllBattle command records: every tag gets one class with the fields of all its call sites and the size the
    game's own table gives it; a tag that already has a class (taggedobj.tsv) keeps it and gets the missing fields"""
    import lonecheck
    t0 = time.time(); found = tagged_sites(); S = lonecheck.state(); L = lonecheck.L
    main_of = {(m, a): k for (m, k), a in S.addr.items()}
    for t, (reg, by) in sorted(found.items()):
        print("tagged: %s:%08X arg %d, %d tags, %d sites (%d without a constant)" % (
            t[0], main_of.get(t, t[1]), reg, len(by) - (None in by), sum(map(len, by.values())), len(by.get(None, ()))))
    rows = list(csv.DictReader(open(TAGS), delimiter="\t")) if TAGS.exists() else []
    have = {(r["callee"], int(r["tag"], 0)): r for r in rows}
    t = ("DllBattle", S.addr["DllBattle", 0x6FCC0]); callee = "sub_DllBattle_0006FCC0"
    subs = {("DllBattle", S.addr["DllBattle", a]) for a in (0x51210, 0x511D8)}
    d, base = L.load_image("DllBattle"); import cro
    tab = cro.Cro(L.ROOT / "orig" / L.VER / "romfs" / "DllBattle.cro").internal()[t[1] + 0x150] - base
    size = {d[tab + 2 * i]: d[tab + 2 * i + 1] for i in range(0x3D)}
    n = collections.Counter(); heads = {}
    for tag, sites in sorted((k, v) for k, v in found[t][1].items() if k is not None):
        fs, emb, bad = tag_fields(S, sites, subs); r = have.get((callee, tag))
        for b in bad:
            n["conflicts"] += 1; print("  tag 0x%02X: %s: left as a pad" % (tag, b))
        if any(o >= size[tag] for o in list(fs) + list(emb)):
            raise SystemExit("tag 0x%X: a field past its size 0x%X" % (tag, size[tag]))
        if r:
            for o, ty in sorted(fs.items()):
                O.ANYNAME = True; O.GROW.add(r["class"])
                try:
                    v = O.View(r["class"]).lookup(o) if o < max([e or 0 for e in O.View(r["class"]).ends.values()] + [0]) else ("grow",)
                    if v[0] != "mem":
                        O.fold(r["class"], {o: ty}, "%d call sites" % len(sites)); n["fields added"] += 1
                except O.Refuse as x:
                    n["fields refused"] += 1; print("  tag 0x%02X %s: %s" % (tag, r["class"], x))
                O.ANYNAME = False
            r["size"] = "0x%x" % size[tag]; r["sites"] = str(len(sites)); continue
        cls = "Btl_CmdKind%02X" % tag; body, pos = [], 0
        for o in sorted(set(fs) | emb):
            if o < pos:
                raise SystemExit("tag 0x%X: overlap at 0x%x" % (tag, o))
            if o > pos:
                body.append("    u8 pad_%X[0x%x];" % (pos, o - pos))
            body.append("    %s m_%x;" % ("Unk_00051210" if o in emb else fs[o], o))
            pos = o + (4 if o in emb else int(fs[o][1:]) // 8)
        if pos < size[tag]:
            body.append("    u8 pad_%X[0x%x];" % (pos, size[tag] - pos))
        g = "INCLUDE_DLLBATTLE_%s_H" % cls.upper()
        heads["include/DllBattle/%s.h" % cls] = "\n".join(
            ["// Command record of kind 0x%02X handed out by %s: 0x%x bytes (the game's size table)," % (tag, callee, size[tag]),
             "// fields = every access of its %d call sites (g6t1250 sharedobj)" % len(sites), "#ifndef " + g, "#define " + g, "", '#include "types.h"']
            + (['#include "DllBattle/Unk_00051210.h"'] if emb else []) + ["", "struct %s {" % cls] + body + ["};", "", "#endif", ""])
        rows.append({"callee": callee, "arg": "1", "tag": "0x%02x" % tag, "class": cls, "size": "0x%x" % size[tag], "sites": str(len(sites))}); n["classes made"] += 1
    if "--write" in opt:
        for h, x in heads.items():
            (ROOT / h).write_text(x, encoding="utf-8", newline="\n")
        for p, x in O.TEXT.items():
            p.write_text(x, encoding="utf-8", newline="\n")
        with open(TAGS, "w", newline="") as f:
            w = csv.DictWriter(f, ["callee", "arg", "tag", "class", "size", "sites"], delimiter="\t", lineterminator="\n")
            w.writeheader(); w.writerows(sorted(rows, key=lambda r: (r["callee"], int(r["tag"], 0))))
    print("tagged: %s, %.1f s" % (dict(n), time.time() - t0))


# ---------------------------------------------------------------- the pass over the held drafts
def params_of(text, sym):
    m = re.search(r"^[^\n;]*\b%s\(([^)]*)\)\s*\{" % re.escape(sym), text, re.M)
    return [(re.findall(r"\w+", p) or [""])[-1] for p in m.group(1).split(",")] if m else []


def held(cs):
    """the drafts the lone-object rule of landlint land --perfunc holds"""
    import lonelayout
    out = []
    for c in cs:
        pf = [h for h in c.get("heads") or [] if (ROOT / h).exists() and (ROOT / h).read_text(errors="replace").startswith(PERFUNC)] if c.get("fixed") else []
        if pf and not all(lonelayout.verdict(Path(h).stem)[0] for h in pf):
            out.append(c)
    return out


def hdrjudge(heads):
    r = subprocess.run([sys.executable, "-I", "tools/g6/landlint.py", "hdrjudge", *heads], cwd=ROOT, capture_output=True, text=True)
    return json.loads(r.stdout.strip().splitlines()[-1])["lost"]


def cmd_run(*opt):
    import landlint, sharedmint, workscope
    t0 = time.time(); only = set(json.load(open(opt[opt.index("--only") + 1]))) if "--only" in opt else None
    cs = json.load(open(ROOT / "landlint_cands.json"))
    rows = [c for c in held(cs) if workscope.in_work_scope(c["where"]) and (only is None or c["where"] in only)]
    text = {c["where"]: (ROOT / c["path"]).read_text(encoding="utf-8", errors="replace") for c in rows}
    tracked = set(subprocess.run(["git", "ls-files", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split())
    disk = {}; level = {c["where"]: 0 for c in rows}; why = {}; fate = {}
    print("sharedobj: %d held drafts, %.1f s" % (len(rows), time.time() - t0))
    def enrich(d, s, box=[]):
        p = path_of(box[-1], s)
        return sharedmint.plain(d.sym, *p) or {} if p else {}
    for rnd in range(1, 9):
        O.TEXT.clear(); made, used, done = set(), {}, {}
        gone = {p for p, x in disk.items() if x is None}        # g6t1611: a class an earlier round minted is unknown again
        for k in list(O._HDR or ()):
            O._HDR[k] = [p for p in O._HDR[k] if p not in gone]
        objclass.again()
        for c in rows:
            w = c["where"]
            while level[w] < 2:
                snap, names = dict(O.TEXT), {k: list(v) for k, v in (O._HDR or {}).items() if v}
                try:
                    d = Draft(c["sym"], text[w], where=w); M = Merge.__new__(Merge)
                    M.__init__(d, O.owners(c["sym"], text[w], params_of(text[w], c["sym"]), O.protos),
                               enrich=lambda d, s, M=M: enrich(d, s, [M]), cast=level[w] == 1)
                    done[w] = M.text; made |= set(M.new)
                    used[w] = {str(p.relative_to(ROOT)) for p, x in O.TEXT.items() if snap.get(p) != x} | {str(O.header_of(k).relative_to(ROOT)) for k in M.cls.values()}
                    break
                except (Conflict, O.Refuse) as x:
                    why.setdefault(w, []).append(str(x)); level[w] += 1
                    O.TEXT.clear(); O.TEXT.update(snap)
                    for k in list(O._HDR or ()):
                        O._HDR[k] = names.get(k, [])
        for p, x in list(disk.items()):        # a header an earlier round wrote and this one does not
            if p not in O.TEXT:
                if x is None:
                    p.write_text("", encoding="utf-8")
                else:
                    p.write_text(x, encoding="utf-8", newline="\n")
        for p, x in O.TEXT.items():
            if p not in disk:
                disk[p] = p.read_text(encoding="utf-8", errors="replace") if p.exists() else None
            p.parent.mkdir(parents=True, exist_ok=True); p.write_text(x, encoding="utf-8", newline="\n")
        go = [c for c in rows if c["where"] in done]
        for c in go:
            (ROOT / c["path"]).write_text(done[c["where"]], encoding="utf-8", newline="\n")
        # g6t1611: what the classes made ill-typed (a callee parameter, a member or a local still s32 / void *) is repaired
        # as landlint fix does; the headers it retypes belong to the round and are proved below with the others
        import fieldretype
        work = [dict(path=c["path"], where=c["where"], new=done[c["where"]], heads={}) for c in go]
        if work:
            landlint.cast_repair(work); nf, before = fieldretype.repair(ROOT, work, key="heads")
            print("sharedobj: %d declarations retyped" % nf)
            for f, old in before.items():
                p = ROOT / f
                if not str(f).startswith("include/"):
                    continue
                disk.setdefault(p, old); O.TEXT[p] = p.read_text(encoding="utf-8", errors="replace")
            for p in O.TEXT:
                O.TEXT[p] = p.read_text(encoding="utf-8", errors="replace")
            for c in go:
                done[c["where"]] = (ROOT / c["path"]).read_text(encoding="utf-8")
                used[c["where"]] |= {f for f in map(str, before) if f in fieldretype.closure(ROOT, done[c["where"]])}
        res = landlint.judge_rows(go) if go else {}
        changed = sorted(str(p.relative_to(ROOT)) for p in O.TEXT if str(p.relative_to(ROOT)) in tracked and disk[p] != O.TEXT[p])
        lost = hdrjudge(changed) if changed else {}
        bad = {h for h, l in lost.items() if l}; again = 0
        for c in go:
            w = c["where"]
            if res[w] != ("match", "match"):
                why.setdefault(w, []).append("judge " + "/".join(map(str, res[w]))); level[w] += 1; again += 1
            elif used[w] & bad:
                h = sorted(used[w] & bad)[0]
                why.setdefault(w, []).append("%s loses %s" % (h, lost[h][0])); level[w] += 1; again += 1
        print("sharedobj round %d: %d rewritten, %d match, %d tracked headers changed (%d lose a user), %d tried again, %.1f s" % (
            rnd, len(go), sum(r == ("match", "match") for r in res.values()), len(changed), len(bad), again, time.time() - t0), flush=True)
        if not again:
            break
    for c in rows:
        w = c["where"]
        if w in done and level[w] < 2:
            c["heads"] = sorted(used[w]); fate[w] = ("done", "retyped" if level[w] == 0 else "cast")
        else:
            (ROOT / c["path"]).write_text(text[w], encoding="utf-8", newline="\n"); fate[w] = ("conflict", " | ".join(dict.fromkeys(why[w])))
    json.dump(cs, open(ROOT / "landlint_cands.json", "w"))
    with open(ROOT / "sharedobj.tsv", "w", encoding="utf-8") as f:
        f.write("where\tresult\twhy\theaders\n" + "".join("%s\t%s\t%s\t%s\n" % (c["where"], *fate[c["where"]], " ".join(sorted(used.get(c["where"], ())))) for c in rows))
    print("sharedobj: %d of %d drafts use shared classes, %d classes made, %.1f s" % (
        sum(v[0] == "done" for v in fate.values()), len(rows), len(made), time.time() - t0))


if __name__ == "__main__":
    {"tagged": cmd_tagged, "run": cmd_run}[sys.argv[1]](*sys.argv[2:])
