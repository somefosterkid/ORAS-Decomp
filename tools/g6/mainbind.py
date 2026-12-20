"""mainbind (g6t604): this-class / parameter-class binding of code.bin functions from game evidence, to a fixpoint.

python3 -I tools/g6/mainbind.py [--jobs N]   writes config/g6/mainbind.json (committed, rev2 starts)
Seeds: everything fnclass.load()/params()/ghidra_types.this_classes() already bind (vtable slots, ctors, typeinfer).
New evidence read from the code.bin disassembly (one linear pass per function, cached per function in
cache/mainbind_scan.pkl keyed on code.bin + this scan's hash):
  (c) a caller passes r0..r3 that is a fresh 'new C' (allocator + ctor C), a stack object constructed by ctor C at
      that frame offset, the value of a global that is only ever stored from 'new C', the return value of a function
      that returns one of those, or its own bound parameter;
  (d) callee side: a bound callee fed from a caller's param / global types that param / that global (backward).
A parameter takes a class only when one class has > 2/3 of the votes; conflicts are refused and listed.
fnclass.load()/params() merge the result (setdefault: existing bindings win).  Nothing here writes sources."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, sys, os, re, json, pickle, struct, time, hashlib, collections
from multiprocessing import Pool
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
ROOT = HERE.parents[1]
CFG = ROOT / 'config' / 'as-rev2'
CACHE = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache'))
OUT = ROOT / 'config' / 'g6' / 'mainbind.json'
BASE = 0x100000
MINVOTE = 2   # holdout (mainbind_holdout.py): one vote is right 76%, two or more 94%
CC = r'(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?'
MEM = re.compile(r'^(ldr|ldrb|ldrh|ldrsb|ldrsh|str|strb|strh)' + CC + r'(?:\.w)? (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$')
MOV = re.compile(r'^(mov|movs)' + CC + r' (\w+), (\w+)$')
ADD = re.compile(r'^add' + CC + r' (\w+), (\w+), #(-?0x[0-9a-f]+|\d+)$')
BL = re.compile(r'^(?:bl|b|bal) #0x([0-9a-f]+)$')
POPPC = re.compile(r'^(pop|ldm\w*) .*\bpc\b')
SKIP = ('cmp', 'tst', 'teq', 'cmn', 'str', 'b', 'push', 'vstr', 'vcmp', 'vpush', 'stm')


def selfhash():
    b = Path(__file__).read_bytes()
    return hashlib.md5(b[:b.index(b'\n# ---- whole')]).hexdigest()


def scan(md, data, start, end):
    """-> dict(calls=[(T,k,desc)], gstore=[(G,desc)], ret=[desc]); desc = ('stk',off) | ('gval',G) | ('ret',T,nid) | ('par',i)"""
    ins = [(i.address, i.mnemonic + (' ' + i.op_str if i.op_str else '')) for i in md.disasm(data[start - BASE:end - BASE], start)]
    reg = {'r%d' % i: ('par', i) for i in range(4)}
    spill = {}
    calls, gstore, ret = [], [], []
    nid = 0
    for a, t in ins:
        mn, _, ops = t.partition(' ')
        m = MOV.match(t)
        if m:
            reg[m.group(2)] = reg.get(m.group(3))
            continue
        m = ADD.match(t)
        if m:
            rd, rs, k = m.group(1), m.group(2), int(m.group(3), 0)
            v = reg.get(rs) if rs != 'sp' else ('stk', 0)
            reg[rd] = ('stk', v[1] + k) if v and v[0] == 'stk' else None
            continue
        m = MEM.match(t)
        if m:
            op, rd, rb, off = m.groups(); off = int(off, 0) if off else 0
            ld = op.startswith('ldr')
            if rb == 'pc':
                if op == 'ldr':
                    p = a + 8 + off - BASE
                    w = struct.unpack_from('<I', data, p)[0] if 0 <= p + 4 <= len(data) else None
                    reg[rd] = ('lit', w) if w is not None else None
                else: reg[rd] = None
                continue
            bv = reg.get(rb)
            if ld:
                if bv and bv[0] == 'lit' and op == 'ldr' and BASE <= bv[1] + off < 0x1000000: reg[rd] = ('gval', bv[1] + off)
                elif rb == 'sp' and op == 'ldr' and off in spill: reg[rd] = spill[off]
                else: reg[rd] = None
            else:
                v = reg.get(rd)
                if bv and bv[0] == 'lit' and op == 'str' and v and BASE <= bv[1] + off < 0x1000000: gstore.append((bv[1] + off, v))
                elif rb == 'sp' and op == 'str': spill[off] = v
            continue
        if (mn.startswith('bx') and ops == 'lr') or POPPC.match(t) or t.startswith('ldr pc'):
            v = reg.get('r0')
            if v: ret.append(v)
            continue
        m = BL.match(t)
        if m and (mn == 'bl' or not start <= int(m.group(1), 16) < end):
            T = int(m.group(1), 16)
            args = {k: reg.get('r%d' % k) for k in range(4)}
            for k, v in args.items():
                if v: calls.append((T, k, v))
            if mn == 'b': continue
            nid += 1
            for r in ('r0', 'r1', 'r2', 'r3', 'r12'): reg[r] = None
            reg['r0'] = ('ret', T, nid)
            continue
        if re.match(r'^blx \w+$', t):
            for r in ('r0', 'r1', 'r2', 'r3', 'r12'): reg[r] = None
            continue
        m = re.match(r'^(\w+?) (\w+),', t)
        if m and not mn.startswith(SKIP) and m.group(2) in reg:
            reg[m.group(2)] = None
        elif mn.startswith(('ldm', 'pop')):
            for r in re.findall(r'\br\d+\b', ops): reg[r] = None
    return dict(calls=calls, gstore=gstore, ret=ret)


def work(job):
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    data = (ROOT / 'orig' / 'as-rev2' / 'exefs' / 'code.bin').read_bytes()
    out = {}
    for s, e in job:
        try: out[s] = scan(md, data, s, e)
        except Exception: out[s] = None
    return out


# ---- whole-program
def load_scans(jobs):
    fn = [(int(r['start'], 16), int(r['end'], 16)) for r in csv.DictReader(open(CFG / 'functions.csv'))
          if r['module'] == 'code.bin' and r['mode'] == 'arm' and r['kind'] != 'stub' and int(r['end'], 16) - int(r['start'], 16) >= 8]
    p = ROOT / 'orig' / 'as-rev2' / 'exefs' / 'code.bin'
    key = (p.stat().st_size, int(p.stat().st_mtime), selfhash())
    cp = CACHE / 'mainbind_scan.pkl'
    if cp.exists():
        c = pickle.load(open(cp, 'rb'))
        if c['key'] == key and len(c['d']) >= len(fn): return c['d']
    chunks = [fn[i::jobs * 4] for i in range(jobs * 4)]
    d = {}
    with Pool(jobs) as P:
        for o in P.imap_unordered(work, chunks): d.update(o)
    pickle.dump({'key': key, 'd': d}, open(cp, 'wb'))
    return d


def solve(S, seed0, seedk, ctor):
    par = {}
    for s, c in seed0.items(): par[(s, 0)] = c
    par.update(seedk)
    seeded = set(par)
    gcls = {}; rcls = {}
    inst = {}   # (function, nid) -> cls : allocator result later passed as r0 to a ctor
    stk = {}
    for g, v in S.items():
        if not v: continue
        for T, k, dsc in v['calls']:
            if k == 0 and T in ctor:
                if dsc[0] == 'ret': inst[(g, dsc[2])] = ctor[T]
                elif dsc[0] == 'stk': stk.setdefault((g, dsc[1]), set()).add(ctor[T])
    stkc = {k: next(iter(c)) for k, c in stk.items() if len(c) == 1}
    def cls_of(g, dsc):
        t = dsc[0]
        if t == 'par': return par.get((g, dsc[1]))
        if t == 'ret': return inst.get((g, dsc[2])) or rcls.get(dsc[1])
        if t == 'gval': return gcls.get(dsc[1])
        if t == 'stk': return stkc.get((g, dsc[1]))
        return None
    conflicts = {}; info = {}
    for rnd in range(40):
        vote = collections.defaultdict(collections.Counter)
        gv = collections.defaultdict(collections.Counter)
        rv = collections.defaultdict(collections.Counter)
        for g, v in S.items():
            if not v: continue
            for G, dsc in v['gstore']:
                c = inst.get((g, dsc[2])) if dsc[0] == 'ret' else None
                if c: gv[G][c] += 3
            for dsc in v['ret']:
                c = inst.get((g, dsc[2])) if dsc[0] == 'ret' else gcls.get(dsc[1]) if dsc[0] == 'gval' else None
                if c: rv[g][c] += 3
            for T, k, dsc in v['calls']:
                c = cls_of(g, dsc)
                if c:
                    if not (k == 0 and T in ctor): vote[(T, k)][c] += 1 if dsc[0] == 'par' else 2
                else:
                    y = par.get((T, k))
                    if y:
                        if dsc[0] == 'gval': gv[dsc[1]][y] += 1
                        elif dsc[0] == 'par': vote[(g, dsc[1])][y] += 1
        new = 0
        for src, tgt in ((gv, gcls), (rv, rcls)):
            for key, cn in src.items():
                if key in tgt: continue
                (c, n), = cn.most_common(1)
                if n * 3 > sum(cn.values()) * 2: tgt[key] = c; new += 1
        for key, cn in vote.items():
            if key in par: continue
            (c, n), = cn.most_common(1)
            if n >= MINVOTE and n * 3 > sum(cn.values()) * 2: par[key] = c; info[key] = (n, sum(cn.values())); new += 1
            elif n >= MINVOTE: conflicts[key] = dict(cn)
        if not new: break
    for k in list(conflicts):
        if k in par: del conflicts[k]
    return par, seeded, info, conflicts, gcls, rcls


def main():
    t0 = time.time()
    jobs = int(sys.argv[sys.argv.index('--jobs') + 1]) if '--jobs' in sys.argv else 12
    import fnclass, ghidra_types
    S = load_scans(jobs)
    print('[%.1fs] scans: %d functions' % (time.time() - t0, len(S)), flush=True)
    ctor = {}
    for r in csv.DictReader(open(CFG / 'ctors.csv')):
        if r['module'] == 'code.bin' and r['kind'] == 'ctor': ctor[int(r['function'], 16)] = r['class']
    seed0 = {k[1]: c for k, c in {**fnclass.load(), **ghidra_types.this_classes()}.items() if k[0] == 'code.bin'}
    seedk = {(k[1], i): c for k, d in fnclass.params().items() if k[0] == 'code.bin' for i, c in d.items()}
    par, seeded, info, conflicts, gcls, rcls = solve(S, seed0, seedk, ctor)
    new = {k: c for k, c in par.items() if k not in seeded}
    out = {}
    for (s, k), c in sorted(new.items()):
        out.setdefault('code.bin:%X' % s, {})[str(k)] = [c, info[(s, k)][0], info[(s, k)][1]]
    doc = {'bound': out, 'globals': {'%X' % g: c for g, c in sorted(gcls.items())}, 'returns': {'%X' % g: c for g, c in sorted(rcls.items())},
           'conflicts': {'code.bin:%X:%d' % k: v for k, v in sorted(conflicts.items())}}
    OUT.write_text(json.dumps(doc, indent=0, sort_keys=True) + '\n')
    n0 = sum(1 for k in new if k[1] == 0)
    print('[%.1fs] new bindings: %d arg0, %d arg1-3; globals %d, returns %d, conflicts refused %d' % (time.time() - t0, n0, len(new) - n0, len(gcls), len(rcls), len(conflicts)))


if __name__ == '__main__':
    main()
