"""g6t192 argfold.py: per-function Arg0 layout headers (rawoff.py's include/<Module>/Unk_*_Arg0.h) of functions that are
methods of a class -> aliases of the ONE class header.  python3 -I tools/g6/argfold.py [--write] [--revert H...]

A function is a method of class C by its identity (config/<v>/functions.csv class column: vtable slot; ctors.csv) or by
call flow (config/g6/typeinfer_methods.json: called with this from C's methods, tools/g6/typeinfer.py fold_methods()), or
the header's own mangled name (Unk__ZN<len><Class>...).  --write rewrites each such header to
    #include "<class header>"  +  typedef C Unk_..._Arg0;
keeping the originals in cache/argfold_orig.json; --revert H... puts the named ones back (those the gate refused: the
users touched a field the class names differently or a pad).  Timing per step is printed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, json, re, glob, os, sys, time
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
ORIG = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache')) / ('argfold_orig_%s.json' % ROOT.name)
t0 = time.time()
def lap(s): print('[%5.1fs] %s' % (time.time() - t0, s), flush=True)


def candidates():
    rows = list(csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')))
    F = {(r['module'], r['start']): r['class'] for r in rows if r['class']}
    # g6t837: Unk_sub_<mod>_<addr> names carry the MAIN version's address (sub_ symbols), F / ctors / typeinfer_methods
    # key on as-rev2's start (Unk_f_ names do too): translate sub_ addresses main -> start (g6t833 ownerclass.vkey)
    m2s = {(r['module'], '%08X' % int(r['main'], 16)): '%08X' % int(r['start'], 16) for r in rows if r['main']}
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/ctors.csv')): F.setdefault((r['module'], r['function']), r['class'])
    mj = ROOT / 'config/g6/typeinfer_methods.json'
    for k, c in (json.loads(mj.read_text()) if mj.exists() else {}).items():
        m, a = k.split(':'); F.setdefault((m, '%08X' % int(a, 16)), c)
    hdr = {p.stem: p for p in (ROOT / 'include').rglob('*.h')}
    out = []
    for p in sorted((ROOT / 'include').rglob('Unk_*_Arg0.h')):
        b = p.stem
        m = re.match(r'Unk_(?:f|sub)_(?:(.+)_)?([0-9A-Fa-f]{8})_Arg0$', b)
        z = re.match(r'Unk__ZN(\d+)(\w+)', b)
        if m:
            mod = m.group(1) or 'code.bin'; mod = 'code.bin' if mod == 'main' else mod
            a = m.group(2).upper()
            if b.startswith('Unk_sub_'): a = m2s.get((mod, a), a)
            c = F.get((mod, a))
        elif z: c = z.group(2)[:int(z.group(1))]
        else: continue
        if c and c in hdr and 'per-function argument layout' in p.read_text(errors='replace')[:200]:
            out.append((p, c, hdr[c]))
    return out


def alias(p, c, ch):
    b = p.stem; g = 'INCLUDE_%s_H' % b.upper()
    why = ('the function is a method of %s' if b.endswith('_Arg0') else 'the argument is a %s (g6t244 typelink.py)') % c
    return ('// per-function argument layout folded into its class (g6t192 tools/g6/argfold.py): %s\n'
            '#ifndef %s\n#define %s\n\n#include "%s"\n\ntypedef %s %s;\n\n#endif\n' % (why, g, g, ch.relative_to(ROOT / 'include'), c, b))


def main():
    orig = json.loads(ORIG.read_text()) if ORIG.exists() else {}
    if '--revert' in sys.argv:
        n = 0
        for h in sys.argv[sys.argv.index('--revert') + 1:]:
            k = str(Path(h).resolve().relative_to(ROOT)) if Path(h).is_absolute() else h
            if k in orig: (ROOT / k).write_text(orig.pop(k)); n += 1
        ORIG.write_text(json.dumps(orig)); lap('reverted %d' % n); return
    C = candidates(); lap('candidates: %d method Arg0 headers' % len(C))
    n = 0
    for p, c, ch in C:
        k = str(p.relative_to(ROOT))
        if '--write' in sys.argv:
            orig.setdefault(k, p.read_text()); p.write_text(alias(p, c, ch)); n += 1
    if '--write' in sys.argv: ORIG.parent.mkdir(parents=True, exist_ok=True); ORIG.write_text(json.dumps(orig))
    lap('aliased %d' % n)


if __name__ == '__main__': main()
