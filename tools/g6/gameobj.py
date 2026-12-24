"""gameobj.py (g6t1274): which game object is a draft's layout?  The scan of the function (layoutunify) lists every
object it touches with offsets and widths; a layout is the ONE object that has all its accesses.  No answer when two
objects have them, or when an access at one of these offsets has a base the scan cannot follow.
The class then comes from the whole cluster of that object: known parameters, vtable methods; two classes: none."""
import re
import lonecheck, ownerclass as O


def pick(acc, lost, need):
    """acc {object: {off: {widths}}}, lost {(off, width)}: the one object with every (off, width) of need, or None"""
    if not need or any((o, w) in lost for o, w in need.items()):
        return None
    got = [k for k, a in acc.items() if all(w in a.get(o, ()) for o, w in need.items())]
    return got[0] if len(got) == 1 else None


def find(sym, need):
    """union-find representative of the object that layout {off: width} of function sym describes, or None"""
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", sym)
    if not m:
        return None
    S = lonecheck.state(); mod = "code.bin" if m.group(1) == "main" else m.group(1)
    fn = S.addr.get((mod, int(m.group(2), 16))); s = S.res.get(mod, {}).get(fn)
    if not s:
        return None
    acc = {}
    for (r, o), ws in s["acc"].items():
        n = S.node(mod, fn, r)
        if n is not None:
            acc.setdefault(S.U.find(n), {}).setdefault(o, set()).update(w for w, c in ws)
    return pick(acc, {(o, w) for a, o, w in s["lost"]}, need)


def class_of(rep, known):
    """the one class the parameters of the object's cluster have (several of one hierarchy: their base), or None"""
    S = lonecheck.state(); ps = [k for k in S.U.mem[rep] if k[0] == "P" and isinstance(k[3], int)]
    cs = {known.get("%s:%X" % k[1:3], {}).get(str(k[3])) for k in ps}
    cs |= {S.virt[k[1:3]].split(" slot ")[0] for k in ps if k[3] == 0 and k[1:3] in S.virt}
    cs = {c for c in cs if c and O.header_of(c) is not None}
    return next(iter(cs)) if len(cs) == 1 else O.common_base(cs) if cs else None
