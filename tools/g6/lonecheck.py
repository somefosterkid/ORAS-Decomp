"""lonecheck.py (g6t1153): the strict lone-object evidence behind lonelayout.verdict.

clusters.pkl counts only PARAMETER nodes per object, so a caller's stack object, a global, a returned object, a virtual
method and a callback all looked "lone".  Here the unifier's union-find is rebuilt and each object set is checked:
  - every function that reads/writes a field of it (all node kinds), and every object the unifier refused to join it
  - every function holding it as a parameter must not be a vtable slot or address-taken (virtual / callback: shared
    with the other overrides / the registrar), and every direct bl/b caller must pass an argument the scan resolved
  - a child header (Arg<i>_<off>, temp_*, var_*): every object the function touches must pass the same test
  python3 -I tools/g6/lonecheck.py HEADER_STEM...
"""
import collections, csv, re, struct, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import layoutunify as L
import layoutunify_core as C

_S = None


def parse(stem):
    """(module, fn address, kind, argidx, offset) of a per-function header stem, or None"""
    m = re.match(r"^Unk_sub_(\w+?)_([0-9A-Fa-f]{8})_(?:Arg(\d+)(?:_(\w+))?|((?:temp|var)\w*))$", stem)
    if not m:
        return None
    mod = "code.bin" if m.group(1) == "main" else m.group(1)
    return mod, int(m.group(2), 16), int(m.group(3)) if m.group(3) is not None else None, m.group(4)


class State:
    def __init__(self):
        import importmap, cro
        res = L.scan()
        U, live, alloc, embeds = C.build(res, quiet=True)
        self.U, self.res, self.alloc = U, res, alloc
        self.touch = collections.defaultdict(lambda: collections.defaultdict(set))   # rep -> fn -> offsets
        for mod, d in res.items():
            for fn, s in d.items():
                if not s: continue
                for (r, o) in s['acc']:
                    while True:
                        n = self.node(mod, fn, r)
                        if n is not None:
                            self.touch[U.find(n)][(mod, fn)].add(o)
                        if r[0] != 'x':
                            break
                        r = r[1]; o = ('x', o)      # g6t1274: an element access touches the object that holds the array
        self.views = collections.defaultdict(list)
        for a, b, why, _ in U.views:
            a, b = U.find(a), U.find(b)
            self.views[a].append((b, why)); self.views[b].append((a, why))
        # direct callers (bl / b into a function start, through import veneers) and address-taken functions
        fns = L.functions(); im = importmap.load(L.VER)
        starts = {m: {s for s, e in v} for m, v in fns.items()}
        self.callers = collections.defaultdict(list); self.taken = {}
        for mod, items in fns.items():
            data, base = L.load_image(mod)
            for s, e in items:
                for a in range(s, e - 3, 4):
                    w = struct.unpack_from('<I', data, a - base)[0]
                    if w & 0x0E000000 != 0x0A000000 or w >> 28 == 15: continue
                    off = w & 0xFFFFFF
                    T = a + 8 + 4 * (off - (1 << 24) if off & 0x800000 else off)
                    if s <= T < e: continue
                    v = im.get((mod, T))
                    t = (v[0], v[2] if v[2] is not None else v[1]) if v else (mod, T)
                    if t[1] in starts.get(t[0], ()):
                        self.callers[t].append((mod, s, a))
            if mod == 'code.bin':
                for at in range(0, len(data) - 3, 4):
                    v = struct.unpack_from('<I', data, at)[0]
                    if v in starts[mod]: self.taken[mod, v] = "word at %08X" % (at + base)
            else:
                c = cro.Cro(L.ROOT / 'orig' / L.VER / 'romfs' / (mod + '.cro'))
                for at, tg in c.internal().items():
                    if tg in starts[mod]: self.taken[mod, tg] = "reloc at %08X" % at
        with open(L.ROOT / 'config' / L.VER / 'functions.csv') as fh:
            self.addr = {(r['module'], int(r['main'], 16)): int(r['start'], 16) for r in csv.DictReader(fh) if r['main']}
        self.virt = {}
        with open(L.ROOT / 'config' / L.VER / 'vtables.csv') as fh:
            for r in csv.DictReader(fh):
                m, a = r['target'].split(':') if ':' in r['target'] else (r['module'], r['target'])
                self.virt[m, int(a, 16)] = "%s slot %s" % (r['class'], r['slot'])

    def node(self, mod, fn, r):
        U = self.U
        if r[0] == 'a': return U.node(('P', mod, fn, r[1]))
        if r[0] == 'g': return U.node(('G', r[1]))
        if r[0] == 'r': return U.node(('R', mod, fn, r[1]))
        if r[0] == 's': return U.node(('S', mod, fn, r[1]))
        if r[0] == 'f':
            p = self.node(mod, fn, r[1])
            return None if p is None else U.child(p, r[2])
        if r[0] == 'x':
            p = self.node(mod, fn, r[1])
            return None if p is None else U.child(p, 'x')
        return None

    def holder(self, mod, fn, j):
        """why function fn holding the object as parameter j means other code holds it too, or None"""
        if (mod, fn) in self.virt:
            return "virtual method %s" % self.virt[mod, fn]
        if (mod, fn) in self.taken:
            return "address-taken (callback), %s" % self.taken[mod, fn]
        for cm, cf, a in self.callers.get((mod, fn), ()):
            s = self.res[cm].get(cf)
            got = [p for p in s['passes'] if p[0] == a and p[2] == j] if j <= 3 and s else []
            if not got:
                return "caller %s passes an object the scan cannot follow" % C.sym(cm, cf)
            if any(p[4] or p[3][0] == 'x' for p in got):      # an interior pointer: part of a bigger object's class
                return "embedded in a larger object (caller %s passes +0x%x)" % (C.sym(cm, cf), got[0][4])
        return None

    def check(self, root, me, depth=0):
        U = self.U
        root = U.find(root)
        other = [k for k in self.touch.get(root, {}) if k != me]
        if other:
            return "also touched by %s" % ", ".join(C.sym(*k) for k in sorted(other)[:3])
        for b, why in self.views.get(root, ()):
            o = [k for k in self.touch.get(U.find(b), {}) if k != me]
            if o:
                return "also held as another view (%s) by %s" % (why, C.sym(*o[0]))
        for k in list(U.mem[root]):
            if k[0] == 'P':
                why = self.holder(k[1], k[2], k[3])
                if why:
                    return why
            elif k[0] == 'G':
                return "global object"
            elif k[0] == 'R' and k[3] and depth == 0:
                s = self.res[k[1]].get(k[2])
                if not s or not any(site == k[3] and self.is_alloc(k[1], T) for site, T, _ in s['consts']):
                    return "object returned by a call (made elsewhere)"
        return None

    def neighbour(self, mod, fn, params):
        """methods of one class sit together: a function within 0x400 reading the same field (offset, width) of its own
        parameter 0 is taken as the same object, even when nothing links the two (unreferenced accessors)"""
        def acc(f, j):
            s = self.res[mod].get(f) or {'acc': {}}
            return {(o, c[0]) for (r, o), ws in s['acc'].items() if r == ('a', j) and isinstance(o, int) and o for c in ws}
        mine = set().union(*[acc(fn, j) for j in params]) if params else set()
        for s, e in L.functions()[mod]:
            if s != fn and abs(s - fn) < 0x400 and mine & acc(s, 0):
                return "neighbour %s reads the same field +0x%x" % (C.sym(mod, s), min(mine & acc(s, 0))[0])
        return None

    def is_alloc(self, mod, T):
        return (mod, T) in self.alloc


def CACHE_OK():
    return (L.CACHE / ("code.bin.%s.pkl" % L.pyhash())).exists() and (L.ROOT / "orig" / L.VER / "exefs" / "code.bin").exists()


def state():
    global _S
    if _S is None:
        t = time.time(); _S = State()
        print("lonecheck: state built, %.1f s" % (time.time() - t), flush=True)
    return _S


def verdict(stem):
    """(True, '') when only the named function touches the object, else (False, reason)"""
    p = parse(stem)
    if not p:
        return False, "not a per-function header name"
    mod, fn, i, sub = p
    S = state()
    fn = S.addr.get((mod, fn))      # header names carry MAIN-version addresses; the scan is as-rev2
    if fn is None:
        return False, "function has no as-rev2 address"
    me = (mod, fn)
    s = S.res.get(mod, {}).get(fn)
    if not s:
        return False, "function not scanned"
    params = {i} if i is not None else {r[1] for r, o in s['acc'] if r[0] == 'a'}
    for j in sorted(params):
        why = S.check(S.U.node(('P', mod, fn, j)), me) or S.holder(mod, fn, j)
        if why:
            return False, why
    if i is None or sub not in (None, "Arr"):
        # temp_* / var_* / Arg<i>_<off>: a pointer loaded from memory or returned: somebody else put it there
        return False, "child header: object loaded or returned (made elsewhere)"
    why = S.neighbour(mod, fn, params)
    return (False, why) if why else (True, "")


if __name__ == "__main__":
    for x in sys.argv[1:]:
        print(x, verdict(x))
