"""layoutunify_core.py (g6t833): the unify / name / census half of layoutunify.py (see its docstring)."""
import collections, json, os, pickle, sys, time
from pathlib import Path
import layoutunify as L

ROOT = L.ROOT
SAMECLASS = False
TABMAX = 256


class UF:
    def __init__(self):
        self.par = {}; self.acc = {}; self.size = {}; self.kids = {}; self.mem = {}; self.sgn = {}
        self.refused = collections.Counter(); self.views = []

    def node(self, k):
        if k not in self.par:
            self.par[k] = k; self.acc[k] = {}; self.kids[k] = {}; self.mem[k] = [k]
        return self.find(k)

    def find(self, k):
        p = self.par
        r = k
        while p[r] != r:
            r = p[r]
        while p[k] != r:
            p[k], k = r, p[k]
        return r

    def child(self, k, off):
        r = self.node(k)
        c = self.kids[r].get(off)
        if c is None:
            c = ('F', r, off); self.node(c); self.kids[r][off] = c
        return self.find(c)

    def access(self, k, off, w, cls):
        r = self.node(k); a = self.acc[r]
        if cls == 's':
            self.sgn.setdefault(r, collections.Counter())[off] += 1
        if cls == 'u':
            self.sgn.setdefault(r, collections.Counter())[off] -= 1
        f = 'f' if cls in 'fd' else 'i'
        cur = a.get(off)
        if cur is None:
            a[off] = (w, f)
        elif cur[0] != w:
            a[off] = (max(w, cur[0]), 'x')       # one function reads it in two widths: a union/array, never typed
        elif f == 'f' and cur[1] == 'i':
            a[off] = (w, 'f')

    def conflict(self, a, b):
        A, B = self.acc[a], self.acc[b]
        if len(A) > len(B):
            A, B = B, A
        for off, (w, f) in A.items():
            o = B.get(off)
            if o is not None and (o[0] != w or 'x' in (o[1], f)):
                return 'width at +0x%x' % off
            for d in (1, 2, 3):
                o = B.get(off - d)
                if o is not None and o[0] > d:
                    return 'overlap at +0x%x' % off
                if d < w and (off + d) in B:
                    return 'overlap at +0x%x' % off
        sa, sb = self.size.get(a), self.size.get(b)
        if sa and sb and sa != sb:
            return 'two allocation sizes'
        for s, X in ((sa, self.acc[b]), (sb, self.acc[a])):
            if s and X and max(o + w for o, (w, f) in X.items()) > s:
                return 'access past the allocation size'
        return None

    def union(self, a, b, why=''):
        todo = [(a, b)]; ok = True; first = True
        while todo:
            a, b = todo.pop()
            a, b = self.find(self.node(a)), self.find(self.node(b))
            if a == b:
                first = False; continue
            c = self.conflict(a, b)
            if c:
                self.refused[c.split(' at ')[0]] += 1
                if first:
                    ok = False; self.views.append((a, b, c, why))
                first = False; continue
            first = False
            if len(self.mem[a]) < len(self.mem[b]):
                a, b = b, a
            self.par[b] = a
            A = self.acc[a]
            for off, v in self.acc.pop(b).items():
                if off not in A or v[1] == 'f':
                    A[off] = v
            self.mem[a] += self.mem.pop(b)
            if self.size.get(b):
                self.size[a] = self.size[b]
            if b in self.sgn:
                self.sgn.setdefault(a, collections.Counter()).update(self.sgn.pop(b))
            K = self.kids[a]
            for off, c in self.kids.pop(b).items():
                if off in K:
                    todo.append((K[off], c))
                else:
                    K[off] = c
        return ok


import sys

def build(res, quiet=False):
    import importmap
    t0 = time.time()
    tab = {m: {s for s, e in v} for m, v in L.functions().items()}; im = importmap.load(L.VER)
    def real(mod, T):
        v = im.get((mod, T))
        if v:
            return (v[0], v[2] if v[2] is not None else v[1])
        return (mod, T) if T in tab.get(mod, ()) else None
    # allocators: constant r0, and the result is used as an object right away, at many sites with many sizes
    st = collections.defaultdict(lambda: [0, 0, set()])
    for mod, d in res.items():
        for fn, s in d.items():
            if not s: continue
            used = {r[1] for (r, o) in s['acc'] if r[0] == 'r'} | {p[3][1] for p in s['passes'] if p[3][0] == 'r' and p[2] == 0}
            for site, T, k in s['consts']:
                t = real(mod, T)
                if t is None or not 8 <= k <= 0x40000 or k % 4: continue
                e = st[t]; e[0] += 1; e[1] += site in used; e[2].add(k)
    alloc = {t for t, e in st.items() if e[0] >= 20 and len(e[2]) >= 10 and e[1] * 2 >= e[0]}
    # live parameters: touched as an object in the function, or handed to a live parameter
    live = set(); pend = []
    def base(r):
        while r[0] in 'fx': r = r[1]
        return r
    for mod, d in res.items():
        for fn, s in d.items():
            if not s: continue
            for (r, o) in s['acc']:
                b = base(r)
                if b[0] == 'a': live.add((mod, fn, b[1]))
            for b0, o, r in s['stores']:
                for b in (base(b0), base(r)):
                    if b[0] == 'a': live.add((mod, fn, b[1]))
            for site, T, j, r, o in s['passes']:
                b = base(r)
                if b[0] == 'a':
                    t = real(mod, T)
                    if t: pend.append(((mod, fn, b[1]), t + (j,), r[0] == 'a' and o == 0))
    ch = True
    while ch:
        ch = False
        for a, b, direct in pend:
            if b in live and a not in live:
                live.add(a); ch = True
    U = UF()
    def nd(mod, fn, r):
        if r[0] == 'a': return U.node(('P', mod, fn, r[1]))
        if r[0] == 'g': return U.node(('G', r[1]))
        if r[0] == 'r': return U.node(('R', mod, fn, r[1]))
        if r[0] == 's': return U.node(('S', mod, fn, r[1]))
        if r[0] == 'f': return U.child(nd(mod, fn, r[1]), r[2])
        if r[0] == 'x': return U.child(nd(mod, fn, r[1]), 'x')      # g6t1274: the elements seen through an index
        return None
    edges = []; fan = collections.Counter(); embeds = []; nalloc = 0
    retdef = {}
    for mod, d in res.items():
        for fn, s in d.items():
            if not s: continue
            asite = {site: k for site, T, k in s['consts'] if real(mod, T) in alloc}
            for (r, o), ws in s['acc'].items():
                n = nd(mod, fn, r)
                for w, c in ws:
                    U.access(n, o, w, c)
            for site, k in asite.items():
                n = U.node(('R', mod, fn, site))
                if not U.size.get(n): U.size[n] = k; nalloc += 1
            for b0, o, r in s['stores']:
                if base(r)[0] == 'a' and (mod, fn, base(r)[1]) not in live and r[0] == 'a': continue
                edges.append((0, U.child(nd(mod, fn, b0), o), nd(mod, fn, r), 'store'))
            for site, T, j, r, o in s['passes']:
                t = real(mod, T)
                if t is None or t + (j,) not in live or t in alloc: continue
                fan[t + (j,)] += 1
                if o or r[0] == 'x':        # a member object: the subobject at +o of the root is one object too
                    if o < 0 or r[0] == 's': continue
                    embeds.append(((mod, fn, r), o, t + (j,)))
                    edges.append((t + (j,), U.child(nd(mod, fn, r), ('e', o)), U.node(('P',) + t + (j,)), 'member-arg'))
                    continue
                edges.append((t + (j,), nd(mod, fn, r), U.node(('P',) + t + (j,)), 'arg'))
            rs = s['rets']
            if rs and all(r[0] in 'fga' or (r[0] == 'r' and r[1] in asite) for r, o in rs) and all(o == 0 for r, o in rs):
                retdef[(mod, fn)] = [r for r, o in rs]
    for mod, d in res.items():
        for fn, s in d.items():
            if not s: continue
            sites = {site: real(mod, T) for site, T, j, r, o in s['passes']}
            used = {r[1] for (r, o) in s['acc'] if r[0] == 'r'}
            for site in used:
                t = sites.get(site)
                if t in retdef:
                    for r in retdef[t]:
                        edges.append((1, U.node(('R', mod, fn, site)), nd(t[0], t[1], r), 'ret'))
    # the same vtable owner: every parameter the tracked evidence gives one class is that class's object
    byc = collections.defaultdict(list)
    for (k, i), cs in known_owner().items():
        if len(cs) == 1:
            mod, a = k.rsplit(':', 1)
            if (mod, int(a, 16), i) in live:
                byc[next(iter(cs))].append(('P', mod, int(a, 16), i))
    for c, ps in byc.items() if SAMECLASS else ():      # off: 466 of 6,493 such unions disagree on a layout and the
        for p in ps[1:]:                                # merged clusters lose their single class (1,635 vs 3,292 owned)
            edges.append((0, U.node(ps[0]), U.node(p), 'class'))
    # g6t837: callback registrars: a bl handed one function address and one object (register(cb, ctx)), or an object
    # whose words at o and o+-4 hold a function address and an object: the context is the callback's lone live
    # parameter (weakest evidence: unioned after the calls, and only when the callback has exactly one live parameter)
    lp = collections.defaultdict(list)
    for (m_, f_, i_) in live:
        lp[(m_, f_)].append(i_)
    ncb = 0
    for mod, d in (res.items() if os.environ.get('G6_LU_NOCB') != '1' else ()):
        for fn, s in d.items():
            if not s: continue
            pairs = [(X, r) for site, T, X, r in s.get('cbs', ())]
            byo = collections.defaultdict(dict)
            for b0, o, r in s['stores']:
                byo[repr(b0)][o] = r
            for b0, o, X in s.get('cbst', ()):
                near = [byo[repr(b0)].get(o + 4), byo[repr(b0)].get(o - 4)]
                near = [r for r in near if r is not None]
                if len(near) == 1:
                    pairs.append((X, near[0]))
            for X, r in pairs:
                ps = lp.get((mod, X), [])
                if len(ps) != 1 or X == fn: continue
                n = nd(mod, fn, r)
                if n is None: continue
                edges.append((1, n, U.node(('P', mod, X, ps[0])), 'callback')); ncb += 1
    ntab = collections.Counter()
    for mod, stride, fl in L.tables():
        fl = [f for f in dict.fromkeys(fl) if (mod, f, 0) in live]
        if 2 <= len(fl) <= TABMAX:
            ntab[stride] += 1
            for f in fl[1:]:
                edges.append((0, U.node(('P', mod, fl[0], 0)), U.node(('P', mod, f, 0)), 'table%d' % stride))
    edges.sort(key=lambda e: (0, e[3] != 'class') if e[0] == 0 else (2, 0) if e[0] == 1 else (1, fan[e[0]]))
    made = collections.Counter()
    for _, a, b, why in edges:
        made[why + (' ok' if U.union(a, b, why) else ' refused')] += 1
    if not quiet:
        print("layoutunify unify: %d nodes, %d allocators (%d sized sites), %d live params, edges %s, refusals %s, %d embedded-subobject passes, %.1f s"
              % (len(U.par), len(alloc), nalloc, len(live), dict(made), dict(U.refused), len(embeds), time.time() - t0), flush=True)
    return U, live, alloc, embeds


def fkey(mod, fn):
    return "%s:%X" % (mod, fn)


def sym(mod, fn):
    return "sub_%s_%08X" % ("main" if mod == "code.bin" else mod, fn)


def known_owner():
    """{(fkey, idx): {classes}} from the tracked evidence files"""
    import ownerclass as O
    out = collections.defaultdict(set)
    for k, c in O.ctor_owner().items(): out[(O.vkey(k), 0)].add(c)
    for k, c in O._json("typeinfer_methods.json").items(): out[(k, 0)].add(c)
    for k, c in O.slot_owner().items():     # g6t837: vtable slot methods
        if k and c: out[(k, 0)].add(c)
    for nm in ("typeinfer_params.json", "classmap_params.json"):
        for k, d in O._json(nm, raw=True).items():     # g6t879: with the vetoed guesses (size_veto re-derives them)
            for i, c in d.items(): out[(k, int(i))].add(c)
    return out


def hard_owner():
    """{(fkey, 0): {classes}} of the evidence that states a class (its ctor, a vtable slot, a method): never vetoed"""
    import ownerclass as O
    out = collections.defaultdict(set)
    for k, c in O.ctor_owner().items(): out[(O.vkey(k), 0)].add(c)
    for k, c in O._json("typeinfer_methods.json").items(): out[(k, 0)].add(c)
    for k, c in O.slot_owner().items():
        if k and c: out[(k, 0)].add(c)
    return out


def ctor_votes():
    import ownerclass as O
    out = collections.defaultdict(set)
    for k, c in O.ctor_owner().items(): out[(O.vkey(k), 0)].add(c)
    return out


def one_chain(cs, graph):
    """True when the classes are one RTTI inheritance line (config/g6/classgraph.json: rtti + ancestors)"""
    def rel(a, b):
        ga, gb = graph.get(a) or {}, graph.get(b) or {}
        return a == b or ga.get("rtti") in (gb.get("ancestors") or ()) or gb.get("rtti") in (ga.get("ancestors") or ())
    cs = sorted(cs)
    return all(rel(a, b) for i, a in enumerate(cs) for b in cs[i + 1:])


def class_bounds(size, acc, cl, ctor, known=None, graph=None):
    """{class: upper bound of sizeof (32-bit)}: config/g6/rtti_sizes.json, and the allocation size of a cluster whose
    constructors are all of one inheritance line (the object is the most derived of them; a cluster that constructors
    of unrelated classes share is a mis-union and bounds nothing: StrBuf + FieldStereoCamera gave 16 for the camera)"""
    b = {c: v["sizeof32"] for c, v in (known or {}).items() if v.get("sizeof32")}
    for r, ps in cl.items():
        s = size.get(r)
        if not s: continue
        cs = set()
        for p in ps: cs |= ctor.get((fkey(p[1], p[2]), p[3]), set())
        if cs and one_chain(cs, graph or {}):
            for c in cs: b[c] = min(b.get(c, s), s)
    return b


def size_veto(size, acc, cl, own, hard, bound):
    """g6t879: the game refutes a guessed class.  A cluster whose accesses reach past sizeof(C) is not a C, so every
    vote for C that is only a guess (typeinfer_params / classmap_params: argument flow in drafts) is dropped, unless
    hard evidence names C for some member of the cluster (then the object is a class derived from C).
    PokemonParam (16 bytes) owned a 193-parameter battle object of 0x210+ bytes through 4 such guesses.
    -> (own without the vetoed votes, {(fkey, idx): {classes}})"""
    veto = collections.defaultdict(set); out = collections.defaultdict(set, {k: set(v) for k, v in own.items()})
    for r, ps in cl.items():
        a = acc.get(r)
        if not a: continue
        top = max(o + w[0] for o, w in a.items())
        keys = [(fkey(p[1], p[2]), p[3]) for p in ps]
        hardcs = set()
        for k in keys: hardcs |= hard.get(k, set())
        for k in keys:
            for c in own.get(k, set()) - hardcs:
                if c in bound and top > bound[c]:
                    veto[k].add(c); out[k].discard(c)
            if k in out and not out[k]: del out[k]
    return out, veto


def member_votes(U, cl, own):
    """the class of a cluster that is the target of a class-typed pointer member of its parent's class
    (parent->m_58 passed to f: f's parameter is whatever the parent's header says m_58 points to); 3 rounds"""
    import ownerclass as O
    own = collections.defaultdict(set, {k: set(v) for k, v in own.items()})
    fk = collections.defaultdict(list)
    for k in U.par:
        if k[0] == 'F' and isinstance(k[2], int):
            fk[U.find(k)].append(k)
    added = 0
    for _ in range(3):
        cls = {}
        for r, ps in cl.items():
            cs = set()
            for p in ps: cs |= own.get((fkey(p[1], p[2]), p[3]), set())
            if len(cs) == 1: cls[r] = next(iter(cs))
        ch = 0
        for r, ps in cl.items():
            if r in cls or any(own.get((fkey(p[1], p[2]), p[3])) for p in ps): continue
            cs = set()
            for k in fk.get(r, ()):
                pc = cls.get(U.find(k[1]))
                if pc:
                    try: c = O.member_class(pc, k[2])
                    except Exception: c = None
                    if c: cs.add(c)
            if len(cs) == 1:
                for p in ps: own[(fkey(p[1], p[2]), p[3])] |= {'>' + next(iter(cs))}
                ch += len(ps)
        added += ch
        if not ch: break
    print("member votes: %d parameters get the class their parent's member points to" % added)
    return own


def clusters(U):
    cl = collections.defaultdict(list)
    for k in U.par:
        if k[0] == 'P':
            cl[U.find(k)].append(k)
    return cl


def ftype(U, r, off):
    w, f = U.acc[r][off]
    if f == 'x': return None
    if f == 'f': return 'f32' if w == 4 else 'f64'
    c = U.kids[r].get(off)
    if w == 4 and c is not None:
        c = U.find(c)
        if U.acc.get(c) or U.kids.get(c): return 'ptr'
    s = U.sgn.get(r, {}).get(off, 0) > 0
    return {1: 's8' if s else 'u8', 2: 's16' if s else 'u16', 4: 's32' if s else 'u32'}[w]


def mint(U, cl, own, out, write):
    """a shared class header for every cluster WITHOUT a known class that two or more tracked per-function parameter
    layouts (include/**/Unk_sub_<fn>_Arg<i>.h) belong to and agree on (same type at every shared offset, no partial
    overlap): struct Unk_<Mod>_struct_<lowest member address> { u8 unk_0[size]; } sized from the allocation sites
    (exact) or the highest access of any user (lower bound).  The members go to layoutunify.json, so
    ownerclass.py foldtracked folds each layout into the class through its checked path (pads split, both games
    judged, undo on any lost row)."""
    import subprocess, re
    import ownerclass as O
    files = subprocess.run(["git", "ls-files", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    by = collections.defaultdict(list); n = collections.Counter()
    # g6t866 (--staged[=landlint_cands.json]): the per-function layouts of the HELD matching drafts (landlint staging,
    # untracked) join in, and ONE layout is enough to mint when the object is shared by 2+ game functions and every
    # field has the width the game's own accesses of that object use (the cluster is the evidence, not a second draft)
    staged = set()
    for a in sys.argv:
        if a.startswith("--staged"):
            cf = ROOT / (a.split("=", 1)[1] if "=" in a else "landlint_cands.json")
            tr = set(files); staged.add("")       # the mode is on even with nothing staged
            for c in (json.load(open(cf)) if cf.exists() else []):
                for h in c.get("heads", []):
                    if h not in tr and O.PF.match(Path(h).stem) and (ROOT / h).exists() and \
                            (ROOT / h).read_text(errors="replace").startswith("// per-function layout"):
                        staged.add(h)
    files = files + sorted(staged - {""})
    for f in files:
        sn = Path(f).stem; m = O.PF.match(sn)
        if not m or not (ROOT / f).exists(): continue
        n['staged layouts' if f in staged else 'tracked layouts'] += 1
        k = O.vkey(O.fkey(m.group(1)))
        if not k: continue
        mod, a = k.rsplit(':', 1); key = ('P', mod, int(a, 16), int(m.group(2)))
        if key not in U.par:
            n['not a live game parameter'] += 1; continue
        r = U.find(key)
        cs = set()
        for p in cl[r]: cs |= own.get((fkey(p[1], p[2]), p[3]), set())
        if cs:
            n['cluster has a class (%s)' % ('one' if len(cs) == 1 else 'several')] += 1; continue
        if len(cl[r]) < 2:
            n['object seen by this function only'] += 1; continue
        flds = O.perfunc_fields((ROOT / f).read_text(errors="replace"), sn)
        if flds is None:
            n['nested/array layout'] += 1; continue
        by[r].append((sn, m.group(1), int(m.group(2)), flds, k))
    made = 0; used = set()
    for r, ms in sorted(by.items(), key=lambda x: -len(x[1])):
        if len(ms) < 2 and not staged:
            n['only tracked layout of its cluster'] += 1; continue
        ms.sort(); have = {}; grp = []
        for sn, fn, i, flds, k in ms:
            okk = True
            for o, ty in flds.items():
                w = 4 if '*' in ty else O.SCALAR.get(ty.replace('const ', ''), 0)
                if not w: okk = False; break
                if staged:      # the game's accesses of the object: same width at the offset, no straddling access
                    for o2, (w2, f2) in U.acc[r].items():
                        if (o2 == o and w2 != w) or (o2 != o and o2 < o + w and o < o2 + w2): okk = False; break
                    if not okk: break
                for o2, (ty2, w2) in have.items():
                    if (o2 == o and ty2 != ty) or (o2 != o and o2 < o + w and o < o2 + w2): okk = False; break
                if not okk: break
            if not okk:
                n['member disagrees with its cluster'] += 1; continue
            for o, ty in flds.items():
                have[o] = (ty, 4 if '*' in ty else O.SCALAR[ty.replace('const ', '')])
            grp.append((sn, fn, i, k))
        if len(grp) < (1 if staged else 2):
            n['no two members agree'] += 1; continue
        ext = max([o + w for o, (ty, w) in have.items()] + [o + w for o, (w, f) in U.acc[r].items()])
        size = U.size.get(r); exact = bool(size) and size >= ext
        if not exact: size = (ext + 3) & ~3
        mod = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", grp[0][1])
        name = "Unk_%s_struct_%s" % (mod.group(1), mod.group(2).upper())
        hp = ROOT / "include" / mod.group(1) / (name + ".h")
        if staged and not hp.exists():
            # g6t866: a stable name: the lowest (function, parameter) of the OBJECT's cluster, not of the layouts that
            # happen to exist today (a later draft of a lower function must not mint the same object twice); the
            # parameter index is part of the name (two parameters of one function are two objects)
            O.vkey("x:0"); inv = {v: k for k, v in O._VK.items()}      # as-rev2 start -> the sub_ (main version) address
            def subname(p):
                md, a = inv.get(fkey(p[1], p[2]), fkey(p[1], p[2])).rsplit(":", 1)
                return sym(md, int(a, 16))
            fn0, i0 = min((subname(p), p[3]) for p in cl[r])
            mod = re.fullmatch(r"sub_(\w+?)_([0-9A-Fa-f]{8})", fn0)
            if not mod:
                n['cluster name not a sub_ symbol'] += 1; continue
            name = "Unk_%s_struct_%s%s" % (mod.group(1), mod.group(2).upper(), "_A%d" % i0 if i0 else "")
            if name in used:
                n['name clash'] += 1; continue
            hp = ROOT / "include" / mod.group(1) / (name + ".h")
        used.add(name)
        n['classes minted'] += 1; n['layouts given a class'] += len(grp); made += 1
        for sn, fn, i, k in grp:
            out.setdefault(k, {})[str(i)] = name
        for p in cl[r]:      # every other parameter of the object gets the class too (future drafts)
            if str(p[3]) not in out.get(fkey(p[1], p[2]), {}):
                out.setdefault(fkey(p[1], p[2]), {})[str(p[3])] = name; n['other parameters given a minted class'] += 1
        if write and (not hp.exists() or " m_" not in hp.read_text()):
            g = "INCLUDE_%s_H" % name.upper(); body = []; pos = 0
            for o in sorted(have):      # the members its users agree on, pads between (u8 arrays: ownerclass splits them)
                ty, w = have[o]
                if o > pos: body.append("    u8 unk_%X[0x%X];" % (pos, o - pos))
                body.append("    %s%sm_%x;" % (ty, "" if ty.endswith("*") else " ", o)); pos = o + w
            if size > pos: body.append("    u8 unk_%X[0x%X];" % (pos, size - pos))
            hp.write_text("// layoutunify (g6t833): one object, seen by %d game functions (parameter cluster of %s); %s\n"
                          "#ifndef %s\n#define %s\n\n#include \"types.h\"\n\nstruct %s {\n%s\n};\n\n#endif\n"
                          % (len(cl[r]), grp[0][1], ("allocated with size 0x%X (32-bit layout)" % size) if exact else
                             "32-bit layout: at least 0x%X bytes (highest member any user touches)" % size, g, g, name, "\n".join(body)), encoding="utf-8", newline="\n")
    print("mint:", dict(n))
    if write:
        L.OUT.write_text(json.dumps(out, indent=0, sort_keys=True) + "\n")
        print("wrote %s (%d functions)" % (L.OUT, len(out)))


def main(argv):
    t0 = time.time()
    res = L.scan()
    U, live, alloc, embeds = build(res)
    cl = clusters(U); own = known_owner()
    import ownerclass as O
    hard = hard_owner(); bound = class_bounds(U.size, U.acc, cl, ctor_votes(), O._json("rtti_sizes.json"), O._json("classgraph.json"))
    own, veto = size_veto(U.size, U.acc, cl, own, hard, bound)
    print("size veto: %d guessed class votes refuted by the object's layout (%d classes with a size bound)" % (sum(len(v) for v in veto.values()), len(bound)))
    print("  most refuted:", collections.Counter(c for v in veto.values() for c in v).most_common(8))
    own = member_votes(U, cl, own)
    out = {}; stat = collections.Counter(); hist = collections.Counter(); rows = []
    for r, ps in cl.items():
        n = len(ps); hist[1 if n == 1 else 2 if n == 2 else 5 if n <= 5 else 20 if n <= 20 else 100 if n <= 100 else 999] += 1
        cs = set()
        for p in ps:
            cs |= own.get((fkey(p[1], p[2]), p[3]), set())
        stat['params'] += n
        if len(cs) == 1:
            c = next(iter(cs)).lstrip('>'); new = 0
            for p in ps:
                if not {x for x in own.get((fkey(p[1], p[2]), p[3]), ()) if x[0] != '>'}:
                    out.setdefault(fkey(p[1], p[2]), {})[str(p[3])] = c; new += 1
            stat['params with a class before'] += n - new; stat['params newly owned'] += new; stat['clusters with one class'] += 1
        elif len(cs) > 1:
            stat['clusters with several classes (hierarchy / generic)'] += 1; stat['params in several-class clusters'] += n
        else:
            stat['clusters without a class'] += 1; stat['params without a class'] += n
            if n >= 2: stat['params without a class, cluster of 2+'] += n
        rows.append((n, r, cs))
    print("clusters %d, size histogram (<=) %s" % (len(cl), dict(sorted(hist.items()))))
    print("owner census:", dict(stat))
    if '--write' in argv:
        # g6t866: a minted class (Unk_<Mod>_struct_<addr>, header in the tree) stays the owner of its parameters: once
        # the draft that caused the mint has landed its per-function layout is gone and mint cannot re-derive the name
        import ownerclass as O
        try: old = json.loads(L.OUT.read_text())
        except (OSError, ValueError): old = {}
        kept = 0
        for k, d in old.items():
            for i, c in d.items():
                if '_struct_' in c and i not in out.get(k, {}) and O.header_of(c) is not None:
                    out.setdefault(k, {})[i] = c; kept += 1
        print("minted classes kept from the last run: %d parameters" % kept)
        L.OUT.write_text(json.dumps(out, indent=0, sort_keys=True) + "\n")
        vj = {}
        for (k, i), cs in veto.items(): vj.setdefault(k, {})[str(i)] = sorted(cs)
        (L.OUT.parent / "layout_veto.json").write_text(json.dumps(vj, indent=0, sort_keys=True) + "\n")
        L.CACHE.mkdir(parents=True, exist_ok=True)
        pm = {}
        for r, ps in cl.items():
            cid = min(sym(p[1], p[2]) + "_a%d" % p[3] for p in ps)
            for p in ps: pm[(sym(p[1], p[2]), p[3])] = cid
        info = {}
        for r, ps in cl.items():
            cid = pm[(sym(ps[0][1], ps[0][2]), ps[0][3])]
            def classes_of(root):
                cs = set()
                for p in cl.get(root, ()): cs |= {c.lstrip('>') for c in own.get((fkey(p[1], p[2]), p[3]), ())}
                return sorted(cs)
            info[cid] = dict(n=len(ps), size=U.size.get(r), fields={o: ftype(U, r, o) for o in sorted(U.acc[r])},
                             members=sorted((sym(p[1], p[2]), p[3]) for p in ps),
                             # g6t866 (classgrow): the classes the evidence names for this object and for the object
                             # behind each pointer member (as-rev2 keys; minted classes are in layoutunify.json)
                             cls=classes_of(r), keys=sorted((fkey(p[1], p[2]), p[3]) for p in ps),
                             kidcls={o: classes_of(U.find(c)) for o, c in U.kids[r].items() if o in U.acc[r]})
        (L.CACHE / "clusters.pkl").write_bytes(pickle.dumps((pm, info)))
        print("wrote %s (%d functions) and %s" % (L.OUT, len(out), L.CACHE / "clusters.pkl"))
    if argv and argv[0] == 'mint':
        mint(U, cl, own, out, '--write' in argv)
    if argv and argv[0] == 'show':
        k = ('P',) + (("code.bin" if argv[1].split('_')[1] == 'main' else argv[1].split('_')[1]), int(argv[1].split('_')[-1], 16), int(argv[2]) if len(argv) > 2 else 0)
        if k not in U.par:
            print("no such live parameter"); return
        r = U.find(k); ps = cl[r]
        print("cluster of %s: %d params, size %s" % (argv[1], len(ps), U.size.get(r)))
        print("  members:", ", ".join("%s#%d" % (sym(p[1], p[2]), p[3]) for p in sorted(ps)[:40]))
        print("  fields:", ", ".join("+0x%x %s" % (o, ftype(U, r, o)) for o in sorted(U.acc[r])))
    print("total %.1f s" % (time.time() - t0))
