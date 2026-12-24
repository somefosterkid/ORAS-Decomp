"""g6t473 fieldinfer.py: class field layouts from every access the game code and the kept drafts make.

    python3 -I tools/g6/fieldinfer.py rank [--top 40]              # classes by words of unmatched functions bound to them
    python3 -I tools/g6/fieldinfer.py infer [--top N | --cls C ...] [--write] [--list OUT]

Binding (function, arg index) -> class: typeapply.bindings() (typeinfer/fnclass, typelink seeds, functions.csv class)
plus cache/sweep/classmap.tsv med/high this/param rows.  Evidence per (class, offset), all bound functions (matched or
not), every arg index (typeinfer.analyze only follows r0 of slots/ctors/methods):
  asm    load/store width and sign (ldrb/ldrsb/ldrh/ldrsh/ldr/str*), vldr/vstr s = f32, a loaded field used as a base
         register = pointer, a loaded field passed as arg k of a function whose arg k is bound to class Y = Y *
  draft  typed accesses of the kept best drafts (Ghidra *(T *)(param_N + K), m2c M2C_FIELD(argN, T *, K))
A field is written only into a "u8 unk_<OFF>[N];" pad of the class's one shared header, named m_<off>, when all asm
accesses agree on the width (drafts alone: >= 2 agreeing functions); the rest of the pad stays a pad.  Every rewritten
header is checked with clang's record layout: sizeof and every old member offset unchanged, else it is left alone.
No semantics are invented: names are offsets, unknown 4-byte words stay u32.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, json, os, pickle, re, sys, time
from multiprocessing import Pool
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get('G6_ROOT', f'{_G6_ROOT}'))
CACHE = Path(os.environ.get('G6_CACHE', str(G6 / 'cache')))
MAINROOT = G6 / 'oras'   # orig/ (game images) is only in the main checkout
t0 = time.time()
TIMES = []


def lap(s):
    TIMES.append((round(time.time() - t0, 1), s))
    print('[%6.1fs] %s' % (time.time() - t0, s), flush=True)


def where_of(m, s):
    return '0x%08X' % s if m in ('code.bin', 'main') else '%s:0x%08X' % (m, s)


def load_funcs():
    """{where: row} with ints start/end, module code.bin for main."""
    out = {}
    with open(ROOT / 'config' / 'as-rev2' / 'functions.csv') as f:
        for r in csv.DictReader(f):
            if not r['main']:
                continue
            m = 'code.bin' if r['module'] == 'main' else r['module']
            r['module'] = m
            r['s'], r['e'] = int(r['start'], 16), int(r['end'], 16)
            r['where'] = where_of(m, int(r['main'], 16))
            out[r['where']] = r
    return out


def load_bind(funcs):
    import typeapply
    b = {w: dict(d) for w, d in typeapply.bindings().items()}
    n0 = sum(len(d) for d in b.values())
    rev = {where_of(r['module'], r['s']): w for w, r in funcs.items()}
    p = CACHE / 'sweep' / 'classmap.tsv'
    if p.exists():
        for r in csv.DictReader(open(p), delimiter='\t'):
            if r['kind'] not in ('this', 'param') or r['confidence'] not in ('med', 'high'):
                continue
            m = re.match(r'param_(\d+)$', r['slot'])
            w = r['where'] if r['where'] in funcs else rev.get(r['where'])
            if m and w and 1 <= int(m.group(1)) <= 4:
                b.setdefault(w, {}).setdefault(int(m.group(1)) - 1, r['class'])
    # g6t1056: the this-classes retypekept uses (ctors.csv constructors/destructors, functions.csv class, typeinfer
    # this, nameorder brackets): DllUSSecretBase:0x127C, the constructor of Unk_DllUSSecretBase_vtable_00012334, had
    # no binding here, so its Vec3 at +8 never reached the header
    import ghidra_types
    at = {('code.bin' if r['module'] in ('main', 'code.bin') else r['module'], r['s']): w for w, r in funcs.items()}
    for (mod, s), c in ghidra_types.this_classes().items():
        w = at.get(('code.bin' if mod in ('main', 'code.bin') else mod, s))
        if w:
            b.setdefault(w, {}).setdefault(0, c)
    # g6t1056: a vtable slot function of exactly one class (typeinfer's subjects: 0x127C is slot 1 of 00012334)
    sc = collections.defaultdict(set)
    for r in csv.DictReader(open(ROOT / 'config' / 'as-rev2' / 'vtables.csv')):
        mod, _, off = r['target'].partition(':')
        sc[('code.bin' if mod in ('main', 'code.bin') else mod, int(off, 16))].add(r['class'])
    for k, cs in sc.items():
        w = at.get(k)
        if w and len(cs) == 1:
            b.setdefault(w, {}).setdefault(0, next(iter(cs)))
    return b, n0


def load_best():
    out = {}
    p = CACHE / 'sweep' / 'best.tsv'
    for r in csv.DictReader(open(p), delimiter='\t'):
        out[r['where']] = r
    return out


def words(funcs, best, w):
    """words off of an unmatched game-scope function (0 when matched or out of scope)."""
    r = funcs.get(w)
    b = best.get(w)
    if not r or not b or b['status'] == 'match' or r['library'] not in ('game', 'game?', '') or r['kind'] == 'stub':
        return 0, 0
    try:
        d = int(b['diffs'])
    except ValueError:
        d = int(b['size'] or 0) // 4
    if b['status'] == 'error' or d <= 0:
        d = max(d, int(b['size'] or 0) // 4)
    try:
        a = int(b.get('aligned') or 0)
    except ValueError:
        a = 0
    return d, a


# ---------------------------------------------------------------- asm evidence
CC = r'(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?'
MEM = re.compile(r'^(ldr|ldrb|ldrh|ldrsb|ldrsh|str|strb|strh|vldr|vstr)' + CC + r' (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$')
MOV = re.compile(r'^mov' + CC + r' (\w+), (\w+)$')
ADD = re.compile(r'^(add|sub)' + CC + r' (\w+), (\w+), #(0x[0-9a-f]+|\d+)$')
CALL = re.compile(r'^(bl|blx)' + CC + r' (#0x[0-9a-f]+|\w+)$')
BASE = re.compile(r'\[(\w+)')
DEST = re.compile(r'^(\w+) (\w+)')
NODEST = ('cmp', 'tst', 'teq', 'cmn', 'str', 'vstr', 'vcmp', 'push', 'vpush', 'stm', 'bx', 'b', 'svc', 'vmrs', 'vstm')
WID = {'ldr': 4, 'str': 4, 'ldrb': 1, 'strb': 1, 'ldrh': 2, 'strh': 2, 'ldrsb': 1, 'ldrsh': 2, 'vldr': 4, 'vstr': 4}
ALIAS = {'sb': 'r9', 'sl': 'r10', 'fp': 'r11', 'ip': 'r12'}


def scan(md, code, start, argcls):
    """one ARM function -> (acc Counter{(cls, off, tag)}, ptr set{(cls, off)}, fldarg [(cls, off, k, target)])."""
    acc = collections.Counter()
    ptr = set()
    fa = []
    reg = {'r%d' % k: ('a', c, 0) for k, c in argcls.items()}
    # g6t1056: sp-relative values ('s', None, off), words of the stack the code stored from s registers (smem),
    # core registers loaded from the stack ('w', is_float, off, group) and the class words each load group was
    # stored to (copies: Vec3/Vec4 built on the stack, then copied into the object with ldm/stm, IDIOMS g6t319)
    reg['sp'] = ('s', None, 0)
    smem = {}
    grp = collections.defaultdict(list)
    ng = [0]

    def wst(v, c, o):
        # a core-register store of v to class word (c, o): a float copied through core registers tags 'f32c'
        if v and v[0] == 'w' and v[1]:
            acc[(c, o, 'f32c')] += 1
            grp[v[3]].append((c, o, v[2]))
            return True
        return False
    for i in md.disasm(code, start):
        t = i.mnemonic + (' ' + i.op_str if i.op_str else '')
        for a, b in ALIAS.items():
            if a in t:
                t = re.sub(r'\b%s\b' % a, b, t)
        for m in BASE.finditer(t):
            v = reg.get(m.group(1))
            if v and v[0] == 'f':
                ptr.add((v[1], v[2]))
        m = MEM.match(t)
        if m:
            op, rt, rb, imm = m.group(1), m.group(2), m.group(3), int(m.group(4) or '0', 0)
            v = reg.get(rb)
            isa = v and v[0] == 'a'
            iss = v and v[0] == 's'
            if isa and 0 <= v[2] + imm < 0x8000:
                tag = op
                if op in ('vldr', 'vstr'):
                    tag = 'f32' if rt[0] == 's' else 'f64'
                if not (op == 'str' and wst(reg.get(rt), v[1], v[2] + imm)):
                    acc[(v[1], v[2] + imm, tag)] += 1
            elif iss and op == 'vstr' and rt[0] == 's':
                smem[v[2] + imm] = 'f'
            elif iss and op.startswith('str'):
                smem.pop(v[2] + imm, None)
            if op.startswith('ldr'):
                if iss and op == 'ldr':
                    ng[0] += 1
                    reg[rt] = ('w', smem.get(v[2] + imm) == 'f', v[2] + imm, ng[0])
                else:
                    reg[rt] = ('f', v[1], v[2] + imm) if isa and op == 'ldr' and not re.match(r'^ldr\w\w ', t) else None
            continue
        m = MOV.match(t)
        if m:
            reg[m.group(1)] = reg.get(m.group(2)) if t.startswith('mov ') else None
            continue
        m = ADD.match(t)
        if m:
            v = reg.get(m.group(3))
            k = int(m.group(4), 0) * (1 if m.group(1) == 'add' else -1)
            ok = v and v[0] in ('a', 's') and t.startswith(('add ', 'sub '))
            reg[m.group(2)] = (v[0], v[1], v[2] + k) if ok else None
            continue
        m = CALL.match(t)
        if m:
            if m.group(2)[0] == '#':
                T = int(m.group(2)[1:], 16)
                for k in range(4):
                    v = reg.get('r%d' % k)
                    if v and v[0] == 'f':
                        fa.append((v[1], v[2], k, T))
            for r in ('r0', 'r1', 'r2', 'r3', 'r12', 'lr'):
                reg[r] = None
            smem.clear()   # the callee may write any stack object whose address escaped
            continue
        if t.startswith(('ldrd', 'strd')):
            m = re.match(r'^(ldrd|strd)' + CC + r' (\w+), (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$', t)
            if m:
                v = reg.get(m.group(4))
                if v and v[0] == 'a':
                    o = v[2] + int(m.group(5) or '0', 0)
                    acc[(v[1], o, 'dbl')] += 1
                    acc[(v[1], o + 4, 'dbl')] += 1
                if m.group(1) == 'ldrd':
                    reg[m.group(2)] = reg[m.group(3)] = None
            continue
        if t.startswith(('vldm', 'vstm')):
            # g6t1056: vldmia/vstmia of s registers on the class = one f32 per word; a vstmia of exactly 3 / 4
            # s registers is the inlined Vec3::Set / Vec4::Set (include/Vec3.h g6t412, MathTypes.h g6t808)
            mb = re.match(r'^(vldm|vstm)(\w*) (\w+)(!?), \{([^}]*)\}', t)
            if mb and mb.group(2) in ('', 'ia'):
                v = reg.get(mb.group(3))
                rs = [x.strip() for x in mb.group(5).split(',') if x.strip()]
                rs = sum(([x] if '-' not in x else ['%s%d' % (x[0], k) for k in range(int(x.split('-')[0][1:]), int(x.split('-')[1].strip()[1:]) + 1)] for x in rs), [])
                isf = rs and all(x[0] == 's' for x in rs)
                if v and v[0] == 'a':
                    for k in range(len(rs) if isf else 2 * len(rs)):
                        acc[(v[1], v[2] + 4 * k, 'f32' if isf else 'dbl')] += 1
                    if isf and mb.group(1) == 'vstm' and len(rs) in (3, 4):
                        acc[(v[1], v[2], 'vec%d' % len(rs))] += 1
                elif v and v[0] == 's' and mb.group(1) == 'vstm':
                    for k in range(len(rs) if isf else 2 * len(rs)):
                        smem[v[2] + 4 * k] = 'f' if isf else 'd'
                if mb.group(4):
                    reg[mb.group(3)] = None
            continue
        if t.startswith('ldm'):
            # g6t1056: ldm from the stack loads words a later str/stm may copy into the class
            mb = re.match(r'^ldm(\w*) (\w+)(!?), \{([^}]*)\}', t)
            v = reg.get(mb.group(2)) if mb else None
            if v and v[0] == 's' and mb.group(1) in ('', 'ia') and '-' not in mb.group(4):
                ng[0] += 1
                for k, r in enumerate(x.strip() for x in mb.group(4).split(',')):
                    reg[r] = ('w', smem.get(v[2] + 4 * k) == 'f', v[2] + 4 * k, ng[0])
                if mb.group(3):
                    reg[mb.group(2)] = None
                continue
        if t.startswith(('pop', 'ldm', 'vpop')):
            for r in re.findall(r'\b(r\d+|lr)\b', t.partition('{')[2]):
                reg[r] = None
            mb = re.match(r'^ldm\w* (\w+)', t)
            if mb:
                v = reg.get(mb.group(1))
                if v and v[0] == 'a':
                    acc[(v[1], v[2], 'blk')] += 1
            continue
        if t.startswith('stm'):
            mb = re.match(r'^stm\w* (\w+)', t)
            v = reg.get(mb.group(1)) if mb else None
            if v and v[0] == 'a':
                acc[(v[1], v[2], 'blk')] += 1
                ml = re.match(r'^stm(?:ia)? \w+!?, \{([^}]*)\}', t)
                if ml and '-' not in ml.group(1):
                    for k, r in enumerate(x.strip() for x in ml.group(1).split(',')):
                        wst(reg.get(r), v[1], v[2] + 4 * k)
            continue
        m = DEST.match(t)
        if m and not m.group(1).startswith(NODEST):
            reg[m.group(2)] = None
    for g in grp.values():
        # a stack object of 3 / 4 float words copied whole to consecutive class words = a Vec3 / Vec4 member
        g = sorted(set(g), key=lambda x: x[2])
        if len(g) in (3, 4) and len({x[0] for x in g}) == 1 and all(g[k][1] - g[0][1] == g[k][2] - g[0][2] == 4 * k for k in range(len(g))):
            acc[(g[0][0], g[0][1], 'vec%d' % len(g))] += 1
    return acc, ptr, fa


def asm_work(job):
    mod, items = job
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    if mod == 'code.bin':
        data, base = (MAINROOT / 'orig' / 'as-rev2' / 'exefs' / 'code.bin').read_bytes(), 0x100000
    else:
        data, base = (MAINROOT / 'orig' / 'as-rev2' / 'romfs' / (mod + '.cro')).read_bytes(), 0
    out = []
    for w, s, e, argcls in items:
        try:
            acc, ptr, fa = scan(md, data[s - base:e - base], s, argcls)
        except Exception:
            continue
        if acc or ptr or fa:
            out.append((w, dict(acc), sorted(ptr), fa))
    return mod, out


# ---------------------------------------------------------------- draft evidence
DT = {'float': ('f32', 4), 'f32': ('f32', 4), 'int': ('s32', 4), 's32': ('s32', 4), 'uint': ('u32', 4), 'u32': ('u32', 4),
      'undefined4': ('u32', 4), 'short': ('s16', 2), 's16': ('s16', 2), 'ushort': ('u16', 2), 'u16': ('u16', 2),
      'undefined2': ('u16', 2), 'char': ('s8', 1), 's8': ('s8', 1), 'byte': ('u8', 1), 'uchar': ('u8', 1), 'u8': ('u8', 1),
      'undefined1': ('u8', 1), 'undefined': ('u8', 1), 'bool': ('u8', 1)}
GH = re.compile(r'\*\(([A-Za-z_]\w*)( \*+)? \*\)\((?:\((?:int|uint|u8 \*|char \*|undefined1 \*)\))?(param_[1-4]|this) \+ (0x[0-9a-fA-F]+|\d+)\)')
M2 = re.compile(r'M2C_FIELD\((arg[0-3]|this), (\w+)( \*+)? \*, (0x[0-9a-fA-F]+|\d+)\)')
BYTEP = re.compile(r'\b(?:int|uint|u32|s32|undefined4|u8 \*|char \*|undefined1 \*|undefined \*|void \*) ?(param_[1-4])\b')


def draft_scan(job):
    w, path, argcls = job
    try:
        t = Path(path).read_text(errors='replace')
    except OSError:
        return w, []
    out = []
    bytep = set(BYTEP.findall(t[:t.find('{')] if '{' in t else t))
    for m in GH.finditer(t):
        nm = m.group(3)
        k = 0 if nm == 'this' else int(nm[-1]) - 1
        if k not in argcls or (nm != 'this' and nm not in bytep):
            continue
        ty = ('ptr', 4) if m.group(2) else DT.get(m.group(1))
        if ty:
            out.append((argcls[k], int(m.group(4), 0), ty[0], ty[1]))
    for m in M2.finditer(t):
        nm = m.group(1)
        k = 0 if nm == 'this' else int(nm[-1])
        if k not in argcls:
            continue
        ty = ('ptr', 4) if m.group(3) else DT.get(m.group(2))
        if ty:
            out.append((argcls[k], int(m.group(4), 0), ty[0], ty[1]))
    return w, out


# ---------------------------------------------------------------- merge
def decide(ev):
    """evidence of one (class, offset) -> (type, width, nfn, note) or None.  ev: asm Counter{tag: nfn}, ptr nfn,
    cls Counter{class: n}, draft Counter{(type, width): nfn}."""
    asm = ev['asm']
    tags = {k for k in asm if k not in ('blk', 'vec3', 'vec4')}
    if 'f32c' in tags:
        # g6t1056: a word stored from a core register that was loaded from stack words written from s registers
        # (a float copied through core registers) is a float like a vstr
        tags = (tags - {'f32c'}) | {'f32'}
    if 'dbl' in tags or 'f64' in tags:
        return None
    ws = {WID.get(k, 4) for k in tags}
    nfn = len(ev['fn'])
    if len(ws) > 1:
        return None
    if not ws:
        d = ev['draft']
        if not d:
            return None
        (ty, w), n = d.most_common(1)[0]
        if n < 2 or len({x[1] for x in d}) > 1:
            return None
        if ty == 'ptr':
            return 'void *', 4, n, 'draft'
        if w == 4 and ty != 'f32':
            ty = 'u32'
        if w == 4 and ty == 'f32' and len(d) > 1:
            return None
        return ty, w, n, 'draft'
    w = ws.pop()
    if w == 1:
        return ('s8' if tags <= {'ldrsb', 'strb'} and 'ldrsb' in tags else 'u8'), 1, nfn, 'asm'
    if w == 2:
        return ('s16' if tags <= {'ldrsh', 'strh'} and 'ldrsh' in tags else 'u16'), 2, nfn, 'asm'
    if 'f32' in tags:
        if ev['ptr'] or tags & {'ldr', 'str'}:
            # g6t913: armcc also moves plain words through s registers (vldr s0 / vmov r0, s0), so a word the code
            # reads or writes with ldr/str as well is not known to be a float (DllSangoIntro m_24: vldr + str r0 of
            # a call result + passed as a pointer): leave it
            return None
        return 'f32', 4, nfn, 'asm'
    if ev['cls']:
        if len(ev['cls']) == 1:
            return next(iter(ev['cls'])) + ' *', 4, nfn, 'asm'
        return 'void *', 4, nfn, 'asm'
    if ev['ptr']:
        return 'void *', 4, nfn, 'asm'
    d = ev['draft']
    if d and all(k[0] == 'f32' for k in d) and tags <= {'ldr', 'str'} and sum(d.values()) >= 2:
        return 'f32', 4, nfn, 'asm+draft'   # float moved through core registers only (copies, soft compares)
    return 'u32', 4, nfn, 'asm'


def collect(funcs, bind, jobs):
    """{class: {off: ev}} from asm and drafts of every bound function."""
    per = collections.defaultdict(list)
    for w, d in bind.items():
        r = funcs.get(w)
        if not r or r['mode'] != 'arm' or r['e'] <= r['s']:
            continue
        per[r['module']].append((w, r['s'], r['e'], {k: c for k, c in d.items() if 0 <= k < 4}))
    startcls = {(funcs[w]['module'], funcs[w]['s']): d for w, d in bind.items() if w in funcs}
    E = collections.defaultdict(lambda: collections.defaultdict(lambda: dict(asm=collections.Counter(), ptr=0, cls=collections.Counter(), draft=collections.Counter(), fn=set())))
    nacc = 0
    with Pool(jobs) as pool:
        for mod, out in pool.imap_unordered(asm_work, sorted(per.items(), key=lambda x: -len(x[1]))):
            for w, acc, ptr, fa in out:
                for (c, off, tag), n in acc.items():
                    e = E[c][off]
                    e['asm'][tag] += 1
                    e['fn'].add(w)
                    nacc += n
                for c, off in ptr:
                    E[c][off]['ptr'] += 1
                for c, off, k, T in fa:
                    y = startcls.get((mod, T), {}).get(k)
                    if y:
                        E[c][off]['cls'][y] += 1
        lap('asm: %d bound functions in %d modules, %d accesses, %d classes' % (sum(len(v) for v in per.values()), len(per), nacc, len(E)))
        best = load_best()
        dj = [(w, best[w]['path'], {k: c for k, c in d.items() if 0 <= k < 4}) for w, d in bind.items() if w in best and best[w].get('path')]
        nd = 0
        for w, out in pool.imap_unordered(draft_scan, dj, chunksize=200):
            seen = set()
            for c, off, ty, wd in out:
                if (c, off, ty) in seen:
                    continue
                seen.add((c, off, ty))
                E[c][off]['draft'][(ty, wd)] += 1
                nd += 1
        lap('drafts: %d read, %d typed accesses' % (len(dj), nd))
    return E


# ---------------------------------------------------------------- headers
PAD = re.compile(r'^([ \t]+)u8 unk_([0-9A-Fa-f]+)\[(0x[0-9a-fA-F]+|\d+)\];[^\n]*$', re.M)
_SRC = {}
RETYPE_ON = [0]
NRET = [0]
# g6t913: typeinfer/classgrow name fields m_2C (upper hex) and type some s32: those words are retyped too
RETYPE = re.compile(r'^([ \t]+)(?:u32|s32) m_([0-9a-fA-F]+);([ \t]*//[^\n]*)?$', re.M)


def src_index():
    """{member name: [set of class/header names its source file mentions]} for every obj.NAME / obj->NAME in src/ and
    include/ (parsed once, cached on the tree's file stats): a pad or field such a file uses is never split/retyped."""
    if _SRC:
        return _SRC['u']
    files = [p for base in ('src', 'include') for p in (ROOT / base).rglob('*') if p.suffix in ('.cpp', '.h', '.inc', '.c')]
    # g6t1056: the KEPT best drafts name members too (self->unk_4[0]); filling such a pad broke 72 kept drafts (5 of
    # them matches) on the next re-judge, so their uses count like the tree's
    try:
        files += sorted(Path(r['path']) for r in csv.DictReader(open(CACHE / 'sweep' / 'best.tsv'), delimiter='\t')
                        if r.get('path') and os.path.exists(r['path']))
    except OSError:
        pass
    import hashlib
    key = hashlib.sha1(('bare4|' + ''.join('%s %d %d\n' % (p, p.stat().st_size, p.stat().st_mtime_ns) for p in files)).encode()).hexdigest()
    ck = CACHE / 'fieldinfer_src.pkl'
    if ck.exists():
        try:
            k, u = pickle.loads(ck.read_bytes())
            if k == key:
                _SRC['u'] = u
                return u
        except Exception:
            pass
    rx = re.compile(r'(?:->|\.)((?:unk|m)_[0-9A-Fa-f]+)\b')
    cx = re.compile(r'\bUnk_\w+|\b[A-Z]\w+(?=\.h")')
    # g6t913: a member function names its fields bare (implicit this: 'sub_00374C80(m_bloom, m_10, m_14)'); only
    # obj->m_10 / obj.m_10 were seen, so m_10 was retyped u32 -> f32 under a matched DllSangoZukan vf8 and lost it
    bx = re.compile(r'(?<![\w.>])((?:unk|m)_[0-9A-Fa-f]+)\b')
    u = collections.defaultdict(list)
    # g6t1056: a source naming only Unk_f_X_Arg0 used m_5c of a class that header includes (a base / member
    # class): the includes are followed transitively, so every class header a file sees counts as mentioned
    texts, inc = {}, {}
    ix = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
    for p in files:
        try:
            texts[p] = p.read_text(errors='replace')
        except OSError:
            continue
        inc[p] = [ROOT / 'include' / x for x in ix.findall(texts[p])]
    seen_cl = {}

    def closure(p):
        if p in seen_cl:
            return seen_cl[p]
        seen_cl[p] = out = set()
        st = list(inc.get(p, ()))
        while st:
            q = st.pop()
            if q.stem in out:
                continue
            out.add(q.stem)
            st.extend(inc.get(q, ()))
        return out
    for p in files:
        t = texts.get(p)
        if t is None:
            continue
        ids = set(rx.findall(t))
        if p.suffix != '.h':    # header declarations name every field bare; a header's inline bodies stay unseen
            ids |= set(bx.findall(t))
        if ids:
            cs = frozenset(cx.findall(t)) | {p.stem} | frozenset(closure(p))
            for i in ids:
                u[i].append(cs)
    u = dict(u)
    ck.write_bytes(pickle.dumps((key, u)))
    _SRC['u'] = u
    return u


def src_uses(name, cls):
    return any(cls in cs for cs in src_index().get(name, ()))


VECS = {12: 'Vec3', 16: 'Vec4'}
VECH = {'Vec3': 'Vec3.h', 'Vec4': 'MathTypes.h'}


def vec_merge(out, ev):
    """g6t1056: runs of 3 / 4 f32 fields at o, o+4, .. that the code also moves as one (the inlined Vec3::Set /
    Vec4::Set vstmia, or a stack Vec3 copied whole with ldm/stm) become one Vec3 / Vec4 member"""
    by = {f[0]: f for f in out}
    for f in list(out):
        o = f[0]
        if o not in by or o % 4:
            continue
        a = ev.get(o, {}).get('asm', {})
        for n in (4, 3):
            if not a.get('vec%d' % n):
                continue
            run = [by.get(o + 4 * k) for k in range(n)]
            if all(r and r[1] == 'f32' and r[4] != 'draft' for r in run):
                for r in run:
                    del by[r[0]]
                by[o] = (o, VECS[4 * n], 4 * n, max(r[3] for r in run), 'asm, moved as one')
                break
    return [by[k] for k in sorted(by)]


def plan(cls, E):
    """[(off, type, width, nfn, note)] decided fields of a class, non-overlapping, aligned."""
    out = []
    for off in sorted(E.get(cls, {})):
        d = decide(E[cls][off])
        if not d or off % d[1]:
            continue
        if out and out[-1][0] + out[-1][2] > off:
            if out[-1][3] >= d[2]:
                continue
            out.pop()
        out.append((off, d[0], d[1], d[2], d[3]))
    return vec_merge(out, E.get(cls, {}))


def rewrite(text, cls, fields, known):
    """header text with fields put into the unk_<OFF> pads of class cls -> (text, n fields, bytes typed)."""
    import typeinfer
    span = typeinfer.class_body(text, cls)
    if not span:
        return text, 0, 0, 0
    body = text[span[0]:span[1]]
    have = set(re.findall(r'\bm_([0-9a-fA-F]+)\b', body))
    fwd = set()
    cnt = [0, 0, 0]
    by = {f[0]: f for f in fields}

    def cls_ok(ty):
        if ty.endswith(' *') and ty != 'void *':
            c = ty[:-2]
            if c not in known or '::' in c or '<' in c:
                return 'void *'
            if c != cls:
                fwd.add(c)
        return ty

    def retype(m):
        off = int(m.group(2), 16)
        f = by.get(off)
        if not f or f[1] == 'u32' or f[2] != 4 or f[4] == 'draft' or src_uses('m_' + m.group(2), cls):
            return m.group(0)
        ty = cls_ok(f[1])
        cnt[2] += 1
        return '%s%s%sm_%s;%s  // fieldinfer: was %s, %d fn (%s)' % (m.group(1), ty, '' if ty.endswith('*') else ' ', m.group(2), m.group(3) or '', m.group(0).split()[0], f[3], f[4])

    def sub(m):
        ind, lo, n = m.group(1), int(m.group(2), 16), int(m.group(3), 0)
        if src_uses('unk_' + m.group(2), cls):
            return m.group(0)
        fs = [f for f in fields if lo <= f[0] and f[0] + f[2] <= lo + n and '%x' % f[0] not in have and '%X' % f[0] not in have]
        if not fs:
            return m.group(0)
        cur = lo
        out = []
        for off, ty, w, nfn, note in fs:
            ty = cls_ok(ty)
            if off > cur:
                out.append('%su8 unk_%X[0x%x];' % (ind, cur, off - cur))
            out.append('%s%s%sm_%x;  // fieldinfer: +0x%x, %d fn (%s)' % (ind, ty, '' if ty.endswith('*') else ' ', off, off, nfn, note))
            cur = off + w
            cnt[0] += 1
            cnt[1] += w
        if cur < lo + n:
            out.append('%su8 unk_%X[0x%x];' % (ind, cur, lo + n - cur))
        return '\n'.join(out)
    nb = PAD.sub(sub, body)
    if RETYPE_ON[0]:
        nb = vec_runs(nb, fields, cls, cnt)
        nb = RETYPE.sub(retype, nb)
    if not cnt[0] and not cnt[2]:
        return text, 0, 0, 0
    head = text[:span[0]]
    m = re.search(r'^[ \t]*(?:class|struct)\s+%s\b[^;{]*\{\s*$' % re.escape(cls), head, re.M)
    add = ''.join('class %s;\n' % c for c in sorted(fwd) if not re.search(r'^\s*(?:class|struct) %s\b' % re.escape(c), head, re.M))
    if add and m:
        k = head.rfind('\n\n', 0, m.start())
        k = k + 2 if k >= 0 else m.start()
        head = head[:k] + add + '\n' + head[k:]
    for v, h in VECH.items():
        if re.search(r'^\s+%s m_' % v, nb, re.M) and '#include "%s"' % h not in head:
            k = head.find('#define')
            k = head.find('\n', k) + 1 if k >= 0 else 0
            head = head[:k] + '#include "%s"\n' % h + head[k:]
    if '#include "types.h"' not in head and re.search(r'\b(f32|s8|s16|u16|u32)\b', nb):
        k = head.find('#define')
        k = head.find('\n', k) + 1 if k >= 0 else 0
        head = head[:k] + '#include "types.h"\n' + head[k:]
    return head + nb + text[span[1]:], cnt[0] + cnt[2], cnt[1], cnt[2]


WORDLINE = r'[ \t]+(?:u32|s32|f32) m_%s;[^\n]*\n'


def vec_runs(body, fields, cls, cnt):
    """g6t1056 (--retype): consecutive word members m_<o>, m_<o+4>, .. (u32/s32/f32, e.g. typeinfer's u32 runs) of a
    planned Vec3 / Vec4 become that one member, unless a source uses one of the old names"""
    for off, ty, w, nfn, note in fields:
        if ty not in VECH:
            continue
        names = []
        for k in range(w // 4):
            o = off + 4 * k
            hx = [h for h in ('%x' % o, '%X' % o) if re.search(r'\bm_%s;' % h, body)]
            if not hx:
                break
            names.append(hx[0])
        if len(names) != w // 4 or any(src_uses('m_' + h, cls) for h in names[1:]) or src_uses('m_' + names[0], cls):
            continue
        m = re.search(''.join(WORDLINE % h for h in names), body)
        if not m:
            continue
        ind = re.match(r'[ \t]+', m.group(0)).group(0)
        body = body[:m.start()] + '%s%s m_%s;  // fieldinfer: +0x%x, %d fn (%s)\n' % (ind, ty, names[0], off, nfn, note) + body[m.end():]
        cnt[2] += 1
    return body


def members(lay, cls):
    rec = lay.get(cls) or next((v for k, v in lay.items() if k.split('::')[-1] == cls), None)
    if not rec or '__error__' in lay:
        return None
    # g6t1056: direct members only (d == 1): a new Vec3 member brings its own x/y/z at depth 2; a nested record cannot
    # move without its depth-1 member moving
    return rec[0], {(o, d, t) for o, d, t in rec[2] if d == 1 and not re.search(r'\bunk_[0-9A-Fa-f]+$| m_[0-9a-fA-F]+$', t)}, \
        {t.split()[-1]: o for o, d, t in rec[2] if d == 1 and re.search(r' m_[0-9a-fA-F]+$', t)}


def apply(cls, fields, hdrs, write):
    """-> (status, nfields, bytes, header rel path)"""
    import hierbase
    hp = hdrs.get(cls)
    if hp is None:
        return 'no-header', 0, 0, ''
    rel = str(hp.relative_to(ROOT))
    import growcap
    # g6t1179: accesses past the game's object size (or where a subclass starts) are another object's
    fields = [f for f in fields if growcap.fits(cls, f[0] + f[2])]
    old = hp.read_text(errors='replace')
    new, n, nb, nr = rewrite(old, cls, fields, hdrs)
    NRET[0] += nr
    if not n:
        return 'no-pad-field', 0, 0, rel
    if not write:
        return 'dry', n, nb, rel
    a = members(hierbase.layout(hp), cls)
    if a is None:
        return 'layout-fail-before', 0, 0, rel
    hp.write_text(new)
    b = members(hierbase.layout(hp), cls)
    vs = [(int(m.group(2), 16), 12 if m.group(1) == 'Vec3' else 16) for m in re.finditer(r'\b(Vec3|Vec4) m_([0-9a-fA-F]+);  // fieldinfer', new)]
    ok = b is not None and a[0] == b[0] and a[1] == b[1] \
        and all(b[2].get(k) == v or (k not in b[2] and any(o <= v < o + n for o, n in vs)) for k, v in a[2].items()) \
        and all(int(k[2:], 16) == v for k, v in b[2].items())
    if not ok:
        hp.write_text(old)
        return 'layout-changed', 0, 0, rel
    return 'written', n, nb, rel


def rank(funcs, bind, best):
    R = collections.defaultdict(lambda: [0, 0, 0, 0])   # words, aligned, unmatched fns, bound fns
    for w, d in bind.items():
        dw, al = words(funcs, best, w)
        for c in set(d.values()):
            r = R[c]
            r[3] += 1
            if dw:
                r[0] += dw
                r[1] += al
                r[2] += 1
    return R


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('cmd', choices=('rank', 'infer'))
    ap.add_argument('--top', type=int, default=20)
    ap.add_argument('--cls', nargs='*', default=[])
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--list', default='', help='write the where list of unmatched functions bound to the changed classes')
    ap.add_argument('--retype', action='store_true', help='also retype existing u32 m_XX fields the asm shows as f32 / pointer (not when a source uses the field)')
    ap.add_argument('--only', default='', help='g6t913: comma list of field types to write (e.g. f32: only the float members the game moves with vldr/vstr)')
    ap.add_argument('--jobs', type=int, default=len(os.sched_getaffinity(0)))
    ap.add_argument('--min-pad', type=int, default=1, help='rank only classes whose header has at least this many pad bytes')
    a = ap.parse_args()
    try:
        os.nice(19)
    except OSError:
        pass
    import hierbase
    funcs = load_funcs()
    bind, n0 = load_bind(funcs)
    best = load_best()
    lap('bindings: %d functions, %d (fn, arg) pairs (%d before classmap)' % (len(bind), sum(len(d) for d in bind.values()), n0))
    R = rank(funcs, bind, best)
    hdrs = hierbase.headers()
    tot = sum(words(funcs, best, w)[0] for w in funcs)
    cov = sum(words(funcs, best, w)[0] for w in bind)
    padb = {}
    for c in R:
        hp = hdrs.get(c)
        padb[c] = sum(int(m.group(3), 0) for m in PAD.finditer(hp.read_text(errors='replace'))) if hp is not None else -1
    order = sorted((c for c in R if padb[c] >= a.min_pad), key=lambda c: -R[c][0])
    lap('rank: %d classes bound, %d with pads; unmatched game words %d total, %d in bound functions (%.0f%%), %d bound to a padded class'
        % (len(R), len(order), tot, cov, 100.0 * cov / max(tot, 1), sum(words(funcs, best, w)[0] for w, d in bind.items() if any(padb.get(c, -1) >= a.min_pad for c in d.values()))))
    if a.cmd == 'rank':
        print('class\twords\taligned\tunmatched\tbound\tpad_bytes')
        for c in order[:a.top]:
            print('%s\t%d\t%d\t%d\t%d\t%d' % (c, R[c][0], R[c][1], R[c][2], R[c][3], padb[c]))
        return
    RETYPE_ON[0] = int(a.retype)
    E = collect(funcs, bind, a.jobs)
    src_index()
    lap('source index: %d member names used' % len(_SRC['u']))
    sel = a.cls or order[:a.top or len(order)]
    st = collections.Counter()
    nf = nby = 0
    changed = []
    for c in sel:
        fl = plan(c, E)
        if a.only:
            fl = [f for f in fl if f[1] in a.only.split(',')]
        s, n, nb, rel = apply(c, fl, hdrs, a.write)
        st[s] += 1
        nf += n
        nby += nb
        if n:
            changed.append(c)
        if len(sel) <= 40:
            print('%-44s %-14s fields %3d bytes %4d of pad %5d  evidence offs %d  words %d' % (c, s, n, nb, padb.get(c, -1), len(E.get(c, {})), R[c][0]))
    lap('infer: %d classes %s; %d fields (%d retyped u32), %d pad bytes typed' % (len(sel), dict(st), nf, NRET[0], nby))
    if a.list:
        # trigger list: unmatched functions whose code touches a field this tool wrote (fieldinfer comment in the header)
        ws = set()
        for c in sel:
            hp = hdrs.get(c)
            if hp is None:
                continue
            ty = r'(?:%s) ' % '|'.join(map(re.escape, a.only.split(','))) if a.only else ''
            for m in re.finditer(r'\b' + ty + r'm_([0-9a-fA-F]+);[^\n]*// fieldinfer:', hp.read_text(errors='replace')):
                ws |= E.get(c, {}).get(int(m.group(1), 16), {}).get('fn', set())
        ws = sorted(w for w in ws if words(funcs, best, w)[0])
        Path(a.list).write_text(''.join(x + '\n' for x in ws))
        lap('list: %d unmatched functions touching a written field (%d words) -> %s' % (len(ws), sum(words(funcs, best, w)[0] for w in ws), a.list))


if __name__ == '__main__':
    main()
