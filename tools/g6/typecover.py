"""g6t244 typecover.py: how many unmatched functions have a known type for this (arg 0) and their other params.

    python3 -I tools/g6/typecover.py [--base] [--area MOD[:LO-HI],..|other] [--by-module] [--untyped OUT.txt]
    --base: typeinfer + vtable/ctor only (before typelink.py); --area: only these modules ('other' = every CRO except
    DllBattle/DllField, g6t277), MOD:LO-HI only starts in [LO, HI] hex (g6t273, e.g. code.bin:260000-3BFFFF);
    --by-module: one line per module (unmatched, this typed, params typed, any); --untyped: write "module START" of
    the selected functions with no typed param (g6t273).
Unmatched = queue rows not in the ledger (ghidra_run.unmatched_keys); types = ghidra_types.this_classes() /
typeinfer_params() (which merges config/g6/typelink_params.json), counted only when the class has a header
layout with fields (what ghidra_run --typed can apply)."""
import sys, os, time, json
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.join(HERE, '..'), os.path.join(HERE, '..', '..', 'scripts')]
t0 = time.time()
import ghidra_types as gt, ghidra_run as gr
if '--base' in sys.argv:
    gt._tparams = json.loads((gt.config.ROOT / 'config/g6/typeinfer_params.json').read_text())
q = gr.queue_rows(); um = gr.unmatched_keys(q)
structs, _ = gt.build()
lay = lambda c: c in structs and structs[c]['fields']
th = gt.this_classes(); tp = gt.typeinfer_params()
area = sys.argv[sys.argv.index('--area') + 1] if '--area' in sys.argv else None
def in_area(m, a):
    if not area: return True
    if area == 'other': return m not in ('main', 'code.bin', 'DllBattle', 'DllField')
    for it in area.split(','):
        am, _, rng = it.partition(':')
        if am == m and (not rng or int(rng.split('-')[0], 16) <= a <= int(rng.split('-')[1], 16)): return True
    return False
um = [k for k in um if in_area(*k)]
untyped = []
n_this = n_arg = n_any = 0; per = {}
for (m, a) in um:
    t = th.get((m, a)); v = tp.get('%s:%X' % (m, a), {})
    a0 = lay(t) if t else False
    ar = sum(1 for i, c in v.items() if i != '0' and lay(c))
    n_this += bool(a0); n_arg += ar; n_any += bool(a0 or ar)
    if not (a0 or ar): untyped.append('%s %08X' % (m, a))
    r = per.setdefault(m, [0, 0, 0, 0]); r[0] += 1; r[1] += bool(a0); r[2] += ar; r[3] += bool(a0 or ar)
if '--untyped' in sys.argv:
    open(sys.argv[sys.argv.index('--untyped') + 1], 'w').write(''.join(x + '\n' for x in sorted(untyped)))
if '--by-module' in sys.argv:
    for m, r in sorted(per.items(), key=lambda kv: -kv[1][0]): print('%-24s %6d %6d %6d %6d' % ((m,) + tuple(r)))
print('unmatched %d%s: this typed %d, other params typed %d, functions with any typed param %d  (%.1f s)' % (
    len(um), ' [area %s]' % area if area else '', n_this, n_arg, n_any, time.time() - t0))
