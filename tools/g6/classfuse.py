"""classfuse.py (g6t879): one shared class header for a class-less OBJECT, fused from every game access site.

layoutunify mint needs two tracked per-function layouts before it names an object; an object that hundreds of game
functions share but no draft has typed yet (or that a wrong guess typed as another class, see size_veto) stays raw.
This writes the header straight from the game: every [object, #off] access of every function whose parameter, call
result or member is that object (the layoutunify cluster), with the number of functions that agree.
  python3 -I tools/g6/classfuse.py show sub_Mod_ADDR [param]              # the cluster's fields: type, users
  python3 -I tools/g6/classfuse.py make sub_Mod_ADDR [param] [--min-users=2] [--ptr=OFF:Class ...] [--write]
A field is a member only when >= min-users functions access it in ONE width and int/float kind (a single user or a
mixed-width offset stays inside a u8 pad, listed in the header comment); signed when the signed loads outnumber the
unsigned; a pointer when the game dereferences the loaded value (Class * when the pointee cluster has one class or
--ptr names it with evidence, else void *).  The name is mint's: Unk_<Mod>_struct_<lowest member address>[_A<param>].
--write: include/<Mod>/<name>.h and the cluster's parameters in config/g6/layoutunify.json (kept by unify --write).
sub_Mod_ADDR is the symbol (main-version address).  About 25 s (one layoutunify build), nothing is compiled.
"""
import collections, io, contextlib, json, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
W = {'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4, 'f64': 8, 'ptr': 4}


def users(res, U, root):
    """{off: set of (mod, fn)} over every root of every function that is this object"""
    out = collections.defaultdict(set)
    def nd(mod, fn, r):
        k = {'a': ('P', mod, fn, r[1]), 'g': ('G', r[1]), 'r': ('R', mod, fn, r[1]), 's': ('S', mod, fn, r[1])}.get(r[0])
        if k is not None:
            return U.find(k) if k in U.par else None
        if r[0] == 'f':
            p = nd(mod, fn, r[1])
            c = U.kids.get(p, {}).get(r[2]) if p is not None else None
            return U.find(c) if c is not None else None
        return None
    for mod, d in res.items():
        for fn, s in d.items():
            if not s: continue
            for (r, o), ws in s['acc'].items():
                if nd(mod, fn, r) == root:
                    out[o].add((mod, fn))
    return out


def layout(fields, nuse, minusers=2, ptr=None):
    """fields {off: type or None}, nuse {off: users} -> (members [(off, type, width)], left [(off, why)])"""
    mem = []; left = []; pos = 0
    for o in sorted(fields):
        ty = (ptr or {}).get(o) or fields[o]
        if ty is None:
            left.append((o, "two widths")); continue
        w = 4 if ty.endswith("*") else W[ty]
        if nuse.get(o, 0) < minusers:
            left.append((o, "%s, %d user" % (ty, nuse.get(o, 0)))); continue
        if o % min(w, 4) or o < pos:
            left.append((o, "%s overlaps or is unaligned" % ty)); continue
        mem.append((o, "void *" if ty == "ptr" else ty, w)); pos = o + w
    return mem, left


def header(name, mem, left, note):
    body = []; pos = 0
    for o, ty, w in mem:
        if o > pos: body.append("    u8 unk_%X[0x%X];" % (pos, o - pos))
        body.append("    %s%sm_%x;" % (ty, "" if ty.endswith("*") else " ", o)); pos = o + w
    end = max([pos] + [o + 1 for o, _ in left])
    if end > pos: body.append("    u8 unk_%X[0x%X];" % (pos, end - pos))
    incs = sorted({ty[:-2] for o, ty, w in mem if ty.endswith(" *") and ty != "void *"})
    g = "INCLUDE_%s_H" % name.upper()
    t = "// classfuse (g6t879): %s\n" % note
    if left:
        t += "// not members yet (inside the pads): %s\n" % ", ".join("+0x%x %s" % x for x in left)
    t += "#ifndef %s\n#define %s\n\n#include \"types.h\"\n%s\nstruct %s {\n%s\n};\n\n#endif\n" % (
        g, g, "".join("struct %s;\n" % c for c in incs), name, "\n".join(body))
    return t


def main(argv):
    import layoutunify as L, layoutunify_core as C, ownerclass as O
    t0 = time.time()
    pos = [a for a in argv[1:] if not a.startswith("--")]
    opt = lambda k, d=None: ([a.split("=", 1)[1] for a in argv if a.startswith(k + "=")] or [d])[-1]
    if not argv or argv[0] not in ("show", "make") or not pos:
        print(__doc__); return 2
    with contextlib.redirect_stdout(io.StringIO()):
        res = L.scan(); U, live, alloc, embeds = C.build(res, quiet=True)
        cl = C.clusters(U); own = C.known_owner(); hard = C.hard_owner()
        bound = C.class_bounds(U.size, U.acc, cl, C.ctor_votes(), O._json("rtti_sizes.json"), O._json("classgraph.json"))
        own, veto = C.size_veto(U.size, U.acc, cl, own, hard, bound)
        own = C.member_votes(U, cl, own)     # as unify: the class a parent's typed pointer member names
    k = O.vkey(O.fkey(pos[0])); mod, a = k.rsplit(":", 1)
    key = ('P', mod, int(a, 16), int(pos[1]) if len(pos) > 1 else 0)
    if key not in U.par:
        print("classfuse: %s is not a live game parameter" % (key,)); return 1
    r = U.find(key); ps = cl[r]
    def votes(root):
        c = collections.Counter()
        for p in cl.get(root, ()):
            for x in own.get((C.fkey(p[1], p[2]), p[3]), ()): c[x.lstrip('>')] += 1
        return c
    cs = votes(r)
    use = users(res, U, r); nuse = {o: len(v) for o, v in use.items()}
    fields = {o: C.ftype(U, r, o) for o in sorted(U.acc[r])}
    ptr = {}
    for o, ty in fields.items():
        if ty == 'ptr':
            kv = votes(U.find(U.kids[r][o]))
            if len(kv) == 1: ptr[o] = next(iter(kv)) + " *"
            elif kv: print("  +0x%x points to an object several classes are named for: %s" % (o, dict(kv)))
    for a in argv:
        if a.startswith("--ptr="):
            o, c = a[6:].split(":"); ptr[int(o, 0)] = c + " *"
    O.vkey("x:0"); inv = {v: kk for kk, v in O._VK.items()}
    def subname(p):
        md, ad = inv.get(C.fkey(p[1], p[2]), C.fkey(p[1], p[2])).rsplit(":", 1)
        return C.sym(md, int(ad, 16))
    fn0, i0 = min((subname(p), p[3]) for p in ps)
    m = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", fn0)
    name = "Unk_%s_struct_%s%s" % (m.group(1), m.group(2).upper(), "_A%d" % i0 if i0 else "")
    mem, left = layout(fields, nuse, int(opt("--min-users", "2")), ptr)
    nfn = len({(p[1], p[2]) for p in ps})
    print("classfuse: object of %s#%d: %d parameters of %d functions, allocation size %s, classes named %s, %d offsets, "
          "%d members, %d left; name %s" % (pos[0], key[3], len(ps), nfn, U.size.get(r), dict(cs), len(fields), len(mem), len(left), name))
    if argv[0] == "show":
        for o in sorted(fields):
            print("  +0x%-4x %-6s %3d users%s" % (o, fields[o], nuse.get(o, 0), "  -> " + ptr[o] if o in ptr else ""))
        print("%.1f s" % (time.time() - t0)); return 0
    if cs:
        print("classfuse: the object already has a class; fold into it with classgrow instead"); return 1
    top = max(o + w[0] for o, w in U.acc[r].items())
    note = "one object, %d parameters of %d game functions (cluster of %s#%d); fields = the game's own accesses, each by 2+ " \
           "functions; 32-bit layout: %s" % (len(ps), nfn, fn0, i0, ("0x%X bytes (allocation)" % U.size[r]) if U.size.get(r)
                                              else "at least 0x%X bytes (highest access)" % top)
    text = header(name, mem, left, note)
    hp = ROOT / "include" / m.group(1) / (name + ".h")
    if "--write" in argv:
        if hp.exists():
            print("classfuse: %s exists, not overwritten" % hp); return 1
        hp.parent.mkdir(parents=True, exist_ok=True); hp.write_text(text)
        lu = json.loads(L.OUT.read_text()); n = 0
        for p in ps:
            d = lu.setdefault(C.fkey(p[1], p[2]), {})
            if d.get(str(p[3])) != name: d[str(p[3])] = name; n += 1
        L.OUT.write_text(json.dumps(lu, indent=0, sort_keys=True) + "\n")
        print("classfuse: wrote %s (%d members) and %d parameters to %s" % (hp.relative_to(ROOT), len(mem), n, L.OUT.name))
    else:
        print(text)
    print("%.1f s" % (time.time() - t0)); return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
