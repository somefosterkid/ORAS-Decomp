"""whole-program class typing by CPU: python3 -I tools/g6/typeinfer.py [--write [--new-only]] [--jobs N]

For every vtable class of config/as-rev2 (code.bin and every CRO) it reads the code of the
class's vtable slots, constructors and destructors and recovers, from the code alone:
  * slot parameters (lower bound: registers read before written),
  * member offsets and widths, pointer members, members called through (vtable slots),
  * member types: a member passed as `this` to a method of class Y is a Y *; a member
    stored from `new` + Y's constructor is a Y *,
  * object size: the constant in r0 at the allocator call right before a constructor call
    (all call sites must agree), written as a 32-bit-only static_assert,
  * base chain: constructor calls the constructor of Y on this (+offset, before the vptr
    store = base subobject; after = member object), secondary vtables.
Per-function summaries are cached (cache/typeinfer.pkl, keyed on the module file and this
script), so a re-run after a merge only redoes what changed.  Output: one header per
class that has none, include/<module>/<Class>.h (rewritten only when its first line says
it is generated), plus config/g6/typeinfer.json (all findings, for Ghidra import).
Names stay Unk_*, fields are m_XX.  Existing human headers are never touched.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, sys, os, re, json, pickle, struct, time, hashlib, collections, subprocess
from multiprocessing import Pool
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import ctorthis

ROOT = Path(__file__).resolve().parents[2]
VER = os.environ.get('G6_TI_VER', 'as-rev2')   # G6_TI_VER=or-rev2: analysis only, see crosscheck()
CFG = ROOT / 'config' / VER
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ramdir
CACHE = ramdir.cache(Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache')) / ('typeinfer.pkl' if VER == 'as-rev2' else 'typeinfer_%s.pkl' % VER))     # g6t1423: 10 MB, made again in 7 s
MARK = '// typeinfer: generated'
HAND = '// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)'
GENJ = ROOT / 'config' / 'g6' / 'typeinfer_gen.json'   # header path -> sha1 of what the last generation wrote
GRAPHJ = ROOT / 'config' / 'g6' / 'classgraph.json'   # g6t118: bases from the game's RTTI (tools/g6/classgraph.py)
GRAPHC = {}
GENH = {}
LASTSUBJ = {}


def sha(t): return hashlib.sha1(t.encode()).hexdigest()


def last_subjects():
    """first run only (no hash recorded yet): header -> subject of the last commit that touched it."""
    if not LASTSUBJ:
        out = subprocess.run(['git', 'log', '--format=@%s', '--name-only', '--', 'include'], capture_output=True, text=True, cwd=ROOT).stdout
        cur = ''
        for l in out.splitlines():
            if l.startswith('@'): cur = l[1:]
            elif l and l not in LASTSUBJ: LASTSUBJ[l] = cur
        LASTSUBJ[''] = ''
    return LASTSUBJ


def is_generated(p):
    """a header the tool may overwrite: marker line and (hash of the last generation, else the last commit being the generator's)."""
    tx = p.read_text(errors='replace')
    if not tx.startswith(MARK): return False
    rel = str(p.relative_to(ROOT))
    if rel in GENH: return GENH[rel] == sha(tx)
    sj = last_subjects().get(rel, '')
    ok = (sj.startswith('typeinfer:') and 'edited' not in sj) or rel not in LASTSUBJ
    if ok: GENH[rel] = sha(tx)
    return ok
W = {'ldr': 4, 'str': 4, 'ldrb': 1, 'strb': 1, 'ldrh': 2, 'strh': 2, 'ldrsb': 1, 'ldrsh': 2, 'vldr': 4, 'vstr': 4}
MEM = re.compile(r'^(ldr|ldrb|ldrh|ldrsb|ldrsh|str|strb|strh|vldr|vstr)(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?(?:\.w)? (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$')
BLK = re.compile(r'^(?P<op>stm|stmia|stmib|stmda|stmdb|ldm|ldmia|ldmib|ldmda|ldmdb|vstmia|vstmdb|vldmia|vldmdb)(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)? (?P<rb>\w+)(?P<wb>!)?, \{(?P<lst>[^}]*)\}$')
DBL = re.compile(r'^(?P<op>strd|ldrd)(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)? (?P<r1>\w+), (?P<r2>\w+), \[(?P<rb>\w+)(?:, #(?P<off>-?0x[0-9a-f]+|-?\d+))?\]$')
CONDS = ('eq', 'ne', 'cs', 'hs', 'cc', 'lo', 'mi', 'pl', 'vs', 'vc', 'hi', 'ls', 'ge', 'lt', 'gt', 'le')
MULTILOAD = ('ldm', 'ldmia', 'ldmib', 'ldmda', 'ldmdb', 'ldmfd', 'vldm', 'vldmia', 'vldmdb', 'pop', 'vpop')   # g6t1007
TWODEST = ('ldrd', 'ldrexd', 'umull', 'smull', 'vmov')   # g6t1007 (vmov only with 3+ operands: r2, r3, d0)
NODEST = ('cmp', 'tst', 'teq', 'cmn', 'str', 'strb', 'strh', 'strd', 'vstr', 'vcmp', 'push', 'vpush', 'stm', 'stmdb', 'bx', 'b', 'bl', 'blx', 'svc', 'vcmpe')


def load_image(mod):
    if mod == 'code.bin':
        return (ROOT / 'orig' / VER / 'exefs' / 'code.bin').read_bytes(), 0x100000
    return (ROOT / 'orig' / VER / 'romfs' / (mod + '.cro')).read_bytes(), 0


def regs(x):
    return re.findall(r'\b(r[0-3]|s\d+)\b', x)


def args_of(ins):
    wr = set(); ri = set(); rf = set()
    for a, t in ins:
        mn, _, ops = t.partition(' ')
        m0 = mn.split('.')[0]
        cond = False
        for c in CONDS:
            if m0.endswith(c) and m0[:-2] in NODEST + ('mov', 'add', 'sub', 'ldr', 'ldrb', 'vldr', 'vmov', 'mvn', 'rsb', 'and', 'orr', 'eor', 'bic', 'mul', 'lsl', 'lsr', 'asr', 'ldrh', 'vadd', 'vsub', 'vmul', 'vcvt'):
                m0 = m0[:-2]; cond = True; break
        if m0 == 'b' or m0 in ('bl', 'blx', 'bx') or m0[:1] == 'b' and m0 not in ('bic', 'bfc', 'bfi'):
            for tk in regs(ops):
                if tk[0] == 'r' and tk not in wr: ri.add(int(tk[1]))
            break
        if m0 in ('push', 'vpush'):
            continue
        parts = [x.strip() for x in re.split(r',\s*(?![^\[]*\])', ops)] if ops else []
        if m0 in NODEST or not parts:
            rd = regs(ops); dst = []
        elif m0 in MULTILOAD:   # g6t1007: ldm/vldm/pop register lists are written, not read (vldmia r0, {s16-s18} gave 19 f32 params)
            br = ops.find('{')
            dst = regs(ops[br:]) if br >= 0 else []
            rd = regs(ops[:br]) if br >= 0 else regs(ops)
        elif m0 in TWODEST and len(parts) > 2:   # g6t1007: ldrd r2, r3, [..] / umull / vmov r2, r3, d0 write two registers
            dst = regs(parts[0]) + regs(parts[1])
            rd = regs(','.join(parts[2:]))
        else:
            dst = regs(parts[0]) if not parts[0].startswith('[') else []
            rd = regs(','.join(parts[1:]))
        for tk in rd:
            if tk in wr: continue
            if tk[0] == 'r': ri.add(int(tk[1]))
            elif int(tk[1:]) < 16: rf.add(int(tk[1:]))   # g6t1007: AAPCS-VFP passes floats in s0-s15 only (s16+ are callee-saved)
        if not cond:
            for tk in dst: wr.add(tk)
    return (max(ri) if ri else 0, (max(rf) + 1) if rf else 0)


def analyze(md, data, base, start, end, isctor):
    """one function -> summary dict (plain data, cacheable)."""
    code = data[start - base:end - base]
    ins = [(i.address, i.mnemonic + (' ' + i.op_str if i.op_str else '')) for i in md.disasm(code, start)]
    S = dict(acc={}, sl={}, ptr=[], fcall=[], tcall=[], vptr=[], allocs=[], newfld=[], calls=[], args=args_of(ins), parstore=[], retstore=[], pthis=[], fldarg=[], retfld=[], pararg=[], thisarg=[], vcall=[], objcall=[])
    touched = set()
    reg = {'r0': ('this', 0), 'r1': ('par', 1), 'r2': ('par', 2), 'r3': ('par', 3)}
    vptr_done = False
    nid = 0
    pend = {}
    def setr(d, v): reg[d] = v; touched.add(d)
    for a, t in ins:
        mn, _, ops = t.partition(' ')
        m = re.match(r'^(mov|movs|movw)(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)? (\w+), (r\d+|ip|#-?0x[0-9a-f]+|#\d+)$', t)
        if m:
            d, s = m.group(2), m.group(3)
            if s[0] == '#': setr(d, ('c', int(s[1:], 0)))
            else: setr(d, reg.get('r12' if s == 'ip' else s))
            continue
        m = re.match(r'^add (\w+), (\w+), #(-?0x[0-9a-f]+|\d+)$', t)
        if m:
            d, s, k = m.group(1), m.group(2), int(m.group(3), 0)
            v = reg.get(s)
            setr(d, ('this', v[1] + k) if v and v[0] == 'this' else (v[0], v[1], v[2], v[3], v[4] + k) if v and v[0] == 'new' else v if v and v[0] == 'obj' else None)
            continue
        m = DBL.match(t)
        if m:
            bv = reg.get(m.group('rb')); ld = m.group('op') == 'ldrd'
            if bv and bv[0] == 'this':
                o = bv[1] + (int(m.group('off'), 0) if m.group('off') else 0)
                for k in (0, 4): S['acc'].setdefault(o + k, collections.Counter())['ldr' if ld else 'str'] += 1
            if ld:
                setr(m.group('r1'), None); setr(m.group('r2'), None)
            continue
        m = BLK.match(t)
        if m:
            # block transfers: nothing is written but the loaded registers and a written-back base
            op, rb, wb = m.group('op'), m.group('rb'), m.group('wb')
            rs = [x.strip() for x in m.group('lst').split(',') if x.strip()]
            bv = reg.get(rb)
            ld = op.startswith(('ldm', 'vldm')); vf = op.startswith('v')
            n = len(rs) * (2 if rs and rs[0][0] == 'd' else 1)
            bb = bv[1] if bv and bv[0] == 'this' else None
            if bb is not None:
                o0 = bb + (4 if op[-2:] == 'ib' else -4 * n if op[-2:] == 'db' else -4 * (n - 1) if op[-2:] == 'da' else 0)
                kind = ('vldr' if ld else 'vstr') if vf else ('ldr' if ld else 'str')
                for k in range(n): S['acc'].setdefault(o0 + 4 * k, collections.Counter())[kind] += 1
                if wb: setr(rb, ('this', bb + (-4 * n if op[-2:] in ('db', 'da') else 4 * n)))
            elif wb and bv and bv[0] == 'new': setr(rb, bv[:4] + (bv[4] + 4 * n,))
            if ld and not vf:
                for x in rs: setr(x, None)
            continue
        m = MEM.match(t)
        if m:
            op, rd, rb, off = m.groups(); off = int(off, 0) if off else 0
            ld = op.startswith('ldr') or op == 'vldr'
            bv = reg.get(rb)
            if rb == 'pc':
                w = None
                if op == 'ldr':
                    p = a + 8 + off - base
                    if 0 <= p + 4 <= len(data): w = struct.unpack_from('<I', data, p)[0]
                setr(rd, ('c', w) if w is not None and 0 < w < 0x1000000 else ('lit', w))
                continue
            if bv and bv[0] == 'this':
                o = bv[1] + off
                S['acc'].setdefault(o, collections.Counter())[op] += 1
                if ld:
                    setr(rd, ('fld', o) if op == 'ldr' else None)
                elif op == 'str':
                    v = reg.get(rd)
                    if isctor and v and v[0] == 'lit' and o % 4 == 0:
                        S['vptr'].append(o); vptr_done = True
                    elif v and v[0] in ('new', 'obj'):
                        S['newfld'].append((o, v[1]))
                    elif v and v[0] == 'par':
                        S['parstore'].append((v[1], o))
                    elif v and v[0] == 'ret':
                        S['retstore'].append((o, v[1]))
            elif bv and bv[0] == 'fld':
                f = bv[1]
                S['ptr'].append(f)
                if ld and op == 'ldr' and off == 0: setr(rd, ('vt', f))
                elif ld: setr(rd, None)
            elif bv and bv[0] == 'vt':
                setr(rd, ('slot', bv[1], off) if ld and op == 'ldr' else None)
            elif ld:
                setr(rd, None)
            continue
        if t == 'bx lr':
            v = reg.get('r0')
            if v and v[0] == 'fld': S['retfld'].append(v[1])
            continue
        m = re.match(r'^blx (\w+)$', t)
        if m:
            v = reg.get(m.group(1))
            if v and v[0] == 'slot':
                S['sl'].setdefault(v[1], set()).add(v[2])
                S['vcall'].append((v[1], v[2], max([k for k in (1, 2, 3) if 'r%d' % k in touched] or [0])))
            touched.clear()
            for r in ('r0', 'r1', 'r2', 'r3', 'r12'): reg[r] = None
            continue
        m = re.match(r'^(?:bl|b|bal) #0x([0-9a-f]+)$', t)   # b: tail call, when the target is another function
        if m and (mn == 'bl' or not start <= int(m.group(1), 16) < end):
            T = int(m.group(1), 16)
            r0 = reg.get('r0')
            if r0 and r0[0] == 'this':
                S['tcall'].append((r0[1], T, vptr_done))
            elif r0 and r0[0] == 'fld':
                S['fcall'].append((r0[1], T))
            elif r0 and r0[0] == 'new' and r0[4] != 0:
                pass
            elif r0 and r0[0] == 'new':
                S['allocs'].append((r0[3], r0[2], T))
                for k, v in list(reg.items()):
                    if v == r0: reg[k] = ('obj', T)
            elif r0 and r0[0] == 'obj':
                S['objcall'].append((r0[1], T))   # the new object (constructor r0[1]) is this of T
            cst = r0[1] if r0 and r0[0] == 'c' else None
            if r0 and r0[0] == 'par': S['pthis'].append((r0[1], T))
            for k in (1, 2, 3):
                av = reg.get('r%d' % k)
                if av and av[0] == 'fld': S['fldarg'].append((av[1], k, T))
                elif av and av[0] == 'par': S['pararg'].append((av[1], k, T))
                elif av and av[0] == 'this': S['thisarg'].append((av[1], k, T))
            touched.clear()
            for r in ('r0', 'r1', 'r2', 'r3', 'r12'): reg[r] = None
            if cst is not None and 4 <= cst < 0x100000:
                nid += 1; reg['r0'] = ('new', nid, cst, T, 0)
            else:
                reg['r0'] = ('ret', T)
            continue
        m = re.match(r'^(\w+?) (\w+),', t)
        if m and not mn.startswith(('cmp', 'tst', 'teq', 'str', 'b', 'push', 'vstr', 'vmov', 'vcmp', 'vpush')):
            setr(m.group(2), None)
    S['ptr'] = sorted(set(S['ptr']))
    return S


def work(job):
    mod, items = job
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    data, base = load_image(mod)
    out = {}
    for start, end, isctor in items:
        try:
            r = analyze(md, data, base, start, end, bool(isctor))
            if isctor is None: r = {k: r[k] for k in ('allocs', 'tcall', 'fcall', 'pthis', 'pararg', 'thisarg', 'fldarg', 'parstore', 'retfld', 'retstore', 'vcall', 'objcall', 'acc', 'ptr', 'sl')}   # g6t192: acc/ptr/sl too, for fold_methods()
            out[start] = r
        except Exception as e:
            out[start] = None
    return mod, out


def pyhash():
    """g6t275: only the per-function scan (everything above dominant()) keys the cache; the whole-program passes below
    it can change without re-analyzing every function"""
    t = Path(__file__).read_bytes()
    return hashlib.md5(t[:t.index(b'\ndef dominant(')]).hexdigest()


STAT = {}


def dominant(ft, c):
    """the class a field is typed as (same rule as fieldlist), or None."""
    if not ft: return None
    (cc, n), = ft.most_common(1)
    if cc != c and (len(ft) == 1 or n > sum(ft.values()) / 2): return cc
    return None


def propagate(res, S, fcls, R):
    """types through r1-r3 parameters and return values, iterated to a fixpoint.
    ptype[(function, k)]: a parameter passed as this to a method of Y, stored into a field typed Y, or passed on to a
    typed parameter is a Y *.  A field passed in r1-r3 to a typed parameter, or stored from the return value of a function
    that returns a typed field, is typed likewise.  Only adds evidence (weight 2), never retypes."""
    base = {c: {o: collections.Counter(x) for o, x in r['ftype'].items()} for c, r in res.items()}
    typed0 = {(c, o) for c, r in res.items() for o, x in r['ftype'].items() if dominant(x, c)}
    nround = 0; ptype = {}
    # non-virtual methods: a function called with this (offset 0) from methods of exactly one class is a method of it
    mc = collections.defaultdict(set)
    for k, v in S.items():
        if 'parstore' not in v: continue
        cl = {c for c in fcls.get(k, ()) if c in res}
        if not cl: continue   # non-class callers (all functions are summarized now) take no part in the one-class rule
        for o, T, after in v['tcall']:
            if o == 0:
                mc[R(k[0], T)] |= cl if len(cl) == 1 else {'?'}
    mcls = {T: next(iter(x)) for T, x in mc.items() if len(x) == 1 and '?' not in x and T not in fcls}
    MCLS.clear(); MCLS.update(mcls)
    for nround in range(1, 9):
        ptype = collections.defaultdict(collections.Counter); retty = {}
        for k, v in S.items():
            if 'parstore' not in v: continue
            cl = [c for c in fcls.get(k, ()) if c in res]
            for i, T in v['pthis']:
                for cc in fcls.get(R(k[0], T), ()) or ((mcls[R(k[0], T)],) if R(k[0], T) in mcls else ()): ptype[(k, i)][cc] += 1
            for i, o in v['parstore']:
                for c in cl:
                    y = dominant(res[c]['ftype'].get(o), c)
                    if y: ptype[(k, i)][y] += 1
            for i, kk, T in v['pararg']:
                y = dominant(ptype.get((R(k[0], T), kk)), None)
                if y: ptype[(k, i)][y] += 1
            rf = set(v['retfld'])
            if len(rf) == 1:
                o, = rf
                for c in cl:
                    y = dominant(res[c]['ftype'].get(o), c)
                    if y: retty[k] = y; break
        changed = 0
        for k, v in S.items():
            if 'parstore' not in v: continue
            for c in fcls.get(k, ()):
                if c not in res: continue
                ft = res[c]['ftype']
                def add(o, y):
                    nonlocal changed
                    if y == c: return
                    cur = ft.setdefault(o, collections.Counter())
                    want = base[c].get(o, collections.Counter())[y] + 2
                    if cur[y] < want:
                        before = dominant(cur, c); cur[y] = want
                        if dominant(cur, c) != before: changed += 1
                for o, T in v['fcall']:
                    y = mcls.get(R(k[0], T))
                    if y: add(o, y)
                for o, kk, T in v['fldarg']:
                    y = dominant(ptype.get((R(k[0], T), kk)), None)
                    if y: add(o, y)
                for o, T in v['retstore']:
                    y = retty.get(R(k[0], T))
                    if y: add(o, y)
        if not changed: break
    typed1 = {(c, o) for c, r in res.items() for o, x in r['ftype'].items() if dominant(x, c)}
    return dict(nonvirtual_methods=len(mcls), rounds=nround, fields_new=len(typed1 - typed0), fields_total=len(typed1), params_typed=sum(1 for x in ptype.values() if dominant(x, None)))


NOPTR = set()   # (class, offset) the code uses as a pointer but the lifted sources store integers into (config/g6/typeinfer_noptr.txt: 'Class 0xOFF # why')
_np = Path(__file__).resolve().parents[2] / 'config' / 'g6' / 'typeinfer_noptr.txt'
if _np.exists():
    for _l in _np.read_text().splitlines():
        _w = _l.split('#')[0].split()
        if len(_w) >= 2: NOPTR.add((_w[0], int(_w[1], 0)))
RES = {}   # class -> aggregate (g6t106: render of a derived class reads its base)
PARAMS = {}   # (module, start) -> {k: class} for arg k (0..3), from wholeprog()
SEEDS_OUT = {}
PROV = {}     # g6t878: G6_TI_DUMP only: parameter -> (round, vote|back, class, votes)
CLSMOD = {}   # g6t878: class -> module of its vtable
LINKS = set() # g6t878: (module, module it imports code from)


def visible(c, fmod):
    """g6t878: can code of module fmod name class c?  A class lives where its vtable is; code.bin code cannot know a
    CRO's class and a CRO only knows the classes of code.bin and of the modules it links against."""
    cm = CLSMOD.get(c)
    return cm is None or cm == fmod or cm == 'code.bin' or (fmod, cm) in LINKS


def lift(c, fmod, ancestors):
    """g6t878: c, or its nearest offset-0 base that code of fmod can name (None: no such base).  Without this ONE typed
    vote (a DllField method passing this to a shared code.bin helper) typed the helper's parameter as the DllField
    class and the backward pass spread it over 595 parameters of 100+ modules."""
    if c is None or visible(c, fmod): return c
    for b in ancestors(c):
        if visible(b, fmod): return b
    return None


NSLOT = {}   # g6t275: (module, this version's start) -> argument registers the function takes (config/g6/paramcount.json)


def has_slot(k, i):
    if not NSLOT:
        main = {}
        for r in csv.DictReader(open(CFG / 'functions.csv')):
            main[(r['module'], int(r['main'] or r['start'], 16))] = (r['module'], int(r['start'], 16))
        pc = json.loads((ROOT / 'config/g6/paramcount.json').read_text())
        for kk, v in pc.items():
            m, _, a = kk.rpartition(':')
            k2 = main.get((m, int(a, 16)))
            if k2 and 'slots' in v: NSLOT[k2] = v['slots']
        NSLOT[None] = 0
    n = NSLOT.get(k)
    return n is None or i < n


def slot_filter(S, R):
    """g6t275: the scan keeps r1-r3 as 'par' until something it knows writes them, so a call made with fewer arguments
    'passes' the caller's untouched r1-r3 (and a callee 'receives' registers it never takes): sub_DllBattle_000003A8
    (assert, 2 args) collected arg 3 from every caller and fed its class back to all of their r3.  Whole-program
    votes only use parameters both sides really have (paramcount.json register slots; unknown = kept)."""
    out = {}
    for g, v in S.items():
        if 'thisarg' not in v: out[g] = v; continue
        m = g[0]
        v = dict(v)
        v['pthis'] = [(i, T) for i, T in v['pthis'] if has_slot(g, i) and has_slot(R(m, T), 0)]
        v['pararg'] = [(i, kk, T) for i, kk, T in v['pararg'] if has_slot(g, i) and has_slot(R(m, T), kk)]
        v['thisarg'] = [(o, kk, T) for o, kk, T in v['thisarg'] if has_slot(g, 0) and has_slot(R(m, T), kk)]
        v['fldarg'] = [(o, kk, T) for o, kk, T in v['fldarg'] if has_slot(R(m, T), kk)]
        v['tcall'] = [(o, T, a) for o, T, a in v['tcall'] if has_slot(R(m, T), 0)]
        v['fcall'] = [(o, T) for o, T in v['fcall'] if has_slot(R(m, T), 0)]
        v['parstore'] = [(i, o) for i, o in v['parstore'] if has_slot(g, i)]
        out[g] = v
    return out


def wholeprog(res, S, fcls, R):
    """parameter classes of EVERY function (code.bin and CROs), to a fixed point.  Seeds: methods (vtable slots, ctors,
    non-virtual methods of propagate).  Forward: a caller passes its typed this/param/typed field to a callee;
    backward: a callee's typed param is fed from a caller's own param.  A parameter takes the class of its evidence when
    one class has > 2/3 of the votes, else the nearest common base (offset 0) of the voting classes; never retyped."""
    cls0 = {}
    for k, cs in fcls.items():
        cs = {c for c in cs if c in res}
        if len(cs) == 1: cls0[k] = next(iter(cs))
    chain = {c: [b for (o, b) in r['bases'] if o == 0] for c, r in res.items()}
    def ancestors(c):
        out, todo = [c], [c]
        while todo:
            for b in chain.get(todo.pop(), ()):
                if b not in out: out.append(b); todo.append(b)
        return out
    for k, c in MCLS.items():
        c = lift(c, k[0], ancestors)   # g6t878
        if c is None: STAT['wp_mcls_other_module'] = STAT.get('wp_mcls_other_module', 0) + 1; continue
        cls0.setdefault(k, c)
    seeded = set(cls0)
    S = slot_filter(S, R)
    par = {}
    for k, c in cls0.items(): par[(k, 0)] = c
    def pick(cn):
        tot = sum(cn.values())
        if not tot: return None
        (c, n), = cn.most_common(1)
        if n * 3 > tot * 2: return c
        common = None
        for c2 in cn:
            a = ancestors(c2)
            common = a if common is None else [x for x in common if x in a]
        return common[0] if common else None
    def ft(c, o):
        r = res.get(c)
        return dominant(r['ftype'].get(o), c) if r else None
    # g6t878: a parameter was typed by its FIRST evidence and never checked again, so one typed caller of a shared helper
    # (memcpy-like, list insert, delete) typed the helper and the backward pass then typed every caller's parameter: 3 classes
    # held 2,683 of 5,133 typed parameters.  Now the fixed point is re-run until no typed parameter is contradicted:
    # a parameter whose callers pass unrelated classes (no common base by code or RTTI) is generic and is never typed.
    graph = json.loads(GRAPHJ.read_text()) if GRAPHJ.exists() else {}
    fam = {}
    def family(c):
        if c not in fam:
            out, todo = {c}, [c]
            while todo:
                x = todo.pop()
                for b in list(chain.get(x, ())) + [b['cls'] for b in (graph.get(x) or {}).get('bases', ()) if b.get('cls') and not b.get('off')]:
                    if b not in out: out.add(b); todo.append(b)
            fam[c] = out
        return fam[c]
    def related(a, b): return a == b or bool(family(a) & family(b))
    cls00 = dict(cls0); blocked = set()
    if os.environ.get('G6_TI_DUMP'): PROV['seeds'] = {'%s:%X' % k: (c, 'slot/ctor' if k in fcls else 'nonvirtual') for k, c in cls00.items()}; SEEDS_OUT.update(PROV.pop('seeds'))
    for outer in range(1, 200):
        cls0 = dict(cls00); par = {(k, 0): c for k, c in cls0.items()}; orig = {}; conf_v = set(); conf_b = set(); PROV.clear()
        # g6t878: backward evidence only from an ANCHORED parameter: this of a vtable slot / constructor, or a parameter that is
        # itself handed to one.  A helper typed by its callers' votes may be generic and says nothing about its other callers.
        anch = {(k, 0) for k in cls00 if k in fcls}
        for k in [k for k in STAT if k.startswith('wp_round')]: del STAT[k]
        for rnd in range(1, 60):
            vote = collections.defaultdict(collections.Counter); back = collections.defaultdict(collections.Counter); bsrc = collections.defaultdict(set)
            for g, v in S.items():
                if 'thisarg' not in v: continue
                gc = cls0.get(g); m = g[0]
                for Tc, T in v.get('objcall', ()):
                    cc = {c for c in fcls.get(R(m, Tc), ()) if c in res}
                    if len(cc) == 1: vote[(R(m, T), 0)][next(iter(cc))] += 3
                for o, T, after in v['tcall']:
                    if o != 0: continue
                    Tk = R(m, T)
                    if gc: vote[(Tk, 0)][gc] += 1
                    y = par.get((Tk, 0)) if (Tk, 0) in anch else None
                    if y and g not in seeded: back[(g, 0)][y] += 1; bsrc[(g, 0)].add(((Tk, 0), y))
                for o, kk, T in v['thisarg']:
                    if o != 0: continue
                    Tk = R(m, T)
                    if gc: vote[(Tk, kk)][gc] += 1
                    y = par.get((Tk, kk)) if (Tk, kk) in anch else None
                    if y and g not in seeded: back[(g, 0)][y] += 1; bsrc[(g, 0)].add(((Tk, kk), y))
                for i, T in v['pthis']:
                    Tk = R(m, T)
                    y = par.get((g, i))
                    if y: vote[(Tk, 0)][y] += 1
                    y = par.get((Tk, 0)) if (Tk, 0) in anch else None
                    if y: back[(g, i)][y] += 1; bsrc[(g, i)].add(((Tk, 0), y))
                for i, kk, T in v['pararg']:
                    Tk = R(m, T)
                    y = par.get((g, i))
                    if y: vote[(Tk, kk)][y] += 1
                    y = par.get((Tk, kk)) if (Tk, kk) in anch else None
                    if y: back[(g, i)][y] += 1; bsrc[(g, i)].add(((Tk, kk), y))
                if gc:
                    for o, T in v['fcall']:
                        y = ft(gc, o)
                        if y: vote[(R(m, T), 0)][y] += 1
                    for o, kk, T in v['fldarg']:
                        y = ft(gc, o)
                        if y: vote[(R(m, T), kk)][y] += 1
                    for i, o in v['parstore']:
                        y = ft(gc, o)
                        if y: vote[(g, i)][y] += 1
            new = 0
            for src in (vote, back):
                for key, cn in src.items():
                    if key in blocked or (key[1] == 0 and key[0] in seeded): continue
                    if key in par:   # g6t878: typed in an earlier round: the later evidence must still agree
                        y2 = pick(cn)
                        if y2 is not None and related(y2, par[key]): continue
                        if src is vote and orig.get(key) == 'back':   # the callers say another class than a callee did: that callee takes any object
                            bl = {s for s, yb in bsrc[key] if (y2 is None or not related(yb, y2)) and s not in blocked and not (s[1] == 0 and s[0] in seeded)}
                            conf_v.update(bl or {key})
                        elif src is vote: conf_v.add(key)            # callers pass unrelated classes: a generic parameter
                        elif orig.get(key) == 'back': conf_b.add(key)   # two callees disagree: cannot tell which is generic
                        continue
                    y0 = pick(cn)
                    y = lift(y0, key[0][0], ancestors)   # g6t878: a class the function's module cannot name -> its nearest base there
                    if y0 and y != y0: STAT['wp_lifted' if y else 'wp_other_module'] = STAT.get('wp_lifted' if y else 'wp_other_module', 0) + 1
                    if y: par[key] = y; new += 1; orig[key] = 'vote' if src is vote else 'back'
                    if y and src is back: anch.add(key)
                    if y and os.environ.get('G6_TI_DUMP'): PROV['%s:%X/%d' % (key[0][0], key[0][1], key[1])] = (rnd, 'vote' if src is vote else 'back', y, sum(cn.values()))
                    if key[1] == 0 and y and key[0] not in cls0 and src is vote: cls0[key[0]] = y
            STAT['wp_round%d' % rnd] = new
            if not new: break
        if os.environ.get('G6_TI_DUMP'): print('  wholeprog pass %d: %d rounds, typed %d, contradicted by callers %d, by callees %d, generic so far %d' % (outer, rnd, len(par), len(conf_v), len(conf_b), len(blocked)), flush=True)
        if conf_v: blocked |= conf_v
        elif conf_b: blocked |= conf_b
        else: break
    STAT['wp_generic_params'] = len(blocked); STAT['wp_passes'] = outer
    out = {}
    for (k, i), c in par.items():
        if i == 0 and k in seeded: continue
        if not has_slot(k, i): continue
        out.setdefault(k, {})[i] = c
    CLS0.clear(); CLS0.update(cls0)
    return out


CLS0 = {}
FOLDED = {}   # g6t192: non-virtual method (module, start) -> class whose layout took its this-accesses


def fold_methods(res, S, fcls, R):
    """g6t192: field accesses of the NON-virtual methods into their class.  A function is a method of class c by call
    flow only: CLS0 (called with this at offset 0 from methods of c, to a fixed point; never from the weaker backward
    votes).  Its this+off loads/stores, pointer uses and vtable calls join c's evidence only at offsets that no access of
    the vtable slots / constructors / destructors already covers, so a field the class header has keeps its width and
    type (landed code compiled against it stays put); new offsets get the merged width of all folded methods."""
    W0 = {'ldr': 4, 'str': 4, 'vldr': 4, 'vstr': 4, 'ldrh': 2, 'strh': 2, 'ldrsh': 2, 'ldrb': 1, 'strb': 1, 'ldrsb': 1}
    FOLDED.clear()
    nf = nacc = nskip = 0
    span0 = {}
    for c, r in res.items():
        sp = []
        for o, cn in r['acc'].items():
            w = max([W0.get(op, 4) for op in cn] or [1]); sp.append((o, o + w))
        span0[c] = sp
    graph = json.loads(GRAPHJ.read_text()) if GRAPHJ.exists() else {}
    def bytes_of_bases(c, depth=0):
        """end of the RTTI non-virtual bases' bytes in c: the bases own those offsets (a derived class's header may only use
        the base's own fields there), so the fold leaves them alone"""
        end = 0
        for b in (graph.get(c) or {}).get('bases', ()):
            if b.get('virtual') or not b.get('cls') or b['cls'] == c or depth > 32: continue
            e = max([y for x, y in span0.get(b['cls'], ())] + [(RTTISZ.get(b['cls']) or {}).get('bound') or 0, bytes_of_bases(b['cls'], depth + 1)])
            end = max(end, b['off'] + e)
        return end
    derived = collections.defaultdict(set)
    for d, g in graph.items():
        for b in (g or {}).get('bases', ()):
            if b.get('cls') and b['cls'] != d: derived[b['cls']].add((d, b['off']))
    for _ in range(16):   # transitive: grandchildren's bytes count too
        grew = 0
        for b in list(derived):
            for d, off in list(derived[b]):
                for e, off2 in list(derived.get(d, ())):
                    if (e, off + off2) not in derived[b] and e != b: derived[b].add((e, off + off2)); grew += 1
        if not grew: break
    def cap_of(c):
        """a base class grows only below the first byte a derived class's own code uses past the base's current end"""
        ext = max([y for x, y in span0.get(c, ())] + [4])
        cap = 0x4000
        for d, off in derived.get(c, ()):
            u = [x - off for x, y in span0.get(d, ()) if x - off >= ext]
            if u: cap = min(cap, min(u))
        return cap
    nofold = set(); nofold_no = set()
    _nf = ROOT / 'config' / 'g6' / 'typeinfer_nofold.txt'
    if _nf.exists():
        for l in _nf.read_text().splitlines():
            w = l.split('#')[0].split()
            if w: (nofold_no if w[1:2] == ['nameorder'] else nofold).add(w[0])   # 'CLASS nameorder': only the name-order folds
    meth = dict(CLS0)
    nno = collections.Counter()
    for k, c in name_order_methods().items():   # g6t783: a function the image's name order puts inside class c (nameorder.py
        # status 'class', g6t771) is c::something: a method unless it is static or a nested class's, so its r0 accesses join
        # only when they all fit the class (allocation size / RTTI bound) and some lie past the vptr
        if k in fcls: nno['in_slots'] += 1; continue
        if k in meth:
            nno['cls0_agrees' if meth[k] == c else 'cls0_differs'] += 1; continue
        if c not in res: nno['no_class'] += 1; continue
        if c in nofold_no: nno['nofold_listed'] += 1; continue
        v = S.get(k)
        if not v or not v.get('acc'): nno['no_access'] += 1; continue
        al = res[c].get('alloc') or {}
        lim = min([(RTTISZ.get(c) or {}).get('bound') or 0x4000] + ([next(iter(al))] if len(al) == 1 else []))
        if max(o + max([W0.get(op, 4) for op in cn] or [1]) for o, cn in v['acc'].items()) > lim: nno['past_size'] += 1; continue
        if not any(o >= 4 for o in v['acc']): nno['vptr_only'] += 1; continue
        meth[k] = c; nno['added'] += 1
    for k, c in meth.items():
        if k in fcls or c not in res or c in nofold: continue
        v = S.get(k)
        if not v or not v.get('acc'): continue
        r = res[c]; used = 0
        sp = span0[c] + [(x - off, y - off) for d, off in derived.get(c, ()) for x, y in span0.get(d, ())]   # derived classes' own bytes too
        bound = min((RTTISZ.get(c) or {}).get('bound') or 0x4000, cap_of(c))   # a base class's size bound from RTTI: a derived class's bytes are not this class's
        lo = max(4, bytes_of_bases(c))
        for o, cn in v['acc'].items():
            if o < lo or o > 0x4000: continue
            w = max([W0.get(op, 4) for op in cn] or [1])
            if o + w > bound: nskip += 1; continue
            if any(a < o + w and o < b for a, b in sp): continue
            r['acc'][o].update(cn); r['fcount'][o] += 1; used += 1
            if os.environ.get('G6_TI_FOLDWHY') and os.environ['G6_TI_FOLDWHY'] in c: print('fold', c, '%s:%X' % k, hex(o), dict(cn), 'lo', lo, 'bound', bound)
            if o in v.get('ptr', ()): r['ptr'].add(o)
            if o in v.get('sl', {}): r['sl'][o] |= set(v['sl'][o])
        for o, T in v.get('fcall', ()):
            if o < lo or any(a <= o < b for a, b in sp): continue
            for cc in fcls.get(R(k[0], T), set()): r['ftype'][o][cc] += 1
            cs = S.get(R(k[0], T))
            if cs and (cs.get('acc') or cs.get('fcall') or cs.get('tcall') or cs.get('pthis')): r['ptr'].add(o)
        FOLDED[k] = c; nf += 1; nacc += used
        r['nfold'] = r.get('nfold', 0) + 1
    return dict(fold_methods=nf, fold_accesses=nacc, fold_past_bound=nskip, fold_classes=len({c for c in FOLDED.values()}), **{'nameorder_' + a: b for a, b in nno.items()})


def name_order_methods():
    """g6t783: {(module, start): class key} of functions nameorder.py brackets by two functions of one class (as-rev2;
    G6_TI_NAMEORDER=0 turns it off)"""
    if VER != 'as-rev2' or os.environ.get('G6_TI_NAMEORDER', '1') == '0': return {}
    try:
        import nameorder
        tab = nameorder.table(VER)
    except Exception as e:
        print('nameorder unavailable:', e); return {}
    return {k: br[6] for k, br in tab.items() if br[0] == 'class' and br[6]}


def vcall_args(res, S, R):
    """how many register arguments (r1-r3) the call sites pass to each virtual slot: res[Y]['vargs'][slot offset] = n, over the
    calls through this (class of the calling method) and through members typed Y; res[c]['pargs'] the same for calls through
    members of unknown class (the _Poly helper).  Merged into the slot parameter counts of the headers."""
    nv = sum(len(r.get('pargs', {})) for r in res.values()) * 0
    for g, v in S.items():
        c = CLS0.get(g)
        if not c or c not in res or not v.get('vcall'): continue
        for f, off, n in v['vcall']:
            if f == 0: Y = c
            else:
                Y = dominant(res[c]['ftype'].get(f), c)
                if not Y or Y not in res:
                    d = res[c].setdefault('pargs', {}); d[off] = max(d.get(off, 0), n); continue
            d = res[Y].setdefault('vargs', {}); d[off] = max(d.get(off, 0), n)
    for c, r in res.items():
        for off, n in r.get('vargs', {}).items():
            ai, af = r['args'].get(off // 4) or (0, 0)
            pass   # typed slots keep the implementation's own lower bound: widening them from call sites (r1-r3 set before blx also holds scratch values) broke matched callers
    return nv


def vt_slots(r): return r['slots'] if 'slots' in r else range(1 << 12)


def main():
    t0 = time.time()
    jobs = int(sys.argv[sys.argv.index('--jobs') + 1]) if '--jobs' in sys.argv else 12
    write = '--write' in sys.argv
    if '--new-only' in sys.argv:        # g6t1357 (g6t1346): only new headers; do not rewrite 600+ older ones
        keep = Path.write_text
        def new_only(p, *a, **k):
            if p.suffix != '.h' or not p.exists():
                return keep(p, *a, **k)
        Path.write_text = new_only
    TM = {}
    def lap(s):
        TM[s] = round(time.time() - t0, 1); print('[%6.1fs] %s' % (time.time() - t0, s), flush=True)
    fn = {}   # (mod,start) -> (end,mode,class)
    for r in csv.DictReader(open(CFG / 'functions.csv')):
        fn[(r['module'], int(r['start'], 16))] = (int(r['end'], 16), r['mode'], r['class'], r['kind'])
    mainmap = {}   # every address in the tables is already this version's (the `main` column is the main version's)
    stub = {}
    for r in csv.DictReader(open(CFG / 'imports.csv')):
        stub[(r['module'], int(r['stub'], 16))] = (r['tmodule'], int(r['target'], 16))
    def R(m, a):
        return stub.get((m, a), (m, a))
    vt = collections.defaultdict(dict); clsmod = {}
    for r in csv.DictReader(open(CFG / 'vtables.csv')):
        mod, off = r['target'].split(':'); vt[r['class']][int(r['slot'])] = (mod, int(off, 16)); clsmod[r['class']] = r['module']
    CLSMOD.clear(); CLSMOD.update(clsmod); LINKS.clear(); LINKS.update((m, tm) for (m, _), (tm, _) in stub.items())
    ctors = collections.defaultdict(list)   # class -> [(kind, mod, start)]
    ctorfn = {}                              # (mod,start) -> (class, kind)
    FAC = ctorthis.factories() if VER == 'as-rev2' else set()   # g6t493: rows whose vtable store is not through r0 are factories, not constructors
    for r in csv.DictReader(open(CFG / 'ctors.csv')):
        s = int(r['function'], 16)
        if r['kind'] == 'ctor' and (r['module'], s) in FAC: continue
        ctors[r['class']].append((r['kind'], r['module'], s)); ctorfn[(r['module'], s)] = (r['class'], r['kind'])
    lap('csv')
    want = {}   # (mod,start) -> isctor
    fcls = collections.defaultdict(set)  # function -> classes it is a method of
    for c, sl in vt.items():
        for s, (m, o) in sl.items():
            o = mainmap.get((m, o), o); want.setdefault((m, o), False); fcls[(m, o)].add(c)
    for k in ctorfn: want[k] = True
    for k, e in fn.items():
        if e[1] == 'arm' and e[3] != 'stub' and e[0] - k[1] >= 12: want.setdefault(k, None)   # every other function: call summaries only (whole-program parameter typing)
    for k, c in ctorfn.items(): fcls[k].add(c[0])
    # cache
    cache = {}
    sig = {}
    for mod in {m for m, _ in want}:
        p = ROOT / 'orig' / VER / ('exefs/code.bin' if mod == 'code.bin' else 'romfs/%s.cro' % mod)
        sig[mod] = (p.stat().st_size, int(p.stat().st_mtime), pyhash())
    if CACHE.exists():
        try:
            c0 = pickle.load(open(CACHE, 'rb'))
            for mod, (s, d) in c0.items():
                if sig.get(mod) == s: cache[mod] = (s, d)
        except Exception: pass
    todo = collections.defaultdict(list)
    for (m, s), isc in want.items():
        e = fn.get((m, s))
        if not e or e[1] != 'arm': continue
        d0 = cache.get(m, (None, {}))[1]
        if s not in d0: todo[m].append((s, e[0], isc)); continue
        v0 = d0[s]   # g6t783: the cache is keyed on the start only; a function summarised as a plain function (isctor None: call
        # summaries only, no 'vptr'/'newfld') that has since become a vtable slot or constructor must be analysed again
        if v0 is not None and (v0.get('_k', isc) != isc if '_k' in v0 else (isc is not None and 'vptr' not in v0)): todo[m].append((s, e[0], isc))
    lap('cache: %d modules fresh, %d functions to analyze' % (len(cache), sum(len(v) for v in todo.values())))
    if todo:
        with Pool(jobs) as P:
            for mod, out in P.imap_unordered(work, sorted(todo.items(), key=lambda kv: -len(kv[1]))):
                for s, v in out.items():
                    if v is not None: v['_k'] = want.get((mod, s))
                cache.setdefault(mod, (sig[mod], {}))[1].update(out)
        CACHE.parent.mkdir(exist_ok=True, parents=True)
        pickle.dump(cache, open(CACHE, 'wb'))
    lap('analysis')
    S = {(m, s): v for m, (sg, d) in cache.items() for s, v in d.items() if v}
    # allocators: (module, allocator target) with how many ctor calls it feeds
    ctorstart = {k: v for k, v in ctorfn.items()}
    # per class aggregation
    res = {}
    for c in sorted(vt):
        mod = clsmod[c]
        fs = {}
        for s, (m, o) in vt[c].items(): fs[(m, mainmap.get((m, o), o))] = s
        for kind, m, s in ctors[c]: fs.setdefault((m, s), None)
        acc = collections.defaultdict(collections.Counter); sl = collections.defaultdict(set)
        ptr = set(); ftype = collections.defaultdict(collections.Counter); bases = collections.Counter(); members = collections.Counter()
        sizes = collections.defaultdict(list); args = {}; vptrs = set(); fcount = collections.Counter()
        for k in fs:
            v = S.get(k)
            if not v or 'acc' not in v: continue
            if fs[k] is not None: args[fs[k]] = v['args']
            for o, cn in v['acc'].items():
                acc[o].update(cn); fcount[o] += 1
            for o, x in v['sl'].items(): sl[o] |= x
            ptr |= set(v['ptr'])
            for o, T in v['fcall']:
                for cc in fcls.get(R(k[0], T), set()):
                    ftype[o][cc] += 1
                cs = S.get(R(k[0], T))
                if cs and ((cs.get('acc') and 'vptr' in cs) or cs.get('fcall') or cs.get('tcall') or cs.get('pthis')): ptr.add(o)   # g6t106: passed as the pointer r0 of a callee that reads or writes through it (g6t192: 'acc' of method summaries only, as before, so existing fields keep their types)
            for o, T in v['newfld']: ptr.add(o)
            for o, T, after in v['tcall']:
                ct = ctorstart.get(R(k[0], T))
                if ct and ctorfn.get(k, ('', ''))[0] == c and ct[1] == 'ctor':
                    (members if after else bases)[(o, ct[0])] += 1
            for o in v['vptr']: vptrs.add(o)
            for o, T in v['newfld']:
                ct = ctorstart.get(R(k[0], T))
                if ct: ftype[o][ct[0]] += 3
        res[c] = dict(module=mod, acc=acc, sl=sl, ptr=ptr, ftype=ftype, bases=bases, members=members, args=args, vptrs=vptrs, nfn=len(fs), nslot=len(vt[c]), fcount=fcount)
    STAT.update(propagate(res, S, fcls, R))
    PARAMS.clear(); PARAMS.update(wholeprog(res, S, fcls, R))
    lap('whole-program parameters: %d functions' % len(PARAMS))
    STAT['vcall_slots_widened'] = vcall_args(res, S, R)
    STAT.update(fold_methods(res, S, fcls, R))
    lap('fold non-virtual methods')
    # allocation sizes: any function (not only class ones) calling new+ctor is needed: use all class + ctor callers => re-scan
    site = collections.defaultdict(list)   # class -> [(n, allocator)]
    feeds = collections.Counter()
    for (m, s), v in S.items():
        for X, n, T in v['allocs']:
            ct = ctorstart.get(R(m, T))
            if ct and ct[1] == 'ctor':
                site[ct[0]].append((n, R(m, X))); feeds[R(m, X)] += 1
    for c, l in site.items():
        l = [n for n, X in l if feeds[X] >= 3]
        if l and c in res:
            res[c]['alloc'] = collections.Counter(l)
    lap('aggregate')
    return TM, res, vt, ctors, ctorfn, mainmap, fn, S, cache



def fieldlist(c, r):
    items = []
    sl = {}
    for o, x in r['sl'].items(): sl[o] = sorted(x)
    for off in sorted(r['acc']):
        if off < 4 or off in r['vptrs'] or off > 0x4000: continue
        cn = r['acc'][off]; ws = {W.get(op, 0) for op in cn} - {0}
        w = max(ws) if ws else 1
        if off % w: w = 1
        ops = set(cn)
        ft = r['ftype'].get(off)
        cls = None
        if ft:
            (cc, n), = ft.most_common(1)
            if cc != c and (len(ft) == 1 or n > sum(ft.values()) / 2): cls = cc
        if w == 4:
            if cls: ty = ('cls', cls)
            elif off in sl: ty = ('poly', None)
            elif ops <= {'vldr', 'vstr'}: ty = ('f32', None)
            elif (off in r['ptr'] or any(o2 == off for o2 in r['ptr'])) and (c, off) not in NOPTR: ty = ('void *', None)
            else: ty = ('u32', None)
        elif w == 2: ty = ('s16' if 'ldrsh' in ops else 'u16', None)
        else: ty = ('s8' if 'ldrsb' in ops else 'u8', None)
        if items and off < items[-1][0] + items[-1][1]: continue
        items.append((off, w, ty, r['fcount'][off], sl.get(off)))
    if r.get('hoist'):   # g6t130: fields every derived class uses at the same offset/type inside this class's bytes
        for it in r['hoist'].values():
            if not any(o < it[0] + it[1] and it[0] < o + w for o, w, *_ in items): items.append(it)
        items.sort(key=lambda x: x[0])
    return items


def ctor_decls(c, cl, S, have):
    """g6t102: [(parameter list, ['module:START', ...])] of the class's constructors (ctors.csv kind ctor), one declaration per
    distinct signature: the integer/float argument registers the code reads (args_of) beyond this, a class pointer where the
    whole-program typing found one. autoport defines CLASS::CLASS(...) from these lines (tag '// ctor module:START')."""
    out = {}
    for kind, m, s in cl:
        if kind != 'ctor': continue
        v = S.get((m, s))
        if not v: continue
        ni, nf = v['args']
        if ni > 4: continue
        ps = []
        for k in range(1, ni):
            t = PARAMS.get((m, s), {}).get(k)
            ps.append('%s *a%d' % (t, k) if t and t in have and t != c else 'u32 a%d' % k)
        ps += ['f32 f%d' % j for j in range(nf)]
        out.setdefault(', '.join(ps), []).append('%s:%08X' % (m, s))
    return sorted(out.items())


def slot_decl(c, i):
    """g6t783: the declaration of slot i in the human-header base chain of c (None: generated, use slot_args)"""
    r = RES[c]; db = r.get('dbase')
    if c in HB_USED: d = HB[c]['vs'].get(i); return d if d and d != '~' else None
    if db and i < RES[db]['nslot'] and i >= 2: return slot_decl(db, i)
    return None


def slot_args(c, i):
    """(int args, float args) of slot i as the generated header of c (or its base chain) declares it"""
    r = RES[c]; db = r.get('dbase')
    if db and i < RES[db]['nslot'] and i >= 2: return slot_args(db, i)
    return r['args'].get(i)


def base_spans(r):
    """g6t118: [(start, end)] of the base subobjects of a class: the primary base at 0, then its further bases"""
    db = r.get('dbase')
    if not db: return []
    return [(0, base_end(db))] + [(o, o + base_end(b)) for o, b in r.get('mbases', [])]


EMPTY_BASES = {'nn::nex::RootObject': 'Unk_main_RootObject'}   # g6t788: RTTI primary bases with no vtable/bytes of their own: header include/<name>.h
IFACE_USED = set()   # interfaces a rendered header derives from (only those get a header)
IFACE = {}   # g6t788: interface bases used by generated headers: {name: {module, rtti, nslot}}


IFACE_KNOWN = {}   # (module, RTTI name) -> (class, header) of hand-typed interfaces ('RTTI: x::Name' comment right above the class)


def iface_known():
    if IFACE_KNOWN.get('_done'): return IFACE_KNOWN
    rx = re.compile(r'RTTI: ([\w:]+)[^\n]*\n(?:[ \t]*//[^\n]*\n)*[ \t]*(?:class|struct) (\w+) \{')
    for p in (ROOT / 'include').rglob('*.h'):
        rel = p.relative_to(ROOT / 'include')
        mod = rel.parts[0] if len(rel.parts) > 1 and rel.parts[0].startswith('Dll') else 'code.bin'
        for m in rx.finditer(p.read_text(errors='replace')):
            IFACE_KNOWN.setdefault((mod, m.group(1).split('::')[-1]), (m.group(2), rel.as_posix()))
    IFACE_KNOWN['_done'] = True
    return IFACE_KNOWN


def iface_name(mod, rtti):   # the naming of tools/g6/vtstructor.py (one interface header per module and RTTI name); a hand-typed one wins
    k = iface_known().get((mod, rtti.split('::')[-1]))
    return k[0] if k else 'Unk_%s_%s' % ('main' if mod == 'code.bin' else mod, rtti.split('::')[-1])


def iface_rel(mod, rtti):
    k = iface_known().get((mod, rtti.split('::')[-1]))
    return k[1] if k else ('' if mod == 'code.bin' else mod + '/') + iface_name(mod, rtti) + '.h'


def write_ifaces():
    """the interface headers (vtstructor.write_iface: pure virtual slots, no destructor); an existing one with as many slots is kept"""
    import vtstructor
    for I, d in sorted(IFACE.items()):
        if I in IFACE_USED and (d['module'], d['rtti'].split('::')[-1]) not in iface_known(): vtstructor.write_iface(d['module'], d['rtti'], d['nslot'])


def base_end(c):
    """first offset after the bytes the header of c declares (its allocation size when known)"""
    if c in IFACE: return 4
    if c in HB_USED and c not in HB_OLD: return HB[c]['size']   # g6t783: a human header's clang sizeof
    rs = RTTISZ.get(c)
    if rs and rs['human'] and rs['status'] == 'agree': return rs['sizeof32']   # g6t144: a human header is the size its header has, which RTTI confirms
    r = RES[c]; sp = base_spans(r)
    it = [x for x in fieldlist(c, r) if not any(a <= x[0] < e for a, e in sp) and (not sp or x[0] >= sp[0][1])]
    pos = it[-1][0] + it[-1][1] if it else (max(e for _, e in sp) if sp else 4)
    al = r.get('alloc')
    if al and len(al) == 1:
        sz = next(iter(al))
        if sz >= pos: pos = sz
    return max(pos, r.get('padto', 0))


INCREL = {}


def render(c, r, have, rel):
    items = fieldlist(c, r)
    mod = r['module']; n = r['nslot']
    db = r.get('dbase'); nb = RES[db]['nslot'] if db else 0
    sp = base_spans(r); mb = r.get('mbases', [])
    if db:
        items = [it for it in items if it[0] >= sp[0][1] and not any(a <= it[0] < e for a, e in sp)]
    hg = 'INCLUDE_' + c.upper() + '_H'
    L = [MARK + ' from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool', '#ifndef %s' % hg, '#define %s' % hg, '', '#include "types.h"']
    deps = sorted({it[2][1] for it in items if it[2][0] == 'cls' and it[2][1] in have})
    if db and db not in deps: deps.append(db)
    for _, b in mb:
        if b not in deps: deps.append(b)
        if b in IFACE: IFACE_USED.add(b)
    eb = r.get('ebase') if not db else None   # g6t788: an empty RTTI base (its operator delete): the root of the chain only
    if eb: L.append('#include "%s.h"' % eb)
    for d in deps: L.append('#include "%s"' % (INCREL[d] if d in INCREL else rel[d]))
    fwd = sorted({it[2][1] for it in items if it[2][0] == 'cls' and it[2][1] not in have} | {t for ps, at in r.get('ctordecl', []) for t in re.findall(r'(\w+) \*a\d', ps) if t not in {it[2][1] for it in items if it[2][0] == 'cls' and it[2][1] in have}})
    L.append('')
    for d in fwd: L.append('class %s;' % d)
    if any(it[2][0] == 'poly' for it in items):
        L.append('// helper type of members only known by the vtable slots called through them (offsets only)')
        L.append('struct %s_Poly {' % c)
        mx = max(max(it[4]) for it in items if it[2][0] == 'poly' and it[4])
        for i in range(mx // 4 + 1):
            na = r.get('pargs', {}).get(4 * i, 0)
            L.append('    virtual void vf%d(%s);' % (i, ', '.join('u32 a%d' % j for j in range(1, na + 1))))
        L.append('};')
    L.append('')
    L.append('// module %s; vtable of %d slots' % (mod, n))
    for (o, cc), k in sorted(r['bases'].items()): L.append('// base object %s at +0x%x (its constructor is called on this before the vptr store)' % (cc, o))
    for (o, cc), k in sorted(r['members'].items()): L.append('// member object %s at +0x%x (constructed after the vptr store)' % (cc, o))
    g = GRAPHC.get(c)
    if g:
        # leakscan: the game also holds these names as UTF-16 text, so a header keeps runs under 24 characters (full names: config/g6/classgraph.json)
        nm = lambda x: x if len(x) <= 23 else ('...::' + x.split('::')[-1]) if len(x.split('::')[-1]) <= 23 else '(long name, see classgraph.json)'
        L.append('// RTTI: %s' % nm(g['rtti']))
        for b in g['bases']: L.append('//   base %s at +0x%x%s' % (nm(b['rtti']), b['off'], ' (%s)' % b['cls'] if b['cls'] else ''))
        for s in g['secondary']:
            if not any(o == s['off'] for o, _ in mb): L.append('// secondary vptr at +0x%x (vtable %s, %d slots)' % (s['off'], s['vtable'], s['nslot']))
    L.append('class %s%s {\npublic:' % (c, ' : ' + ', '.join('public ' + x for x in [db] + [b for _, b in mb]) if db else ' : public %s' % eb if eb else ''))
    for ps, at in r.get('ctordecl', []):
        L.append('    %s(%s);  // ctor %s' % (c, ps, ' '.join(at)))
    dt = [x for x in r.get('dtors', [])]
    i = 0
    while i < n:
        a = r['args'].get(i)
        if db and i < nb and i >= 2 and r['slots'].get(i) == RES[db]['slots'].get(i): i += 1; continue   # inherited unchanged
        if db and i < nb and i >= 2:
            hd = slot_decl(db, i)
            if hd: L.append('    %s;  // slot %d (overrides the base)' % (hd, i)); i += 1; continue   # g6t783: a human base's own declaration
            a = slot_args(db, i)   # an override keeps the base's signature
        if i in r['slots']:
            if r.get('dslot') == i:
                L.append('    virtual ~%s();  // slots %d,%d' % (c, i, i + 1)); i += 2; continue
            ai, af = a if a else (0, 0)
            ps = ['u32 a%d' % j for j in range(1, ai + 1)] + ['f32 f%d' % j for j in range(af)]
            L.append('    virtual void vf%d(%s);  // slot %d%s' % (i, ', '.join(ps), i, ' (parameters: lower bound from code)' if ps else ''))
        i += 1
    pos = max(e for _, e in sp) if sp else 4
    for off, w, ty, nf, slots in items:
        if off > pos: L.append('    u8 unk_%X[0x%x];' % (pos, off - pos))
        c2 = '+0x%x, %d fn' % (off, nf)
        if slots: c2 += ', slots called 0x' + ',0x'.join('%x' % x for x in slots)
        if ty[0] == 'cls': L.append('    %s *m_%x;  // %s' % (ty[1], off, c2))
        elif ty[0] == 'poly': L.append('    %s_Poly *m_%x;  // %s' % (c, off, c2))
        else: L.append('    %s %sm_%x;  // %s' % (ty[0], '' if ty[0].endswith('*') else '', off, c2))
        pos = off + w
    al = r.get('alloc')
    size = None
    if al and len(al) == 1:
        size = next(iter(al))
        if size < pos: size = None
    if size and size > pos: L.append('    u8 unk_%X[0x%x];' % (pos, size - pos))
    elif not size and r.get('padto', 0) > pos: pt = r.get('padto', 0); L.append('    u8 unk_%X[0x%x];  // pad: the next base of a derived class starts at +0x%x' % (pos, pt - pos, pt)); pos = pt
    L.append('};')
    L.append('')
    if size:
        L.append('// allocated with size 0x%x at %d constructor call site(s) (32-bit layout)' % (size, sum(al.values())))
        L.append('#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */\ntypedef char %s_size_check[(sizeof(%s) == 0x%x) ? 1 : -1];  /* object size from the allocation sites */\n#endif' % (c, c, size))
    else:
        L.append('// 32-bit layout: at least 0x%x bytes (highest member seen)%s' % (pos, '; allocation sites disagree or are absent' if not al else '; allocation size 0x%s is smaller than the members seen' % ','.join('%x' % x for x in al)))
    L.append('#endif')
    return '\n'.join(L) + '\n'


TSZ = {'u8': 1, 's8': 1, 'bool': 1, 'char': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4, 'int': 4}
MEMBER = re.compile(r'^(\s+)((?:[A-Za-z_]\w*)(?: \*)?|\w+ \*) ?(\w+)(?:\[(0x[0-9a-fA-F]+|\d+)\])?;(.*)$')


def decl(ty, off):
    if ty[0] == 'cls': return '%s *m_%x;' % (ty[1], off), 4
    if ty[0] == 'poly': return None, 4
    return '%s m_%x;' % (ty[0], off), {'u8': 1, 's8': 1, 'u16': 2, 's16': 2}.get(ty[0], 4)


def augment(text, c, items):
    """add typed fields into the unk_* pads of a header we did not write; None when its layout is not fully understood."""
    a = text.find('class %s' % c)
    if a < 0 or text[a:a + 400].split('{')[0].count(':'): return None
    b = text.find('{', a); e = text.rfind('};')
    if e < b: return None
    lines = text[b + 1:e].split('\n')
    pos = 4; out = []; byoff = {it[0]: it for it in items}
    ok_any = False
    for ln in lines:
        st = ln.strip()
        if not st or st.startswith('//') or st in ('public:', 'private:', 'protected:'):
            out.append(ln); continue
        if st.startswith(('virtual ', c + '(', '~' + c)) or re.match(r'^\w+ \*? ?vf\d+\(', st):
            out.append(ln); continue
        mt = re.search(r'// typeinfer: \+0x([0-9a-f]+)', ln)
        if mt and int(mt.group(1), 16) in byoff and byoff[int(mt.group(1), 16)][2][0] == 'cls' and re.match(r'^\s*(?:u32|void \*|void\*) +m_[0-9a-f]+;', ln):
            # a field this tool wrote earlier, now with a type: only ever untyped -> typed, same width
            d, w = decl(byoff[int(mt.group(1), 16)][2], int(mt.group(1), 16))
            ln = '    %s  // typeinfer: +0x%x, %d fn' % (d, int(mt.group(1), 16), byoff[int(mt.group(1), 16)][3]); ok_any = True
        m = MEMBER.match(ln)
        if not m or 'virtual' in st or '(' in st or '<' in st: return None
        ty, name, n, rest = m.group(2).replace(' *', '*'), m.group(3), m.group(4), m.group(5)
        isptr = ty.endswith('*')
        sz = 4 if isptr else TSZ.get(ty)
        sp = (HB.get(c) or {}).get('span', {}).get(name)
        if sz is None and sp and sp[0] == pos and not n: out.append(ln); pos = sp[1]; continue   # g6t783: a class-typed member, its extent from clang's layout
        if sz is None: return None
        cnt = int(n, 0) if n else 1
        mm = re.match(r'^(?:m_|unk_|pad_?)([0-9a-fA-F]+)$', name)
        if mm and name.startswith('m_') and int(mm.group(1), 16) != pos: return None
        if name.startswith('unk_') and mm and int(mm.group(1), 16) != pos: return None
        if n and ty == 'u8' and name.startswith(('unk_', 'pad')):
            lo, hi = pos, pos + cnt
            cur = lo; new = []
            for off in sorted(o for o in byoff if lo <= o and o + byoff[o][1] <= hi):
                it = byoff[off]
                d, w = decl(it[2], off)
                if d is None or off < cur: continue
                if off > cur: new.append('    u8 unk_%X[0x%x];' % (cur, off - cur))
                new.append('    %s  // typeinfer: +0x%x, %d fn' % (d, off, it[3])); cur = off + w
            if new:
                if cur < hi: new.append('    u8 unk_%X[0x%x];' % (cur, hi - cur))
                out.extend(new); ok_any = True; pos += cnt; continue
        out.append(ln); pos += sz * cnt
    # trailing members beyond the last known one, only when the class has no size claim
    tail = [byoff[o] for o in sorted(byoff) if o >= pos]
    if tail and False:   # growing a class changes sizeof (sized delete in D0 dtors): never
        cur = pos
        for it in tail:
            d, w = decl(it[2], it[0])
            if d is None or it[0] < cur: continue
            if it[0] > cur: out.append('    u8 unk_%X[0x%x];' % (cur, it[0] - cur))
            out.append('    %s  // typeinfer: +0x%x, %d fn' % (d, it[0], it[3])); cur = it[0] + w; ok_any = True
    if not ok_any: return None
    t = text[:b + 1] + '\n'.join(out) + ('\n' if out and out[-1] != '' else '') + text[e:]
    if '#include "types.h"' not in t:
        k = t.find('#define')
        k = t.find('\n', k) + 1 if k >= 0 else 0
        t = t[:k] + '\n#include "types.h"\n' + t[k:]
    return t


def class_body(text, c):
    """(start after the opening brace, index of the closing brace) of the definition of class c, or None."""
    m = re.search(r'^[ \t]*(?:class|struct)\s+%s\s*(?::[^{;]*)?\{' % re.escape(c), text, re.M)
    if not m: return None
    i = m.end(); d = 1
    while i < len(text) and d:
        ch = text[i]
        if ch == '{': d += 1
        elif ch == '}': d -= 1
        i += 1
    if d or text[i:i + 1] != ';': return None
    return m.end(), i - 1


def lower_bound(acc):
    lb = 0
    for o, cn in acc.items():
        if o > 0x4000: continue
        w = max([W.get(op, 4) for op in cn] or [4])
        lb = max(lb, o + w)
    return lb


def grow(text, c, r, cur_size, cur_virt, exact, nfields=9):
    """human header: append the vtable slots the binary has and the bytes the code touches (never shrink, no field retyped).
    returns (text, nslots added, bytes added)."""
    cb = class_body(text, c)
    if not cb: return text, 0, 0
    a, e = cb
    body = text[a:e]
    nv = nb = 0
    n = r['nslot']
    # a placeholder that is not inline becomes the key function of a class that has none (every virtual inline or the
    # destructor implicit): the vtable and the implicit members would then only be emitted where it is defined, and a matched
    # function would be lost.  Only a class that already declares a non-inline, non-pure virtual is extended.
    keyfn = any(re.match(r'^\s*virtual\b[^{}=]*;', ln) and '{' not in ln and '= 0' not in ln and 'inline' not in ln for ln in body.split('\n'))
    if cur_virt is not None and cur_virt < n and 'typeinfer: vtable of' not in body and keyfn:
        add = []
        for i in range(cur_virt, n):
            ai, af = r['args'].get(i) or (0, 0)
            ps = ['u32 a%d' % j for j in range(1, ai + 1)] + ['f32 f%d' % j for j in range(af)]
            vn = 'vf%d' % i
            while re.search(r'\b%s\b' % vn, text): vn += '_'
            add.append('    virtual void %s(%s);  // slot %d (typeinfer: vtable of %d slots in the binary)' % (vn, ', '.join(ps), i, n))
        lines = body.split('\n')
        at = None
        for k, ln in enumerate(lines):
            if re.match(r'^\s*virtual\b[^{}]*;\s*(//.*)?$', ln): at = k
        if at is None:
            at = 0
            for k, ln in enumerate(lines):
                if ln.strip() in ('public:', 'protected:', 'private:'): at = k; break
        lines[at + 1:at + 1] = add
        body = '\n'.join(lines); nv = len(add)
    nmem = sum(1 for ln in body.split('\n') if MEMBER.match(ln) and 'virtual' not in ln and '(' not in ln)
    if cur_size is not None and (nfields <= 1 and nmem) : cur_size = None   # the layout of the header did not come out (compile error): size unknown
    if cur_size is not None and 'sizeof(%s)' % c not in text and 'typeinfer: highest offset' not in body and 'typeinfer: object size' not in body:
        want = exact if exact else lower_bound(r['acc'])
        if want > cur_size and want <= 0x10000 and (exact or want <= 0x4000):
            if not body.endswith('\n'): body += '\n'
            nm = 'unk_%X' % cur_size
            while re.search(r'\b%s\b' % nm, text): nm += '_t'
            body += '    u8 %s[0x%x];  // typeinfer: %s\n' % (nm, want - cur_size, 'object size from the allocation sites' if exact else 'highest offset the code touches')
            nb = want - cur_size
    out = text[:a] + body + text[e:]
    if (nv or nb) and '#include "types.h"' not in out:
        k = out.find('#define')
        k = out.find('\n', k) + 1 if k >= 0 else (out.find('#pragma once') + 13 if '#pragma once' in out else 0)
        out = out[:k] + '#include "types.h"\n' + out[k:]
    return out, nv, nb
EXTRA = {}
MCLS = {}   # non-virtual method (module, start) -> class, from propagate()
_side = ROOT / 'config' / 'g6' / 'm2c_fields.json'
_rs = CFG.parent / 'g6' / 'rtti_sizes.json'
RTTISZ = json.loads(_rs.read_text()) if _rs.exists() else {}
if _side.exists(): EXTRA = json.loads(_side.read_text())


def base_ok(c, r, res, have, gen):
    b = r.get('dbase')
    return bool(b and r.get('rtti_base') and b in have and res[b]['nslot'] <= r['nslot'] and res[b].get('dslot') == r.get('dslot') and (b in gen or b == r.get('dtor_base')))


def owner(b, o):
    """the class in b's primary base chain whose own bytes hold offset o"""
    while RES[b].get('dbase') and o < base_end(RES[b]['dbase']) and len(RES) > 0: b = RES[b]['dbase']
    return b


def chainfields(b, depth=0):
    """fields b's header and its primary base chain declare (each class its own bytes)"""
    it = fieldlist(b, RES[b]); db = RES[b].get('dbase')
    if not db or depth > 32: return it
    e = base_end(db)
    return chainfields(db, depth + 1) + [x for x in it if x[0] >= e]


# --- inserted into typeinfer.py by g6t783 (human headers as RTTI bases) ---
HB_USED = set(); HB_OLD = set(); HB_REN = {}; HB_MISS = {}   # g6t788: {human base: {slot: derived classes refused for it}}
HB = {}   # g6t783: human / hand-edited header class -> {size, names {(off, name)}, vs {slot: decl}, dslot, inc}
VDECL = re.compile(r'^\s*virtual\s+(?P<sig>(?:[^;{()]*?[\s*&])?(?P<name>~?\w+)\s*\((?P<par>[^()]*)\)\s*(?:const\s*)?)(?:=\s*0\s*)?(?:;|\{[^{}]*\}\s*;?|\{)\s*(?://\s*(?P<cm>.*))?$')


def human_vslots(c, exist, depth=0):
    """{slot: declaration} of the virtual functions class c's header (and its bases' headers) declares, slot from a
    '// slot N' / '// slots N,N+1' comment or a vfN name; None when a virtual has no provable slot"""
    p = exist.get(c)
    if p is None or depth > 16: return None
    tx = p.read_text(errors='replace'); cb = class_body(tx, c)
    if not cb: return None
    m = re.search(r'^[ \t]*(?:class|struct)\s+%s\s*(?::([^{;]*))?\{' % re.escape(c), tx, re.M)
    vs = {}; dsl = None
    for b in [x.split()[-1] for x in (m.group(1) or '').split(',') if x.strip()][:1]:   # the primary base's slots first
        sub = human_vslots(b, exist, depth + 1)
        if sub is None: return None
        vs.update(sub[0]); dsl = sub[1]
    for line in tx[cb[0]:cb[1]].splitlines():
        if 'virtual' not in line: continue
        v = VDECL.match(line)
        if not v: return None
        cm = v.group('cm') or ''; nm = v.group('name')
        s1 = re.match(r'slots? (\d+)', cm)
        if nm.startswith('~'):
            k = int(s1.group(1)) if s1 else dsl if dsl is not None else 0
            dsl = k; vs[k] = vs[k + 1] = '~'; continue
        k = int(s1.group(1)) if s1 else int(nm[2:]) if re.match(r'vf\d+$', nm) else None
        if k is None: return None
        vs[k] = re.sub(r'\s+', ' ', 'virtual ' + v.group('sig').strip())
    return vs, dsl


PADRE = re.compile(r'(?:u8|s8|char|unsigned char)\[(\d+)\] (?:m_)?unk_?\w*$')


def flat_layout(lay, c, off0=0, depth=0, top=True):
    """g6t788: the clang layout of human class c flattened: {'scalar': {off: (name, size)}, 'member': [(start, end, name)],
    'bpad': [(start, end)]} with the named scalar members of c and of its base subobjects (reachable by name from a
    derived class), class-typed members (their inside is the member class's) and the pads of the base subobjects"""
    out = {'scalar': {}, 'member': [], 'bpad': []}
    if c not in lay or depth > 8: return out
    sz, fl = lay[c]
    fl = [(int(o), d) for o, d in fl if o.isdigit()]
    for j, (o, d) in enumerate(fl):
        end = min([x for x, _ in fl if x > o] or [sz])
        bm = re.match(r'(?:class|struct) (\w+) \((?:primary )?base\)$', d)
        if bm:
            sub = flat_layout(lay, bm.group(1), off0 + o, depth + 1, False)
            out['scalar'].update(sub['scalar']); out['member'] += sub['member']; out['bpad'] += sub['bpad']; continue
        if d.startswith('('): continue
        nm = d.split()[-1]; ty = d[:len(d) - len(nm)].strip()
        pm = PADRE.match(d)
        if pm:
            if not top: out['bpad'].append((off0 + o, off0 + o + int(pm.group(1))))
            continue
        tn = re.sub(r'^(?:class|struct|union) ', '', ty)
        if tn in lay or ty.startswith(('class ', 'struct ', 'union ')) or '[' in ty: out['member'].append((off0 + o, off0 + end, nm)); continue
        out['scalar'][off0 + o] = (nm, end - o)
    return out


def human_bases(cands, exist, gstat):
    """clang 32-bit ARM record layouts (tools/g6/host64.py) of the headers of human base classes: sizeof and member
    names; cached on the header closure"""
    import host64
    from concurrent.futures import ThreadPoolExecutor
    cp = CACHE.parent / 'typeinfer_hb.pkl'
    try: memo = pickle.load(open(cp, 'rb'))
    except Exception: memo = {}
    files = {}
    for b in cands:
        p = exist.get(b)
        if p is not None: files.setdefault(str(p.relative_to(ROOT)), []).append(b)
    keys = {f: host64.closure_key(f, 'g6t783') for f in files}
    todo = [f for f in files if keys[f] not in memo]
    with ThreadPoolExecutor(4) as ex:
        for rel, a, _ in ex.map(lambda f: host64.layout_one(f)[:2] + (None,), todo):
            memo[keys[rel]] = {n: (sz, fl) for n, (sz, fl) in a.items()}
    try: pickle.dump(memo, open(cp, 'wb'))
    except OSError: pass
    gstat['human_base_headers'] = len(files); gstat['human_base_clang_runs'] = len(todo)
    for f, bs in files.items():
        lay = memo.get(keys[f], {})
        for b in bs:
            if b not in lay or lay[b][0] <= 0: gstat['human_base_nolayout'] += 1; continue
            vs = human_vslots(b, exist)
            if vs is None: gstat['human_base_noslots'] += 1; continue
            names = set(); pads = []; other = set()
            for o, d in lay[b][1]:
                if not o.isdigit(): continue
                names.add((int(o), d.split()[-1]))
                pm = re.match(r'(?:u8|s8|char|unsigned char)\[(\d+)\] (?:m_)?unk_?\w*$', d)
                if pm: pads.append((int(o), int(o) + int(pm.group(1))))
                else: other.add(int(o))
            offs = sorted({int(o) for o, d in lay[b][1] if o.isdigit()}) + [lay[b][0]]
            span = {d.split()[-1]: (int(o), min([x for x in offs if x > int(o)] or [lay[b][0]])) for o, d in lay[b][1] if o.isdigit()}
            HB[b] = dict(size=lay[b][0], names=names, pads=pads, other=other, span=span, vs=vs[0], dslot=vs[1], inc=Path(f).relative_to('include').as_posix(), flat=flat_layout(lay, b))
    gstat['human_base_ok'] = len(HB)

PURE_STUB = 'code.bin:001048D6'   # g6t788: the runtime's pure-virtual entry (486 vtable slots; the GameProc header's '= 0' slots)
VFD = re.compile(r'^\s*virtual\s+(?P<sig>[^;{]*?\bvf(?P<k>\d+)\s*\([^()]*\)\s*(?:const\s*)?)(?:=\s*0\s*)?;')


def complete_bases(res, exist, write):
    """g6t788: a human base header that lacks the declaration of a slot its derived classes override makes typeinfer
    refuse it as their base (hb_ok). Declare each missing slot i in the base, at its game position (declaration
    order = slot order), with the signature the classes that already derive from it in their headers declare for
    vfi (they must agree, or an override would become an overload and move every later slot), else the widest
    lower bound typeinfer finds over the base and its refused derived classes. Comment: the game's slot target.
    Returns {base: [(slot, decl)]}; with write the headers are edited (generated headers are never touched)."""
    sub = {}   # base -> {slot: set(decl)} from headers that derive from it
    bre = re.compile(r'^[ \t]*(?:class|struct)\s+(\w+)\s*:([^{;]*)\{', re.M)
    want = set(HB_MISS)
    for c, p in exist.items():
        try: tx = p.read_text(errors='replace')
        except OSError: continue
        for m in bre.finditer(tx):
            bs = [x.split()[-1] for x in m.group(2).split(',') if x.strip()]
            hit = [b for b in bs[:1] if b in want]
            if not hit: continue
            cb = class_body(tx, m.group(1))
            if not cb: continue
            for ln in tx[cb[0]:cb[1]].splitlines():
                v = VFD.match(ln)
                if v: sub.setdefault(hit[0], {}).setdefault(int(v.group('k')), set()).add(re.sub(r'\s+', ' ', 'virtual ' + v.group('sig').strip()))
    defs = collections.Counter()   # definitions per class over every header (a class body or a layout macro use)
    dre = re.compile(r'^[ \t]*(?:class|struct)\s+(\w+)\s*(?::[^{;]*)?\{|^\s*UNK_\w+\((\w+)\)\s*;', re.M)
    for p in (ROOT / 'include').rglob('*.h'):
        for m in dre.finditer(p.read_text(errors='replace')):
            n = m.group(1) or m.group(2)
            if n in want: defs[n] += 1
    out = {}
    for b, miss in sorted(HB_MISS.items()):
        p = exist.get(b)
        if p is None or is_generated(p): continue
        tx = p.read_text(errors='replace'); cb = class_body(tx, b)
        if defs.get(b, 0) > 1: print('complete_bases: skip', b, 'defined in %d places (one header per class first)' % defs[b]); continue
        vs = human_vslots(b, exist)
        if not cb or vs is None: print('complete_bases: skip', b, 'no class body / unprovable slots'); continue
        have = vs[0]; add = []
        for i in sorted(set(range(2, res[b]['nslot'])) - set(have)):
            d = sub.get(b, {}).get(i)
            if d and len(d) > 1: print('complete_bases: skip', b, 'slot', i, 'derived headers disagree', sorted(d)); add = None; break
            if d: add.append((i, next(iter(d)))); continue
            ai = af = 0
            for c in [b] + sorted(miss.get(i, ())):
                a = res[c]['args'].get(i) if c in res else None
                if a: ai = max(ai, a[0]); af = max(af, a[1])
            ps = ['u32 a%d' % j for j in range(1, ai + 1)] + ['f32 f%d' % j for j in range(af)]
            add.append((i, 'virtual void vf%d(%s)' % (i, ', '.join(ps))))
        if not add: continue
        tgt = {k: ('%s:%08X' % v if isinstance(v, tuple) else str(v)) for k, v in res[b]['slots'].items()}
        lines = tx[cb[0]:cb[1]].split('\n'); body = []
        # existing virtual lines with their slot (dtor: its slot), new ones go before the first higher slot
        slot_of = []
        for ln in lines:
            v = VDECL.match(ln) if 'virtual' in ln else None
            k = None
            if v:
                cm = v.group('cm') or ''; s1 = re.match(r'slots? (\d+)', cm); nm = v.group('name')
                k = int(s1.group(1)) if s1 else (vs[1] if vs[1] is not None else 0) if nm.startswith('~') else int(nm[2:]) if re.match(r'vf\d+$', nm) else None
            slot_of.append(k)
        depth = []; dd = 0   # brace depth inside the class body at the start of each line (a decl with a body spans lines)
        for ln in lines:
            depth.append(dd); dd += ln.count('{') - ln.count('}')
        last_v = max([j for j, k in enumerate(slot_of) if k is not None] or [0])
        while last_v + 1 < len(lines) and depth[last_v + 1] > 0: last_v += 1   # the end of that declaration
        # the key function (first non-inline, non-pure virtual) decides which unit emits the vtable and the inline
        # virtual destructor's copies (matched D0/D2 rows): a slot added before it (or to a class without one) is
        # inline, so the class keeps the key function it had
        key = min([j for j, k in enumerate(slot_of) if k is not None and depth[j] == 0 and '{' not in lines[j]
                   and not re.search(r'=\s*0\s*;', lines[j])] or [len(lines)])
        early = [i for i, _ in add if tgt.get(i) != PURE_STUB and any(k is not None and k > i and j <= key for j, k in enumerate(slot_of))]
        if early or (key == len(lines) and any(tgt.get(i) != PURE_STUB for i, _ in add)):
            # a real (non-pure) slot added before the key function would move the vtable's unit; an inline body would
            # invent code: left for a human (declare it where the class's functions are defined)
            print('complete_bases: skip', b, 'non-pure slots before the key function (or none):', early or [i for i, _ in add]); continue
        pend = list(add)
        def emit(j):
            i, d = pend.pop(0)
            body.append('    %s%s  // slot %d, %s (typeinfer: g6t788)' % (d, ' = 0;' if tgt.get(i) == PURE_STUB else ';', i, tgt.get(i, '?')))
        for j, ln in enumerate(lines):
            k = slot_of[j]
            while pend and k is not None and depth[j] == 0 and k > pend[0][0]: emit(j)
            body.append(ln)
            if j == last_v:
                while pend: emit(j + 1)
        out[b] = add
        print('complete_bases:', b, p.relative_to(ROOT), ', '.join('%d %s' % x for x in add))
        if write: p.write_text(tx[:cb[0]] + '\n'.join(body) + tx[cb[1]:])
    return out


def hoist(res, gen, have, gstat):
    """g6t130: a derived class whose RTTI base's generated header lacks fields it uses inside the base's bytes: such a field
    moves up into the base (r['hoist'], read by fieldlist) when every derived class that uses that offset agrees on width and
    type and it overlaps nothing the base declares; fields the derived classes disagree on stay in the derived classes (and
    that class keeps no base)."""
    want = collections.defaultdict(lambda: collections.defaultdict(list))   # base -> off -> [(item, derived)]
    for c, r in sorted(res.items()):
        b = r.get('dbase')
        if not base_ok(c, r, res, have, gen) or b == r.get('dtor_base') or b not in gen: continue
        bf = {(o, w, t) for o, w, t, *_ in chainfields(b)}; be = base_end(b)
        for it in fieldlist(c, r):
            o, w, t = it[:3]
            if o < be and o >= 4 and (o, w, t) not in bf: want[owner(b, o)][o].append((it, c))
    nh = ndis = 0
    for b, offs in sorted(want.items()):
        rb = res[b]; bl = fieldlist(b, rb); sp = base_spans(rb)
        own = sp[0][1] if sp else 4
        if b not in gen:   # the owner is a human header: never edited
            ndis += len(offs); gstat['hoist_no_human'] += len(offs); continue
        for o, lst in sorted(offs.items()):
            kinds = {(it[1], it[2]) for it, _ in lst}
            if len(kinds) != 1 or o < own or any(a <= o < e for a, e in sp):   # disagree, or inside the base's own base
                ndis += 1; gstat['hoist_no_' + ('kinds' if len(kinds) != 1 else 'own')] += 1
                if os.environ.get('G6_TI_WHY'): print('hoistno', b, hex(o), sorted(map(str, kinds)), own, [x[:3] for x in bl if x[0] < o + 4 and o < x[0] + x[1]])
                continue
            it = lst[0][0]
            if any(x[0] < o + it[1] and o < x[0] + x[1] for x in bl):
                ndis += 1; gstat['hoist_no_overlap'] += 1
                if os.environ.get('G6_TI_WHY'): print('hoistov', b, hex(o), it[:3], [x[:3] for x in bl if x[0] < o + it[1] and o < x[0] + x[1]], len(lst))
                continue
            if any(o2 != o and o2 < o + it[1] and o < o2 + rb.get('hoist', {})[o2][1] for o2 in rb.get('hoist', {})): ndis += 1; continue
            if it[2][0] == 'poly':
                pa = {c2: res[c2].get('pargs', {}).get(o, 0) for _, c2 in lst}
                rb.setdefault('pargs', {})[o] = max(pa.values())
                it = (o, it[1], it[2], it[3], sorted({s for x, _ in lst for s in (x[4] or [])}))
            rb.setdefault('hoist', {})[o] = it; nh += 1
    gstat['hoisted_fields'] = nh; gstat['hoist_disagree'] = ndis


def run():
    TM, res, vt, ctors, ctorfn, mainmap, fn, S, cache = main()
    print('propagation:', STAT)
    t0 = time.time()
    inc = ROOT / 'include'
    exist = {}
    for p in inc.rglob('*.h'): exist.setdefault(p.stem, p)
    defined = {}   # classes defined inside some other header (several per file): leave those alone
    cre = re.compile(r'^\s*(?:class|struct)\s+(Unk_\w+)\s*(?::[^{;]*)?\{', re.M)
    for p in inc.rglob('*.h'):
        tx = p.read_text(errors='replace')
        if tx.startswith(MARK) and is_generated(p): continue
        for mm in cre.finditer(tx): defined.setdefault(mm.group(1), p)
    for c0, p0 in defined.items(): exist[c0] = p0
    for c0, r0 in res.items():   # a generated header of a class that turned out to be defined elsewhere goes
        if c0 in defined:
            q = inc / (('' if r0['module'] == 'code.bin' else r0['module'] + '/') + c0 + '.h')
            if q.exists() and q != defined[c0] and is_generated(q) and '--write' in sys.argv: q.unlink()
    dso = CFG.parent / 'g6' / 'typeinfer_dslots.txt'   # g6t145: destructor slots from the D0's code (tools/g6/ctorgen.py dslots)
    DSLOTS = {w[0]: int(w[1]) for w in (l.split('#')[0].split() for l in (dso.read_text().splitlines() if dso.exists() else [])) if len(w) >= 2}
    for c, r in res.items():
        r['slots'] = vt[c]
        d = [s for k, m, s in [(k, m, s) for k, m, s in ctors[c] if k == 'dtor']]
        ds = sorted(s for s, (m, o) in vt[c].items() if (m, mainmap.get((m, o), o)) in {(m2, s2) for k, m2, s2 in ctors[c] if k == 'dtor'})
        if ds and ds[0] + 1 in vt[c]: r['dslot'] = ds[0]
        if 'dslot' not in r and 0 in vt[c] and 1 in vt[c]:
            # g6t106: a derived class's deleting/complete destructors reset the vptr to the base's vtable first, so ctors.csv lists
            # them as constructors of the base: slots 0 and 1 are both such functions (and not this class's own constructors)
            kk = [ctorfn.get((m, mainmap.get((m, o), o))) for m, o in (vt[c][0], vt[c][1])]
            # (g6t145: ctors.csv now labels them kind dtor, owner = this class)
            if all(x and x[1] in ('ctor', 'dtor') and x[0] != c for x in kk) and kk[0][0] == kk[1][0]: r['dslot'] = 0
            if 'dslot' in r: r['dbase'] = kk[0][0]
        if 'dslot' not in r and c in DSLOTS and DSLOTS[c] + 1 in vt[c]: r['dslot'] = DSLOTS[c]   # g6t145: from the D0's code
        r['alloc'] = r.get('alloc')
    gen = {}; rel = {}; HANDED = []
    GENH.update(json.loads(GENJ.read_text()) if GENJ.exists() else {})
    for c, r in res.items():
        p = exist.get(c)
        rel[c] = ('' if r['module'] == 'code.bin' else r['module'] + '/') + c + '.h'
        if p is None: gen[c] = None
        elif is_generated(p): gen[c] = p
        elif p.read_text().startswith(MARK):
            HANDED.append(str(p.relative_to(ROOT)))
            if '--write' in sys.argv:
                tx = p.read_text(); p.write_text(HAND + tx[tx.index('\n'):])
    have = set(exist) | set(gen)
    # g6t187: a class defined inside another header (class family file) is included from THAT header, not from <module>/<class>.h
    IFACE.clear(); IFACE_USED.clear(); IFACE_KNOWN.clear(); INCREL.clear(); INCREL.update({c: exist[c].relative_to(inc).as_posix() for c in res if exist.get(c) is not None and exist[c].stem != c})
    for c, r in res.items(): r['ctordecl'] = ctor_decls(c, ctors[c], S, have)
    RES.clear(); RES.update(res)
    so = CFG.parent / 'g6' / 'typeinfer_slotargs.txt'   # g6t118: slot parameter counts a matched source rule needs (class slot n_u32 [n_f32])
    for l in (so.read_text().splitlines() if so.exists() else []):
        w = l.split('#')[0].split()
        if len(w) >= 3 and w[0] in res: res[w[0]]['args'][int(w[1])] = (int(w[2]), int(w[3]) if len(w) > 3 else 0)
    GRAPH = json.loads(GRAPHJ.read_text()) if GRAPHJ.exists() else {}
    GRAPHC.clear(); GRAPHC.update(GRAPH)
    for c, r in res.items():   # g6t106: the destructor's base is a base class only when its header exists, has its destructor in slots 0,1 and fewer slots
        b = r.get('dbase')
        if b and not (b in have and b in res and res[b].get('dslot') == 0 and res[b]['nslot'] <= r['nslot'] and b != c): del r['dbase']
    gstat = collections.Counter()
    for c, r in res.items():   # g6t118: the game's RTTI (config/g6/classgraph.json) states the bases: it overrides the destructor guess
        g = GRAPH.get(c)
        if g is None: continue
        bl = [b for b in g['bases'] if not b['virtual']]
        p0 = bl[0] if bl and bl[0]['off'] == 0 and bl[0]['public'] else None
        old = r.get('dbase')
        gstat['rtti_class'] += 1; gstat['rtti_with_base'] += bool(g['bases'])
        anc = set(g.get('ancestors', []))
        if old and not (p0 and p0['cls'] == old):
            # the destructor's base is an indirect RTTI base (often a module's own copy of a library vtable): kept, the matched code uses it
            if GRAPH.get(old, {}).get('rtti') in anc: gstat['dtor_base_indirect_kept'] += 1; r['gbases'] = []; continue
            gstat['dtor_base_contradicted'] += 1
            if os.environ.get('G6_TI_WHY'): print('contradicted', c, old, GRAPH.get(old, {}).get('rtti'), g['rtti'], sorted(anc))
            r['gbases'] = []; continue   # kept too: matched sources were written against it; listed for a human to look at
        if old: gstat['dtor_base_agrees'] += 1
        r.pop('dbase', None); r['gbases'] = []
        if p0 and not p0['cls'] and p0['rtti'] in EMPTY_BASES: r['ebase'] = EMPTY_BASES[p0['rtti']]; gstat['empty_base'] += 1
        if not p0 or not p0['cls'] or p0['cls'] not in res or p0['cls'] == c: continue
        r['dbase'] = p0['cls']; r['rtti_base'] = True; r['dtor_base'] = old
        r['gbases'] = [(b['off'], b['cls']) for b in bl[1:] if b['public'] and b['cls'] in res and b['cls'] != c]
    for c in sorted(res, key=lambda x: res[x]['module'] + x):   # a derived class keeps its base's virtual destructor in the same slots
        x = res[c]; chain = []
        while x.get('dbase') and len(chain) < 64: chain.append(x); x = res[x['dbase']]
        for y in reversed(chain):
            brow = res[y['dbase']].get('dslot')
            if brow is not None and y.get('dslot') is None and y.get('rtti_base') and brow + 1 < y['nslot']: y['dslot'] = brow
    hoist(res, gen, have, gstat)
    HB.clear(); HB_USED.clear(); HB_OLD.clear(); HB_MISS.clear(); HB_REN.clear()
    if os.environ.get('G6_TI_HUMANBASE', '1') != '0':   # g6t783: human / hand-edited headers as RTTI bases (clang sizeof + slot decls)
        hc = {res[c]['dbase'] for c in res if res[c].get('dbase') and res[c].get('rtti_base')} | {b for c in res for _, b in res[c].get('gbases', [])}
        human_bases(sorted(b for b in hc if b in exist and b not in gen and b in res), exist, gstat)
        for b, h in HB.items(): INCREL.setdefault(b, h['inc'])
    def hb_ok(c, r, b):
        h = HB.get(b)
        if not h or res[b]['nslot'] > r['nslot'] or h['dslot'] != r.get('dslot') or res[b].get('dslot') != r.get('dslot'): return False
        for i in range(2, res[b]['nslot']):   # every slot the class overrides needs the base's declaration
            if r['slots'].get(i) != res[b]['slots'].get(i) and h['vs'].get(i, '~') == '~':
                gstat['human_base_slot_missing'] += 1; HB_MISS.setdefault(b, {}).setdefault(i, set()).add(c)
                if os.environ.get('G6_TI_WHY'): print('hb_slot_missing', c, b, i)
                return False
        return True
    for c, r in res.items():   # an RTTI base: its header must exist (generated, so its layout is ours), fewer slots and the same destructor slots
        b = r.get('dbase')
        old_ok = b and r.get('rtti_base') and b in have and res[b]['nslot'] <= r['nslot'] and res[b].get('dslot') == r.get('dslot') and (b in gen or b == r.get('dtor_base'))
        if old_ok and b not in gen: HB_OLD.add(b)   # accepted the old way: its derived layouts keep the old base end
        if b and r.get('rtti_base') and not old_ok and b in HB and b not in gen and hb_ok(c, r, b):
            fw = {o: w for o, w, t, *_ in fieldlist(c, r)}
            miss = [o for o in fw if 4 <= o < HB[b]['size'] and (o, 'm_%x' % o) not in HB[b]['names']]
            if miss and os.environ.get('G6_TI_HBNAMES', '1') != '0':
                # g6t788: a field at the start of a named scalar member of the base (or of a base subobject) of its width is
                # that member under another name (m_08 vs m_8, m_allocation vs m_14): the derived class's sources are renamed
                # (config/g6/typeinfer_renames.json lists them; a source naming the old name no longer compiles: rejudge the header's
                # users after a write); a field inside a class-typed member is the member class's (dropped from the derived class)
                fl = HB[b]['flat']; ren = {}; inm = []; rest = []
                for o in miss:
                    s = fl['scalar'].get(o)
                    if s and s[1] == fw[o]: ren['m_%x' % o] = s[0]; continue
                    if any(x <= o < y for x, y, _ in fl['member']): inm.append(o); continue
                    rest.append(o)
                if len(rest) < len(miss) and all(any(x <= o < y for x, y in HB[b]['pads']) for o in rest):
                    HB_REN[c] = (b, ren, inm); gstat['human_base_renamed'] += bool(ren); gstat['human_base_inmember'] += bool(inm)
                    miss = rest
                if not miss:
                    gstat['human_base_used'] += 1; gstat['rtti_base_used'] += 1; HB_USED.add(b); continue
            if not miss: gstat['human_base_used'] += 1; gstat['rtti_base_used'] += 1; HB_USED.add(b); continue
            inpad = [o for o in miss if any(x <= o < y for x, y in HB[b]['pads'])]
            gstat['human_base_refused_fields'] += 1; gstat['human_base_missed_in_pad'] += len(inpad); gstat['human_base_missed_named'] += len(set(miss) & HB[b]['other']); gstat['human_base_missed_total'] += len(miss)
            if len(inpad) == len(miss) and os.environ.get('G6_TI_HBPAD', '1') != '0':
                # every such field lies in a pad of the base: they are the base's members (the RTTI says the bytes are the
                # base's), so the derived class's evidence goes into the base's pads (augment) and the base is used
                rb = res[b]; pd = HB[b]['pads']
                for o in list(r['acc']):
                    if any(x <= o < y for x, y in pd):
                        rb['acc'][o].update(r['acc'][o]); rb['fcount'][o] += r['fcount'].get(o, 0)
                        if o in r['ptr']: rb['ptr'].add(o)
                        if o in r['ftype']: rb['ftype'][o].update(r['ftype'][o])
                        if o in r['sl']: rb['sl'][o] |= set(r['sl'][o])
                gstat['human_base_used_padfields'] += 1; gstat['human_base_used'] += 1; gstat['rtti_base_used'] += 1; HB_USED.add(b); continue
            if os.environ.get('G6_TI_WHY'):
                print('hb_refused_fields', c, b, [hex(o) for o in miss][:8])
                print('hb_refused_detail', c, b, ' '.join('%x:%s' % (o, 'pad' if o in inpad else ([n for n, (x, y) in HB[b]['span'].items() if x <= o < y] or ['?'])[0]) for o in miss))
        if b and r.get('rtti_base') and not (b in have and res[b]['nslot'] <= r['nslot'] and res[b].get('dslot') == r.get('dslot') and (b in gen or b == r.get('dtor_base'))):
            gstat['rtti_base_refused'] += 1
            gstat['refused_' + ('nohdr' if b not in have else 'human' if b not in gen else 'nslot' if res[b]['nslot'] > r['nslot'] else 'dslot')] += 1
            if os.environ.get('G6_TI_WHY'): print('refused', c, b, res[b]['nslot'], r['nslot'], res[b].get('dslot'), r.get('dslot'))
            del r['dbase']
        b = r.get('dbase')
        if b and r.get('rtti_base') and b != r.get('dtor_base'):   # a new base: every field the class uses in the base's bytes must be the base's own (same offset, width, type)
            bf = {(o, w, t) for o, w, t, *_ in chainfields(b)}; be = base_end(b)
            miss = [o for o, w, t, *_ in fieldlist(c, r) if o < be and o >= 4 and (o, w, t) not in bf]
            if miss and os.environ.get('G6_TI_WHY'): print('refused_fields', c, b, [hex(o) for o in miss][:8])
            if miss: gstat['refused_fields'] += 1; del r['dbase']
        if r.get('dbase') and r.get('rtti_base'): gstat['rtti_base_used'] += 1
    for c in list(res):    # a base chain that loops is cut
        seen = set(); x = c
        while x in res and res[x].get('dbase'):
            if x in seen: del res[x]['dbase']; break
            seen.add(x); x = res[x]['dbase']
    for c in sorted(res):  # g6t118: further (non-primary) bases, kept only while each starts right where the previous base ends
        r = res[c]; mb = []
        if r.get('dbase'):
            end = base_end(r['dbase'])
            for off, b in r.get('gbases', []):
                al4 = (end + 3) & ~3
                okb = b in have and (b in gen or RTTISZ.get(b, {}).get('status') == 'agree' or b in HB)   # g6t783: or clang gives the human header's sizeof   # g6t144: a human header whose sizeof agrees with RTTI
                last = mb[-1] if mb else (0, r['dbase'])
                if okb and al4 < off and b != r['dbase'] and b not in [x for _, x in mb] and last[1] in gen and res[last[1]].get('padto', off - last[0]) == off - last[0]:
                    res[last[1]]['padto'] = off - last[0]; al4 = off   # pad the generated base out to where the next base starts
                if okb and al4 == off and b != r['dbase'] and b not in [x for _, x in mb]:
                    mb.append((off, b)); end = off + base_end(b); gstat['second_base_used'] += 1
                    if b not in gen: gstat['second_base_human'] += 1
                else:
                    gstat['second_base_refused'] += 1
                    if os.environ.get('G6_TI_WHY'): print('refused2', c, off, b, end, b in gen, b in have)
                    break
        g = GRAPH.get(c)
        if r.get('dbase') and g and os.environ.get('G6_TI_IFACE', '1') != '0':
            # g6t788: interface bases (RTTI base without a class of its own, a secondary vptr at its offset, no thunks) after
            # the bases above: a pure-virtual class per module and RTTI name (tools/g6/vtstructor.py write_iface), 4 bytes each
            bl = [b for b in g['bases'] if not b['virtual']][1:]
            sec = {s['off']: s for s in g.get('secondary', [])}
            done = {o for o, _ in mb}
            for b in bl:
                if b['off'] in done: continue
                if b['cls'] or not b['public'] or b['off'] not in sec or sec[b['off']]['thunks']: break
                al4 = (end + 3) & ~3
                if al4 != b['off']: gstat['iface_refused_off'] += 1; break
                nxt = min([x['off'] for x in g['bases'] if x['off'] > b['off']] + [1 << 30])
                if any(b['off'] < o < min(nxt, b['off'] + 4) for o, *_ in fieldlist(c, r)): gstat['iface_refused_fields'] += 1; break
                I = iface_name(r['module'], b['rtti'])
                IFACE[I] = dict(module=r['module'], rtti=b['rtti'], nslot=max(sec[b['off']]['nslot'], IFACE.get(I, {}).get('nslot', 0)))
                INCREL[I] = iface_rel(r['module'], b['rtti'])
                mb.append((b['off'], I)); end = b['off'] + 4; gstat['iface_base_used'] += 1
        r['mbases'] = mb
    print('classgraph:', dict(gstat))
    if '--write' in sys.argv:   # g6t788: derived-class field names that are the human base's members now
        rj = {c: {'base': b, 'rename': ren, 'inmember': ['0x%x' % o for o in inm]} for c, (b, ren, inm) in sorted(HB_REN.items()) if c in res and res[c].get('dbase') == b}
        (ROOT / 'config' / 'g6' / 'typeinfer_renames.json').write_text(json.dumps(rj, indent=1, sort_keys=True) + '\n')
    if '--complete-bases' in sys.argv:   # g6t788: declare the slots human bases lack (then re-run: the bases are used)
        complete_bases(res, exist, '--write' in sys.argv)
    nnew = nup = nfield = nsize = nbase = nadd = nfadd = 0
    js = {}; PTODO = ['# g6t106: members the code uses as pointers in human-edited headers (typeinfer does not edit them): header, class +offset, type to declare']
    TY = Path(os.environ.get('G6_TYPES', f'{_G6_ROOT}/cache/ghidra/_types'))
    sys.path.insert(0, str(Path(__file__).resolve().parent))   # g6t155: python3 -I drops the script dir
    import ghidra_types      # g6t143: version/header-keyed caches, not the shared layouts.json
    LAY = ghidra_types.build()[0]
    VCNT = {k: len(v[0][1]) for k, v in ghidra_types.vtables().items() if v}
    GROWN = {}
    SHORT = {k for k, v in res.items() if VCNT.get(k) is not None and VCNT[k] < v['nslot']}
    NOGROW = set(l.split()[0] for l in (CFG.parent / 'g6' / 'typeinfer_nogrow.txt').read_text().splitlines() if l.strip() and not l.startswith('#')) if (CFG.parent / 'g6' / 'typeinfer_nogrow.txt').exists() else set()
    bre = re.compile(r'^\s*(?:class|struct)\s+\w+\s*:([^{;]*)\{', re.M)   # bases of human headers must not grow: their derived classes re-declare slots/fields
    for p in inc.rglob('*.h'):
        tx = p.read_text(errors='replace')
        if tx.startswith(MARK) and is_generated(p): continue
        for mm in bre.finditer(tx):
            NOGROW.update(w for w in re.findall(r'\b(Unk_\w+)', mm.group(1)))
    for c, r in res.items():
        items = fieldlist(c, r)
        for so, (sw, st) in EXTRA.get(c, {}).items():     # fields m2c_typefix.py added for ported code: kept on regeneration
            so = int(so)
            if not any(o < so + sw and o + w > so for o, w, *_ in items):
                items.append((so, sw, (st, None), 1, None))
        items.sort(key=lambda x: x[0])
        al = r.get('alloc')
        size = next(iter(al)) if al and len(al) == 1 else None
        if c not in gen and exist.get(c) is not None:   # g6t106: a human header is never edited: its pointer members go to a todo list
            PTODO.extend('%s\t%s +0x%x\t%s' % (exist[c].relative_to(ROOT), c, it[0], it[2][0] if it[2][0] != 'cls' else it[2][1] + ' *') for it in items if it[2][0] in ('void *', 'cls'))
        js[c] = dict(module=r['module'], cbases=[r['dbase']] + [b for _, b in r.get('mbases', [])] if r.get('dbase') else [], bases=['%s+0x%x' % (b, o) for (o, b) in r['bases']], members=['%s+0x%x' % (b, o) for (o, b) in r['members']],
                     size=size, fields=[dict(off=o, width=w, type=(t[1] + ' *' if t[0] == 'cls' else t[0]), slots=sl) for o, w, t, nf, sl in items])
        if c not in gen:
            p0 = exist.get(c)
            if p0 is not None and True and '--nogrow' not in sys.argv and c not in NOGROW:
                tx = p0.read_text(); t1 = (augment(tx, c, items) if items else None) or tx
                lay = LAY.get(c); vc = VCNT.get(c)
                hm = re.search(r'(?:class|struct)\s+%s\b\s*:([^{;]*)\{' % re.escape(c), tx)
                if hm and any(b in SHORT for b in re.findall(r'\w+', hm.group(1))): vc = None   # its base is short too: the base grows first, then this one (next pass)
                if lay:
                    t2, nv, nb = grow(t1, c, r, lay['size'], vc, size, len(lay['fields']))
                    if nv or nb:
                        t1 = t2; GROWN[c] = (nv, nb, size is not None)
                        if '--write' in sys.argv: p0.write_text(t1)
                        if t1 == tx: continue
            if p0 is not None and items:
                tx = p0.read_text(); t1 = augment(tx, c, items)
                if t1 and t1 != tx:
                    fw = sorted({it[2][1] for it in items if it[2][0] == 'cls' and ('%s *m_%x;' % (it[2][1], it[0])) in t1 and it[2][1] != c})
                    pre = ''.join('class %s;\n' % f for f in fw if f not in t1.split('class %s {' % c)[0])
                    if pre: t1 = t1.replace('class %s {' % c, pre + 'class %s {' % c, 1)
                    nadd += 1; nfadd += t1.count('typeinfer:')
                    if '--write' in sys.argv: p0.write_text(t1)
                continue
            continue
        if c in NOGROW: continue   # a human header derives from it or embeds it: its layout must not move
        txt = render(c, r, have, rel)
        path = inc / rel[c]
        if path.exists() and path.read_text() == txt:
            GENH[str(path.relative_to(ROOT))] = sha(txt); continue
        if '--write' in sys.argv:
            path.parent.mkdir(parents=True, exist_ok=True); path.write_text(txt); GENH[str(path.relative_to(ROOT))] = sha(txt)
        GROWN.setdefault(c, (0, 0, False))
        if gen[c] is None: nnew += 1
        else: nup += 1
        nfield += len(items)
    for c in res:
        if c in gen:
            nbase += bool(res[c]['bases'])
            nsize += bool(js[c]['size'])
    outp = ROOT / 'config' / 'g6'; outp.mkdir(exist_ok=True)
    todo = ['# g6t102: constructors to declare by hand in human-edited headers (typeinfer does not edit them): header, declaration']
    for c, r in sorted(res.items()):
        if c in gen or not r.get('ctordecl'): continue    # generated headers already carry them
        p0 = exist.get(c)
        for ps, at in r['ctordecl']:
            todo.append('%s\t%s(%s);  // ctor %s' % (p0.relative_to(ROOT) if p0 else '(no header: ' + rel[c] + ')', c, ps, ' '.join(at)))
    if '--write' in sys.argv: write_ifaces()
    if '--write' in sys.argv: (outp / 'typeinfer_ptrs_todo.txt').write_text('\n'.join(PTODO) + '\n')
    if '--write' in sys.argv: (outp / 'typeinfer_ctors_todo.txt').write_text('\n'.join(todo) + '\n')
    if VER != 'as-rev2':
        out = os.environ.get('G6_TI_OUT', f'{_G6_ROOT}/cache/typeinfer_%s.json' % VER)
        Path(out).write_text(json.dumps(js, sort_keys=True)); print('wrote', out, '- compare with: python3 tools/g6/typeinfer.py --crosscheck OUT'); return
    if '--write' in sys.argv:
        (outp / 'typeinfer.json').write_text(json.dumps(js, indent=0, sort_keys=True))
        (outp / 'typeinfer_params.json').write_text(json.dumps({'%s:%X' % k: {str(i): c for i, c in sorted(v.items())} for k, v in sorted(PARAMS.items())}, indent=0, sort_keys=True) + '\n')
        GENJ.write_text(json.dumps(GENH, indent=0, sort_keys=True) + '\n')
        (outp / 'typeinfer_methods.json').write_text(json.dumps({'%s:%X' % k: c for k, c in sorted(FOLDED.items())}, indent=0, sort_keys=True) + '\n')   # g6t192: non-virtual methods folded into their class
    if os.environ.get('G6_TI_DUMP'):   # g6t878: parameters + folded methods of a dry run
        Path(os.environ['G6_TI_DUMP']).write_text(json.dumps({'params': {'%s:%X' % k: {str(i): c for i, c in sorted(v.items())} for k, v in sorted(PARAMS.items())}, 'methods': {'%s:%X' % k: c for k, c in sorted(FOLDED.items())}, 'stat': {k: v for k, v in STAT.items() if isinstance(v, int)}, 'prov': PROV, 'seeds': SEEDS_OUT}, sort_keys=True))
    json.dump(GROWN, open(os.environ.get('G6_GROWN', f'{_G6_ROOT}/tmp/typeinfer_grown.json'), 'w'))
    print('hand-edited generated headers left alone (%d): %s' % (len(HANDED), ' '.join(HANDED[:12])))
    print('human headers grown: %d classes, +%d vtable slots, +%d bytes (%d exact sizes)' % (len(GROWN), sum(v[0] for v in GROWN.values()), sum(v[1] for v in GROWN.values()), sum(1 for v in GROWN.values() if v[2])))
    print('existing headers extended %d (%d fields); ' % (nadd, nfadd), end=''); print('classes %d, headers new %d updated %d, fields %d, with base %d, with sizeof %d, json: %d classes sized %d, write %.1fs' % (len(res), nnew, nup, nfield, nbase, nsize, len(js), sum(1 for v in js.values() if v['size']), time.time() - t0))


def crosscheck(orfile):
    """AS layouts (config/g6/typeinfer.json) against the OR analysis (G6_TI_VER=or-rev2 run): disagreements are reported, nothing is changed."""
    a = json.load(open(ROOT / 'config' / 'g6' / 'typeinfer.json')); b = json.load(open(orfile))
    both = sorted(set(a) & set(b)); n = collections.Counter(); bad = []
    for c in both:
        fa = {f['off']: (f['width'], f['type']) for f in a[c]['fields']}; fb = {f['off']: (f['width'], f['type']) for f in b[c]['fields']}
        n['classes'] += 1
        if a[c]['size'] != b[c]['size'] and a[c]['size'] and b[c]['size']: n['size differs'] += 1; bad.append((c, 'size', a[c]['size'], b[c]['size']))
        if a[c]['bases'] != b[c]['bases']: n['bases differ'] += 1; bad.append((c, 'bases', a[c]['bases'], b[c]['bases']))
        for o in sorted(set(fa) & set(fb)):
            n['common fields'] += 1
            if fa[o][0] != fb[o][0]: n['width differs'] += 1; bad.append((c, hex(o), fa[o], fb[o]))
            elif fa[o][1] != fb[o][1] and 'void *' not in (fa[o][1], fb[o][1]) and 'u32' not in (fa[o][1], fb[o][1]) and 'poly' not in (fa[o][1], fb[o][1]):
                n['type differs'] += 1; bad.append((c, hex(o), fa[o], fb[o]))
        n['only AS fields'] += len(set(fa) - set(fb)); n['only OR fields'] += len(set(fb) - set(fa))
    print('crosscheck AS vs OR:', dict(n), 'classes only AS %d only OR %d' % (len(set(a) - set(b)), len(set(b) - set(a))))
    for x in bad[:40]: print('  ', x)


if __name__ == '__main__':
    if '--crosscheck' in sys.argv: crosscheck(sys.argv[sys.argv.index('--crosscheck') + 1])
    else: run()
