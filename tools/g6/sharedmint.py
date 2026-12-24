"""sharedmint.py (g6t1154): shared classes for held drafts whose object 2+ game functions touch.

landlint land --perfunc keeps a per-function layout only for a LONE object (lonecheck).  An object more functions touch
needs one class: this writes it from the GAME, not from the draft: layoutunify's union-find joins every parameter,
member, stack object and call result that is the same object in any of the 146 modules; the class gets the union of all
their accesses (offset, width, int/float, sign), a pointer member whose target the code reads gets that target's own
layout (Cls_<OFF>), and every parameter of the cluster is listed in config/g6/layoutunify.json, where ownerclass.owners
finds it.  A second landlint fix then folds the draft (its arrays, function pointers and typed words go into the pads or
retype a plain word; a real disagreement refuses).  Offsets the game reads in two widths stay pads.
An object some parameter of the cluster already has a class for (layoutunify.json, one vtable's method) gets that class.
  python3 -I tools/g6/sharedmint.py [landlint_cands.json]
"""
import collections, json, re, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import layoutunify_core as C, lonecheck, ownerclass as O
OUT = ROOT / "config" / "g6" / "layoutunify.json"


def rep_of(fn, i, path=()):
    """union-find representative of what parameter i of sub_<Mod>_<MAIN address> (then the pointers at path) points to"""
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", fn)
    if not m:
        return None
    mod = "code.bin" if m.group(1) == "main" else m.group(1)
    S = lonecheck.state(); a = S.addr.get((mod, int(m.group(2), 16)))
    if a is None or ("P", mod, a, i) not in S.U.par:
        return None
    r = S.U.find(("P", mod, a, i))
    for off in path:
        c = S.U.kids[r].get(off)
        if c is None:
            return None
        r = S.U.find(c)
    return r


def fields(r):
    """{offset: type or 'ptr'} of the union of every function's accesses; offsets read in two widths are left out"""
    U = lonecheck.state().U; out = {}; end = 0
    for off in sorted(U.acc[r]):
        w, f = U.acc[r][off]
        ty = C.ftype(U, r, off)
        if ty is None or not isinstance(off, int) or off < end or off % min(w, 4):
            continue
        out[off] = ty; end = off + w
    return out


def agrees(cls, fs):
    """g6t1304: the existing class of that name describes this object: each access is a member of the same width or lies in
    a pad (at least one is a member); a class minted for this parameter earlier whose row the table lost"""
    try:
        v = O.View(cls); hit = 0
        for off, ty in fs.items():
            w = 4 if ty == "ptr" else O.SCALAR.get(O.canon(ty))
            try:
                kind, x, o = v.lookup(off)
            except O.Refuse as e:
                if "past the known" in str(e):
                    continue
                return False
            if kind == "mem":
                if o != off or x.mem[o][2] != w:
                    return False
                hit += 1
        return hit > 0
    except O.Refuse:
        return False


def plain(fn, i, path):
    """the same with 'void *' for pointers: what a child layout made from one draft must also hold (None: unknown)"""
    r = rep_of(fn, i, path)
    return None if r is None else {o: "void *" if t == "ptr" else t for o, t in fields(r).items()}


def header(name, r, folder, names, out, depth=0):
    U = lonecheck.state().U
    names[r] = name; body, pos, fwd = [], 0, set()
    fl = fields(r)
    for off, ty in fl.items():
        if ty == "ptr":
            c = U.find(U.kids[r][off])
            if c not in names and depth < 3 and fields(c):
                header("%s_%X" % (name, off), c, folder, names, out, depth + 1)
            ty = names[c] + " *" if c in names else "void *"
            if c in names and c != r:
                fwd.add(names[c])
        if off > pos:
            body.append("    u8 pad_%X[0x%x];" % (pos, off - pos))
        body.append("    %s%sm_%x;" % (ty, "" if ty.endswith("*") else " ", off))
        pos = off + (O.width(ty.rstrip(" *"), ty.endswith("*")) or 4)
    size = U.size.get(r)
    if size and size > pos:
        body.append("    u8 pad_%X[0x%x];" % (pos, size - pos))
    g = "INCLUDE_%s_H" % name.upper()
    n = len({k[1:3] for k in U.mem[r] if k[0] in "PRS"})
    out[folder + "/" + name + ".h"] = "\n".join(
        ["%s one object of %d game functions, fields = the union of their accesses, %s (g6t1154 sharedmint)"
         % (O.SHARED, n, "size from its allocation" if size else "size = a lower bound"),
         "#ifndef " + g, "#define " + g, "", '#include "types.h"', ""] + ["struct %s;" % f for f in sorted(fwd)] + ([""] if fwd else [])
        + ["struct %s {" % name] + body + ["};", "", "#endif", ""])


RET = ROOT / "config" / "g6" / "layoutunify_ret.json"       # callee symbol -> class its result points to (ownerclass.ret_class)
_SITES = None

def ret_rep(caller, callee):
    """what the pointer callee returns points to (one object over every call site the scan followed), or None"""
    global _SITES
    S = lonecheck.state(); U = S.U
    import importmap, layoutunify as L
    if _SITES is None:
        im = importmap.load(L.VER); _SITES = collections.defaultdict(set), collections.defaultdict(set)
        for mod, d in S.res.items():
            for fn, s in d.items():
                for x in ((s["passes"] + s["consts"]) if s else ()):
                    if ("R", mod, fn, x[0]) not in U.par:
                        continue
                    v = im.get((mod, x[1])); k = (v[0], v[2] if v[2] is not None else v[1]) if v else (mod, x[1])
                    _SITES[0][k].add(("R", mod, fn, x[0])); _SITES[1][mod, fn, x[1]].add(k)
    def at(n):
        m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", n)
        return m and ("code.bin" if m.group(1) == "main" else m.group(1), int(m.group(2), 16))
    a, b = at(callee), at(caller)
    if not a or not b:
        return None
    me = S.addr.get(b)
    at2 = importmap.stub_rev2(L.VER, b[0], a[1]) if a[0] == b[0] else None     # g6t1544: a[1] is a name's (main) offset
    k = None if at2 is None else next(iter(_SITES[1].get((b[0], me, at2), ())), None)      # an import veneer the caller branches to
    if k is None and a in S.addr:
        k = (a[0], S.addr[a])
    rs = {U.find(x) for x in _SITES[0].get(k, ())}
    rs = {r for r in rs if U.acc.get(r)}
    return next(iter(rs)) if len(rs) == 1 else None


def main(cands):
    S = lonecheck.state(); U = S.U
    known = json.load(open(OUT)); n = collections.Counter(); names, heads, new = {}, {}, collections.defaultdict(dict)
    rets = json.load(open(RET)) if RET.exists() else {}; r0 = len(rets)
    main_of = {(m, a): k for (m, k), a in S.addr.items()}

    def class_for(r):
        """the class of object r: a known one of its cluster, or a new one from the union of the game's accesses"""
        ps = sorted(k for k in U.mem[r] if k[0] == "P" and isinstance(k[3], int))
        cls = {known.get("%s:%X" % k[1:3], {}).get(str(k[3])) for k in ps} - {None}
        cls |= {S.virt[k[1:3]].split(" slot ")[0] for k in ps if k[3] == 0 and k[1:3] in S.virt}
        cls = {x for x in cls if O.header_of(x) is not None}
        if len(cls) > 1:
            b = O.common_base(cls); cls = {b} if b and O.header_of(b) is not None else cls
        if len(cls) > 1:
            n["several classes"] += 1; return None
        if cls:
            name = next(iter(cls)); n["object of a known class"] += 1
        elif r in names:
            name = names[r]
        else:
            users = sorted((k[1], k[2], k[3]) for k in ps) or sorted((*k, 0) for k in S.touch.get(r, ()))
            if not users or not fields(r):
                n["no typed access"] += 1; return None
            at = min((k[0] == "code.bin", k[0], main_of.get(k[:2], k[1]), k[2]) for k in users)
            mod = "main" if at[1] == "code.bin" else at[1]
            name = "Unk_%s_struct_%08X%s" % (mod, at[2], "_A%d" % at[3] if at[3] else "")     # g6t1304: layoutunify's rule
            if O.header_of(name) is not None and name not in names.values() and ps and agrees(name, fields(r)):
                n["header of the same parameter"] += 1
            elif O.header_of(name) is not None or name in names.values():
                n["name taken"] += 1; return None
            else:
                header(name, r, "include/" + mod, names, heads); n["classes made"] += 1
        for k in ps:
            new["%s:%X" % k[1:3]].setdefault(str(k[3]), name)
        return name

    for c in json.load(open(cands)):
        if not c.get("fixed"):
            continue
        text = None
        # g6t1164: a draft with one shared child: every parameter's object gets its class (its members then name the
        # classes of the children the locals hold), also one that is lone itself
        if any((ROOT / h).exists() and (ROOT / h).read_text(errors="replace").startswith("// per-function")
               and not lonecheck.verdict(Path(h).stem)[0] for h in c.get("heads") or []):
            for i in range(10):
                r = rep_of(c["sym"], i)
                if r is not None and fields(r):
                    n["parameters of blocked drafts"] += 1; class_for(r)
        for h in c.get("heads") or []:
            st = Path(h).stem
            m = re.fullmatch(r"Unk_(sub_\w+?_[0-9A-Fa-f]{8})_(?:Arg(\d+)(?:_Arr)?|(?!Arg)\w+)", st)
            if not m or not (ROOT / h).exists() or not (ROOT / h).read_text(errors="replace").startswith("// per-function") \
                    or lonecheck.verdict(st)[0]:
                continue
            n["layouts of shared objects"] += 1
            if m.group(2):
                r = rep_of(m.group(1), int(m.group(2)))
                if r is None:
                    n["not a live game parameter"] += 1
                else:
                    class_for(r)
                continue
            if text is None:        # a local / call result: what its callees return
                text = (ROOT / c["path"]).read_text(errors="replace")
                for q in set(re.findall(r"(?:= (?:\([\w ]+\*+\) ?)?|\*\))(sub_\w+?_[0-9A-Fa-f]{8})\(", text)):
                    if q in rets or O.ret_class(q):
                        continue
                    r = ret_rep(m.group(1), q); k = class_for(r) if r is not None else None
                    if k:
                        rets[q] = k
    for hp, t in heads.items():
        (ROOT / hp).parent.mkdir(parents=True, exist_ok=True); (ROOT / hp).write_text(t, encoding="utf-8", newline="\n")
    k0 = sum(map(len, known.values()))
    for k, d in new.items():
        for i, c in d.items():
            known.setdefault(k, {}).setdefault(i, c)
    OUT.write_text(json.dumps(known, indent=0, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    if len(rets) > r0:
        RET.write_text(json.dumps(rets, indent=0, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    print("sharedmint: %d callee results given a class" % (len(rets) - r0))
    print("sharedmint: %s; %d headers, %d parameters given a class" % (dict(n), len(heads), sum(map(len, known.values())) - k0))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else ROOT / "landlint_cands.json")
