"""layoutunify.py (g6t833): one class per OBJECT, from the game code of all 145 modules (cross-function layout unification).

ownerclass (g6t819) found an owning class for 51 of 1,654 per-function parameter layouts: plain structs have no vtable,
so no method/ctor evidence names them.  This is the missing evidence source.  It follows every pointer through the game:
  scan    per function (capstone, cached per module in $G6_ROOT/cache/layoutunify/): the roots a register can hold
          (a<k> = parameter k, s<k> = the stack object at sp+k, r<site> = the value a call returned, g<addr> = a code.bin literal-pool data address,
          f(root, off) = a pointer loaded from a member, x(root) = the object seen through a variable index: element accesses of its arrays, g6t1274), every [root, #off] access with width / sign / float,
          every root passed in r0-r3 to a call (and tail call), stored into a member, or returned, and the constant
          in r0 at each call (allocation sizes).  r4-r11 written once hold one root for the whole function; other
          registers are tracked inside a block only (cleared at every branch target and call).
  unify   union-find over (function, root): parameter == the caller's argument, member == what is stored in it,
          call result == what the callee returns, parameter 0 of the functions of one
          function-pointer table in data (state / handler tables: the callers that reach nothing by bl), the same global == the same object; members follow their owner
          (congruence).  A union whose two layouts disagree (different width or int/float at one offset, access past the
          allocation size, two allocation sizes) is NOT made: it is a base/derived or generic-view edge and is counted.
  name    a class is known for a cluster when the tracked evidence (typeinfer_methods / typeinfer_params /
          classmap_params / ctors) names exactly ONE class for its members; that class then owns every parameter of
          the cluster -> config/g6/layoutunify.json {"DllX:ADDR": {"<param>": "Class"}} (read by ownerclass.owners).
  python3 -I tools/g6/layoutunify.py scan            # per-module summaries (parallel, cached)
  python3 -I tools/g6/layoutunify.py unify [--write] # clusters, census, layoutunify.json
  python3 -I tools/g6/layoutunify.py mint [--write]  # shared class headers for class-less clusters of tracked layouts
  python3 -I tools/g6/layoutunify.py show sub_X_ADDR [param]   # the cluster of one parameter: members, size, fields
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, hashlib, json, os, pickle, re, struct, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "layoutunify"
VER = "as-rev2"
OUT = ROOT / "config" / "g6" / "layoutunify.json"

CONDS = ('eq', 'ne', 'cs', 'hs', 'cc', 'lo', 'mi', 'pl', 'vs', 'vc', 'hi', 'ls', 'ge', 'lt', 'gt', 'le')
W = {'ldr': (4, 'u'), 'str': (4, 'u'), 'ldrb': (1, 'u'), 'strb': (1, 'x'), 'ldrh': (2, 'u'), 'strh': (2, 'x'),
     'ldrsb': (1, 's'), 'ldrsh': (2, 's')}
MEM = re.compile(r'^(ldr|ldrb|ldrh|ldrsb|ldrsh|str|strb|strh|vldr|vstr) (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$')
NODEST = ('cmp', 'tst', 'teq', 'cmn', 'str', 'strb', 'strh', 'strd', 'vstr', 'vcmp', 'vcmpe', 'push', 'vpush', 'stm',
          'stmdb', 'stmib', 'stmda', 'stmia', 'vstmia', 'vstmdb', 'bx', 'b', 'bl', 'blx', 'svc', 'nop', 'vmrs', 'pld')
TWO = ('umull', 'smull', 'umlal', 'smlal', 'ldrd')
MAXDEPTH = 5


def load_image(mod):
    if mod == 'code.bin':
        return (ROOT / 'orig' / VER / 'exefs' / 'code.bin').read_bytes(), 0x100000
    return (ROOT / 'orig' / VER / 'romfs' / (mod + '.cro')).read_bytes(), 0


def split(t):
    """(mnemonic without condition, conditional?, operand text)"""
    mn, _, ops = t.partition(' ')
    mn = mn.split('.')[0]
    if mn in ('bl', 'blx', 'bx', 'b', 'bls', 'blt', 'ble', 'bic', 'bics', 'bne', 'beq', 'bcs', 'bhs', 'bcc', 'blo',
              'bmi', 'bpl', 'bvs', 'bvc', 'bhi', 'bge', 'bgt', 'teq', 'movs', 'muls', 'umulls', 'smulls', 'adcs',
              'sbcs', 'rscs', 'rsbs', 'subs', 'adds', 'ands', 'orrs', 'eors', 'lsls', 'lsrs', 'asrs', 'mvns', 'vcvt',
              'smlal', 'umlal', 'svc', 'vcge', 'vcgt', 'vmls', 'vnmls', 'vmrs'):
        return mn, mn[0] == 'b' and mn not in ('b', 'bl', 'blx', 'bx', 'bic', 'bics'), ops
    if len(mn) > 3 and mn[-2:] in CONDS:
        return mn[:-2], True, ops
    return mn, False, ops


def dests(mn, ops):
    """integer registers the instruction writes (r0-r12, lr)"""
    out = []
    if mn in ('pop', 'ldm', 'ldmia', 'ldmib', 'ldmda', 'ldmdb'):
        lst = ops[ops.index('{'):] if '{' in ops else ''
        out += re.findall(r'\b(r\d+|sb|sl|fp|ip|lr)\b', lst)
        if mn != 'pop' and '!' in ops.split(',')[0]:
            out.append(ops.split(',')[0].strip(' !'))
        return out
    if '!' in ops or re.search(r'\], ', ops):        # writeback / post-index: the base moves
        m = re.search(r'\[(\w+)', ops)
        if m: out.append(m.group(1))
    if mn in ('stm', 'stmdb', 'stmib', 'stmda', 'stmia', 'vstmia', 'vstmdb', 'vldmia', 'vldmdb'):
        if '!' in ops.split(',')[0]:
            out.append(ops.split(',')[0].strip(' !'))
        return out
    if mn in NODEST or not ops:
        return out
    parts = ops.split(', ')
    if parts[0][0] != '[':
        out.append(parts[0])
    if mn in TWO and len(parts) > 1:
        out.append(parts[1])
    if mn == 'vmov' and len(parts) == 3 and parts[1][0] == 'r':
        out.append(parts[1])
    return out


def depth(root):
    d = 0
    while root[0] in 'fx':
        d += root[0] == 'f'; root = root[1]
    return d


def view(root):
    """g6t1274: root seen through a variable index; its element accesses never count as plain fields of root"""
    return root if root[0] == 'x' else ('x', root)


INV = {'eq': 'ne', 'ne': 'eq', 'cs': 'cc', 'cc': 'cs', 'mi': 'pl', 'pl': 'mi', 'vs': 'vc', 'vc': 'vs', 'hi': 'ls', 'ls': 'hi',
       'ge': 'lt', 'lt': 'ge', 'gt': 'le', 'le': 'gt'}


def cc_of(t):
    c = t.split(' ')[0].split('.')[0][-2:]
    return {'hs': 'cs', 'lo': 'cc'}.get(c, c)


def join(x, y):
    """the value both paths agree on: the same root, or one object walked in steps (a loop over its elements)"""
    if x == y:
        return x
    if x and y and isinstance(x[0], tuple) and isinstance(y[0], tuple) and x[0][0] != 's' and view(x[0]) == view(y[0]):
        return (view(x[0]), min(x[1], y[1]))
    return None


def meet(a, b):
    """registers that hold the same root on both paths (None = no path seen yet)"""
    if a is None:
        return dict(b)
    out = {k: join(v, b.get(k)) for k, v in a.items()}
    return {k: v for k, v in out.items() if v}


def analyze(md, data, base, start, end, glo, ghi, fstarts=(), pool=None):
    """fstarts / pool (g6t837): the module's ARM function starts and, for a CRO, its in-code internal relocations
    {pool address: target}: a pool word naming a function is a callback value ('fn', start)"""
    code = data[start - base:end - base]
    raw = [(i.address, (i.mnemonic + ' ' + i.op_str).strip()) for i in md.disasm(code, start)]
    if not raw:
        return None
    ins = []; labels = set(); nwr = collections.Counter()
    for a, t in raw:
        mn, cond, ops = split(t)
        ins.append((a, mn, cond, ops, t))
        if mn == 'b' or (mn[0] == 'b' and cond and mn not in ('bl', 'blx', 'bx')):
            m = re.match(r'#0x([0-9a-f]+)$', ops)
            if m and start <= int(m.group(1), 16) < end:
                labels.add(int(m.group(1), 16))
        if mn == 'pop' or (mn.startswith('ldm') and 'pc' in ops):
            continue
        for r in dests(mn, ops):
            nwr[r] += 1
    # a conditional run that ends in a return of the same condition (movhs r0, #1; bxhs lr) leaves the other path untouched
    skip = set()
    for i, (a, mn, cond, ops, t) in enumerate(ins):
        if cond and (mn == 'bx' or (mn in ('pop', 'ldm', 'ldmia') and 'pc' in ops)):
            cc = t.split(' ')[0][-2:]; j = i - 1
            while j >= 0 and ins[j][2] and ins[j][4].split(' ')[0].split('.')[0][-2:] == cc and ins[j][1] not in ('bl', 'blx', 'b'):
                skip.add(j); j -= 1
    stable = {r for r in ('r4', 'r5', 'r6', 'r7', 'r8', 'sb', 'sl', 'fp') if nwr[r] == 1}
    # g6t1274: stack slots written once (spilled registers, pushed parameters) and never reachable through a taken address
    dep = [0] * len(ins); d_ = body = 0; swr = collections.Counter(); taken = []; spush = {}
    for i, (a, mn, cond, ops, t) in enumerate(ins):
        if i and (ins[i - 1][1] in ('bx', 'b') and not ins[i - 1][2] or ins[i - 1][1] == 'pop' and 'pc' in ins[i - 1][3]) or a in labels:
            d_ = body
        dep[i] = d_
        if mn in ('push', 'vpush'):
            rs = [x.strip(' {}') for x in ops.split(',')]; n = 4 * len(rs) * (2 if rs[0][0] == 'd' else 1)
            for k, x in enumerate(rs):
                if mn == 'push' and x in ('r0', 'r1', 'r2', 'r3') and i < 3:
                    spush[d_ + n - 4 * k] = (('a', int(x[1])), 0)
                    swr[d_ + n - 4 * k] += 1
            d_ += n; body = max(body, d_)
        elif mn in ('sub', 'add') and ops.startswith('sp, sp, #'):
            d_ += int(ops.split('#')[1], 0) * (1 if mn == 'sub' else -1)
            if mn == 'sub': body = max(body, d_)
        elif mn == 'pop' or (mn == 'mov' and ops.endswith(', sp')) or (mn == 'add' and ', sp' in ops):
            if mn == 'pop':
                d_ -= 4 * len(ops.split(','))
            else:
                m = re.search(r'sp, #(\w+)$', ops); taken.append(dep[i] - (int(m.group(1), 0) if m else 0))
        elif mn[:3] == 'str' or mn in ('vstr', 'stm', 'stmib', 'vstmia', 'stmia'):
            m = re.search(r'\[sp(?:, #(-?\w+))?\]', ops)
            if m:
                swr[d_ - int(m.group(1) or '0', 0)] += 1
                if mn == 'strd': swr[d_ - int(m.group(1) or '0', 0) - 4] += 1
            elif re.match(r'sp\b', ops) or '[sp' in ops:
                taken.append(1 << 30)
    def slot(i, off):
        k = dep[i] - off
        return k if swr[k] == 1 and not any(x >= k for x in taken) else None
    sslot = dict(spush)
    sreg = {}                      # registers written once: one root for the whole function
    inl = {}
    acc = collections.defaultdict(set); passes = []; stores = []; rets = []; consts = []; idx = set()
    lost = set()            # g6t1274: (site, off, width) of every access whose base register no root explains
    cbs = []; cbst = []     # g6t837: (site, callee, callback, context root) of a bl; (object root, off, callback) of a str
    CL = ('r0', 'r1', 'r2', 'r3', 'ip', 'lr', 'r12')
    def run(rec):
        reg = {'r%d' % k: (('a', k), 0) for k in range(4)}; fall = True; changed = False
        cw = {}        # g6t1274: {condition: {register: (value before, value after)}} since the flags were last set
        def path(cc):
            """the registers on the path where cc holds: what cc wrote is there, what the inverse condition wrote is not"""
            o = dict(reg)
            for c_, k in ((INV.get(cc), 0), (cc, 1)):
                for r, v in cw.get(c_, {}).items():
                    if sum(r in q for q in cw.values()) > 1: continue
                    if v[k]: o[r] = v[k]
                    else: o.pop(r, None)
            return o
        def wrote(rs, cc, new):
            for r in rs:
                if cc:
                    cw.setdefault(cc, {})[r] = (cw.get(cc, {}).get(r, (reg.get(r),))[0], new)
                else:
                    for q in cw.values(): q.pop(r, None)
        def get(r):
            return sreg.get(r) or reg.get(r)
        for i, (a, mn, cond, ops, t) in enumerate(ins):
            if a in labels:
                if fall:
                    n = meet(inl.get(a), reg)
                    if n != inl.get(a): inl[a] = n; changed = True
                reg = dict(inl.get(a) or {}); fall = True; cw.clear()
            if not fall or i in skip:
                continue
            cc = cc_of(t) if cond else None
            if mn in ('cmp', 'cmn', 'tst', 'teq', 'vmrs') or (mn[-1] == 's' and not cond and mn[0] != 'b' and mn not in ('mls', 'vmls', 'vnmls')):
                cw.clear()
            if mn in ('bl', 'b') or (mn[0] == 'b' and cond and mn not in ('bl', 'blx', 'bx')):
                m = re.match(r'#0x([0-9a-f]+)$', ops)
                T = int(m.group(1), 16) if m else None
                call = mn == 'bl' or (T is not None and not start <= T < end)
                if call and T is not None and rec:
                    fnv = []; objs = []
                    for j in range(4):
                        v = get('r%d' % j)
                        if v and isinstance(v[0], tuple):
                            passes.append((a, T, j, v[0], v[1]))
                            if v[1] == 0 and v[0][0] in 'afgr': objs.append((j, v[0]))
                        elif v and v[0] == 'fn':
                            fnv.append(v[1])
                    # an argument register still holding the caller's own parameter j is usually no argument at all
                    # (r2/r3 untouched): only r0 counts that way, and only when no other object is handed over
                    real_ = [o for j, o in objs if o != ('a', j)] or [o for j, o in objs if j == 0]
                    if len(fnv) == 1 and len(real_) == 1:
                        cbs.append((a, T, fnv[0], real_[0]))
                    v = reg.get('r0')
                    if v and v[0] == 'k':
                        consts.append((a, T, v[1]))
                    if mn != 'bl' and not cond:
                        rets.append((('t', T), 0))
                if mn == 'bl':
                    wrote(CL, cc, None)
                    for r in CL: reg.pop(r, None)
                    if not cond and T is not None:
                        reg['r0'] = (('r', a), 0)
                else:
                    if T is not None and start <= T < end:
                        n = meet(inl.get(T), path(cc) if cond else reg)
                        if n != inl.get(T): inl[T] = n; changed = True
                    if not cond: fall = False
                    else: reg = path(INV.get(cc))
                continue
            if mn == 'blx':
                wrote(CL, cc, None)
                for r in CL: reg.pop(r, None)
                continue
            if mn == 'bx' or (mn in ('pop', 'ldm', 'ldmia') and 'pc' in ops):
                v = get('r0')
                if v and isinstance(v[0], tuple) and rec:
                    rets.append(v)
                if not cond: fall = False
                else: reg = path(INV.get(cc))
                continue
            new = step = None; ds = dests(mn, ops)
            m = MEM.match(mn + ' ' + ops)
            if m:
                op, rt, rb, off = m.groups(); off = int(off, 0) if off else 0
                if rb == 'pc' and op == 'ldr':
                    p = a + 8 + off - base
                    if pool is not None:
                        if pool.get(a + 8 + off) in fstarts:
                            new = ('fn', pool[a + 8 + off])
                    elif 0 <= p <= len(data) - 4:
                        v = struct.unpack_from('<I', data, p)[0]
                        if glo and glo <= v < ghi:
                            new = (('g', v), 0)
                        elif v in fstarts:
                            new = ('fn', v)
                b = get(rb)
                if rb == 'sp' and slot(i, off) is not None:
                    if op == 'ldr':
                        new = sslot.get(slot(i, off))
                    elif op == 'str' and not cond:
                        v = get(rt); k = slot(i, off)
                        if v and isinstance(v[0], tuple) and sslot.get(k) != v:
                            sslot[k] = v; changed = True
                if rec and rb not in ('sp', 'pc') and not (b and isinstance(b[0], tuple) and off + b[1] >= 0):
                    lost.add((a, off, 8 if op[0] == 'v' and rt[0] == 'd' else 4 if op[0] == 'v' else W[op][0]))
                if b and isinstance(b[0], tuple) and off + b[1] >= 0:
                    o = off + b[1]
                    if op in ('vldr', 'vstr'):
                        if rec: acc[(b[0], o)].add((8, 'd') if rt[0] == 'd' else (4, 'f'))
                    else:
                        if rec: acc[(b[0], o)].add(W[op])
                        if op == 'ldr' and depth(b[0]) < MAXDEPTH:
                            new = (('f', b[0], o), 0)
                        elif op == 'str' and rec:
                            s = get(rt)
                            if s and isinstance(s[0], tuple) and s[1] == 0 and s[0] != b[0] and s[0][0] != 'x':
                                stores.append((b[0], o, s[0]))
                            elif s and s[0] == 'fn':
                                cbst.append((b[0], o, s[1]))
            elif mn in ('ldr', 'ldrb', 'ldrh', 'ldrsb', 'ldrsh', 'str', 'strb', 'strh'):
                mm = re.search(r'\[(\w+), (\w+)', ops)
                if mm and rec and '#' not in mm.group(2):
                    v = get(mm.group(1))
                    if v and isinstance(v[0], tuple): idx.add(v)
                if mm:      # g6t1274: [object, constant] is a field, [object, index] an element of one of its arrays
                    v = get(mm.group(1)); w = get(mm.group(2)); o = None; plain_ = ops.endswith(mm.group(2) + ']')
                    if v and w and v[0] == 'k' and isinstance(w[0], tuple) and plain_:
                        v, w = w, v
                    if v and isinstance(v[0], tuple) and v[0][0] != 's' and v[1] >= 0:
                        if w and w[0] == 'k' and plain_:
                            o = (v[0], v[1] + w[1])
                        elif not plain_ or (w and w[0] == 'n'):
                            o = (view(v[0]), v[1])
                    if o:
                        if rec: acc[o].add(W[mn])
                        s = get(ops.split(',')[0])
                        if mn == 'ldr' and depth(o[0]) < MAXDEPTH:
                            new = (('f',) + o, 0)
                        elif mn == 'str' and rec and s and isinstance(s[0], tuple) and s[1] == 0 and s[0] != v[0] and s[0][0] != 'x':
                            stores.append(o + (s[0],))
                    elif rec:
                        lost.add((a, None, W[mn][0]))
                else:       # g6t1274: [p], #step and [p, #off]!: one access, then the base moves (a loop joins the steps to a view)
                    mm = re.search(r'\[(\w+)\], #(-?\w+)$|\[(\w+), #(-?\w+)\]!$', ops)
                    b_ = mm and (mm.group(1) or mm.group(3)); v = b_ and get(b_)
                    if v and isinstance(v[0], tuple) and v[0][0] != 's' and not cond:
                        d = int(mm.group(2) or mm.group(4), 0); o = (v[0], v[1] + (0 if mm.group(1) else d)); step = (b_, (v[0], v[1] + d))
                        if o[1] >= 0:
                            if rec: acc[o].add(W[mn])
                            if mn == 'ldr' and depth(o[0]) < MAXDEPTH:
                                new = (('f',) + o, 0)
                    elif rec and mm and b_ != 'sp':
                        lost.add((a, 0 if mm.group(1) else int(mm.group(4), 0), W[mn][0]))
            elif rec and mn in ('ldrd', 'strd'):
                mm = re.search(r'\[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]', ops)
                if mm and mm.group(1) != 'sp' and not get(mm.group(1)):
                    k = int(mm.group(2) or '0', 0); lost.add((a, k, 4)); lost.add((a, k + 4, 4))
            elif rec and mn in ('ldm', 'stm', 'ldmia', 'stmia', 'vldmia', 'vstmia') and ops.split(',')[0].strip(' !') != 'sp' and not get(ops.split(',')[0].strip(' !')):
                for k in range(ops.count(',')):
                    lost.add((a, 4 * k, 4))
            elif mn in ('mov', 'movs'):
                p = ops.split(', ')
                if len(p) == 2:
                    if p[1][0] == '#':
                        try: new = ('k', int(p[1][1:], 0))
                        except ValueError: pass
                    elif p[1] == 'sp':
                        new = (('s', 0), 0)
                    else:
                        new = get(p[1])
            elif mn in ('add', 'adds', 'sub', 'subs'):
                p = ops.split(', ')
                v = get(p[1]) if len(p) >= 3 else get(p[0]) if len(p) == 2 else None
                if len(p) == 3 and p[1] == 'sp' and p[2][0] == '#':        # the address of a stack object
                    v = (('s', 0), 0)
                sg = -1 if mn[0] == 's' else 1; w = get(p[2]) if len(p) >= 3 and p[2][0] != '#' else None
                if p[-1][0] == '#' and len(p) <= 3:
                    if v and isinstance(v[0], tuple):
                        try: new = (v[0], v[1] + sg * int(p[-1][1:], 0))
                        except ValueError: pass
                        if new and new[0][0] == 's':
                            new = (('s', new[0][1] + new[1]), 0)
                elif len(p) >= 3 and sg == 1:        # g6t1274: object + constant, object + index * size
                    if len(p) == 3 and w and isinstance(w[0], tuple) and v and v[0] in ('k', 'n'):
                        v, w = w, v
                    if p[1] == p[2]:
                        new = ('n', 0)
                    elif v and isinstance(v[0], tuple) and v[0][0] != 's':
                        if len(p) == 3 and w and w[0] == 'k':
                            new = (v[0], v[1] + w[1])
                        elif len(p) == 4 or (w and w[0] == 'n'):
                            new = (view(v[0]), v[1])
                elif len(p) >= 3:
                    new = ('n', 0)
            elif mn in ('mul', 'lsl', 'mla', 'rsb', 'smulbb'):
                new = ('n', 0)
            wrote(ds, cc, new)
            for r in ds:
                reg.pop(r, None)
            if step:
                reg[step[0]] = step[1]
            if new and not cond and ds and ds[0] != 'pc':
                r = m.group(2) if m else ds[0]
                if r in stable and isinstance(new[0], tuple):
                    if sreg.get(r) != new: sreg[r] = new; changed = True
                elif r[0] == 'r' or r in ('sb', 'sl', 'fp', 'ip', 'lr'):
                    reg[r] = new
        return changed
    for _ in range(8):
        if not run(False):
            break
    run(True)
    return dict(acc={k: sorted(v) for k, v in acc.items()}, passes=sorted(set(passes)), stores=sorted(set(stores), key=repr),
                rets=sorted(set(rets), key=repr), consts=consts, lost=sorted(lost), idx=sorted(idx, key=repr),
                cbs=sorted(set(cbs), key=repr), cbst=sorted(set(cbst), key=repr))


def work(job):
    mod, items, glo, ghi = job
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    data, base = load_image(mod)
    fstarts = {s for s, e in functions().get(mod, ())}; pool = None
    if mod != 'code.bin':
        sys.path.insert(0, str(ROOT / "tools"))
        import cro
        c = cro.Cro(ROOT / 'orig' / VER / 'romfs' / (mod + '.cro'))
        pool = {at: tg for at, tg in c.internal().items() if c.in_code(at)}
    out = {}
    for start, end in items:
        try:
            out[start] = analyze(md, data, base, start, end, glo, ghi, fstarts, pool)
        except Exception as e:      # one odd function must not lose the module
            out[start] = None
    return mod, out


def pyhash():
    return hashlib.sha1(Path(__file__).read_bytes()).hexdigest()[:12]


_FN = {}
def functions():
    """{module: [(start, end)]} of the ARM functions, in THIS version's addresses (functable.table() is keyed by the
    main version's addresses: 36,957 rows moved)"""
    if _FN:
        return _FN
    import csv
    out = collections.defaultdict(list)
    with open(ROOT / 'config' / VER / 'functions.csv') as f:
        for r in csv.DictReader(f):
            if r['mode'] == 'arm' and r['kind'] != 'stub':
                s, e = int(r['start'], 16), int(r['end'], 16)
                if e - s >= 8: out[r['module']].append((s, e))
    _FN.update({m: sorted(v) for m, v in out.items()})
    return _FN


def tables():
    """[(module, stride, [function starts])]: runs of function pointers in data, 4 apart (handler tables) or 8 apart
    (pointer-to-member tables: {function, this adjustment}); vtable slots excluded (typeinfer owns those).  CRO: the
    internal relocations; code.bin: words after the last function that are ARM function starts."""
    import csv
    f = CACHE / ("tables_%s.pkl" % pyhash())
    if f.exists():
        return pickle.loads(f.read_bytes())
    sys.path.insert(0, str(ROOT / "tools"))
    import cro
    fns = functions(); vt = collections.defaultdict(set); out = []
    with open(ROOT / 'config' / VER / 'vtables.csv') as fh:
        for r in csv.DictReader(fh):
            vt[r['module']].add(int(r['vtable'], 16) + 4 * int(r['slot']))
    for mod, items in sorted(fns.items()):
        starts = {s for s, e in items}; ptr = {}
        if mod == 'code.bin':
            data, base = load_image(mod); lo = max(e for s, e in items)
            for off in range((lo - base + 3) & ~3, len(data) - 3, 4):
                v = struct.unpack_from('<I', data, off)[0]
                if v in starts: ptr[off + base] = v
        else:
            try:
                c = cro.Cro(ROOT / 'orig' / VER / 'romfs' / (mod + '.cro'))
                for at, tg in c.internal().items():
                    if tg in starts and not c.in_code(at): ptr[at] = tg
            except Exception as e:
                print("layoutunify tables: %s: %s" % (mod, e)); continue
        ats = sorted(a for a in ptr if a not in vt[mod]); i = 0
        while i < len(ats):
            for stride in (4, 8):
                j = i
                while j + 1 < len(ats) and ats[j + 1] - ats[j] == stride: j += 1
                if j > i: break
            if j > i:
                out.append((mod, stride, [ptr[a] for a in ats[i:j + 1]]))
            i = j + 1
    CACHE.mkdir(parents=True, exist_ok=True); f.write_bytes(pickle.dumps(out))
    return out


def scan(jobs=None):
    import poolsize
    from multiprocessing import Pool
    t0 = time.time(); CACHE.mkdir(parents=True, exist_ok=True)
    ph = pyhash(); res = {}; todo = []
    for mod, items in sorted(functions().items()):
        sig = "%s_%s_%d" % (ph, hashlib.sha1(repr(items).encode()).hexdigest()[:10], len(items))
        f = CACHE / ("%s.%s.pkl" % (mod, ph))     # g6t1274: one file per tool version, worktrees do not undo each other's scan
        if f.exists():
            s, d = pickle.loads(f.read_bytes())
            if s == sig:
                res[mod] = d; continue
        glo = ghi = 0
        if mod == 'code.bin':
            glo = max(e for _, e in items); ghi = 0x100000 + (ROOT / 'orig' / VER / 'exefs' / 'code.bin').stat().st_size + 0x800000
        for i in range(0, len(items), 2000):
            todo.append((mod, items[i:i + 2000], glo, ghi))
        res[mod] = {}; res[mod, 'sig'] = sig
    if todo:
        n = jobs or poolsize.workers(300, items=len(todo))
        with Pool(n) as p:
            for mod, out in p.imap_unordered(work, todo):
                res[mod].update(out)
        for mod in [k for k in res if isinstance(k, str) and (k, 'sig') in res]:
            (CACHE / ("%s.%s.pkl" % (mod, ph))).write_bytes(pickle.dumps((res.pop((mod, 'sig')), res[mod])))
    nf = sum(len(v) for v in res.values()); bad = sum(1 for v in res.values() for x in v.values() if x is None)
    print("layoutunify scan: %d modules, %d functions (%d unparsed), %d chunks redone, %.1f s" % (len(res), nf, bad, len(todo), time.time() - t0), flush=True)
    return res


if __name__ == '__main__':
    cmd = sys.argv[1] if len(sys.argv) > 1 else ''
    if cmd == 'scan':
        scan()
    elif cmd in ('unify', 'show', 'mint'):
        import layoutunify_core as C
        C.main(sys.argv[1:])
    else:
        print(__doc__)
