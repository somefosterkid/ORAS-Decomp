"""the class graph the binary states: python3 -I tools/g6/classgraph.py [--version as-rev2]

The game is built with ARM C++ ABI RTTI. Every vtable's word at -4 is its class's type_info and
the word at -8 its offset-to-top. tools/rtti.py scan() reads them for code.bin and each CRO
(__class/__si_class/__vmi_class_type_info: name, bases with offsets, public/virtual flags).
This maps each Unk_* class of config/<version>/vtables.csv (by its Rev 2 vtable address) to its
type_info, and writes config/g6/classgraph.json:
  {class: {module, vtable, rtti (the game's own mangled name, demangled), kind: class|si|vmi,
           bases: [{cls (Unk class or null), rtti, off, public, virtual}],
           secondary: [{off, vtable, nslot, thunks}],   (vptrs of non-primary bases)
           ctor_bases: [...]}}                           (typeinfer.json: ctor-call evidence)
A virtual base's off is the vbase-offset slot of the vtable (negative), not a place.
RTTI is the game's own data (no outside names). Parsed programs are cached in
cache/classgraph_<version>.pkl keyed on the dump files and this script. timings printed.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, sys, os, json, time, pickle, hashlib, collections
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / 'tools'))
import config
import cro as crolib
import rtti

VER = sys.argv[sys.argv.index('--version') + 1] if '--version' in sys.argv else 'as-rev2'
CACHE = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache')) / ('classgraph_%s.pkl' % VER)
OUT = ROOT / 'config' / 'g6' / ('classgraph.json' if VER == 'as-rev2' else 'classgraph_%s.json' % VER)


class Exe(rtti.Executable):
    def __init__(self, static):
        self.name = 'code.bin'
        self.image = config.Image('code.bin', VER)
        self.exports = static.exports()
        im = self.image
        self.ranges = [(im.ro, im.ro + im.ro_size), (im.rw, im.rw + im.rw_size)]
        self.limit = im.rw + im.rw_size + im.bss_size


def key():
    h = hashlib.sha1(Path(__file__).read_bytes() + Path(rtti.__file__).read_bytes())
    romfs = ROOT / 'orig' / VER / 'romfs'
    for p in sorted(list(romfs.rglob('*.cro')) + list(romfs.rglob('*.crs'))) + [ROOT / 'orig' / VER / 'code.bin']:
        if p.exists():
            st = p.stat(); h.update(('%s %d %d' % (p.name, st.st_size, st.st_mtime_ns)).encode())
    return h.hexdigest()


def scan_all():
    """{program: (classes, vtables, flags)} as rtti.scan gives them, plus code.bin's exports"""
    k = key()
    if CACHE.exists():
        try:
            d = pickle.load(open(CACHE, 'rb'))
            if d['key'] == k: return d['found'], d['exports']
        except Exception: pass
    mods = crolib.modules(ROOT / 'orig' / VER / 'romfs')
    static = mods.pop('static', None) or next(m for m in mods.values() if m.path.suffix == '.crs')
    mods = {n: m for n, m in mods.items() if m.path.suffix == '.cro'}
    exe = Exe(static); kinds = exe.kinds()
    others = dict(mods); others['|static|'] = static
    found = {}
    for sp in [exe] + [rtti.Module(m, others, kinds) for m in mods.values()]:
        fl = {}
        cl, vt = rtti.scan(sp, kinds if sp is exe else {}, fl)
        found[sp.name] = (cl, [(a, t, r, len(s), sum(1 for x in s if x[0] == 'here' and not sp.is_code(x[1]))) for a, t, r, s in vt], fl,
                          [[(x[0], x[1] if x[0] == 'here' else str(x[1])) for x in s] for a, t, r, s in vt])
    ex = {n: a for n, a in exe.exports.items() if n.startswith('_ZTI')}
    CACHE.parent.mkdir(parents=True, exist_ok=True)
    pickle.dump(dict(key=k, found=found, exports=ex), open(CACHE, 'wb'))
    return found, ex


def tikey(prog, ref, exports):
    """(program, address) of the type_info a relocated word names (g6t925: shared with fhier.py)"""
    kind, v = ref
    if kind == 'here': return (prog, v)
    if kind == 'name':
        a = exports.get(v if isinstance(v, str) else v[0])
        return ('code.bin', a) if a is not None else ('?', v if isinstance(v, str) else v[0])
    (m, a) = v if isinstance(v, tuple) else (v, None)
    return (('code.bin' if m in ('static', '|static|') else m), a)


def scan_version(version):
    """scan_all() of another version in this process (g6t925: missvt --rtti reads both games)"""
    global VER, CACHE
    old = (VER, CACHE)
    VER = version
    CACHE = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache')) / ('classgraph_%s.pkl' % version)
    try:
        return scan_all()
    finally:
        VER, CACHE = old


def build(found, exports):
    t = time.time()
    unk = {}      # (program, vtable) -> Unk class
    for r in csv.DictReader(open(ROOT / 'config' / VER / 'vtables.csv')):
        unk.setdefault((r['module'], int(r['vtable'], 16)), r['class'])
    def tikey(prog, ref, exports=exports): return globals()['tikey'](prog, ref, exports)
    name = {}; kind = {}; bases = {}; flags = {}
    for prog, (cl, vt, fl, _) in found.items():
        for at, (nm, bs) in cl.items():
            name[(prog, at)] = rtti.demangle(nm)
            bases[(prog, at)] = [(tikey(prog, ref), off) for ref, off in bs]
            flags[(prog, at)] = fl.get(at, [])
    prim = collections.defaultdict(list); sec = collections.defaultdict(list); cls_of = {}
    for prog, (cl, vt, fl, _) in found.items():
        for a, top, ref, ns, nth in vt:
            k = tikey(prog, ref)
            if top == 0:
                prim[k].append((prog, a))
                if (prog, a) in unk: cls_of.setdefault(k, unk[(prog, a)])
            else:
                sec[k].append(dict(off=-top, vtable='%s:%08X' % (prog, a), nslot=ns, thunks=nth))
    tij = json.load(open(ROOT / 'config' / 'g6' / 'typeinfer.json')) if (ROOT / 'config' / 'g6' / 'typeinfer.json').exists() else {}
    out = {}; st = collections.Counter()
    for (prog, a), c in sorted(unk.items(), key=lambda x: x[1]):
        if c in out: continue
        vt = next((v for v in found.get(prog, ([], [], {}, []))[1] if v[0] == a), None)
        if vt is None: st['vtable_not_rtti'] += 1; continue
        k = tikey(prog, vt[2])
        if k not in name: st['ti_unresolved'] += 1; continue
        fl = flags[k]
        bl = []
        for i, (bk, off) in enumerate(bases[k]):
            f = fl[i] if i < len(fl) else rtti.PUBLIC
            bl.append(dict(cls=cls_of.get(bk), rtti=name.get(bk, str(bk[1])), off=off,
                           public=bool(f & rtti.PUBLIC), virtual=bool(f & rtti.VIRTUAL),
                           vtable=' '.join('%s:%08X' % pa for pa in prim.get(bk, [])) or None))
            if not cls_of.get(bk): st['base_no_unk' if bk in name else 'base_unresolved'] += 1
            if not cls_of.get(bk) and prim.get(bk): st['base_no_unk_has_vtable'] += 1
        kd = 'vmi' if len(bl) > 1 or any(b['virtual'] or not b['public'] or b['off'] for b in bl) else ('si' if bl else 'class')
        anc, todo = [], [b for b, _ in bases[k]]
        while todo and len(anc) < 256:   # every RTTI ancestor, through classes we have no Unk class for too
            b = todo.pop(0)
            if name.get(b, str(b[1])) not in anc: anc.append(name.get(b, str(b[1]))); todo.extend(x for x, _ in bases.get(b, []))
        out[c] = dict(module=prog, vtable='%08X' % a, rtti=name[k], kind=kd, bases=bl, ancestors=anc,
                      secondary=sorted(sec.get(k, []), key=lambda s: s['off']), ctor_bases=tij.get(c, {}).get('bases', []))
        st['classes'] += 1; st['with_bases'] += bool(bl); st['multi'] += len(bl) > 1
        st['base_known_unk'] += any(b['cls'] for b in bl); st['secondary_vptrs'] += len(out[c]['secondary'])
        st['virtual_base'] += any(b['virtual'] for b in bl)
    print('classgraph build: %.2f s' % (time.time() - t), dict(st))
    return out


def main():
    t0 = time.time()
    found, exports = scan_all()
    t1 = time.time()
    print('rtti scan (or cache): %.2f s, %d programs, %d type_infos, %d vtables' % (t1 - t0, len(found),
          sum(len(v[0]) for v in found.values()), sum(len(v[1]) for v in found.values())))
    g = build(found, exports)
    OUT.write_text(json.dumps(g, indent=0, sort_keys=True) + '\n')
    print('wrote %s: %d classes (%.2f s total)' % (OUT.relative_to(ROOT), len(g), time.time() - t0))


if __name__ == '__main__':
    main()
