"""holdout check for mainbind: hide 25% of the arg0 seeds, solve, report recovered / correct / wrong"""
import sys, random, csv
sys.path.insert(0, 'tools/g6')
import mainbind as M, fnclass, ghidra_types
S = M.load_scans(12)
print(sum(1 for v in S.values() if v), len(S))
ctor = {}
for r in csv.DictReader(open(M.CFG / 'ctors.csv')):
    if r['module'] == 'code.bin' and r['kind'] == 'ctor': ctor[int(r['function'], 16)] = r['class']
seed0 = {k[1]: c for k, c in {**fnclass.load(), **ghidra_types.this_classes()}.items() if k[0] == 'code.bin'}
random.seed(1)
hide = {s for s in seed0 if random.random() < .25 and s not in ctor}
sd = {s: c for s, c in seed0.items() if s not in hide}
par, seeded, info, conf, g, r = M.solve(S, sd, {}, ctor)
rec = [(s, par[(s, 0)]) for s in hide if (s, 0) in par]
ok = sum(1 for s, c in rec if c == seed0[s])
print('hidden', len(hide), 'recovered', len(rec), 'correct', ok, 'wrong', len(rec) - ok)
import collections
st = collections.defaultdict(lambda: [0, 0])
for s, c in rec:
    n, tot = info[(s, 0)]
    key = (min(n, 6), n == tot)
    st[key][0 if c == seed0[s] else 1] += 1
for k in sorted(st): print(k, st[k])
bad = [(s, c, seed0[s], info[(s, 0)]) for s, c in rec if c != seed0[s]][:8]
for b in bad: print(hex(b[0]), b[1], b[2], b[3])
