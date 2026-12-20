"""g6t138 rttisize.py: object sizes of RTTI base classes from where the next base starts (python3 -I tools/g6/rttisize.py [--write]).

A class's non-virtual bases sit at the offsets RTTI gives (config/g6/classgraph.json).  Base k ends at or before the offset
of base k+1, and the last base ends at or before the class's own size (allocation size, typeinfer.json 'size').  Over every
derived class the smallest such bound is the base's size bound (4-aligned; exact when the base's header agrees).  Human
headers are compared with clang's 32-bit ARM sizeof (the record layout host64 uses): agree / smaller (tail padding only) /
bigger (the header is wrong or the class reuses tail padding).  --write: config/g6/rtti_sizes.json
{class: {bound, n, human, sizeof32}} for typeinfer (size checks of human-header bases; padding primary bases).
"""
import json, re, sys, time, collections, subprocess
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'g6'), str(ROOT / 'tools')]
MARK = '// typeinfer: generated'


def main():
    t0 = time.time()
    G = json.loads((ROOT / 'config' / 'g6' / 'classgraph.json').read_text())
    T = json.loads((ROOT / 'config' / 'g6' / 'typeinfer.json').read_text())
    bound = {}; obs = collections.Counter(); why = {}
    for c, g in G.items():
        bl = sorted(((b['off'], b.get('cls')) for b in g.get('bases', []) if not b.get('virtual')), key=lambda x: x[0])
        own = (T.get(c) or {}).get('size')
        for i, (o, b) in enumerate(bl):
            if not b: continue
            nxt = bl[i + 1][0] if i + 1 < len(bl) else own
            if nxt is None: continue
            sz = nxt - o
            if sz <= 0: continue
            obs[b] += 1
            if b not in bound or sz < bound[b]: bound[b] = sz; why[b] = c
    t1 = time.time()
    # headers declaring each bounded class; human = first line is not typeinfer's marker
    heads = {}
    rx = re.compile(r'^\s*(?:struct|class)\s+(\w+)\s*(?::[^{;]*)?\{', re.M)
    for p in (ROOT / 'include').rglob('*.h'):
        t = p.read_text(errors='replace')
        for m in rx.finditer(t):
            if m.group(1) in bound: heads.setdefault(m.group(1), (str(p.relative_to(ROOT)), not t.startswith(MARK)))
    human = {c: h for c, (h, hu) in heads.items() if hu}
    import host64
    files = sorted(set(human.values()))
    size32 = {}
    with ThreadPoolExecutor(16) as ex:
        for rel, a, b in ex.map(host64.layout_one, files):
            for name, (sz, fl) in a.items(): size32.setdefault(name, sz)
    t2 = time.time()
    st = collections.Counter(); out = {}
    for c, brow in sorted(bound.items()):
        h = heads.get(c)
        s = size32.get(c) if c in human else None
        k = 'generated' if h and not h[1] else 'noheader' if not h else 'nosize' if s is None or s < 0 else 'agree' if s == brow or s == (brow + 3) & ~3 else 'smaller' if s < brow else 'bigger'
        st[('human_' if c in human else '') + k] += 1
        out[c] = dict(bound=brow, n=obs[c], via=why[c], human=c in human, sizeof32=s, status=k)
        if k == 'bigger' and '--why' in sys.argv: print('bigger', c, 'sizeof32', s, 'bound', brow, 'via', why[c])
    print('rttisize: %d bases with a size bound (%d human): %s; scan %.1f s, clang %d headers %.1f s, total %.1f s'
          % (len(bound), len(human), dict(sorted(st.items())), t1 - t0, len(files), t2 - t1, time.time() - t0))
    if '--write' in sys.argv:
        (ROOT / 'config' / 'g6' / 'rtti_sizes.json').write_text(json.dumps(out, indent=0, sort_keys=True) + '\n')


if __name__ == '__main__':
    main()
