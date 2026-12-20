"""g6t272 typeclus.py: a shared class header for each class-less argument component typelink.py builds (arg flow over our
sources + the kept best drafts) whose layout the members' drafts agree on; binds the members to it.

    python3 -I tools/g6/typeclus.py [--module code.bin] [--lo 100000 --hi 260000] [--min 3] [--write]

Component: typelink.analyse()'s union-find nodes (function, argument index) with no class seed, >= --min nodes of unmatched
functions in the range.  Layout: every member's kept draft (cache/sweep/best) read of the parameter at that index, Ghidra
spellings *(T *)(p + OFF), *(T *)((int)p + OFF), *(T *)p, p[i] (T * p), m2c M2C_FIELD(p, T *, OFF); a field is (offset,
width, kind); offsets read with two widths keep the commoner, an overlap keeps the first.  4-byte reads typed as pointers
become void * members (64-bit-correct; one shared header per class, include/<mod>/Unk_<mod>_flow_<START>_A<idx>.h).
Kept when >= 2 member functions read >= 2 distinct fields.  --write: the headers + config/g6/typelink_seeds.json
({"module:START": {"idx": class}}, seeds typelink.py reads; added to, never replaced); then typelink.py --drafts --write.  Every step is timed."""
import csv, json, re, sys, time, collections
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import typelink as tl
ROOT = tl.ROOT
t0 = time.time()
def lap(s): print('[%5.1fs] %s' % (time.time() - t0, s), flush=True)
def arg(k, d):
    return sys.argv[sys.argv.index(k) + 1] if k in sys.argv else d
SEEDS = ROOT / 'config/g6/typelink_seeds.json'
W = {'char': (1, 's8'), 'byte': (1, 'u8'), 'undefined': (1, 'u8'), 'undefined1': (1, 'u8'), 'u8': (1, 'u8'), 's8': (1, 's8'),
     'bool': (1, 'u8'), 'sbyte': (1, 's8'), 'uchar': (1, 'u8'),
     'short': (2, 's16'), 'ushort': (2, 'u16'), 'undefined2': (2, 'u16'), 'u16': (2, 'u16'), 's16': (2, 's16'),
     'int': (4, 's32'), 'uint': (4, 'u32'), 'undefined4': (4, 'u32'), 'u32': (4, 'u32'), 's32': (4, 's32'),
     'float': (4, 'f32'), 'f32': (4, 'f32'), 'long': (4, 's32'), 'ulong': (4, 'u32')}
TY = r'((?:const )?\w+(?: \*+)?|\w+ \*+)'
def accesses(body, p, ptype):
    """[(off, ctype)] reads/writes of parameter p in a draft body"""
    out = []; e = re.escape(p)
    for m in re.finditer(r'\*\(%s \*\)\(\(?(?:\(\w+(?: \*)?\))?%s\)? \+ (0x[0-9a-fA-F]+|\d+)\)' % (TY, e), body):
        out.append((int(m.group(2), 0), m.group(1)))
    for m in re.finditer(r'\*\(%s \*\)(?:\(\w+(?: \*)?\))?%s(?![\w\[])' % (TY, e), body):
        out.append((0, m.group(1)))
    for m in re.finditer(r'M2C_FIELD\(%s, %s \*, (0x[0-9a-fA-F]+|\d+)\)' % (e, TY), body):
        out.append((int(m.group(2), 0), m.group(1)))
    pm = re.match(r'^(?:const )?(\w+) \*$', ptype or '')
    if pm and pm.group(1) in W:
        w = W[pm.group(1)][0]
        for m in re.finditer(r'(?<![\w.>])%s\[(0x[0-9a-fA-F]+|\d+)\]' % e, body):
            out.append((int(m.group(1), 0) * w, pm.group(1)))
        for m in re.finditer(r'(?<![\w)\]])\*%s(?![\w\[])' % e, body):
            out.append((0, pm.group(1)))
    return out

def kind(t):
    t = t.replace('const ', '').strip()
    if t.endswith('*'): return 4, 'void *'
    return W.get(t, (None, None))

def layout(acc):
    """{off: Counter((width, type))} -> [(off, width, type)] or None"""
    fs = []
    for off in sorted(acc):
        (w, ty), _ = acc[off].most_common(1)[0]
        if off % min(w, 4) or off >= 0x2000: continue    # misaligned or far: a guess or a packed record, not a field                     # misaligned: a guess or a packed record, not a field
        if fs and fs[-1][0] + fs[-1][1] > off: continue  # overlaps the previous field
        fs.append((off, w, ty))
    return fs

def header(cls, fs, members):
    L = ['#ifndef G6_%s_H' % cls.upper(), '#define G6_%s_H' % cls.upper(), '', '#include "types.h"', '',
         '// g6t272 typeclus.py: the argument class of %d functions linked by argument flow (typelink.py); fields at the' % len(members),
         '// offsets and widths their drafts read: %s' % ' '.join('%s/%d' % (m, i) for m, i in members[:8]) + (' ...' if len(members) > 8 else ''),
         'struct %s {' % cls]
    pos = 0; npad = 0
    for off, w, ty in fs:
        if off > pos: L.append('    u8 m_pad%d[0x%X];' % (npad, off - pos)); npad += 1
        L.append('    %s %sm_%x;' % (ty.rstrip(' *'), '*' if ty.endswith('*') else '', off) if ty.endswith('*') else '    %s m_%x;' % (ty, off))
        pos = off + w
    if pos % 4: L.append('    u8 m_pad%d[0x%X];' % (npad, 4 - pos % 4))
    return '\n'.join(L + ['};', '', '#endif', ''])

def main():
    # g6t364: --module takes a comma list or 'cro' (every CRO module); typelink is analysed once for all of them
    mods = arg('--module', 'code.bin'); lo = int(arg('--lo', '0'), 16); hi = int(arg('--hi', 'FFFFFFFF'), 16)
    mn = int(arg('--min', '3'))
    sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'scripts')]
    import ghidra_run as gr
    q = gr.queue_rows(); uk = gr.unmatched_keys(q)
    rows = list(csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')))
    mods = sorted({r['module'] for r in rows if r['module'] != 'code.bin'}) if mods == 'cro' else mods.split(',')
    tl.analyse(verbose=False, drafts=True)
    uf, cls = tl.LAST
    comp = {}
    for node, cs in cls.items(): comp.setdefault(uf.f(node), set()).update(cs)
    groups = collections.defaultdict(list)
    for node in list(uf.p):
        k = tl.key_of(node[0]) if isinstance(node[0], str) else None
        if k and node[1] >= 0: groups[uf.f(node)].append((k, node[1]))
    seeds = json.loads(SEEDS.read_text()) if SEEDS.exists() else {}
    have = {(k, i) for k, v in seeds.items() for i in v}
    tot = [0, 0]
    for mod in mods:
        um = {a for m, a in uk if m == mod and lo <= a < hi}
        s2m = {int(r['start'], 16): r['main'] for r in rows if r['module'] == mod}
        made, nfn = one(mod, um, s2m, groups, comp, mn, seeds, have)
        tot[0] += len(made); tot[1] += nfn
    if '--write' in sys.argv:
        SEEDS.write_text(json.dumps(seeds, sort_keys=True, indent=0) + '\n')
        lap('wrote %d headers, %d seeds over %d modules (%s)' % (tot[0], tot[1], len(mods), SEEDS.relative_to(ROOT)))

def one(mod, um, s2m, groups, comp, mn, seeds, have):
    pre = 'main' if mod == 'code.bin' else mod
    made = []; nfn = 0
    for r, ns in groups.items():
        if comp.get(r): continue
        mine = sorted(n for n in ns if n[0][0] == mod and n[0][1] in um)
        if len(mine) < mn: continue
        acc = collections.defaultdict(collections.Counter); users = set()
        for (m, a), i in sorted(ns):
            if m != mod or a not in s2m: continue
            # g6t364: CRO drafts are named <Module>_0x<main>.cpp (code.bin: 0x<main>.cpp); the old path made 0 CRO headers
            f = tl.DRAFTS / (('0x%s.cpp' if mod == 'code.bin' else mod + '_0x%s.cpp') % s2m[a])
            if not f.exists(): continue
            txt = f.read_text(errors='replace')
            for d in tl.DEF.finditer(txt):
                k = tl.key_of(d.group(1))
                if not k or k[1] != int(s2m[a], 16) or d.group(3) == ';': continue
                ps = tl.params_of(d.group(2))
                if i >= len(ps) or not ps[i][2]: break
                b0 = d.end(); b1 = txt.find('\n}', b0); body = txt[b0:b1]
                pt = ('%s %s' % (ps[i][0], ps[i][1])) if ps[i][1] else ps[i][0]
                for off, t in accesses(body, ps[i][2], pt):
                    w, ty = kind(t)
                    if w: acc[off][(w, ty)] += 1; users.add(a)
                break
        fs = layout(acc)
        if len(users) < 2 or len(fs) < 2: continue
        start, i0 = min((n[0][1], n[1]) for n in mine)
        cls = 'Unk_%s_flow_%08X_A%d' % (pre, start, i0)
        made.append((cls, fs, ['%X' % n[0][1] for n in mine], [n for n in ns if n[0][0] == mod]))
    lap('%s: %d unmatched, %d classes from %d class-less components' % (mod, len(um), len(made), sum(1 for r in groups if not comp.get(r))))
    for cls, fs, ms, nodes in sorted(made, key=lambda x: -len(x[3]))[:int(arg('--show', '25'))]:
        print('  %-28s %3d nodes %2d fields up to 0x%X' % (cls, len(nodes), len(fs), fs[-1][0] + fs[-1][1]))
    if '--write' in sys.argv:
        d = ROOT / 'include' / pre
        for cls, fs, ms, nodes in made:
            (d / (cls + '.h')).write_text(header(cls, fs, [(x, i) for (k, i) in [(n[0], n[1]) for n in nodes] for x in ['%X' % k[1]]]))
            for (m, a), i in sorted(set(nodes)):
                if ('%s:%X' % (m, a), str(i)) in have: continue
                seeds.setdefault('%s:%X' % (m, a), {})[str(i)] = cls; nfn += 1

    return made, nfn

if __name__ == '__main__': main()
