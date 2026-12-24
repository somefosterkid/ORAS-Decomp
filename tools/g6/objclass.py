"""objclass.py (g6t1611): the class of an object no table names yet, minted from every game function that touches it.

sharedobj binds a per-function layout to a class through a parameter, a tagged allocator, a typed callee result or a typed
member.  What is left (no owner found / parameter without a class / made by F: no class) is followed here in the game
scan (layoutunify) from the function's own reference to the object:
  a parameter            its cluster's class, else one class named after the cluster's first parameter (sharedmint's rule)
  a call result          the class of its cluster, else Unk_<Mod>_ret_<callee>: the union over EVERY call of that callee whose
                         result is read; refused when two calls read objects without a common field or with two widths
  a member / an element  <class of the parent>_<OFF>; an element of an array has the class the array's pointer points to
Nothing is guessed: no answer for an allocator's result, a global, or a cluster with two unrelated classes.
WHY[(sym, layout)] says why a layout got no class."""
import json, re
import gameobj, lonecheck, ownerclass as O, sharedmint
MADE = {}       # include path -> text of the headers minted here (registered again after sharedobj clears its round)
NAMES = {}      # representative -> class minted for it
WHY = {}
_KNOWN = {}
_MAIN = {}


class No(Exception):
    pass


def known():
    if not _KNOWN:
        _KNOWN.update(json.load(open(sharedmint.OUT)))
    return _KNOWN


def main_addr(mod, fn):
    if not _MAIN:
        _MAIN.update({(m, a): k for (m, k), a in lonecheck.state().addr.items()})
    a = _MAIN.get((mod, fn))
    if a is None:
        raise No("function without a v1.4 address")
    return a


def at(sym):
    """(module, v1.4 address) of sub_<Mod>_<addr>, or of the one address in a mangled name"""
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", sym)
    if m:
        return "code.bin" if m.group(1) == "main" else m.group(1), int(m.group(2), 16)
    return None


def widths(d, s):
    """{off: width} the draft's layout reads as plain members of 1, 2 or 4 bytes"""
    out = {}
    for off, (ty, nm, n) in d.F[s].items():
        w = 4 if "*" in ty else O.SCALAR.get(O.canon(ty))
        if not n and w in (1, 2, 4) and not d.addr_only(s, off):
            out[off] = w
    return out


def refs(mod, fn, need):
    """the scan references of function fn whose accesses cover need: {representative: [reference]}"""
    S = lonecheck.state(); s = S.res.get(mod, {}).get(fn)
    if not s:
        raise No("function not scanned")
    if not need:
        raise No("no plain access to recognise it by")
    if {(o, w) for o, w in need.items()} & {(o, w) for a, o, w in s["lost"]}:
        raise No("an access has a base the scan cannot follow")
    acc, by = {}, {}
    for (r, o), ws in s["acc"].items():
        n = S.node(mod, fn, r)
        if n is not None:
            q = S.U.find(n)
            acc.setdefault(q, {}).setdefault(o, set()).update(w for w, c in ws); by.setdefault(q, set()).add(r)
    return {q: sorted(by[q], key=repr) for q, a in acc.items() if all(w in a.get(o, ()) for o, w in need.items())}


def put(name, rep, folder, more=()):
    """write class name from representative rep, then the fields of the other representatives; a disagreement refuses"""
    S = lonecheck.state(); U = S.U
    if O.header_of(name) is not None and not any(p.endswith("/%s.h" % name) for p in MADE):
        if sharedmint.agrees(name, sharedmint.fields(rep)):
            return name
        raise No("name %s taken" % name)
    if len({f for q in (rep, *more) for f in S.touch.get(q, ())}) < 2:
        raise No("only one scanned function touches it: the lone-object rule decides, no shared class")
    out = {}; names = dict(NAMES)
    sharedmint.header(name, rep, folder, names, out)
    if not sharedmint.fields(rep):
        k = folder + "/" + name + ".h"
        out[k] = out[k].replace("struct %s {\n" % name, "struct %s {\n    u8 pad_0[0x4];\n" % name, 1) if "pad_" not in out[k] else out[k]
    for p in out:
        st = p.rsplit("/", 1)[1][:-2]
        if st != name and O.header_of(st) is not None and p not in MADE:
            raise No("name %s taken" % st)
    MADE.update(out); NAMES.update(names)
    again()
    for q in more:
        try:
            fs = {o: ("void *" if t == "ptr" else t) for o, t in sharedmint.fields(q).items()}
            O.fold_plain(name, O.grow(name, {o: t for o, t in fs.items()}), "objclass union")
        except O.Refuse as x:
            for p in out:
                MADE.pop(p, None); O.TEXT.pop(O.ROOT / p, None); O._HDR[p.rsplit("/", 1)[1][:-2]] = []
            for r in [r for r, n in NAMES.items() if n == name or n.startswith(name + "_")]:
                NAMES.pop(r)
            raise No("calls of one callee disagree: %s" % x)
        NAMES[q] = name
    MADE[folder + "/" + name + ".h"] = O.TEXT[O.ROOT / (folder + "/" + name + ".h")]
    return name


def again():
    for p, t in MADE.items():
        if O.ROOT / p not in O.TEXT:
            O.register(p, p.rsplit("/", 1)[1][:-2], t)


def folder_of(mod):
    return "include/" + ("main" if mod == "code.bin" else mod)


def short(mod):
    return "main" if mod == "code.bin" else mod


def cluster(rep):
    """the class of the cluster of rep; None when no parameter of it has one, No when it has unrelated ones"""
    S = lonecheck.state()
    c = gameobj.class_of(rep, known())
    if c:
        return c
    if rep in NAMES:
        return NAMES[rep]
    ps = sorted(k for k in S.U.mem[rep] if k[0] == "P" and isinstance(k[3], int))
    if {known().get("%s:%X" % k[1:3], {}).get(str(k[3])) for k in ps} - {None} or any(k[3] == 0 and k[1:3] in S.virt for k in ps):
        raise No("its cluster has unrelated classes")
    if not ps:
        return None
    a = min((k[1] == "code.bin", k[1], main_addr(*k[1:3]), k[3]) for k in ps)
    return put("Unk_%s_struct_%08X%s" % (short(a[1]), a[2], "_A%d" % a[3] if a[3] else ""), rep, folder_of(a[1]))


def callee_of(mod, fn, site):
    S = lonecheck.state()
    k = None
    sharedmint.ret_rep("sub_main_00000000", "sub_main_00000000")       # fills the call site table
    for x in S.res[mod][fn]["passes"] + S.res[mod][fn]["consts"]:
        if x[0] == site:
            if S.is_alloc(mod, x[1]):
                raise No("result of an allocator")
            k = sharedmint._SITES[1].get((mod, fn, x[1]))
    if not k or len(k) != 1:
        raise No("callee unknown to the scan")
    k = next(iter(k))
    if S.is_alloc(*k):
        raise No("result of an allocator")
    return k


def of_ref(mod, fn, r):
    S = lonecheck.state(); U = S.U
    n = S.node(mod, fn, r)
    if n is None:
        raise No("no node")
    rep = U.find(n); c = cluster(rep)
    if c:
        return c
    if r[0] == "r":
        k = callee_of(mod, fn, r[1])
        reps = sorted({U.find(x) for x in sharedmint._SITES[0][k]} | {rep}, key=repr)
        reps = [q for q in reps if U.acc.get(q)]
        for q in reps:
            if q != rep and not set(U.acc[q]) & set(U.acc[rep]):
                raise No("calls of its callee give objects without a common field")
            if q != rep and cluster(q):
                raise No("calls of its callee give objects of a class")
        return put("Unk_%s_ret_%08X" % (short(k[0]), main_addr(*k)), rep, folder_of(k[0]), [q for q in reps if q != rep])
    if r[0] == "x":
        if r[1][0] == "f":
            pc = of_ref(mod, fn, r[1][1]); return child(pc, r[1][2], rep)
        raise No("element of a %s" % {"a": "parameter array", "g": "global table"}.get(r[1][0], "nested array"))
    if r[0] == "f":
        return child(of_ref(mod, fn, r[1]), r[2], rep)
    raise No({"g": "global object", "s": "stack object"}.get(r[0], "reference " + str(r[0])))


def child(pc, off, rep):
    """the class member +off of pc points to: its declared one, or <pc>_<OFF>"""
    if not isinstance(off, int):
        raise No("element of an array of objects")
    c = O.member_class(pc, off)
    if c:
        return c
    p = O.header_of(pc)
    return put("%s_%X" % (pc, off), rep, str(p.parent.relative_to(O.ROOT)))


def class_for(d, s, where=None):
    """the class of layout s of draft d, or None (WHY has the reason)"""
    again()
    try:
        a = at(d.sym)
        if where:
            a = (where.split(":")[0] if ":" in where else "code.bin", int(where.split(":")[-1], 16))
        if a is None:
            raise No("no address")
        S = lonecheck.state(); fn = S.addr.get(a)
        if fn is None or not S.res.get(a[0], {}).get(fn):
            raise No("function not scanned")
        m = re.fullmatch(r"Unk_%s_Arg(\d+)" % re.escape(d.sym), s)
        if m:
            n = ("P", a[0], fn, int(m.group(1)))
            if n not in S.U.par:
                raise No("not a live game parameter")
            return cluster(S.U.find(n))
        got = refs(a[0], fn, widths(d, s))
        if not got:
            raise No("no object of the scan has its accesses")
        cs = set(); no = set()
        for q, rs in got.items():
            one = None
            for r in rs:
                try:
                    one = of_ref(a[0], fn, r); break
                except No as x:
                    no.add(str(x))
            cs.add(one)
        if len(cs) != 1 or None in cs:
            raise No("; ".join(sorted(no)) if cs == {None} else "%d objects have its accesses" % len(got))
        return next(iter(cs))
    except (No, O.Refuse) as x:
        WHY[d.sym, s] = str(x)
        return None
