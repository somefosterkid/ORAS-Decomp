"""g6t276 thisflow.py: classes for this-pointer flow groups that no vtable/ctor/typeinfer seed reaches.

    python3 -I tools/g6/thisflow.py MODULE[,MODULE..]|other [--write] [--hub N] [--min N]
    (g6t277: a list or 'other' = every CRO but DllBattle/DllField, inputs read once)

typeinfer.py types parameters only from a class seed (vtable slot, ctor, new size).  Functions whose arg 0 only flows
between unseeded functions stay untyped.  This joins, inside MODULE, (function, param) nodes along typeinfer's cached
call summaries (cache/typeinfer.pkl, no disassembly here): this/param k passed unchanged as arg j of a callee
(tcall at offset 0, pthis, pararg, thisarg at offset 0).  Callee nodes with more than --hub callers (default 12) are
not joined through (generic helpers would glue unrelated types).  A group that holds no typed node, has --min
(default 2) functions that read/write fields of their arg 0, and at least one unmatched function gets a class
Unk_<MODULE>_this_<lowest start>: fields from the union of the members' arg-0 accesses (typeinfer.fieldlist rules:
widest access, aligned, pointer loads as void *, vldr/vstr as f32), padded to the highest member seen.
Outputs: include/<MODULE>/Unk_<MODULE>_this_<addr>.h (only files whose first line says thisflow-generated are
rewritten) and config/g6/thisflow/<MODULE>.json {"module:START": {"idx": class}} that ghidra_types.typeinfer_params()
merges after typeinfer/typelink (they win).  Every step is timed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, time, json, pickle, csv, collections, re
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'g6'), str(ROOT / 'tools'), str(ROOT / 'scripts')]
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ramdir
CACHE = ramdir.cache(Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache')) / 'typeinfer.pkl')
MARK = '// thisflow: generated'
W = {'ldr': 4, 'str': 4, 'ldrb': 1, 'strb': 1, 'ldrh': 2, 'strh': 2, 'ldrsb': 1, 'ldrsh': 2, 'vldr': 4, 'vstr': 4}
t0 = time.time()
def lap(s): print('[%5.1fs] %s' % (time.time() - t0, s), flush=True)

def opt(name, d):
    return int(sys.argv[sys.argv.index(name) + 1]) if name in sys.argv else d

def groups(mod, hub, typed):
    d = _pkl()[mod][1]
    stub = {}
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/imports.csv')):
        if r['module'] == mod: stub[int(r['stub'], 16)] = (r['tmodule'], int(r['target'], 16))
    edges = []; indeg = collections.Counter()
    for f, v in d.items():
        if not v: continue
        E = {(0, T, 0) for o, T, _ in v['tcall'] if o == 0} | {(k, T, 0) for k, T in v['pthis']}
        E |= {(k, T, j) for k, j, T in v['pararg']} | {(0, T, j) for o, j, T in v['thisarg'] if o == 0}
        for k, T, j in E:
            m2, t2 = stub.get(T, (mod, T))
            if m2 == mod: edges.append(((f, k), (t2, j))); indeg[(t2, j)] += 1
    P = {}
    def F(x):
        P.setdefault(x, x)
        while P[x] != x: P[x] = P[P[x]]; x = P[x]
        return x
    for a, b in edges:
        if indeg[b] <= hub: P[F(a)] = F(b)
    comp = collections.defaultdict(set)
    for x in list(P): comp[F(x)].add(x)
    return d, list(comp.values()), len(edges)

def fields(d, ns):
    acc = collections.defaultdict(collections.Counter); ptr = set(); fc = collections.Counter()
    for f, k in ns:
        v = d.get(f)
        if k != 0 or not v: continue
        for o, cn in v['acc'].items(): acc[o].update(cn); fc[o] += 1
        ptr |= set(v['ptr'])
    items = []
    for off in sorted(acc):
        if off < 0 or off > 0x4000: continue
        cn = acc[off]; ws = {W.get(op, 0) for op in cn} - {0}
        w = max(ws) if ws else 1
        if off % w: w = 1
        ops = set(cn)
        if w == 4:
            ty = 'f32' if ops <= {'vldr', 'vstr'} else 'void *' if off in ptr else 'u32'
        elif w == 2: ty = 's16' if 'ldrsh' in ops else 'u16'
        else: ty = 's8' if 'ldrsb' in ops else 'u8'
        if items and off < items[-1][0] + items[-1][1]: continue
        items.append((off, w, ty, fc[off]))
    return items

def render(mod, c, ns, items, um):
    hg = 'INCLUDE_%s_H' % c.upper()
    fs = sorted({f for f, k in ns})
    L = [MARK + ' from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool',
         '#ifndef ' + hg, '#define ' + hg, '', '#include "types.h"', '',
         '// module %s; %d functions pass this pointer to each other unchanged (%d unmatched), no vtable/ctor seed:' % (mod, len(fs), sum(f in um for f in fs)),
         '//   ' + ' '.join('%08X' % f for f in fs[:12]) + (' ...' if len(fs) > 12 else ''),
         'class %s {' % c, 'public:']
    pos = 0
    for off, w, ty, n in items:
        if off > pos: L.append('    u8 unk_%X[0x%x];' % (pos, off - pos))
        L.append('    %s m_%X;  // %d fn' % (ty, off, n) if ty.endswith('*') else '    %s m_%X;  // %d fn' % (ty, off, n))
        pos = off + w
    L += ['};', '', '// 32-bit layout: at least 0x%x bytes (highest member seen); allocation size unknown' % pos, '#endif', '']
    return '\n'.join(L).replace('void * m_', 'void *m_')

def main():
    hub = opt('--hub', 12); mn = opt('--min', 2)
    import ghidra_types as gt, ghidra_run as gr
    gt._tparams = None
    q = gr.queue_rows(); uk = gr.unmatched_keys(q)
    th = gt.this_classes(); tp = gt.typeinfer_params()
    # g6t277: several modules in one run (inputs read once): MOD1,MOD2 or 'other' = every CRO but DllBattle/DllField
    if sys.argv[1] == 'other':
        mods = sorted(m for m in _pkl() if m not in ('code.bin', 'main', 'DllBattle', 'DllField'))
    else:
        mods = sys.argv[1].split(',')
    lap('inputs read: %d modules' % len(mods))
    for mod in mods:
        run(mod, hub, mn, gt, uk, th, tp)

_PKL = None
def _pkl():
    global _PKL
    if _PKL is None: _PKL = pickle.load(open(CACHE, 'rb'))
    return _PKL

def run(mod, hub, mn, gt, uk, th, tp):
    um = {a for m, a in uk if m == mod}
    if not um: return
    own = {}
    jp = ROOT / 'config/g6/thisflow' / ('%s.json' % mod)
    if jp.exists(): own = json.loads(jp.read_text())
    typed = {}      # node -> class, from every source but our own previous output
    for (m, a), c in th.items():
        if m == mod and '%s:%X' % (m, a) not in own: typed[(a, 0)] = c
    for k, v in tp.items():
        m, _, a = k.rpartition(':')
        if m == mod:
            for i, c in v.items():
                if own.get(k, {}).get(i) != c: typed.setdefault((int(a, 16), int(i)), c)
    lap('inputs: %d unmatched, %d typed nodes' % (len(um), len(typed)))
    d, comps, ne = groups(mod, hub, typed)
    out = {}; heads = {}; nfn = 0; njoin = 0
    # groups with exactly one class among their typed nodes: the untyped nodes take it (--join; typeinfer's
    # forward/backward votes miss some sibling paths, f -> g <- h); two or more classes (base/derived): left alone
    structs = gt.build()[0] if '--join' in sys.argv else {}
    free = []
    for ns in comps:
        cs = {typed[n] for n in ns if n in typed}
        if not cs: free.append(ns); continue
        c = next(iter(cs))
        if len(cs) > 1 or not (c in structs and structs[c]['fields']): continue
        for f, k in ns:
            if (f, k) in typed: continue
            out.setdefault('%s:%X' % (mod, f), {})[str(k)] = c
            njoin += k == 0 and f in um
    comps = free
    lap('groups: %d edges, %d untyped groups; --join: %d unmatched this from a group\'s only class' % (ne, len(comps), njoin))
    for ns in comps:
        acc_fns = {f for f, k in ns if k == 0 and d.get(f) and d[f]['acc']}
        if len(acc_fns) < mn or not {f for f, k in ns} & um: continue
        items = fields(d, ns)
        if len(items) < 2: continue
        c = 'Unk_%s_this_%08X' % (mod, min(f for f, k in ns))
        heads[c] = render(mod, c, ns, items, um)
        for f, k in ns: out.setdefault('%s:%X' % (mod, f), {})[str(k)] = c
        nfn += len({f for f, k in ns if k == 0} & um)
    lap('classes: %d, functions %d, unmatched with typed this %d' % (len(heads), len(out), nfn))
    if '--write' in sys.argv:
        inc = ROOT / 'include' / mod
        for p in inc.glob('Unk_%s_this_*.h' % mod):
            if p.stem not in heads and p.read_text().startswith(MARK): p.unlink()
        for c, t in heads.items():
            p = inc / (c + '.h')
            if p.exists() and not p.read_text().startswith(MARK): continue
            p.write_text(t)
        jp.parent.mkdir(parents=True, exist_ok=True)
        jp.write_text(json.dumps(out, sort_keys=True, indent=0) + '\n')
        lap('wrote %d headers, %s' % (len(heads), jp.relative_to(ROOT)))

if __name__ == '__main__': main()
