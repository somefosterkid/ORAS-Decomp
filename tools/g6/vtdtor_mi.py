"""g6t827: destructors of the multiple-inheritance classes [B0 class at 0, interface B1 at +N] whose
destructor sits at a later vtable slot (the UIView family: app::ui::UIView at 0, UIInputListener at
+0x74, dtor at slots 5/6), from the D1 row's kept draft.

vtstructor.py writes the same class shape for destructors at slots 0/1; here the slot comes from the
header's 'virtual ~Cls();' position (vtdtor.dtor_slot) and the body is the D1 draft's statements
minus the two vptr stores and minus its last call (B0's destructor, which the compiler adds itself:
a symbols.d line names it at the module's import stub). Per class it
  * writes the interface header (vtstructor.write_iface) and gives the derived header its bases
    (vtstructor.rewrite_header; fields below +N+4 dropped, they lie in the bases);
  * adds _ZN<B0>D2Ev = <Mod>:<stub> to config/as-v1.4/symbols.d/<Mod>.txt;
  * writes OUTDIR/<Mod>__<Cls>.cpp with //! lines for D1 and D0.

  python3 -I tools/g6/vtdtor_mi.py --list BASECLASS              candidates (+ skip reasons)
  python3 -I tools/g6/vtdtor_mi.py --write BASECLASS OUTDIR [CLS...]
Then merge (headers + symbols.d must be in main before hand_judge --offer) and offer the matches.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, re, csv, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]


def load(name):
    sp = importlib.util.spec_from_file_location(name, str(HERE / (name + '.py')))
    m = importlib.util.module_from_spec(sp); sp.loader.exec_module(m)
    return m


VTS = load('vtstructor')
VTD = load('vtdtor')
BEST = Path(os.environ.get('G6_ROOT', f'{_G6_ROOT}')) / 'cache' / 'sweep' / 'best.tsv'


def body_of(src, cls_vt, sec_off):
    """(prelude, body, base stub address) of a D1 m2c draft, or a reason string."""
    m = VTD.FUNC.search(src)
    if not m or m.group(2).strip() != 'u8 *':
        return 'draft shape'
    end = src.find('\n}', m.end())
    body = src[m.end():end].split('\n')
    pre = [l for l in src[:m.start()].split('\n') if not l.startswith('//!')]
    pre = [l for l in pre if not re.match(r'^extern "C" \w+ sub_\w+\(\.\.\.\);$', l) or True]
    alias = {'arg0'}
    for l in body:
        a = re.match(r'^\s*u8\s*\*\s*(\w+) = (\w+);$', l)
        if a and a.group(2) in alias:
            alias.add(a.group(1))
    al = '(?:%s)' % '|'.join(sorted(alias))
    vt = '(?:p_data_\\w+|data_\\w+|0x0*%X)' % cls_vt
    st0 = re.compile(r'^\s*M2C_FIELD\(%s, (?:s32|u8) \*+, 0\) = .*%s.*;$' % (al, vt), re.I)
    st1 = re.compile(r'^\s*M2C_FIELD\(%s, (?:s32|u8) \*+, (?:0x%X|%d)\) = .*%s.*;$' % (al, sec_off, sec_off, vt), re.I)
    pdef = re.compile(r'^\s*s32\s*\*\s*p_data_\w+ = &data_\w+;$')
    out, n0, n1 = [], 0, 0
    for l in body:
        if st0.match(l):
            n0 += 1; continue
        if st1.match(l):
            n1 += 1; continue
        if pdef.match(l):
            continue
        out.append(l)
    if (n0, n1) != (1, 1):
        return 'vptr stores %d/%d' % (n0, n1)
    k = max((i for i, l in enumerate(out) if l.strip() and l.strip() != '}'), default=-1)
    c = re.match(r'^\s*(?:return )?sub_\w+_([0-9A-F]{8})\(%s\);$' % al, out[k]) if k >= 0 else None
    if not c:
        return 'no base destructor call last'
    del out[k]
    if any('p_data_' in l for l in out):
        return 'vtable pointer used elsewhere'
    return pre, out, int(c.group(1), 16)


def candidates(base):
    info = dict(VTS.pattern())
    best = {r['where']: r for r in csv.DictReader(open(BEST), delimiter='\t')}
    _, by_class = VTD.slot_map(ROOT / 'config' / 'as-v1.4' / 'vtables.csv')
    res, why = {}, {}
    for c, e in sorted(info.items()):
        if e['bases'][0]['cls'] != base or e['module'] == 'code.bin':
            continue
        mod = e['module']
        p = VTS.header(mod, c)
        if not p:
            why[c] = 'no header'; continue
        t = p.read_text()
        ds = VTD.dtor_slot(t, c)
        if not ds:
            why[c] = 'dtor not after slot 0'; continue
        s = by_class.get(c, {})
        d1, d0 = s.get(ds), s.get(ds + 1)
        r = best.get(d1)
        if not r:
            why[c] = 'D1 not a work row'; continue
        if r['status'] not in ('differ', 'hack'):
            why[c] = 'D1 ' + r['status']; continue
        b = body_of(Path(r['path']).read_text(), int(e['vtable'].split(':')[-1], 16), e['bases'][1]['off'])
        if isinstance(b, str):
            why[c] = b; continue
        res[c] = (e, p, d1, d0, b)
    return res, why


def align_slots(p, cls, b0h):
    """give the derived class's vfN the base's signature where the base declares vfN with other
    parameters: otherwise vfN() is a new virtual, the primary vtable grows by a slot and the secondary
    vptr store is off by 4 (DllPssMainMenu 00003414 vf11: add r1,r0,#0x4c for the game's #0x48)."""
    base = {m.group(1): m.group(0) for m in re.finditer(r'virtual void (vf\d+)\([^)]*\);', b0h.read_text())}
    t = p.read_text()
    m = re.search(r'^class %s\b[^{;]*\{' % re.escape(cls), t, re.M)
    end = t.index('\n};', m.end())
    body = re.sub(r'virtual void (vf\d+)\([^)]*\);', lambda x: base.get(x.group(1), x.group(0)), t[m.end():end])
    p.write_text(t[:m.end()] + body + t[end:])


def symbols_line(mod, name, addr):
    f = ROOT / 'config' / 'as-v1.4' / 'symbols.d' / (mod + '.txt')
    line = '%s = %s:0x%08X' % (name, mod, addr)
    t = f.read_text() if f.exists() else '# %s: names for match.py (tools/g6/symbols.py add)\n' % mod
    for l in t.split('\n'):
        if l.startswith(name + ' '):
            return l == line
    f.write_text(t.rstrip('\n') + '\n' + line + '\n')
    return True


def write(base, outdir, only=None):
    res, why = candidates(base)
    out = Path(outdir); out.mkdir(parents=True, exist_ok=True)
    b0h = VTS.header('code.bin', base)
    files = []
    for c, (e, p, d1, d0, (pre, body, stub)) in sorted(res.items()):
        if only and c not in only:
            continue
        mod = e['module']; b1 = e['bases'][1]; sec = e['secondary'][0]
        if not VTD.base_dtor_at(mod, base, stub, VTD.by_class_of()):
            print('skip', c, 'last call 0x%X is not %s\'s destructor' % (stub, base)); continue
        t = p.read_text()
        if not (t.startswith(VTS.MARK) or t.startswith(VTS.HAND)):
            if 'generated from the code of its' not in t:
                print('skip', c, 'not a typeinfer header'); continue
            # an older typeinfer header (no mark line; some fields commented '// typeinfer: +0x..')
            t = VTS.HAND + '\n' + t.replace('// typeinfer: +0x', '// +0x')
            p.write_text(t)
        if not symbols_line(mod, '_ZN%d%sD2Ev' % (len(base), base), stub):
            print('skip', c, 'symbols.d names the base dtor elsewhere'); continue
        ip = VTS.write_iface(mod, b1['rtti'], sec['nslot'])
        VTS.rewrite_header(p, c, base, b0h, ip, VTS.iface_name(mod, b1['rtti']), b1['off'] + 4)
        align_slots(p, c, b0h)
        m1, m0 = VTD.mangle(c)
        L = ['// written by tools/g6/vtdtor_mi.py: the destructor of a %s-derived class with an interface base' % base]
        L += VTD.clean_prelude(pre, body)
        L.append('#include "%s"' % VTS.inc(p))
        L.append('//! %s %s' % (d1, m1))
        if d0:
            L.append('//! %s %s' % (d0, m0))
        L.append('%s::~%s() {' % (c, c))
        L.append('    u8 *arg0 = (u8 *)this;')
        L += body + ['}', '']
        f = out / ('%s__%s.cpp' % (mod, c))
        f.write_text('\n'.join(L))
        files.append((d1, f))
    return files


def main():
    a = sys.argv[1:]
    if len(a) < 2 or a[0] in ('-h', '--help'):
        print(__doc__); return
    if a[0] == '--list':
        res, why = candidates(a[1])
        for c, v in sorted(res.items()):
            print('ok', v[0]['module'], c, v[2], v[3], 'base stub 0x%X' % v[4][2])
        for c, k in sorted(why.items()):
            print('skip', c, k)
        return
    for d1, f in write(a[1], a[2], set(a[3:]) or None):
        print(d1, f)


if __name__ == '__main__':
    main()
