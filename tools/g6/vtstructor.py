"""g6t769: destructors of the multiple-inheritance classes whose primary base has a header and
whose secondary base is an interface with no class of its own (config/g6/classgraph.json:
bases [B0 at 0 with a class, B1 at +N with none], one secondary vptr at +N).

The drafts of these destructors store the vtables by hand (honest.py: vtable), so code-identical
drafts stay 'hack'. This writes the classes so the compiler stores them:
  * include/<Mod>/Unk_<Mod>_<B1 short RTTI name>.h: the interface, its secondary-vtable slots as
    pure virtuals (no destructor of its own: the game stores only the derived class's secondary
    vtable at +N, never one of the interface's);
  * the derived class's typeinfer header (left to hand, HAND mark): bases B0 and B1, its own fields
    from +N+4 on (the fields below lie in the bases);
  * a destructor per class in src/<Mod>/generated/vtstructor_000.cpp, empty or with DEBUG_OUT()
    (include/debug_out.h) when the game keeps the secondary vptr store (see there), whichever
    the judge matches on slot 0 (D1); D0 comes from the same definition.

  python3 -I tools/g6/vtstructor.py --list                  classes of the pattern, their rows, status
  python3 -I tools/g6/vtstructor.py --write CLASS... [--body empty|debug]  write headers + one dtor
  (classes from a file: xargs python3 -I tools/g6/vtstructor.py --write --body debug < LIST)

Then judge every //! row of the written file (hand_judge.py WHERE FILE), drop the classes
that do not match from the file (their headers keep the real bases), merge, and offer.
Results 12-18 (g6t769): DllBattleMatch 17 procs (34 rows) and DllLiveCup 10 of 11 procs
(20 rows) match with --body debug. A base whose destructor the procs inline must define it
inline in its header (DllLiveCup ProcBase was out-of-line: no match until it was). Do not add
//! lines for a base's inline copies the file never emits: the judge then returns None for
every row of the file. Test: tools/g6/test_vtstructor.py.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, re, csv, json, time
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / 'tools'))
import config  # noqa: E402

HAND = '// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)'
MARK = '// typeinfer: generated'
OUT = 'vtstructor_000.cpp'


def where_of(target):
    mod, _, a = target.rpartition(':')
    return ('0x' + a) if mod == 'code.bin' else '%s:0x%s' % (mod, a)


def slots():
    """{class: {slot: where}} of the judged version's vtables."""
    s = {}
    with open(config.CONFIG / 'vtables.csv') as f:
        for r in csv.DictReader(f):
            if r['top'] == '0':
                s.setdefault(r['class'], {})[int(r['slot'])] = where_of(r['target'])
    return s


def pattern():
    """[(class, entry)] of the classes this tool writes."""
    g = json.loads((ROOT / 'config' / 'g6' / 'classgraph.json').read_text())
    out = []
    for c, e in sorted(g.items()):
        b = e.get('bases', [])
        sec = e.get('secondary', [])
        if len(b) == 2 and b[0]['cls'] and b[0]['off'] == 0 and not b[1]['cls'] and not b[1]['virtual'] \
                and len(sec) == 1 and sec[0]['off'] == b[1]['off'] and not sec[0]['thunks']:
            out.append((c, e))
    return out


def header(mod, cls):
    p = ROOT / 'include' / ('' if mod == 'code.bin' else mod) / (cls + '.h')
    return p if p.exists() else None


def short(rtti):
    return rtti.split('::')[-1]


def iface_name(mod, rtti):
    m = 'main' if mod == 'code.bin' else mod
    return 'Unk_%s_%s' % (m, short(rtti))


def iface_path(mod, rtti):
    return ROOT / 'include' / ('' if mod == 'code.bin' else mod) / (iface_name(mod, rtti) + '.h')


def inc(p):
    return str(p.relative_to(ROOT / 'include'))


def write_iface(mod, rtti, nslot):
    p = iface_path(mod, rtti)
    n = iface_name(mod, rtti)
    if p.exists():
        have = len(re.findall(r'virtual void vf\d+\(\) = 0;', p.read_text()))
        if have >= nslot:
            return p
    g = n.upper() + '_H'
    L = ['// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables',
         '#ifndef %s' % g, '#define %s' % g, '', '#include "types.h"', '',
         '// RTTI: %s; no destructor of its own (the derived classes\' destructors store only their' % short(rtti),
         '// own secondary vtable at its offset). Slot signatures unknown.',
         'class %s {' % n, 'public:']
    L += ['    virtual void vf%d() = 0;' % i for i in range(nslot)]
    L += ['};', '', '#endif', '']
    p.write_text('\n'.join(L))
    return p


FIELD = re.compile(r'^    (?!virtual)(.*?)\s*(\w+)(\[0x([0-9a-fA-F]+)\])?;\s*(//\s*\+0x([0-9a-fA-F]+).*)?$')


def rewrite_header(p, cls, b0, b0h, ip, iname, end):
    """the derived class's header with its bases; fields below end dropped."""
    t = p.read_text()
    if t.startswith(MARK):
        t = HAND + t[t.index('\n'):]
    elif not t.startswith(HAND):
        raise SystemExit('%s: not a typeinfer header, left alone' % p)
    lines = t.split('\n')
    out = []
    incs = ['#include "%s"' % inc(b0h), '#include "%s"' % inc(ip)]
    inclass = False; padded = False
    for ln in lines:
        if ln.startswith('#include "types.h"'):
            out.append(ln)
            out += [x for x in incs if x not in lines]
            continue
        m = re.match(r'^class %s\b[^{;]*\{' % re.escape(cls), ln)
        if m:
            out.append('class %s : public %s, public %s {' % (cls, b0, iname)); inclass = True; continue
        if inclass and ln.startswith('};'):
            inclass = False; out.append(ln); continue
        if inclass:
            f = FIELD.match(ln)
            if f and ln.strip().startswith('u8 unk') and f.group(3):
                st = int(re.search(r'unk_([0-9A-Fa-f]+)', ln).group(1), 16); n = int(f.group(4), 16)
                if st + n <= end:
                    continue
                if st < end:
                    out.append('    u8 unk_%X[0x%x];' % (end, st + n - end)); padded = True; continue
                padded = True
            elif f and f.group(6):
                off = int(f.group(6), 16)
                if off < end:
                    continue
                if not padded and off > end:
                    out.append('    u8 unk_%X[0x%x];' % (end, off - end))
                padded = True
        out.append(ln)
    p.write_text('\n'.join(out))


def write(classes, body, info=None):
    info = info or dict(pattern())
    sl = slots()
    bymod = {}
    for c in classes:
        e = info[c]; mod = e['module']
        b0, b1 = e['bases']; sec = e['secondary'][0]
        p = header(mod, c); b0h = header(mod, b0['cls']) or header('code.bin', b0['cls'])
        if not p or not b0h:
            print('skip', c, 'no header'); continue
        if '~%s();' % c not in p.read_text():
            print('skip', c, 'header declares no virtual destructor'); continue
        ip = write_iface(mod, b1['rtti'], sec['nslot'])
        rewrite_header(p, c, b0['cls'], b0h, ip, iface_name(mod, b1['rtti']), b1['off'] + 4)
        bymod.setdefault(mod, []).append((c, p, sl.get(c, {})))
    files = []
    for mod, cs in bymod.items():
        d = ROOT / 'src' / ('main' if mod == 'code.bin' else mod) / 'generated'
        d.mkdir(parents=True, exist_ok=True)
        L = ['// written by tools/g6/vtstructor.py: destructors of classes with an interface base; each matches', '']
        if body == 'debug':
            L.append('#include "debug_out.h"')
        L += ['#include "%s"' % inc(p) for _, p, _ in cs] + ['']
        for c, p, s in cs:
            mang = '%d%s' % (len(c), c)
            if 0 in s: L.append('//! %s _ZN%sD1Ev' % (s[0], mang))
            if 1 in s: L.append('//! %s _ZN%sD0Ev' % (s[1], mang))
            L.append('%s::~%s() {%s}' % (c, c, ' DEBUG_OUT(); ' if body == 'debug' else ''))
            L.append('')
        f = d / OUT
        f.write_text('\n'.join(L))
        files.append(f)
    return files


def main():
    a = sys.argv[1:]
    if not a or a[0] in ('-h', '--help'):
        print(__doc__); return
    info = dict(pattern())
    if a[0] == '--list':
        sl = slots()
        best = {}
        with open(f'{_G6_ROOT}/cache/sweep/best.tsv') as f:
            for r in csv.DictReader(f, delimiter='\t'):
                best[r['where']] = r['status']
        for c, e in info.items():
            s = sl.get(c, {})
            print(c, e['module'], e['bases'][1]['off'], header(e['module'], c) is not None,
                  ' '.join('%s=%s' % (s.get(i), best.get(s.get(i))) for i in (0, 1)))
        return
    body = 'debug'
    if '--body' in a:
        body = a[a.index('--body') + 1]
    cls = [x for x in a[1:] if x in info]
    t = time.time()
    print(write(cls, body, info), '%.2f s' % (time.time() - t))


if __name__ == '__main__':
    main()
