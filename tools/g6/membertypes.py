"""g6t747 membertypes.py: record members from the GAME's whole-object copies, written as real types, then used by drafts.

    python3 -I tools/g6/membertypes.py scan                  # every game function -> cache/membertypes/pairs.pkl (4 workers)
    python3 -I tools/g6/membertypes.py census [--top 20]     # copy records by base kind / class, band rows + aligned held
    python3 -I tools/g6/membertypes.py records [--cls C ...] [--write]   # include/MemberRecords.h + members in class pads
    python3 -I tools/g6/membertypes.py redraft [--cls C ...] [--where W ...] [--out DIR] [--judge] [--offer]

Evidence (game code only): a WORD COPY is a register loaded from [A + a] (ldr/ldrd/ldm/vldr/vldm) and stored unchanged
to [B + b] (str/strd/stm/vstr/vstm).  Word copies with the same bases and the same a - b that are contiguous on both
sides form a run; a run of >= 3 words holding at least one multi-word instruction is a RECORD COPY (2-word ldm/ldrd runs
are armcc's adjacent-load peephole, not an object: 0x00178CB8).  A base is an argument (+k), a pointer loaded from a
field, a call result, a literal-pool global or sp.  When the function's argument is bound to a class (fieldinfer binding)
the record is an instance (class, offset, words); instances joined by a copy are the same type (union-find).  A class
whose instances overlap without nesting is conflated (several real types under one binding) and gets no record.
Record words are typed from fieldinfer's scalar evidence at every instance (f32 / pointer / u32; byte or halfword
evidence refuses the record), three f32 words are Vec3 (include/Vec3.h).  One shared definition per type in
include/MemberRecords.h; a class member is written only into a u8 unk_<OFF> pad (fieldinfer.apply: clang layout checked).
Callee evidence: when a function passes base + k on, the callee's scalar accesses of that argument (2 levels) type the
words too.  A record with over half its words only ever block-copied is refused (it would be a blob).
redraft: in the kept draft of a function, the word-by-word statements that cover exactly one game record copy (same
offsets, same word count) become one assignment of the record type.  Forms read: M2C_FIELD(b, T *, k), Ghidra
*(T *)(p + k), p[i] of a word pointer, stack words (spNN, local_NN, xStack_NN: the local is retyped to the record and
its other uses become members), m2c &spNN + k (the local is retyped: a struct copy through a cast to a 4-byte local
is an armcc internal fault), and the decompiler's ldm/stm form "t1 = a; t2 = b; x = t1; y = t2".  Types: the class
record, else Vec3 when the game uses all three words as floats; --local also names records of unbound bases after the
function (measured 12-18: words +355 for 153 more aligned, not used).  records --write also writes
config/g6/reccopy.json (function -> typed record copies) for scout_g6t747_reccopy.variants (beam, new drafts).
Measured 12-18 (25.8k rows): scan 6-11 s, records 17-34 s, redraft 7-17 s; 4,504 game record copies in 2,576
functions; 77 drafts changed, 31 closer, 24 kept (aligned -203, words -53).  The limit is evidence, not the tool: 17%
of the game copies exist as a word run in the kept draft and about 1 in 7 of those has typed words.
"""
import argparse, collections, os, pickle, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path[:0] = [str(HERE), str(HERE.parent), str(ROOT / 'scripts')]
import fieldinfer as fi  # noqa
OUT = fi.CACHE / 'membertypes'
HDR = 'MemberRecords.h'
CC = fi.CC
AGG = re.compile(r'^(ldm|stm|vldm|vstm)(ia|ib|da|db)?' + CC + r' (\w+)(!)?, \{([^}]*)\}$')
DBL = re.compile(r'^(ldrd|strd)' + CC + r' (\w+), (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$')
SUBW = re.compile(r'^(ldrb|ldrh|ldrsb|ldrsh|strb|strh)' + CC + r' (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]')
MEMX = re.compile(r'^(ldr|str|vldr|vstr)' + CC + r' (\w+), \[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$')
T0 = time.time()


def lap(s):
    print('[%6.1f s] %s' % (time.time() - T0, s), flush=True)


def scan(md, code, start):
    """one ARM function -> [(src base, src off, dst base, dst off, words, multi)] record copies (see the module doc)."""
    reg = {'r%d' % k: (('a', k), 0) for k in range(4)}
    reg['sp'] = (('sp',), 0)
    val = {}      # register -> (base, off) of the word it holds
    wc = []       # (src base, src off, dst base, dst off, multi)
    calls = []    # (target, arg index, base, off): the address base + off is passed to a callee
    sc = collections.defaultdict(set)   # (base, word off) -> scalar tags: f float, w word, p pointer, b byte/halfword

    def used(rb):
        v = reg.get(rb)
        if v and v[0][0] == 'f':
            sc[(v[0][1:-1], v[0][-1])].add('p')

    def load(r, v, off, multi):
        val[r] = (v[0], v[1] + off, multi) if v else None
        if r in reg and r != 'sp':
            reg[r] = (('f',) + v[0] + (v[1] + off,), 0) if v and v[0][0] != 'sp' and len(v[0]) < 12 else (('u', len(wc), r), 0)

    def store(r, v, off, multi):
        s = val.get(r)
        if s and v:
            wc.append((s[0], s[1], v[0], v[1] + off, s[2] or multi))

    for i in md.disasm(code, start):
        t = i.mnemonic + (' ' + i.op_str if i.op_str else '')
        for a, b in fi.ALIAS.items():
            if a in t:
                t = re.sub(r'\b%s\b' % a, b, t)
        for mb in fi.BASE.finditer(t):
            used(mb.group(1))
        m = SUBW.match(t)
        if m:
            v = reg.get(m.group(3))
            if v:
                o = v[1] + int(m.group(4) or '0', 0)
                sc[(v[0], o - o % 4)].add(('HxIx' if m.group(1)[-1] == 'h' else 'ABCD')[o % 4])
        m = AGG.match(t)
        if m:
            op, mode, rb, wb, lst = m.groups()
            regs = [x.strip() for x in lst.split(',')]
            v = reg.get(rb)
            if rb == 'sp' and wb:
                continue
            if regs[0][0] == 'd' or mode in ('da', 'db'):
                v = None
            o = 4 if mode == 'ib' else 0
            for k, r in enumerate(regs):
                (load if op in ('ldm', 'vldm') else store)(r, v, o + 4 * k, True)
            if wb and v and rb not in regs:
                reg[rb] = (v[0], v[1] + 4 * len(regs))
            continue
        m = DBL.match(t)
        if m:
            v = reg.get(m.group(4))
            o = int(m.group(5) or '0', 0)
            f = load if m.group(1) == 'ldrd' else store
            f(m.group(2), v, o, True)
            f(m.group(3), v, o + 4, True)
            continue
        m = MEMX.match(t)
        if m:
            op, rt, rb, o = m.group(1), m.group(2), m.group(3), int(m.group(4) or '0', 0)
            v = reg.get(rb)
            if rb == 'pc':
                val[rt] = None
                if op == 'ldr':
                    reg[rt] = (('g', i.address + 8 + o), 0)
                continue
            if rt[0] == 'd':
                val[rt] = None
                continue
            if v:
                sc[(v[0], v[1] + o)].add('f' if op[0] == 'v' else 'w')
            (load if op in ('ldr', 'vldr') else store)(rt, v, o, False)
            continue
        m = fi.MOV.match(t)
        if m:
            if m.group(1) != 'sp':
                reg[m.group(1)] = reg.get(m.group(2)) if t.startswith('mov ') else None
                val[m.group(1)] = val.get(m.group(2)) if t.startswith('mov ') else None
            continue
        m = fi.ADD.match(t)
        if m:
            if m.group(2) == 'sp':
                continue
            v = reg.get(m.group(3))
            k = int(m.group(4), 0) * (1 if m.group(1) == 'add' else -1)
            reg[m.group(2)] = (v[0], v[1] + k) if v and t.startswith(('add ', 'sub ')) else None
            val[m.group(2)] = None
            continue
        m = fi.CALL.match(t)
        if m:
            if m.group(2)[0] == '#':
                for k in range(4):
                    v = reg.get('r%d' % k)
                    if v and v[0][0] in ('a', 'sp'):
                        calls.append((int(m.group(2)[1:], 16), k, v[0], v[1]))
            for r in ('r1', 'r2', 'r3', 'r12', 'lr'):
                reg[r] = None
            reg['r0'] = (('r', i.address), 0)
            for r in ('r0', 'r1', 'r2', 'r3', 'r12', 'lr', 's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7'):
                val[r] = None
            continue
        if t.startswith(('pop', 'push', 'vpush', 'vpop')):
            continue
        m = fi.DEST.match(t)
        if m and not m.group(1).startswith(fi.NODEST) and m.group(2) != 'sp':
            reg[m.group(2)] = (('u', i.address), 0)
            val[m.group(2)] = None
    rs = [r + (tuple(''.join(sorted(sc.get((r[0], r[1] + 4 * i), set()) | sc.get((r[2], r[3] + 4 * i), set()))) for i in range(r[4])),) for r in runs(wc)]
    argsc = {(b[1], o): ''.join(sorted(t)) for (b, o), t in sc.items() if b[0] == 'a' and 0 <= o < 0x400}
    return rs, argsc, calls


def runs(wc):
    g = collections.defaultdict(dict)
    for sb, so, db, do, multi in wc:
        if so % 4 == 0 and do % 4 == 0:
            g[(sb, db, so - do)][do] = g[(sb, db, so - do)].get(do, False) or multi
    out = []
    for (sb, db, delta), d in g.items():
        offs = sorted(d)
        k = 0
        while k < len(offs):
            j = k
            while j + 1 < len(offs) and offs[j + 1] == offs[j] + 4:
                j += 1
            n = j - k + 1
            if n >= 3 and any(d[o] for o in offs[k:j + 1]) and not (sb == db and abs(delta) < 4 * n):
                out.append((sb, offs[k] + delta, db, offs[k], n))
            k = j + 1
    return out


def scan_work(job):
    mod, items = job
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    if mod == 'code.bin':
        data, base = (fi.MAINROOT / 'orig' / 'as-rev2' / 'exefs' / 'code.bin').read_bytes(), 0x100000
    else:
        data, base = (fi.MAINROOT / 'orig' / 'as-rev2' / 'romfs' / (mod + '.cro')).read_bytes(), 0
    out = {}
    for w, s, e in items:
        try:
            r = scan(md, data[s - base:e - base], s)
        except Exception:
            r = []
        if r and (r[0] or r[1] or r[2]):
            out[w] = (mod,) + r
    return out


def do_scan(funcs):
    from multiprocessing import Pool
    jobs = collections.defaultdict(list)
    for w, r in funcs.items():
        if r['mode'] == 'arm' and r['e'] > r['s']:
            jobs[r['module']].append((w, r['s'], r['e']))
    res = {}
    with Pool(4) as p:
        for o in p.imap_unordered(scan_work, sorted(jobs.items(), key=lambda x: -len(x[1]))):
            res.update(o)
    # scalar evidence of callees for the words whose address a function passes on (2 levels), then onto the runs
    start = {(r['module'], r['s']): w for w, r in funcs.items()}
    asc = {w: {k: set(t) for k, t in v[2].items()} for w, v in res.items()}
    for _ in range(2):
        new = {}
        for w, (mod, rs, _a, calls) in res.items():
            d = {k: set(t) for k, t in asc.get(w, {}).items()}
            for T, k2, base, o in calls:
                ca = asc.get(start.get((mod, T)))
                if ca and base[0] == 'a':
                    for (k, off), t in ca.items():
                        if k == k2:
                            d.setdefault((base[1], o + off), set()).update(t)
            new[w] = d
        asc = new
    out = {}
    for w, (mod, rs, _a, calls) in res.items():
        if not rs:
            continue
        rr = []
        for sb, so, db, do, n, tg in rs:
            tg = [set(x) for x in tg]
            for T, k2, base, o in calls:
                ca = asc.get(start.get((mod, T)))
                for b0, o0 in ((sb, so), (db, do)):
                    if ca and base == b0 and o0 <= o < o0 + 4 * n:
                        for (k, off), t in ca.items():
                            if k == k2 and off % 4 == 0 and o + off < o0 + 4 * n:
                                tg[(o + off - o0) // 4] |= t
            if sb[0] == 'a' or db[0] == 'a':
                for b0, o0 in ((sb, so), (db, do)):
                    if b0[0] == 'a':
                        for i in range(n):
                            tg[i] |= asc[w].get((b0[1], o0 + 4 * i), set())
            rr.append((sb, so, db, do, n, tuple(''.join(sorted(x)) for x in tg)))
        out[w] = rr
    res = out
    OUT.mkdir(parents=True, exist_ok=True)
    pickle.dump(res, open(OUT / 'pairs.pkl', 'wb'))
    lap('scan: %d functions, %d with record copies, %d copies' % (len(funcs), len(res), sum(len(v) for v in res.values())))
    return res


def pairs(funcs):
    p = OUT / 'pairs.pkl'
    if p.exists() and p.stat().st_mtime > Path(__file__).stat().st_mtime:
        return pickle.load(open(p, 'rb'))
    return do_scan(funcs)


def band_rows(funcs, best):
    """{where: aligned} of differ rows whose aligned distance is >= 25% of the game body."""
    out = {}
    for w, b in best.items():
        r = funcs.get(w)
        if not r or b['status'] != 'differ':
            continue
        try:
            al = int(b['aligned'] or 0)
        except ValueError:
            continue
        if al * 16 >= r['e'] - r['s']:
            out[w] = al
    return out


def kind(w, base, bind):
    if base[0] == 'a':
        return 'cls' if bind.get(w, {}).get(base[1]) else 'arg'
    return {'f': 'fieldptr', 'r': 'callret', 'g': 'global', 'sp': 'sp', 'u': 'computed'}[base[0]]


TAGS = {}


def instances(P, bind):
    """{class: {(off, words): set(where)}} and the same-type links [((cls, off, n), (cls, off, n))]."""
    inst = collections.defaultdict(lambda: collections.defaultdict(set))
    links = []
    TAGS.clear()
    for w, rs in P.items():
        b = bind.get(w, {})
        for sb, so, db, do, n, tg in rs:
            ks = []
            for base, off in ((sb, so), (db, do)):
                c = b.get(base[1]) if base[0] == 'a' else None
                if c and off >= 0:
                    inst[c][(off, n)].add(w)
                    t = TAGS.setdefault((c, off, n), [set() for _ in range(n)])
                    for i in range(n):
                        t[i] |= set(tg[i])
                    ks.append((c, off, n))
            if len(ks) == 2:
                links.append(tuple(ks))
    return inst, links


def clean(inst):
    """drop conflated classes; -> {class: [(off, words, nfn)]} non-overlapping (a nested smaller run is dropped)."""
    out, bad = {}, {}
    for c, d in inst.items():
        items = sorted(d, key=lambda k: (-len(d[k]), -k[1], k[0]))
        keep, clash = [], 0
        for off, n in items:
            hit = [k for k in keep if k[0] < off + 4 * n and off < k[0] + 4 * k[1]]
            if not hit:
                keep.append((off, n))
            elif not all(k[0] <= off and off + 4 * n <= k[0] + 4 * k[1] for k in hit):
                clash += 1
        if clash * 4 > len(items):
            bad[c] = (clash, len(items))
            continue
        out[c] = sorted((off, n, len(d[(off, n)])) for off, n in keep)
    return out, bad


def short(c):
    return re.sub(r'^Unk_', '', c)


REFUSED = collections.Counter()


def fields_of(tags):
    """per-word tag sets -> ([(type, field, bytes, note)], refusal reason or '')"""
    ft, opaque = [], 0
    for i, tg in enumerate(tags):
        tg = set(tg)
        subw = tg & set('ABCDHI')
        o = 4 * i
        if 'x' in tg or ('f' in tg and 'p' in tg) or (subw and tg & set('fp')) or ('H' in tg and tg & set('AB')) or ('I' in tg and tg & set('CD')):
            return None, 'float/pointer/sub-word clash in one word'
        if subw:
            cur = 0
            for ch, lo, sz in (('H', 0, 2), ('A', 0, 1), ('B', 1, 1), ('I', 2, 2), ('C', 2, 1), ('D', 3, 1)):
                if ch in tg:
                    if lo > cur:
                        ft.append(('u8', 'unk_%x[%d]' % (o + cur, lo - cur), lo - cur, ''))
                    ft.append(('u16' if sz == 2 else 'u8', 'f_%x' % (o + lo), sz, ''))
                    cur = lo + sz
            if cur < 4:
                ft.append(('u8', 'unk_%x[%d]' % (o + cur, 4 - cur), 4 - cur, ''))
        else:
            ty = 'f32' if 'f' in tg else 'void *' if 'p' in tg else 'u32'
            opaque += not (tg & set('fpw'))
            ft.append((ty, 'f_%x' % o, 4, '' if tg & set('fpw') else '  // only block-copied'))
    if opaque * 2 > len(tags):
        return None, 'opaque (over half the words are only ever block-copied)'
    return ft, ''


def registry(P, bind, E=None, only=None):
    """-> ({(cls, off, n): type name}, {type name: [field type per word]}, conflated classes)."""
    inst, links = instances(P, bind)
    ok, bad = clean(inst)
    keys = {(c, off, n) for c, v in ok.items() for off, n, _ in v}
    par = {k: k for k in keys}

    def find(k):
        while par[k] != k:
            par[k] = par[par[k]]
            k = par[k]
        return k
    for a, b in links:
        if a in keys and b in keys and a[2] == b[2]:
            ra, rb = find(a), find(b)
            if ra != rb:
                par[max(ra, rb)] = min(ra, rb)
    groups = collections.defaultdict(list)
    for k in keys:
        groups[find(k)].append(k)
    names, types = {}, {}
    for root, ks in groups.items():
        if only and not any(k[0] in only for k in ks):
            continue
        n = root[2]
        tags = []
        for i in range(n):
            tg = set()
            for k in ks:
                tg |= TAGS[k][i]
                c, off = k[0], k[1]
                for sub in range(4):
                    ev = E.get(c, {}).get(off + 4 * i + sub) if E is not None else None
                    if not ev:
                        continue
                    d = fi.decide(ev)
                    wd = {fi.WID.get(t, 4) for t in ev['asm'] if t not in ('blk', 'dbl')}
                    if 1 in wd:
                        tg.add('ABCD'[sub])
                    if 2 in wd:
                        tg.add('HxIx'[sub])
                    if d and d[1] == 4 and not sub:
                        tg.add('p' if d[0].endswith('*') else 'f' if d[0] == 'f32' else 'w')
            tags.append(tg)
        ft, refuse = fields_of(tags)
        if refuse:
            REFUSED[refuse] += 1
            continue
        name = 'Vec3' if [f[0] for f in ft] == ['f32'] * 3 else 'Unk_Rec_%s_%X' % (short(root[0]), root[1])
        types[name] = ft
        for k in ks:
            names[k] = name
    return names, types, bad


def header_text(types):
    L = ['#ifndef MEMBERRECORDS_H', '#define MEMBERRECORDS_H', '', '#include "types.h"', '#include "Vec3.h"', '',
         '// tools/g6/membertypes.py (g6t747): records the game copies as one object (ldm/stm, vldm/vstm, ldrd/strd runs).',
         '// A name is the first (class, offset) that holds the record; word types come from the scalar accesses of every',
         '// instance (f32 = vldr/vstr, void * = used as a base, u32 = only moved); field names are the byte offsets.', '']
    for name in sorted(types):
        if name == 'Vec3':
            continue
        L.append('struct %s {' % name)
        for ty, fn, sz, note in types[name]:
            L.append('    %s%s%s;%s' % (ty, '' if ty.endswith('*') else ' ', fn, note))
        L += ['};', '']
    L += ['#endif', '']
    return '\n'.join(L)


def typed_recs(b, recs, names, have):
    """the game record copies of one function with their type (None: unknown); a run that is several adjacent typed
    records of a bound class is split.  b: {arg index: class} of the function."""
    def tn(rec):
        for base, off in ((rec[0], rec[1]), (rec[2], rec[3])):
            c = b.get(base[1]) if base[0] == 'a' else None
            ty = names.get((c, off, rec[4])) if c else None
            if ty and ty in have:
                return ty
        if rec[4] == 3 and all('f' in t for t in rec[5]):
            return 'Vec3'      # three floats the game moves as one object
        return None
    out = []
    for rec in recs:
        parts = None
        if not tn(rec):
            for base, off in ((rec[0], rec[1]), (rec[2], rec[3])):
                c = b.get(base[1]) if base[0] == 'a' else None
                cur, ps = off, []
                while c and cur < off + 4 * rec[4]:
                    nn = next((n for (cc, o, n) in names if cc == c and o == cur and cur + 4 * n <= off + 4 * rec[4]), None)
                    if not nn:
                        break
                    ps.append((cur - off, nn))
                    cur += 4 * nn
                if c and ps and cur == off + 4 * rec[4]:
                    parts = [(rec[0], rec[1] + d, rec[2], rec[3] + d, nn, rec[5][d // 4:d // 4 + nn]) for d, nn in ps]
                    break
        out += [(r, tn(r)) for r in (parts or [rec])]
    return out


def load_types():
    """{type name: [(field type, field name)]} of include/MemberRecords.h"""
    p = ROOT / 'include' / HDR
    if not p.exists():
        return {}
    return {m.group(1): re.findall(r'^    (\w+(?: \*)?) ?(\w+);', m.group(2), re.M)
            for m in re.finditer(r'^struct (\w+) \{\n(.*?)^\};', p.read_text(), re.M | re.S)}


# ---------------------------------------------------------------- drafts
WORDT = r'(?:float|f32|int|uint|undefined4|u32|s32|M2C_UNK32)'
SVAR = r'(?:sp[0-9A-F]+|(?:local|[a-z]+Stack)_[0-9a-f]+)'
ACC = r'(?:M2C_FIELD\((&?\w+|\(\w+ \+ (?:0x[0-9A-Fa-f]+|\d+)\)), (f32|s32|u32|M2C_UNK32|Vec3|\w+ \*) \*, (0x[0-9A-Fa-f]+|\d+)\)' \
      r'|\*\((float|f32|int|uint|undefined4|u32|s32|Vec3|undefined8|\w+ \*) \*\)\((\w+) \+ (0x[0-9A-Fa-f]+|\d+)\)' \
      r'|\*\((float|f32|int|uint|undefined4|u32|s32|Vec3|undefined8|\w+ \*) \*\)(\w+)' \
      r'|(' + SVAR + r')|(\w+)\[(0x[0-9a-fA-F]+|\d+)\])'
COPY = re.compile(r'^(\s*)' + ACC + r' = (?:\((?:' + WORDT + r'|M2C_UNK32|\w+ \*)\) ?)?' + ACC + r';[ \t]*$')
NG = 11
CAST = r'(?:\((?:' + WORDT + r'|M2C_UNK32|undefined8|\w+ \*)\) ?)?'
LOAD = re.compile(r'^(\s*)(\w+) = ' + CAST + ACC + r';[ \t]*$')
STORE = re.compile(r'^(\s*)' + ACC + r' = ' + CAST + r'(\w+);[ \t]*$')
TEMP = re.compile(r'^\s*(\w+) = (\w+) \+ (0x[0-9A-Fa-f]+|\d+);[ \t]*$')
BASEX = re.compile(r'^\((\w+) \+ (0x[0-9A-Fa-f]+|\d+)\)$')
DECLW = re.compile(r'^(\s*)(' + WORDT + r') (' + SVAR + r');[ \t]*$')
FLT, INT, SGN = ('float', 'f32'), ('int', 'uint', 'undefined4', 'u32', 's32', 'M2C_UNK32'), ('int', 's32', 'M2C_UNK32')


def svoff(name):
    return int(name[2:], 16) if name.startswith('sp') else -int(name.rsplit('_', 1)[1], 16)


def _acc(g):
    """groups of one ACC -> (root expr, off, words)"""
    if g[0] is not None:
        b = BASEX.match(g[0])
        root, o = (b.group(1), int(b.group(2), 0)) if b else (g[0], 0)
        return root, o + int(g[2], 0), 3 if g[1] == 'Vec3' else 1
    if g[3] is not None:
        return g[4], int(g[5], 0), {'Vec3': 3, 'undefined8': 2}.get(g[3], 1)
    if g[6] is not None:
        return g[7], 0, {'Vec3': 3, 'undefined8': 2}.get(g[6], 1)
    if g[8] is not None:
        return 'sp', svoff(g[8]), 1
    return '[]' + g[9], 4 * int(g[10], 0), 1


def rewrite(text, recs, typename, have):
    """recs: the function's game record copies; typename(rec) -> type or None; have {type: [(field type, name)]}.
    -> (new text, n copies made, n runs found without a type)."""
    lines = text.split('\n')
    m2c = 'M2C_FIELD(' in text
    nassign = collections.Counter(m.group(1) for m in re.finditer(r'^\s*(\w+) = ', text, re.M))
    temps, stk = {}, {}
    for k, l in enumerate(lines):
        m = TEMP.match(l)
        if m and nassign[m.group(1)] == 1 and not re.match(SVAR + '$', m.group(1)):
            temps[m.group(1)] = (m.group(2), int(m.group(3), 0))
        m = DECLW.match(l)
        if m:
            stk[svoff(m.group(3))] = (m.group(3), m.group(2), k, m.group(1))

    def res(root, off, d=0):
        while root in temps and d < 8:
            r, o = temps[root]
            root, off, d = r, off + o, d + 1
        return root, off
    blocks, cur, pend, loadline = [], [], {}, {}
    for k, l in enumerate(lines):
        m = COPY.match(l)
        if m:
            g = m.groups()
            dr, do, dn = _acc(g[1:1 + NG])
            sr, so, sn = _acc(g[1 + NG:1 + 2 * NG])
            wp = [r[2:] for r in (dr, sr) if r.startswith('[]')]
            if dn == sn and (dr != 'sp' or do in stk) and (sr != 'sp' or so in stk) and \
                    all(re.search(r'\b(?:int|uint|undefined4|float|u32|s32|f32) \*%s\b' % re.escape(x), text) for x in wp):
                dr, do = res(dr, do)
                sr, so = res(sr, so)
                cur.append((k, dr, do, sr, so, dn, m.group(1)))
                continue
        if TEMP.match(l) or not l.strip():
            continue
        m = LOAD.match(l)       # decompiler form of ldm/stm: every word into a temporary, then every temporary stored
        if m and not re.match(SVAR + '$', m.group(2)):
            sr, so, sn = _acc(m.groups()[2:2 + NG])
            if (sr != 'sp' or so in stk) and not sr.startswith('[]'):
                pend[m.group(2)] = (k,) + res(sr, so) + (sn,)
                continue
        m = STORE.match(l)
        if m and m.group(NG + 2) in pend:
            dr, do, dn = _acc(m.groups()[1:1 + NG])
            kl, sr, so, sn = pend.pop(m.group(NG + 2))
            if dn == sn and (dr != 'sp' or do in stk) and not dr.startswith('[]'):
                dr, do = res(dr, do)
                cur.append((k, dr, do, sr, so, dn, m.group(1)))
                if len(re.findall(r'\b%s\b' % re.escape(m.group(NG + 2)), text)) <= 3:
                    loadline[k] = kl
                continue
        if cur:
            blocks.append(cur)
        cur = []
        pend.clear()
    if cur:
        blocks.append(cur)
    made = notype = 0
    drop, put, stkrec, taken, retyped = set(), {}, [], set(), {}
    left = list(recs)
    for blk in blocks:
        g = collections.defaultdict(list)
        for st in blk:
            g[(st[1], st[3], st[4] - st[2])].append(st)
        for (dr, sr, delta), sts in g.items():
            cov = {}
            for st in sts:
                for i in range(st[5]):
                    cov.setdefault(st[2] + 4 * i, []).append(st)
            for rec in list(left):
                sb, gso, db, gdo, n = rec[:5]
                dsp, ssp = dr == 'sp' or dr.startswith('&sp'), sr == 'sp' or sr.startswith('&sp')
                if ssp != (sb[0] == 'sp') or dsp != (db[0] == 'sp'):
                    continue
                if not dsp:
                    starts = [gdo] if ssp or gso - gdo == delta else []
                elif not ssp:
                    starts = [gso - delta]
                else:
                    starts = [o for o in cov if o - 4 not in cov and o + 4 * n not in cov]
                for do in starts:
                    so = do + delta
                    words = [do + 4 * i for i in range(n)]
                    if not all(len(cov.get(o, ())) == 1 for o in words):
                        continue
                    use = {st[0]: st for o in words for st in cov[o]}
                    if sum(st[5] for st in use.values()) != n or any(k in drop or k in put for k in use):
                        continue
                    if any(st[0] not in use and st[1] in (dr, sr) and (do - 4 < st[2] < do + 4 * n or so - 4 < st[2] < so + 4 * n) for st in blk):
                        continue
                    ty = typename(rec)
                    if not ty:
                        notype += 1
                        continue
                    fl = have[ty]
                    side, bad = {}, False
                    fl = [f for f in fl if '[' not in f[1]]
                    for nm, root, o in (('d', dr, do), ('s', sr, so)):
                        if root.startswith('[]'):
                            side[nm] = '*(%s *)(%s + 0x%x)' % (ty, root[2:], o // 4)
                            continue
                        if root != 'sp' and not root.startswith('&sp'):
                            side[nm] = ('M2C_FIELD(%s, %s *, 0x%X)' % (root, ty, o)) if m2c else ('*(%s *)(%s + 0x%x)' % (ty, root, o))
                            continue
                        if root.startswith('&sp'):     # m2c: one declared word, the rest reached through &spNN + k
                            o0 = svoff(root[1:])
                            ws = [stk.get(o0)]
                            if o or ws[0] is None or any(stk.get(o0 + 4 * i) for i in range(1, n)):
                                bad = True
                                break
                            o = o0
                        else:
                            ws = [stk.get(o + 4 * i) for i in range(n)]
                        if any(w is None for w in ws):
                            bad = True
                            break
                        if retyped.get(ws[0][0]) == (ty, n):
                            side[nm] = '\x01' + ws[0][0] + '\x01'
                            continue
                        if any((o + 4 * i) in taken for i in range(n)):
                            bad = True
                            break
                        for w, (ft, fn) in zip(ws, fl):
                            if not ((ft == 'f32' and w[1] in FLT) or (ft == 'u32' and w[1] in INT)) and \
                                    (root == 'sp' or re.search(r'(?<![&\w])%s\b' % re.escape(w[0]), text.replace(lines[w[2]], ''))):
                                bad = True      # (an m2c local that is only ever used as &spNN may change its word type)
                        side[nm] = '\x01' + ws[0][0] + '\x01'
                        side[nm + 'w'] = ws
                    if bad:
                        continue
                    for nm in ('dw', 'sw'):
                        if nm in side and side[nm][0][0] not in retyped:
                            stkrec.append((side[nm], ty, fl))
                            taken.update(svoff(side[nm][0][0]) + 4 * i for i in range(n))
                            retyped[side[nm][0][0]] = (ty, n)
                    first = min(use)
                    put[first] = '%s%s = %s;' % (use[first][6], side['d'], side['s'])
                    drop.update(k for k in use if k != first)
                    drop.update(loadline[k] for k in use if k in loadline)
                    left.remove(rec)
                    made += 1
                    break
    if not made:
        return text, 0, notype
    for ws, ty, fl in stkrec:
        put[ws[0][2]] = '%s%s \x01%s\x01;' % (ws[0][3], ty, ws[0][0])
        drop.update(w[2] for w in ws[1:])
    out = []
    for k, l in enumerate(lines):
        if k in drop:
            continue
        if k in put:
            out.append(put[k])
            continue
        for ws, ty, fl in stkrec:
            for w, (ft, fn) in zip(ws, fl):
                if w[0] not in l:
                    continue
                mem = '\x01%s\x01.%s' % (ws[0][0], fn)

                def sub(m, w=w, mem=mem, rv=ws[0][0], l0=l):
                    if m.group(1):
                        if l0[:m.start()].endswith('M2C_FIELD('):
                            return '&\x01%s\x01' % rv
                        return '(%s *)&%s' % (w[1], mem)
                    if m.group(3) or w[1] not in SGN:
                        return mem + (m.group(3) or '')
                    return '((%s) %s)' % (w[1], mem)
                l = re.sub(r'(&)?(?<![\w\x01.])(%s)\b(?!\x01)(\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+|--)?' % re.escape(w[0]), sub, l)
        out.append(l)
    t = '\n'.join(out).replace('\x01', '')
    if '#include "%s"' % HDR not in t:
        t = t.replace('#include "types.h"', '#include "types.h"\n#include "%s"' % HDR, 1)
    return t, made, notype


def apply(cls, fields, hdrs, write):
    """fieldinfer.apply with a layout check that allows the new nested record fields (old members: same offsets)."""
    import hierbase
    hp = hdrs.get(cls)
    old = hp.read_text(errors='replace')
    new, n, nb, nr = fi.rewrite(old, cls, fields, hdrs)
    rel = str(hp.relative_to(ROOT))
    if not n:
        return 'no-pad-field', 0, 0, rel
    if not write:
        return 'dry', n, nb, rel
    a = fi.members(hierbase.layout(hp), cls)
    if a is None:
        return 'layout-fail-before', 0, 0, rel
    hp.write_text(new)
    b = fi.members(hierbase.layout(hp), cls)
    ok = b is not None and a[0] == b[0] and a[1] <= b[1] and all(b[2].get(k) == v for k, v in a[2].items())
    if not ok:
        hp.write_text(old)
        return 'layout-changed', 0, 0, rel
    return 'written', n, nb, rel


def judge(job):
    w, f, offer = job
    cmd = ['nice', '-n', '19', sys.executable, '-I', str(HERE / 'hand_judge.py'), w, f] + (['--offer'] if offer else [])
    r = subprocess.run(cmd, capture_output=True, text=True, cwd=str(ROOT))
    o = r.stdout + r.stderr
    m = re.search(r"RESULT \S+ \('?(\w+)'?, (\d+), \d+\) aligned (\d+) \| kept: (\d+) (\d+)", o)
    keep = [l for l in o.split('\n') if re.search(r'KEEP|kept|REFUS|GAME VERDICT|refus', l) and 'RESULT' not in l]
    return w, (m.groups() if m else None), keep[:2], o[-400:] if not m else ''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('cmd', choices=['scan', 'census', 'records', 'redraft'])
    ap.add_argument('--top', type=int, default=20)
    ap.add_argument('--cls', nargs='*')
    ap.add_argument('--where', nargs='*')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--out', default=str(fi.G6 / 'scratch' / os.environ.get('G6_AGENT', 'membertypes') / 'redraft'))
    ap.add_argument('--judge', action='store_true')
    ap.add_argument('--offer', action='store_true')
    ap.add_argument('--local', action='store_true', help='also type records of unbound bases, named after the function')
    ap.add_argument('--limit', type=int, default=300)
    a = ap.parse_args()
    funcs = fi.load_funcs()
    lap('functions %d' % len(funcs))
    if a.cmd == 'scan':
        do_scan(funcs)
        return
    P = pairs(funcs)
    bind, _ = fi.load_bind(funcs)
    best = fi.load_best()
    band = band_rows(funcs, best)
    lap('pairs of %d functions, bindings %d, band rows %d / %d aligned' % (len(P), len(bind), len(band), sum(band.values())))
    if a.cmd == 'census':
        kr = collections.defaultdict(set)
        kn = collections.Counter()
        size = collections.Counter()
        for w, rs in P.items():
            for sb, so, db, do, n, tg in rs:
                k = kind(w, sb, bind) + '>' + kind(w, db, bind)
                kn[k] += 1
                size[n] += 1
                if w in band:
                    kr[k].add(w)
        allr = set().union(*kr.values())
        print('record copies %d in %d functions; band rows with one %d / %d aligned' % (sum(kn.values()), len(P), len(allr), sum(band[w] for w in allr)))
        print('words per record:', ' '.join('%d:%d' % x for x in sorted(size.items())[:14]))
        for k, v in sorted(kr.items(), key=lambda x: -sum(band[w] for w in x[1])):
            print('  %-18s copies %5d  band rows %4d  aligned %6d' % (k, kn[k], len(v), sum(band[w] for w in v)))
        inst, links = instances(P, bind)
        ok, bad = clean(inst)
        print('classes with instances %d, conflated (no record) %d: %s' % (len(inst), len(bad), ' '.join('%s %d/%d' % (short(c), x, y) for c, (x, y) in sorted(bad.items(), key=lambda z: -z[1][1])[:6])))
        rank = []
        for c, v in ok.items():
            ws = set().union(*(inst[c][(off, n)] for off, n, _ in v)) & set(band)
            rank.append((sum(band[w] for w in ws), len(ws), c, v))
        for al, nr, c, v in sorted(rank, reverse=True)[:a.top]:
            print('  %-46s band rows %3d aligned %5d  %s' % (c, nr, al, ' '.join('+%X:%dw x%d' % x for x in v[:8])))
        return
    only = set(a.cls) if a.cls else None
    E = fi.collect(funcs, bind, 4)
    names, types, bad = registry(P, bind, E, only if a.cmd == 'records' else None)
    lap('registry: %d instances, %d types (%d Vec3 instances), %d conflated classes; refused %s' % (len(names), len(types), sum(1 for v in names.values() if v == 'Vec3'), len(bad), dict(REFUSED)))
    if a.cmd == 'records':
        import hierbase
        hdrs = hierbase.headers()
        hp = ROOT / 'include' / HDR
        old = load_types()
        txt = header_text(types) if not hp.exists() else None
        if txt is None:   # keep what is there, add the new types
            cur = hp.read_text()
            add = header_text({k: v for k, v in types.items() if k not in old}).split('\n')[10:-2]
            txt = cur.replace('#endif\n', '\n'.join(add) + '\n#endif\n') if add and any(add) else cur
        print('types %d (new %d)' % (len(types), len([k for k in types if k not in old and k != 'Vec3'])))
        if a.write:
            hp.write_text(txt)
        st = collections.Counter()
        per = collections.defaultdict(list)
        inst = instances(P, bind)[0]
        for (c, off, n), name in names.items():
            if not only or c in only:
                per[c].append((off, name, 4 * n, len(inst[c][(off, n)]), 'membertypes: game copies %d words as one object' % n))
        for c, fl in sorted(per.items()):
            hp2 = hdrs.get(c)
            if hp2 is None:
                st['no-header'] += 1
                continue
            keep = hp2.read_text(errors='replace')
            if a.write and '#include "%s"' % HDR not in keep and '#include "types.h"' in keep:
                hp2.write_text(keep.replace('#include "types.h"', '#include "types.h"\n#include "%s"' % HDR, 1))
            s, nf, nb, rel = apply(c, sorted(fl), hdrs, a.write)
            if a.write and s != 'written':
                hp2.write_text(keep)
            st[s] += 1
            print('  %-12s %-46s members %d bytes %d  (%s)' % (s, c, nf, nb, ' '.join('+%X %s' % (f[0], f[1]) for f in sorted(fl)[:6])))
        print(dict(st))
        if a.write and not only:
            # the typed game record copies of every function, for scout_g6t747_reccopy.variants (new drafts)
            import json
            have = load_types()
            have['Vec3'] = 1
            ctx = {}
            for w in sorted(P):
                rows = [[int(r[0][0] == 'sp'), r[1], int(r[2][0] == 'sp'), r[3], r[4], ty]
                        for r, ty in typed_recs(bind.get(w, {}), P[w], names, have) if ty]
                if rows:
                    ctx[w] = rows
            (ROOT / 'config' / 'g6' / 'reccopy.json').write_text('{\n' + ',\n'.join('%s: %s' % (json.dumps(k), json.dumps(v)) for k, v in sorted(ctx.items())) + '\n}\n')
            print('config/g6/reccopy.json: %d functions, %d typed record copies' % (len(ctx), sum(len(v) for v in ctx.values())))
        lap('records done')
        return
    # redraft
    have = load_types()
    have['Vec3'] = [('f32', 'x'), ('f32', 'y'), ('f32', 'z')]
    rows = a.where or sorted(w for w in P if w in best and best[w]['status'] == 'differ')
    outd = Path(a.out)
    outd.mkdir(parents=True, exist_ok=True)
    jobs, st, local, used = [], collections.Counter(), {}, set()
    for w in rows:
        b = bind.get(w, {})
        if only and not (set(b.values()) & only):
            continue
        p = best.get(w, {}).get('path')
        if not p or not os.path.exists(p) or w not in P:
            continue

        tr = typed_recs(b, P[w], names, have)
        tymap = {r[:5]: ty for r, ty in tr if ty}
        recs = [r for r, ty in tr]

        def typename(rec, w=w, tymap=tymap):
            if rec[:5] in tymap:
                return tymap[rec[:5]]
            if a.local and w in funcs:
                ft, refuse = fields_of(rec[5])
                base, off = (rec[2], rec[3]) if rec[0][0] == 'sp' else (rec[0], rec[1])
                if ft and not (set(rec[0][:1] + rec[2][:1]) <= {'sp'}):
                    nm = 'Unk_Rec_%s_%08X_%s%X' % (re.sub(r'\W', '_', funcs[w]['module'].replace('code.bin', 'main')), funcs[w]['s'],
                                                   {'a': 'A%d_' % (base[1] if base[0] == 'a' else 0), 'f': 'F', 'r': 'R', 'g': 'G', 'u': 'C', 'sp': 'S'}[base[0]], max(off, 0))
                    local[nm] = ft
                    have[nm] = [(f[0], f[1]) for f in ft]
                    return nm
            return None
        t, made, notype = rewrite(open(p, errors='replace').read(), recs, typename, have)
        st['rows with game record copies'] += 1
        st['copies made'] += made
        st['draft run found, no type'] += notype
        if made:
            f = outd / (w.replace(':', '_') + '.cpp')
            f.write_text(t)
            jobs.append((w, str(f), a.offer))
            used.update(re.findall(r'\bUnk_Rec_\w+', t))
    new = {k: v for k, v in local.items() if k in used and k not in load_types()}
    if new:     # function-anchored record types (--local): one definition each, appended to the shared header
        hp = ROOT / 'include' / HDR
        add = header_text(new).split('\n')[10:-2]
        hp.write_text(hp.read_text().replace('#endif\n', '\n'.join(add) + '\n#endif\n'))
    lap('redraft: %s; %d drafts changed -> %s; %d function-anchored types added' % (dict(st), len(jobs), outd, len(new)))
    if a.judge or a.offer:
        from multiprocessing.pool import ThreadPool
        jobs = jobs[:a.limit]
        tot = collections.Counter()
        with ThreadPool(4) as tp, open(outd / 'judge.tsv', 'w') as log:
            for w, r, keep, err in tp.imap_unordered(judge, jobs):
                log.write('%s\t%s\t%s\t%s\n' % (w, r, ' | '.join(keep), err.replace('\n', ' ')[-300:]))
                if not r:
                    tot['error'] += 1
                    continue
                st_, d, al, kd, kal = r[0], int(r[1]), int(r[2]), int(r[3]), int(r[4])
                tot['judged'] += 1
                if (al, d) < (kal, kd):
                    tot['closer'] += 1
                    tot['aligned closer'] += kal - al
                    tot['words closer'] += kd - d
                elif (al, d) == (kal, kd):
                    tot['same'] += 1
                else:
                    tot['worse'] += 1
        lap('judge: %s (log %s)' % (dict(tot), outd / 'judge.tsv'))


if __name__ == '__main__':
    main()
