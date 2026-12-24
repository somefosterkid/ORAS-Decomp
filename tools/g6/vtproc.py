"""g6t873 vtproc: destructors of classes whose base destructors are all INLINE (the game inlines them into the
derived D1/D0), e.g. every module's app::*::Proc : gamesystem::GameProc : gfl::proc::BaseProcess.

The kept drafts store two vtables by hand (the class's own, then the inlined base's, e.g. the module's weak copy
of BaseProcess's), which honest.py refuses (vtable). The honest form is the class's own destructor body only:
the compiler emits both vptr stores and the inlined base destructor itself. This keeps the draft lines between
the first and the second vptr store (the class's own part), drops locals no longer used, maps M2C_FIELD reads of
this to the header's members (vtdtor.typed: char-typed reads would be scheduled after the vptr store) and writes
Cls::~Cls() with //! lines for D1 and D0 (tools/g6/vtdtor.py render).

  python3 -I tools/g6/vtproc.py OUTDIR [--base CLASS]   default base Unk_main_vtable_005D4794 (GameProc)
      writes OUTDIR/<Mod>__<Cls>__dtor.cpp and OUTDIR/jobs.txt (WHERE FILE per //! row, for hand_judge.py)
Needs: the header of Cls derives from the base (classes whose typeinfer header has another base are skipped:
'header base'); the base's destructor inline in its header (include/main/Unk_main_vtable_005D4794.h, g6t873);
match.py's rtti_alias for the per-module BaseProcess vtable.
Results 12-18 (g6t873, 9 classes written of 41 with differ rows): 6 matches (DllCommWait 08F4/0940, DllLiveCup
35B4/3600, DllColosseum 5350, DllReport 2FB8); with prune() (no unused alias locals) also the D0s DllBag 1420C and
DllReport 2F58 (the vtable-load-before-push D0 quirk of g6t827 went away once the m_24 read was typed and the
'u8 *arg0_c = arg0' alias gone). Left: 24 classes whose typeinfer header derives from the module's BaseProcess copy
or nothing (rebase them onto Unk_main_vtable_005D4794 with the fields below +0x20 dropped).
Test: tools/g6/test_g6t873.py."""
import sys, re, csv, json, collections, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
ROOT = HERE.parent.parent
sp = importlib.util.spec_from_file_location('vtdtor', str(HERE / 'vtdtor.py'))
V = importlib.util.module_from_spec(sp); sp.loader.exec_module(V)
STORE = re.compile(r'^\s*(?:M2C_FIELD\(\w+, s32 \*+, 0\)|\*\w+|\w+\[0\]) = (?:\([\w *]+\))?&?\(?\*?\s*\(?(?:&?data_\w+|p_data_\w+)\)?;$')


def own_part(body):
    """the lines of a draft body between its first and second vptr store (None unless exactly two)."""
    st = [i for i, l in enumerate(body) if STORE.match(l)]
    if len(st) != 2:
        return None
    keep = body[:st[0]] + body[st[0] + 1:st[1]]
    txt = '\n'.join(keep)
    out = []
    for l in keep:
        dm = re.match(r'^\s*[\w ]+?\s*\**\s*(\w+)(\s*=\s*\w+)?;$', l)
        if dm and len(re.findall(r'\b%s\b' % dm.group(1), txt)) == 1:
            continue
        out.append(l)
    return out


prune = V.prune
sp2 = importlib.util.spec_from_file_location('procrebase', str(HERE / 'procrebase.py'))
PR = importlib.util.module_from_spec(sp2); sp2.loader.exec_module(PR)
# a member object's destructor call in a draft: 'r = (u8 *) (sub_Mod_XXXXXXXX(arg0 + k) - OFF);' (the D1 returns the
# member's this; the compiler takes the class's this back from it for the inlined base destructors)
MEMB = re.compile(r'^\s*(\w+) = \(u8 \*\) \(sub_(\w+?)_([0-9A-Fa-f]{8})\((\w+) \+ (0x[0-9a-f]+|\d+)\) - (0x[0-9a-f]+|\d+)\);$')
MCALL = re.compile(r'^\s*sub_(\w+?)_([0-9A-Fa-f]{8})\((\w+) \+ (0x[0-9a-f]+|\d+)\);$')
_imports = {}


def import_name(mod, addr):
    """the import behind the stub a draft names sub_<mod>_<addr> (main offset; g6t1544: not imports.csv's Rev 2 key)"""
    import importmap
    r = importmap.resolve_main(mod, addr)
    return r[3] if r else ''


def member_layout(mcls):
    """(size, {rel offset: (name, type)}) of a code.bin class from its header, or None."""
    p = ROOT / 'include' / (mcls + '.h')
    if not p.exists():
        return None
    t = p.read_text()
    cb = PR.class_body(t, mcls)
    if not cb or cb[0].group(2):
        return None
    f = PR.fields(t[cb[0].end():cb[1]], 4)
    if f is None:
        return None
    end = max([o + s for _, _, _, o, s, _ in f] + [4])
    return (end + 3) // 4 * 4, {o: (n, ty) for _, n, ty, o, s, pad in f if not pad}, t


def members(body, mod, htext, cls):
    """turn member destructor calls of a dtor body into members of the class: (body, new header text, renames)
    or None when a member cannot be placed (named fields of another type in its span)."""
    hb = re.search(r'^(?:class|struct) %s : (?:public )?(\w+) \{' % cls, htext, re.M)
    if not hb:
        return None
    end = htext.find('\n};', hb.end())
    cbody = htext[hb.end():end]
    out = []; ren = {}; nb = cbody; incs = []
    pend = []
    for l in body:
        m = MEMB.match(l)
        c = MCALL.match(l)
        if c and c.group(1) == mod:
            pend.append((l, c)); continue
        if not m or m.group(2) != mod:
            out += [x for x, _ in pend]; pend = []; out.append(l); continue
        k, off = int(m.group(5), 0), int(m.group(6), 0)
        nm = import_name(mod, int(m.group(3), 16))
        dm = re.match(r'^(?:_ZN\d+)?(Unk_main_vtable_[0-9A-F]{8})D1Ev$', nm)
        lay = member_layout(dm.group(1)) if dm else None
        if lay is None:
            return None
        size, mf, mt = lay
        df = PR.fields(cbody, 0x20)
        if df is None:
            return None
        span = [x for x in df if x[3] < off + size and x[3] + x[4] > off]
        if not span or span[0][3] < off and not span[0][5] or span[-1][3] + span[-1][4] > off + size and not span[-1][5]:
            return None
        mname = 'm_%x' % off
        for l2, n, ty, o, s, pad in span:
            if pad:
                continue
            f = mf.get(o - off)
            if not f or f[1] != ty:
                return None
            ren[n] = '%s.%s' % (mname, f[0])
        ind = re.match(r'^(\s*)', span[0][0]).group(1)
        rep = ''
        if span[0][3] < off:
            rep += '%su8 unk_%X[0x%x];\n' % (ind, span[0][3], off - span[0][3])
        rep += '%s%s %s;  // +0x%x, its destructor is called by ours (vtproc)\n' % (ind, dm.group(1), mname, off)
        tail = span[-1][3] + span[-1][4] - off - size
        if tail > 0:
            rep += '%su8 unk_%X[0x%x];\n' % (ind, off + size, tail)
        first = nb.find(span[0][0] + '\n'); last = nb.find(span[-1][0] + '\n') + len(span[-1][0]) + 1
        if first < 0 or last <= first:
            return None
        nb = nb[:first] + rep + nb[last:]
        incs.append(dm.group(1))
        for pl, c in pend:      # a method of the member called before its destructor: m_X.sub_ADDR()
            meth = re.search(r'(sub_[0-9A-F]{8})Ev$', import_name(mod, int(c.group(2), 16)))
            if not meth or not re.search(r'\b%s\(\)' % meth.group(1), mt) or int(c.group(4), 0) != k:
                return None
            out.append(re.match(r'^(\s*)', pl).group(1) + '%s.%s();' % (mname, meth.group(1)))
        pend = []
    out += [x for x, _ in pend]
    nh = htext[:hb.end()] + nb + htext[end:]
    for i in incs:
        if '#include "%s.h"' % i not in nh:
            nh = nh.replace('#include "types.h"\n', '#include "types.h"\n#include "%s.h"\n' % i, 1)
    return out, nh, ren


def main():
    a = sys.argv[1:]
    if not a or a[0] in ('-h', '--help'):
        print(__doc__); return
    out = Path(a[0]); out.mkdir(parents=True, exist_ok=True)
    base = a[a.index('--base') + 1] if '--base' in a else 'Unk_main_vtable_005D4794'
    g = json.loads((ROOT / 'config/g6/classgraph.json').read_text())
    kids = sorted(c for c, e in g.items() if any(b.get('cls') == base for b in e.get('bases', [])))
    best = {x['where']: x for x in csv.DictReader(open(V.BEST), delimiter='\t')}
    slots = collections.defaultdict(dict)
    for r in csv.DictReader(open(ROOT / 'config/as-v1.4/vtables.csv')):
        if r['slot'] in ('0', '1') and r['top'] == '0' and ':' in r['target']:
            slots[r['class']][int(r['slot'])] = V.where_of(r['target'])
    why = collections.Counter(); jobs = []
    for cls in kids:
        mod = g[cls]['module']
        d1, d0 = slots[cls].get(0), slots[cls].get(1)
        src = next(((Path(best[w]['path']).read_text(), w) for w in (d1, d0) if w in best and best[w]['status'] not in ('match', 'error')), None)
        if not src:
            why['no differ row'] += 1; continue
        hp = V.hdir(ROOT, mod) / (cls + '.h')
        htext = hp.read_text() if hp.exists() else ''
        hb = re.search(r'^(?:class|struct) %s : public (\w+) \{' % cls, htext, re.M)
        if not hb or (hb.group(1) != base and g.get(hb.group(1), {}).get('rtti') != g.get(g[base]['bases'][0]['cls'], {}).get('rtti')):
            why['header base'] += 1; '-v' in a and print(cls, 'header base'); continue
        text = src[0]
        m = V.FUNC.search(text)
        if not m:
            why['draft shape'] += 1; '-v' in a and print(cls, 'draft shape'); continue
        body = own_part(text[m.end():text.find('\n}', m.end())].split('\n'))
        if body is None:
            why['not two vptr stores'] += 1; '-v' in a and print(cls, 'not two vptr stores'); continue
        pre = [l for l in text[:m.start()].split('\n') if not l.startswith('//!')]
        pname, ptype = m.group(3), m.group(2).strip()
        if '--members' in a and any(MEMB.match(l) for l in body):
            mm = members(body, mod, htext, cls)
            if mm is None:
                why['member not placed'] += 1; '-v' in a and print(cls, 'member not placed'); continue
            body, nh, ren = mm
            if ren:     # the class's own named fields inside the member's span are the member's fields
                for sf in (ROOT / 'src').rglob('*.cpp'):
                    st = sf.read_text(errors='replace')
                    if re.search(r'\b%s\b' % cls, st):
                        ns = PR.rename_uses(st, cls, ren)
                        if ns != st:
                            sf.write_text(ns); print(cls, 'renamed', ren, 'in', sf.relative_to(ROOT))
                why['member over named fields'] += 1
            hp.write_text(nh); htext = nh
            why['member placed'] += 1
        body = prune(V.vcalls(V.typed(body, V.members(htext, cls), pname), htext, cls))
        f = out / ('%s__%s__dtor.cpp' % (mod, cls))
        f.write_text(V.render(mod, cls, pre, body, d1, d0, 'dtor', ptype, pname))
        jobs += ['%s %s' % (w, f) for w in (d1, d0) if w in best]
        why['written'] += 1
    (out / 'jobs.txt').write_text('\n'.join(jobs) + '\n')
    print(dict(why), len(jobs), 'rows')


if __name__ == '__main__':
    main()
