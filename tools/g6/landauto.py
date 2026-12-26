#!/usr/bin/env python3
"""landauto.py (g6t4592): kept matching drafts that read their objects by offset, typed by program from the game and landed.

rawmember.py converts a draft whose classes are known. Here the class of every object comes from the game scan (lonecheck.state(): one
union-find node per parameter, call result and member, over all modules), so also an object without a class gets one:
  known object      the class of its cluster (layoutunify.json, a vtable's method); a member it lacks goes into its unknown bytes
  any other object  ONE new shared struct, fields = every access of every function that touches it (sharedmint.fields), named after its
                    first parameter (Unk_<Mod>_struct_<addr>[_A<i>]), the callee that returns it (.._ret_<addr>) or its owner (<class>_<OFF>)
  a call through *v v->vf<slot>(..), the slot declared in the new struct
  a local prototype its parameters and result get the class of the callee's own registers in the game
A draft with one access left is not written; the access is its stop reason. landready.run judges, landchecks and commits the rest.

  landauto.py types WHEREFILE|all [--skip FILE] [--out DIR]   convert only: DIR/texts.pkl, DIR/stop.tsv, the new headers in the worktree
  landauto.py land DIR [N]                                    land the converted rows (at most N) with landready.run, one commit
"""
import collections, json, os, pickle, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import gameobj, landcheck as K, landlint_m2c as L, landlint_proto as LP, lonecheck, objclass as OC, ownerclass as O, rawform, rawmember as RM, sharedmint as SM
from rawmember import Member, Miss, kind, terms, unwrap, NUM

MODELS, FWD, NAME = {}, {}, {}      # class -> Model; name -> representative, not written yet; representative -> name
WANT = collections.defaultdict(lambda: collections.defaultdict(set))       # (known class, offset) -> type -> rows
ROW = [None]
_layout, _pointee, _protos, _ret = RM.layout, RM.pointee_class, O.protos, O.ret_class

class Model:
    """a new shared struct: fields from the game, more from the drafts where the game scan saw none"""
    def __init__(self, name, rep, folder):
        self.name, self.rep, self.folder, self.virt, self.f, self.want = name, rep, folder, {}, {}, collections.defaultdict(lambda: collections.defaultdict(set))
        self.game = SM.fields(rep); U = lonecheck.state().U
        for off, ty in self.game.items():
            if ty == "ptr":
                c = U.find(U.kids[rep][off]); n = name_of(c, "%s_%X" % (name, off), folder)
                ty = n + " *" if n else "void *"
            self.f[off] = ty

    def fits(self, off, w):
        return off >= (4 if self.virt else 0) and not off % min(w, 4) and not any(o < off + w and off < o + kind(t)[1] for o, t in self.f.items())

    def layout(self):
        out = {o: [Member("m_%x" % o, t, *kind(t), 0, None)] for o, t in self.f.items() if not (o == 0 and self.virt)}
        if self.virt or self.f.get(0, "").endswith("*"):
            out.setdefault(0, []).append(Member("__vt", "void *", "p", 4, 0, None))
        return out

    def text(self):
        U = lonecheck.state().U; body, pos, fwd = [], 0, set(); f = dict(self.f)
        if self.virt:
            f.pop(0, None); pos = 4
            for k in range(max(self.virt) + 1):
                r, ps = self.virt.get(k, ("void", []))
                body.append("    virtual %svf%d(%s);" % (r if r.endswith("*") else r + " ", k, ", ".join(ps)))
                fwd.update(m for t in (r, *ps) for m in re.findall(r"\b([A-Z]\w+) \*", t))
        for o, t in sorted(f.items()):
            if o > pos:
                body.append("    u8 pad_%X[0x%x];" % (pos, o - pos))
            body.append("    %s;" % t.replace("(*)", "(*m_%x)" % o, 1) if "(*)" in t else "    %s%sm_%x;" % (t, "" if t.endswith("*") else " ", o))
            fwd.update(re.findall(r"\b([A-Z]\w+) \*", t)); pos = o + kind(t)[1]
        size = U.size.get(self.rep)
        if size and size > pos:
            body.append("    u8 pad_%X[0x%x];" % (pos, size - pos))
        g = "INCLUDE_%s_H" % self.name.upper(); n = len({k[1:3] for k in U.mem[self.rep] if k[0] in "PRS"})
        fwd.discard(self.name)
        return "\n".join(["%s one object of %d game function%s, fields = the union of their accesses, %s (g6t4592 landauto)"
                          % (O.SHARED, n, "" if n == 1 else "s", "size from its allocation" if size else "size = a lower bound"),
                          "#ifndef " + g, "#define " + g, "", '#include "types.h"', ""] + ["struct %s;" % x for x in sorted(fwd)] + ([""] if fwd else [])
                         + ["struct %s {" % self.name] + body + ["};", "", "#endif", ""])

def name_of(rep, child=None, folder=None):
    """the class name of a game object, a new one when no table has one; None when its cluster has unrelated classes"""
    S = lonecheck.state(); U = S.U; rep = U.find(rep)
    if rep in NAME:
        return NAME[rep]
    NAME[rep] = None
    c = gameobj.class_of(rep, OC.known())
    if c:
        NAME[rep] = c; return c
    ps = sorted((k for k in U.mem[rep] if k[0] == "P" and isinstance(k[3], int)), key=repr)
    if {OC.known().get("%s:%X" % k[1:3], {}).get(str(k[3])) for k in ps} - {None} or any(k[3] == 0 and k[1:3] in S.virt for k in ps):
        return None
    try:
        if ps:
            a = min((k[1] == "code.bin", k[1], OC.main_addr(*k[1:3]), k[3]) for k in ps)
            n = "Unk_%s_struct_%08X%s" % (OC.short(a[1]), a[2], "_A%d" % a[3] if a[3] else ""); folder = OC.folder_of(a[1])
        elif child:
            n = child
        else:
            return None
    except OC.No:
        return None
    if O.header_of(n) is not None:
        if not SM.agrees(n, SM.fields(rep)):
            return None
    elif n in FWD and FWD[n][0] != rep:
        return None
    else:
        FWD[n] = (rep, folder)
    NAME[rep] = n
    return n

def mint(n):
    if n in FWD and n not in MODELS:
        rep, folder = FWD[n]; m = MODELS[n] = Model(n, rep, folder)
        O.register("%s/%s.h" % (folder, n), n, m.text())
    return n

# ---------------------------------------------------------------- the seams of rawmember
def layout(cls):
    return MODELS[cls].layout() if cls in MODELS else _layout(cls)

def pointee(ty):
    m = re.fullmatch(r"(?:const )?(?:struct |class )?(\w+) ?\*(?: ?\w+)?", (ty or "").strip())
    if m and m[1] in FWD:
        return mint(m[1])
    return _pointee(ty)

DRAFT, DRAFTS = {}, [False]         # the draft's local prototypes; True: they keep their types unless an argument at hand is typed
def key_of(name):
    """the scan's (module, function) of a symbol"""
    k = K.real(name); S = lonecheck.state()
    return (k[0], S.addr[k]) if isinstance(k, tuple) and k in S.addr else None

def param_class(name, regs):
    """[class name or None] per parameter, from the callee's registers in the game"""
    k = key_of(name); U = lonecheck.state().U; out = []
    for r in regs:
        n = ("P", *k, r) if k else None
        out.append(name_of(U.find(n)) if n in U.par and U.acc.get(U.find(n)) else None)
    return out

_LD = {}
def landed(name):
    """(result, [types]) of the function's own body in src/, or of its mangled name; None when neither says it"""
    if name not in _LD:
        _LD[name] = None
        if name.startswith("_Z"):
            d = subprocess.run(["c++filt", name], capture_output=True, text=True).stdout.strip(); m = re.fullmatch(r"([^()]*)\((.*)\)( const)?", d)
            if m and "<" not in d and "(" not in m[2]:
                ps = [K.norm(p).replace("*", " *", 1) for p in m[2].split(",")] if m[2] else []; own = m[1].rsplit("::", 1)[0] if "::" in m[1] else None
                if own and "::" in own or any("::" in p for p in ps):
                    return None
                _LD[name] = (None, ([own + " *"] if own else []) + ps)
        else:
            c = [q for q, *_ in K.choices(name) if q.defined and q.file.startswith("src/")][:1]
            if c and all(re.fullmatch(r"\w+\**", t) for t in (c[0].ret, *c[0].params)):
                _LD[name] = (c[0].ret.replace("*", " *", 1), [t.replace("*", " *", 1) for t in c[0].params])
    return _LD[name]

def sig(name):
    """parameter types of a callee without a header, as the game's registers give them (the draft's types where they say nothing)"""
    if name not in DRAFT:
        return None
    ps = DRAFT[name][1]; own = landed(name)
    if own and len(own[1]) == len(ps):
        return own[1]
    if DRAFTS[0]:
        return list(ps)
    regs = O.argregs(", ".join(t.replace("f32", "float") for t in ps))
    cs = param_class(name, regs)
    return [c + " *" if c and kind(t)[0] in "pi" and kind(t)[1] == 4 else t for c, t in zip(cs + [None] * len(ps), ps)]

def protos(name):
    got = _protos(name)
    return got if got is not None else sig(name)

_RC = {}
def ret_class(name, caller=None):
    c = _ret(name)
    if c or name not in DRAFT and _protos(name) is None:
        return c
    return mint_ret(name)

def mint_ret(name):
    if name not in _RC:
        _RC[name] = None; own = landed(name)
        if own and own[0]:
            _RC[name] = pointee(own[0]); return _RC[name]
        r = SM.ret_rep(ROW[0]["sym"], name)
        if r is not None:
            k = key_of(name); n = None
            if k:
                try:
                    n = name_of(r, "Unk_%s_ret_%08X" % (OC.short(k[0]), OC.main_addr(*k)), OC.folder_of(k[0]))
                except OC.No:
                    pass
            _RC[name] = n and (mint(n) if n in FWD else n)
    return _RC[name]

def seams(on=True):
    RM.layout, RM.pointee_class, O.protos, O.ret_class = (layout, pointee, protos, ret_class) if on else (_layout, _pointee, _protos, _ret)

def bare(e):
    e = unwrap(e); m = re.match(r"\([\w ]+\*+\)\s*(?=[\w(*&])", e)
    return bare(e[m.end():]) if m else re.sub(r"\s+", "", e)

class Fn(RM.Fn):
    def __init__(self, name, params, body, main, sym, given=None):
        self.given = given or {}
        self.name, self.main = name, main
        super().__init__(name, params, body, main, sym)
        U = lonecheck.state().U
        if main:
            regs = O.argregs(", ".join(re.sub(r"\w+$", "", p).replace("f32", "float") for p in params))
            for n, c in zip(self.names, param_class(sym, regs)):
                if c and n not in self.env:
                    self.env[n] = mint(c)
        for n, c in self.given.items():
            self.env.setdefault(n, c)
        self.locals(); self.handed()

    def locals(self):
        new = super().locals()
        if not self.main:
            for i, v in enumerate(self.names):
                if v not in self.env and re.match(r"(?:u8|s32|u32|int|void)\b", self.ps[i]):
                    cs = {self.typeof(x) for x in self.assigned(v) or () if x not in ("0", "NULL")}
                    if len(cs) == 1 and None not in cs:
                        self.env[v] = cs.pop(); new = True
        return new

    def typ(self, e):
        """the full type of an expression, or None"""
        e = unwrap(e)
        c = self.typeof(e)
        if c:
            return c + " *"
        m = re.fullmatch(r"(&?)(.+)->([\w.]+)", e)
        if m and self.typeof(m[2]):
            t = RM.member_type(self.typeof(m[2]), m[3])
            return t and (t + (" *" if m[1] else ""))
        return LP.var_types(self.body).get(e) if re.fullmatch(r"\w+", e) else None

    def typeof(self, e):
        e = unwrap(e)
        m = re.fullmatch(r"(.+)->vf(\d+)\(.*\)", e, re.S)
        if m:
            c = self.typeof(m[1]); v = c in MODELS and MODELS[c].virt.get(int(m[2]))
            return pointee(v[0]) if v else None
        return super().typeof(e)

    def pick(self, c, off, ty, ix):
        m = MODELS.get(c)
        if not m:
            try:
                return super().pick(c, off, ty, ix)
            except Miss:
                if not ix and off >= 0:
                    WANT[c, off][ty].add(ROW[0]["where"])
                raise
        if off == 0 and m.virt and kind(ty)[0] == "p":
            return m.layout()[0][-1]
        k, w = kind(ty)
        if not ix and "(*)" in ty and off in m.f:       # a function pointer: the scan calls it a pointer
            have = m.f[off]
            if "(*)" not in have and have.endswith("*") or have == ty:
                m.f[off] = ty; return m.layout()[off][0]
        try:
            return super().pick(c, off, ty, ix)
        except Miss:
            if not ix and off >= 0 and k != "s" and off in m.f and k == "p" and m.f[off] in ("s32", "u32") and ty.count("*") == 1 and ty.split()[0] in ("u8", "void"):
                m.f[off] = "void *"; return m.layout()[off][0]
            if not ix and off >= 0 and k != "s" and ty.split()[0] in (*RM.INT, *RM.FLT, "void") and m.fits(off, w):
                m.f[off] = {"int": "s32", "u8 *": "void *"}.get(ty, ty); return m.layout()[off][0]
            raise

    def vcalls(self):
        """M2C_FIELD(*v, R (**)(A), off)(v, ..) -> v->vf<off / 4>(..); True when one was rewritten"""
        for m in reversed(list(re.finditer(r"(?<!\w)M2C_FIELD\(", self.body))):
            e = L.match_paren(self.body, m.end() - 1); a = L.split_top(self.body[m.end():e])
            if len(a) != 3 or "(**)" not in a[1] or self.body[e + 1:e + 2] != "(" or not re.fullmatch(NUM, a[2].strip()):
                continue
            t = unwrap(a[0]); q = re.fullmatch(r"\*\s*(.+)", t, re.S) or re.fullmatch(r"(.+)->__vt", t, re.S)
            if not q and t.startswith("M2C_FIELD(") and L.match_paren(t, 9) == len(t) - 1:
                b = L.split_top(t[10:-1]); q = [t, b[0]] if len(b) == 3 and re.fullmatch("0[xX]?0*", b[2].strip()) else None
            if not q:
                continue
            e2 = L.match_paren(self.body, e + 1); args = L.split_top(self.body[e + 2:e2]); v = q[1]
            if not args or bare(args[0]) != bare(v) or "M2C_FIELD(" in args[0]:
                continue
            c = self.typeof(v)
            if not c:
                continue
            k = int(a[2].strip().rstrip("uU"), 0); r, ps = re.fullmatch(r"(.+?)\(\*\*\)\s*\((.*)\)", a[1].strip(), re.S).groups()
            ps = [p.strip() for p in L.split_top(ps)]; new = []
            for i, x in enumerate(args[1:], 1):
                t = self.typ(x)
                if not (t and t.endswith("*")):
                    t = ps[i] if i < len(ps) and "..." not in ps else t or "s32"
                new.append({"int": "s32"}.get(t, t))
            r = r.strip()
            if k % 4 or not self.slot(c, k // 4, r, new):
                self.stop.add("%s\t0x%X\tvirtual" % (c, k)); continue
            self.body = self.body[:m.start()] + "%s->vf%d(%s)" % (unwrap(v), k // 4, ", ".join(x.strip() for x in args[1:])) + self.body[e2 + 1:]
            return True
        return False

    def slot(self, c, k, r, ps):
        import sharedobj
        m = MODELS.get(c)
        if not m:
            s = sharedobj.slot_of(c, k)
            return bool(s) and len(s[2]) == len(ps)
        old = m.virt.get(k)
        if old is None:
            if 0 in m.f and not m.f[0].endswith("*") and m.game.get(0) != "ptr" and m.f[0] not in ("s32", "u32"):
                return False
            m.virt[k] = (r, ps); return True
        if len(old[1]) != len(ps):
            return False
        if old[0] == "void" and r != "void":
            m.virt[k] = (r, old[1])
        return True

    def stars(self):
        """*v of a variable that has a class now: the member at +0, read with the type the draft declared"""
        for v in self.env:
            t = next((re.sub(r"\w+$", "", p).strip() for n, p in zip(self.names, self.ps) if n == v), None)
            if t is None:
                m = re.search(r"^[ \t{]*(\w+ ?\**) ?%s ?[;=]" % v, self.body, re.M); t = m and m[1].strip()
            if t and t.endswith("*") and kind(t[:-1].strip())[0] != "s":
                self.body = re.sub(r"(^|[;{}(,=!<>&|+\-?:]|return)(\s*)\*%s\b(?!\s*(?:\[|->|\())" % v, lambda m: "%s%sM2C_FIELD(%s, %s, 0)" % (m[1], m[2], v, t), self.body, flags=re.M)

    def convert(self):
        self.stop = set(); self.stars()
        for _ in range(60):
            self.stop = set(); b = self.body
            while self.vcalls():
                pass
            miss = super().convert(); self.handed()
            if self.body == b:
                break
        if "__vt" in self.body:
            miss.add("?\t0x0\tvtable read")
        return miss | self.stop

DECL = re.compile(r'^(extern "C" )([^;{}()\n]*?[ *])((?:sub_|_Z)\w+)\(([^;{}\n]*)\);', re.M)

FIELDMAC = re.compile(r"^#define (\w+)\((\w+), ?(\w+), ?(\w+)\) +\(?\*\(?\((\w+) \*\) ?\(\((?:u8|s8|char) \*\) ?\(?\2\)? \+ \(?\4\)?\)\)*[ \t]*\n", re.M)
def plainfield(tx):
    """a draft's own FIELD(p, T, off) macro as M2C_FIELD(p, T *, off)"""
    while True:
        q = FIELDMAC.search(tx)
        if not q or q[5] not in (q[3], q[4]) or q[1] == "M2C_FIELD":
            return tx
        tx = tx[:q.start()] + tx[q.end():]; at = 0; rx = re.compile(r"(?<!\w)%s\(" % q[1]); ty = [q[3], q[4]].index(q[5]) + 1
        while True:
            m = rx.search(tx, at)
            if not m:
                break
            e = L.match_paren(tx, m.end() - 1); a = [x.strip() for x in L.split_top(tx[m.end():e])]; at = m.start() + 9
            if len(a) != 3:
                raise ValueError("macro")
            tx = tx[:m.start()] + "M2C_FIELD(%s, %s, %s)" % (a[0], a[ty] + ("*" if a[ty].endswith("*") else " *"), a[3 - ty]) + tx[e + 1:]

def convert(c):
    """-> (new text or None, misses)"""
    import landready
    ROW[0] = c; sym = c["sym"]; DRAFT.clear()
    miss0 = set(); tx = L.norm_defs(rawform.to_m2c(plainfield(landready.tidy(c["text"])))[0])
    for m in DECL.finditer(tx):
        if m[4].strip() == "..." and _protos(m[3]) is None:
            cs_ = LP.calls(tx, m[3]); n = {len(a) for a in cs_}; k = K.real(m[3]); own = landed(m[3])
            k = len(own[1]) if own else LP.paramcount(*k) if isinstance(k, tuple) else None
            if len(n) != 1 or k is not None and k != next(iter(n)):
                miss0.add("?\t?\tvariadic callee: argument count"); continue
            vt = LP.var_types(tx); ts = []
            for i in range(next(iter(n))):
                g = {LP.arg_type(a[i], vt) for a in cs_} - {"?"}; g = next(iter(g)) if len(g) == 1 else "s32"
                ts.append({"void*": "void *", "constchar*": "const char *", "const char*": "const char *"}.get(g, g))
            DRAFT[m[3]] = (m[2].strip(), ts)
        elif "..." not in m[4]:
            DRAFT[m[3]] = (m[2].strip(), [O.ptype(p) for p in L.split_top(m[4])] if m[4].strip() not in ("", "void") else [])
    defs = sorted([m for m in L.FDEF.finditer(tx)] + [m for m in L.FDEF2.finditer(tx)], key=lambda m: m.start()); seen = {}; miss = miss0; given = {}
    keep, last = [], 0
    for m in defs:
        e = L.close_brace(tx, m.end() - 1)
        if e < 0 or m.start() < last:
            continue
        if "::" in m[2]:
            if "M2C_FIELD(" in tx[m.end():e]:
                miss.add("?\t?\tmethod")
            continue
        keep.append((m, e)); last = e
    for m, e in reversed(keep):             # callers first: they name the classes of a helper's parameters
        ps = [p.strip() for p in L.split_top(m[3])] if m[3].strip() not in ("", "void") else []
        f = Fn(m[2], ps, tx[m.end():e], m[2] == sym, sym, given.get(m[2]))
        miss |= f.convert()
        for m2, _ in keep:
            if m2 is not m:
                names = [re.sub(r".*?(\w+)$", r"\1", p.strip()) for p in L.split_top(m2[3])]
                for a in LP.calls(f.body, m2[2]):
                    for n, x in zip(names, a):
                        t = f.typeof(x)
                        if t:
                            given.setdefault(m2[2], {}).setdefault(n, t)
        seen[m.start()] = (f, ps)
    out, last = [], 0; types = collections.defaultdict(list)
    for m, e in keep:
        f, ps = seen[m.start()]; b = f.body
        for v, k in f.env.items():
            if v in f.names:
                i = f.names.index(v); raw = re.search(r"(?<![\w.>)])%s\s*[+\-](?![+\->])|[+\-]\s*%s\b(?!\s*->)" % (v, v), b)
                if raw:
                    miss.add("%s\t?\taddress of a part" % k)
                ps[i] = "%s *%s" % (k, v)
            else:
                b = re.sub(r"^([ \t{]*)(?:u8|s8|void|byte|undefined\d?|int|s32|u32|uint)\b ?\** ?(%s)(?= ?[;=])" % v, r"\1%s *\2" % k, b, flags=re.M)
        for n in DRAFT:
            for a in LP.calls(b, n):
                types[n].append([f.typ(x) for x in a])
        out.append(tx[last:m.start(3)] + ", ".join(ps) + tx[m.end(3):m.end()] + b); last = e
    new = "".join(out) + tx[last:]
    if miss:
        return None, miss
    def decl(m):
        n = m[3]
        if n not in DRAFT or _protos(n) is not None:
            return m[0]
        ps = sig(n); r = DRAFT[n][0]
        for i, p in enumerate(ps):
            got = {a[i] for a in types[n] if i < len(a) and a[i]}
            if len(got) == 1 and next(iter(got)).endswith("*") and not re.match(r"[A-Z]", p) and kind(p)[1] == 4 and kind(p)[0] in "pi":
                ps[i] = next(iter(got))
        k = mint_ret(n); own = landed(n)
        if own and own[0] and len(own[1]) == len(ps):
            r = own[0]
        elif k and kind(r)[0] in "pi" and kind(r)[1] == 4:
            r = k + " *"
        return "%s%s%s(%s);" % (m[1], r if r.endswith("*") else r + " ", n, ", ".join(ps) or "void")
    new = DECL.sub(decl, new)
    used = set(re.findall(r"\b([A-Z]\w+) ?\*", new)); incs, fwd = set(), set()
    for k in used:
        if O.header_of(k) is not None:
            incs.add(str(Path(O.header_of(k)).relative_to(R / "include")))
        elif k in FWD:
            fwd.add(k)
    have = set(re.findall(r'^#include "([^"]+)"', new, re.M))
    add = "".join('#include "%s"\n' % i for i in sorted(incs - have)) + "".join("struct %s;\n" % k for k in sorted(fwd))
    new = new.replace('#include "types.h"\n', '#include "types.h"\n' + add, 1)
    return landready.tidy(new), set()

def fold():
    """members the drafts prove in the unknown bytes of known classes -> changed header paths"""
    out = {}; n = 0
    for (c, off), ts in sorted(WANT.items()):
        ks = {kind(t) for t in ts}
        if len(ks) != 1 or next(iter(ks))[0] == "s" or O.header_of(c) is None:
            continue
        t = min(ts); t = {"u8 *": "void *", "int": "s32"}.get(t, t)
        try:
            if off == 0 and re.search(r"\bvirtual\b", O._text(O.header_of(c))):
                continue
            got = O.fold_plain(c, O.grow(c, {off: t}), "proved by a matching draft"); out.update(got); n += 1
        except (O.Refuse, KeyError, ValueError, TypeError):
            continue
    for p, t in out.items():
        Path(p).write_text(t)
    print("landauto: %d of %d absent members of known classes written into %d headers" % (n, len(WANT), len(out)), flush=True)
    return sorted(str(Path(p).relative_to(R)) for p in out)

def types(argv):
    import landready
    t0 = time.time(); out = Path(argv[argv.index("--out") + 1]) if "--out" in argv else landready.landlint.G6 / "tmp" / os.environ["G6_AGENT"] / "auto"
    skip = set(Path(argv[argv.index("--skip") + 1]).read_text().split()) if "--skip" in argv else set()
    cs = [c for c in landready.waiting() if c["where"] not in skip]
    if argv[0] != "all":
        only = set(Path(argv[0]).read_text().split()); cs = [c for c in cs if c["where"] in only]
    loose = {R / p for p in git("ls-files", "--others", "--exclude-standard", "--", "include").split()}; O.header_of("x")
    for n in list(O._HDR):          # headers of an earlier run that nothing landed with: written again when a row needs them
        O._HDR[n] = [p for p in O._HDR[n] if p not in loose]
    O._DEF = None
    lonecheck.state(); t1 = time.time(); seams(); got, stop = {}, {}
    def one(c):
        try:
            return convert(c)
        except (L.Fail, RecursionError, IndexError, ValueError, KeyError, AttributeError, TypeError, OC.No, O.Refuse) as x:
            tb = sys.exc_info()[2]
            while tb.tb_next:
                tb = tb.tb_next
            return None, {"?\t?\t%s %s:%d" % (type(x).__name__, Path(tb.tb_frame.f_code.co_filename).name, tb.tb_lineno)}
    for c in cs:
        one(c)
    t2 = time.time(); moved = fold(); RM._LAY.clear()
    for c in cs:
        new, miss = one(c)
        if new:
            got[c["where"]] = new
        else:
            stop[c["where"]] = miss
    import protofit
    logs = protofit.compile64(got) if got else {}; bad = [c for c in cs if "error:" in logs.get(c["where"], "")]
    DRAFTS[0] = True; again = {c["where"]: x for c in bad for x in [one(c)[0]] if x and x != got[c["where"]]}; DRAFTS[0] = False
    logs = protofit.compile64(again) if again else {}; got.update({w: x for w, x in again.items() if "error:" not in logs[w]})
    seams(False); out.mkdir(parents=True, exist_ok=True); heads = {}
    for n, m in MODELS.items():
        p = "%s/%s.h" % (m.folder, n); heads[n] = p; (R / p).parent.mkdir(parents=True, exist_ok=True); (R / p).write_text(m.text())
    rows = collections.defaultdict(dict); U = lonecheck.state().U
    for n, m in MODELS.items():
        for k in U.mem[m.rep]:
            if k[0] == "P" and isinstance(k[3], int):
                rows["%s:%X" % k[1:3]][str(k[3])] = n
    pickle.dump(dict(texts=got, moved=moved, heads=heads, rows=dict(rows)), open(out / "texts.pkl", "wb"))
    screen(got, out)
    n = collections.Counter(); single = collections.Counter()
    for w, ms in stop.items():
        ks = {("known class: " if m.split("\t")[0] not in MODELS and m[0] != "?" else "new struct: " if m[0] != "?" else "") + re.sub(r"^(?:\w+ ?\**|.*\(\*\).*?)( indexed)?$", r"member\1", m.split("\t")[-1]) if m[0] != "?" else m.split("\t")[-1] for m in ms}
        n.update(ks); single.update(ks if len(ks) == 1 else ())
    (out / "stop.tsv").write_text("".join("%s\t%s\n" % (w, " | ".join(sorted(x.replace("\t", " ") for x in ms))) for w, ms in sorted(stop.items())))
    print("landauto: %d rows, %d typed, %d stopped, %d new structs; scan %.0f s, two passes %.0f s" % (len(cs), len(got), len(stop), len(heads), t1 - t0, time.time() - t1))
    for k, v in n.most_common(30):
        print("%5d %5d  %s" % (v, single[k], k))
    return 0

def screen(got, out):
    """the 64-bit compile of the typed rows: the frequent errors, all of them in DIR/errors.txt"""
    import protofit
    if not got:
        return
    t = time.time(); logs = protofit.compile64(got); (out / "clean.txt").write_text("".join(w + "\n" for w, l in logs.items() if "error:" not in l)); e = collections.Counter(); ex = {}; txt = []
    short = lambda x: re.sub(r"'[^']*'", "Q", x)[:90]
    for w, l in sorted(logs.items()):
        ls = [x.split("error:")[1] for x in l.split("\n") if "error:" in x]
        if ls:
            txt.append("== %s\n%s\n" % (w, "\n".join(ls[:6])))
        for x in ls:
            ex.setdefault(short(x), (w, x[:150]))
        e.update({short(x) for x in ls})
    (out / "errors.txt").write_text("".join(txt))
    print("landauto: 64-bit compile: %d of %d clean, %.0f s" % (len(got) - len(txt), len(got), time.time() - t))
    for x, v in e.most_common(14):
        print("%5d %s %s" % (v, *ex[x]))

def land(argv):
    """landready.run over the typed texts; the headers and table rows of what landed go into the same commit"""
    import landready
    d = pickle.load(open(Path(argv[0]) / "texts.pkl", "rb")); n = int(argv[1]) if len(argv) > 1 else 10 ** 9
    old = landready.STATE.read_text(); wait = landready.waiting
    ledger = {c["where"] for c in wait()}; ws = [w for w in (Path(argv[0]) / "clean.txt").read_text().split() if w in ledger][:n]
    landready.waiting = lambda: [dict(c, text=d["texts"][c["where"]]) for c in wait() if c["where"] in set(ws)]
    wf = Path(argv[0]) / "now.txt"; wf.write_text("\n".join(ws) + "\n")
    landready.run([str(wf), "--no-headers", "--no-commit"])
    new = {l.split("\t")[0]: l for l in landready.STATE.read_text().split("\n") if l}
    (Path(argv[0]) / "refused.tsv").write_text("".join(new[w] + "\n" for w in ws if w in new))
    was = {l.split("\t")[0]: l for l in old.split("\n") if l}
    for w in ws:
        new.pop(w, None); new.update({w: was[w]} if w in was else {})
    landready.STATE.write_text("".join(new[w] + "\n" for w in sorted(new)))         # the table speaks of the drafts as they are kept, not of their typed form
    return commit(argv[0], d)

def git(*a):
    return subprocess.run(["git", *a], cwd=R, capture_output=True, text=True, check=True).stdout

def commit(dir_, d):
    agent = os.environ["G6_AGENT"]
    src = [f for f in git("ls-files", "--others", "--exclude-standard", "--", "src").split("\n") if f.endswith(".cpp")]
    if not src:
        print("landauto: nothing landed"); return 1
    need, todo = set(), list(src)
    while todo:
        for i in re.findall(r'^#include "([^"]+)"', (R / todo.pop()).read_text(errors="replace"), re.M):
            if "include/" + i not in need and (R / "include" / i).is_file():
                need.add("include/" + i); todo.append("include/" + i)
    mine = [p for p in d["heads"].values() if p in need]; dirty = git("diff", "--name-only", "HEAD", "--", "include").split(); moved = [p for p in dirty if p in need]
    names = {Path(p).stem for p in mine}
    t = json.loads(SM.OUT.read_text())
    for k, r in d["rows"].items():
        for i, c in r.items():
            if c in names:
                t.setdefault(k, {}).setdefault(i, c)
    SM.OUT.write_text(json.dumps(t, indent=0, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    back = [p for p in dirty if p not in need]
    if back:
        git("checkout", "-q", "HEAD", "--", *back)
    git("add", "--", *src, *mine, *moved, "config")
    git("-c", "user.name=" + agent, "-c", "user.email=%s@gen6.local" % agent, "commit", "-q", "-m",
        "land %d matching drafts typed from the game's objects (landauto)\n\nWorker: %s" % (len(src), agent))
    print("landauto: %d sources, %d new headers, %d changed headers; %s" % (len(src), len(mine), len(moved), git("log", "--oneline", "-1").strip()))
    return 0

def main(argv):
    if not argv or argv[0] not in ("types", "land"):
        print(__doc__); return 2
    return {"types": types, "land": land}[argv[0]](argv[1:])

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
