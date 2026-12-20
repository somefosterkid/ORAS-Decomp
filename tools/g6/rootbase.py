"""g6t788: empty RTTI bases (nn::nex::RootObject -> include/Unk_main_RootObject.h, its class operator delete is
code.bin 001609E0) on the headers typeinfer does not write (tools/headers.py and human headers).

For every class of config/g6/classgraph.json whose RTTI primary base (+0, no vtable of its own) is in EMPTY and whose
header defines it without a base list, the class line gets ' : public <empty base>' and the include. A class that
already has a base is left alone (its chain root carries the base). Empty base, dynamic derived class: no layout change.
The deleting destructors then call the class's operator delete like the game (census g6t788: 236 unmatched D0 rows).

  python3 -I tools/g6/rootbase.py [--write]      prints the classes it would change / changes them
"""
import json, re, sys, time
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
EMPTY = {'nn::nex::RootObject': ('Unk_main_RootObject', 'Unk_main_RootObject.h')}
MARK = '// typeinfer: generated'


def plan():
    g = json.loads((ROOT / 'config' / 'g6' / 'classgraph.json').read_text())
    want = {}
    for c, e in g.items():
        b = [x for x in e.get('bases', []) if not x['virtual']]
        if b and b[0]['off'] == 0 and not b[0]['cls'] and b[0]['rtti'] in EMPTY: want[c] = EMPTY[b[0]['rtti']]
    rx = re.compile(r'^([ \t]*(?:class|struct)\s+(\w+))(\s*)\{', re.M)
    texts = {p: p.read_text(errors='replace') for p in sorted((ROOT / 'include').rglob('*.h'))}
    defs = {}
    for p, t in texts.items():
        for m in re.finditer(r'^[ \t]*(?:class|struct)\s+(\w+)\s*(?::[^{;]*)?\{', t, re.M): defs[m.group(1)] = defs.get(m.group(1), 0) + 1
    out = []
    for p, t in texts.items():
        if t.startswith(MARK): continue
        # a class defined in more than one header is left alone (one header per class first: g6t788 0x0026F67C broke)
        hits = [m for m in rx.finditer(t) if m.group(2) in want and defs.get(m.group(2)) == 1
                and '// base object' not in t[max(0, m.start() - 600):m.start()]]   # its bytes hold unmodelled base objects (0x002DCD70 broke)
        if hits: out.append((p, t, hits, want))
    return out


def apply(p, t, hits, want):
    incs = set()
    for m in reversed(hits):
        eb, inc = want[m.group(2)]
        t = t[:m.start()] + m.group(1) + ' : public %s ' % eb + '{' + t[m.end():]
        incs.add(inc)
    for inc in sorted(incs):
        line = '#include "%s"' % inc
        if line in t: continue
        k = t.find('#include "types.h"')
        if k >= 0: e = t.index('\n', k) + 1; t = t[:e] + line + '\n' + t[e:]
        else:
            k = t.find('#define '); e = t.index('\n', k) + 1; t = t[:e] + '\n' + line + '\n' + t[e:]
    return t


def main():
    t0 = time.time(); n = 0
    for p, t, hits, want in plan():
        n += len(hits)
        print(p.relative_to(ROOT), ' '.join(m.group(2) for m in hits))
        if '--write' in sys.argv: p.write_text(apply(p, t, hits, want))
    print('rootbase: %d classes, %.1f s' % (n, time.time() - t0))


if __name__ == '__main__':
    main()
