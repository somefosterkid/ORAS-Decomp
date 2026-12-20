"""g6t378 typeapply.py: apply known class layouts to the KEPT best drafts (bestof table) instead of redrafting.

    python3 -I tools/g6/typeapply.py [--far] [--rows N] [--offer] [--where W...] [--dump DIR] [--count]

Binding (function, param index) -> class, only from confident sources: fnclass (typeinfer: vtable slots, ctors,
whole-program this), config/g6/typelink_seeds.json (typeclus/thisflow groups), functions.csv class (methods).
Skipped classes: SKIP (being fixed elsewhere: the conflated MoveModel / DressUpManager headers).
Layout: the class header's clang record layout (hierbase.layout, cached): every scalar/pointer member reachable
through bases and nested struct members, with its offset and width.
Rewrites of a bound parameter P (Ghidra *(T *)(P + N), *(T *)P; m2c M2C_FIELD(P, T *, N)) when the class has a
member at N of the same width and kind (integer / float / pointer; a pointer member read as another pointer type
is cast to it, never to an int):
  cast   the access becomes ((C *)P)->member (the parameter keeps its type)
  param  the parameter is declared C *P, accesses P->member, every other use ((u8 *)P)
Each variant is judged on both games (bestof.judge_pool, nice 19, memory-sized), --offer hands them to bestof
(origin typeapply, rule C: kept only when better).  --count: VFAR rows (game scope) with no binding at all.
g6t378 result (both games): VFAR 1,093 rows changed, 849/895 same words, 6 better (bestof kept 5, 2 words);
FAR 11-40: 426 changed, 3 better, 3 words. Named fields compile to the same code as the drafts' correct raw
offsets; a layout only pays where a draft's offset/width/level is wrong, which this pass does not touch."""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import csv, json, re, sys, time, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'g6'), str(ROOT / 'tools')]

SKIP = {'Unk_main_vtable_005DF560', 'field::mmodel::MoveModel', 'MoveModel', 'Unk_main_vtable_005E1930',
        'DressUpManager'}
EDITS = [('cast', ''), ('param', '')]
ORIGIN, LABEL = 'typeapply', 'ta'
W = {'u8': 1, 's8': 1, 'char': 1, 'bool': 1, 'byte': 1, 'sbyte': 1, 'undefined': 1, 'undefined1': 1,
     'unsigned char': 1, 'signed char': 1,
     'u16': 2, 's16': 2, 'short': 2, 'ushort': 2, 'undefined2': 2, 'unsigned short': 2,
     'u32': 4, 's32': 4, 'int': 4, 'uint': 4, 'ulong': 4, 'undefined4': 4, 'unsigned int': 4, 'long': 4,
     'unsigned long': 4, 'f32': 4, 'float': 4,
     'u64': 8, 's64': 8, 'f64': 8, 'double': 8, 'undefined8': 8, 'longlong': 8, 'ulonglong': 8}
FL = {'f32', 'float', 'f64', 'double'}


def kind(t):
    t = t.strip()
    if t.endswith('*'):
        return 'p', 4
    if t in W:
        return ('f' if t in FL else 'i'), W[t]
    return None, 0


def where_of(m, s):
    return '0x%08X' % s if m in ('code.bin', 'main') else '%s:0x%08X' % (m, s)


def bindings():
    """{where: {idx: class}}"""
    import fnclass
    out = collections.defaultdict(dict)
    v14, cls = {}, []     # every binding source names Rev 2 starts; drafts/bestof name the v1.4 address (main)
    with open(ROOT / 'config' / 'as-rev2' / 'functions.csv') as f:
        for r in csv.DictReader(f):
            if r['main']:
                m = 'code.bin' if r['module'] == 'main' else r['module']
                v14[(m, int(r['start'], 16))] = where_of(m, int(r['main'], 16))
                if r['class']:
                    cls.append((v14[(m, int(r['start'], 16))], r['class']))

    def put(m, s, i, c):
        w = v14.get(('code.bin' if m == 'main' else m, s))
        if w:
            out[w].setdefault(i, c)
    for (m, s), c in fnclass.load().items():
        put(m, s, 0, c)
    for (m, s), d in fnclass.params().items():
        for i, c in d.items():
            put(m, s, i, c)
    p = ROOT / 'config' / 'g6' / 'typelink_seeds.json'
    if p.exists():
        for k, d in json.loads(p.read_text()).items():
            m, s = k.split(':')
            for i, c in d.items():
                put(m, int(s, 16), int(i), c)
    for w, c in cls:
        out[w].setdefault(0, c)
    return out


_HDR, _LAY = {}, {}


def fields(cls):
    """(header path relative to include/, qualified name, {off: [(width, kind, type, access path)]}) or None"""
    if cls in _LAY:
        return _LAY[cls]
    import hierbase
    if not _HDR:
        _HDR.update(hierbase.headers())
    short = cls.split('::')[-1]
    hp = _HDR.get(short) or _HDR.get(cls)
    res = None
    if hp is not None:
        try:
            lay = hierbase.layout(hp)
        except Exception:
            lay = {}
        rec = lay.get(cls) or next((v for k, v in lay.items() if k.split('::')[-1] == short), None)
        if rec and '__error__' not in lay:
            out = collections.defaultdict(list)
            pre = {}           # depth -> access prefix of its children
            pre[1] = ''
            for off, d, txt in rec[2]:
                if d not in pre:
                    continue
                for k in [k for k in pre if k > d]:
                    del pre[k]
                p = pre[d]
                if txt.endswith('(base)') or txt.endswith('(primary base)'):
                    pre[d + 1] = p
                    continue
                if 'vtable pointer' in txt or '[' in txt:
                    continue
                m = re.match(r'(?:(?:struct|class|union) )?(.+?)\s*(\w+)$', txt)
                if not m:
                    continue
                ty, nm = m.group(1).strip(), m.group(2)
                if re.match(r'(struct|class|union) ', txt) and not ty.endswith('*'):
                    pre[d + 1] = p + nm + '.'
                    continue
                k, w = kind(ty)
                if k:
                    out[off].append((w, k, ty, p + nm))
            rel = str(hp.relative_to(ROOT / 'include'))
            res = (rel, cls, dict(out))
    _LAY[cls] = res
    return res


SIG = re.compile(r'^(extern "C" )?([\w:<> ]+?[\s*]+)(\w+)\(([^)]*)\)[ \t]*\n?\{', re.M)
TY = r'((?:const )?[A-Za-z_]\w*(?: \*+| \*\*+)*)'
OFF = r'(0x[0-9A-Fa-f]+|\d+)'


def _params(sig):
    out = []
    for p in sig.split(','):
        p = p.strip()
        m = re.match(r'(.*?)(\w+)$', p)
        out.append((m.group(1).strip(), m.group(2)) if m and m.group(1).strip() else (p, None))
    return out


def rewrite(text, bind, mode, st):
    """the draft with the bound parameters' field accesses rewritten, or None"""
    m = None
    for mm in SIG.finditer(text):
        m = mm
    if not m:
        st['no_sig'] += 1
        return None
    body_start = m.end()
    end = text.find('\n}', body_start)
    if end < 0:
        return None
    ps = _params(m.group(4))
    body = text[body_start:end]
    incs, newps, changed = [], list(ps), 0
    for idx, cls in sorted(bind.items()):
        if cls in SKIP or cls.split('::')[-1] in SKIP or idx >= len(ps) or not ps[idx][1]:
            continue
        lay = fields(cls)
        if not lay:
            st['no_header'] += 1
            continue
        rel, q, fl = lay
        pt, pn = ps[idx]
        if pt.rstrip('*').strip() == q or pt.startswith(q):
            st['already_typed'] += 1
            continue
        acc = '((%s *)%s)->' % (q, pn) if mode == 'cast' else pn + '->'
        n = [0]

        def sub(mo):
            t, off = mo.group(1).strip(), int(mo.group(2), 0) if mo.group(2) else 0
            k, w = kind(t)
            hit = None
            for fw, fk, fty, path in fl.get(off, ()):
                if fw == w and fk == k:
                    hit = (fty, path)
                    break
            if not hit:
                st['no_field'] += 1
                return mo.group(0)
            fty, path = hit
            rest = body[mo.end():mo.end() + 3]
            lval = re.match(r'\s*=[^=]', rest) is not None or re.match(r'\s*[-+*/|&^]=', rest) is not None
            if k == 'p' and fty.replace(' ', '') != t.replace(' ', ''):
                if lval and fty != 'void *':
                    st['ptr_store_skip'] += 1
                    return mo.group(0)
                if not lval:
                    n[0] += 1
                    return '((%s)%s%s)' % (t, acc, path)
            n[0] += 1
            return acc + path
        pe = re.escape(pn)
        pats = [re.compile(r'\*\(%s \*\)\(%s \+ %s\)' % (TY, pe, OFF)),
                re.compile(r'\*\(%s \*\)%s()(?![\w\[])' % (TY, pe)),
                re.compile(r'M2C_FIELD\(%s, %s \*, %s\)' % (pe, TY, OFF))]
        for pat in pats:
            body = pat.sub(sub, body)
        if not n[0]:
            continue
        changed += n[0]
        st['fields'] += n[0]
        incs.append(rel)
        if mode == 'param':
            body = re.sub(r'(?<![\w.>])%s\b(?!->)' % pe, '((u8 *)%s)' % pn, body)
            newps[idx] = ('%s *' % q, pn)
    if not changed:
        return None
    sig = m.group(4)
    if mode == 'param':
        sig = ', '.join(('%s%s%s' % (t, '' if t.endswith('*') else ' ', n)) if n else t for t, n in newps)
    head = text[:m.start()] + m.group(0)[:m.group(0).index('(') + 1] + sig + text[m.start(4) + len(m.group(4)):body_start]
    inc = ''.join('#include "%s"\n' % r for r in sorted(set(incs)) if ('"%s"' % r) not in text)
    lines = head.split('\n')
    at = next((i + 1 for i, l in enumerate(lines) if l.startswith('#include "types.h"')),
              next((i for i, l in enumerate(lines) if not l.startswith('//')), 0))
    lines.insert(at, inc.rstrip('\n'))
    return '\n'.join(lines) + body + text[end:]


def variants(text, where=None, bind=None):
    st = collections.Counter()
    out = []
    for mode, _ in EDITS:
        t = rewrite(text, bind or {}, mode, st)
        if t:
            out.append((LABEL + mode, t))
    return out


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument('--rows', type=int, default=0)
    ap.add_argument('--far', action='store_true', help='only VFAR rows (kept draft > 40 words off)')
    ap.add_argument('--near', action='store_true', help='only FAR rows 11..40 words off')
    ap.add_argument('--offer', action='store_true')
    ap.add_argument('--dump', default='')
    ap.add_argument('--count', action='store_true')
    ap.add_argument('--mode', default='both', choices=('cast', 'param', 'both'))
    ap.add_argument('--where', nargs='*', default=[])
    a = ap.parse_args()
    import bestof
    t0 = time.time()
    tab = bestof.table()
    bind = bindings()
    t1 = time.time()
    print('load: %d bestof rows, %d bound functions (%.1f s)' % (len(tab), len(bind), t1 - t0), flush=True)
    if a.count:
        game = set()
        with open(ROOT / 'config' / 'scope.tsv') as f:
            for r in csv.DictReader(f, delimiter='\t'):
                if r['class'] in WORK_CLASSES:
                    game.add(r['where'])
        c = collections.Counter()
        for w, r in tab.items():
            if r['status'] != 'differ' or int(r['diffs']) <= 40 or w not in game:
                continue
            b = {i: k for i, k in bind.get(w, {}).items()}
            mod = w.split(':')[0] if ':' in w else 'code.bin'
            grp = 'battle/main' if mod in ('code.bin', 'DllBattle') else 'cro'
            c['vfar_' + grp] += 1
            c['vfar_bytes_' + grp] += int(r['size'] or 0)
            if not b:
                c['unbound_' + grp] += 1
                c['unbound_bytes_' + grp] += int(r['size'] or 0)
            elif all(k in SKIP for k in b.values()):
                c['skipclass_' + grp] += 1
            elif fields(b.get(0, next(iter(b.values())))) is None:
                c['bound_noheader_' + grp] += 1
        print('count:', dict(sorted(c.items())), flush=True)
        return
    st = collections.Counter()
    items = []
    for w, r in sorted(tab.items()):
        if r['status'] != 'differ' or (a.where and w not in a.where) or w not in bind:
            continue
        d = int(r['diffs'])
        if a.far and d <= 40 or a.near and not 10 < d <= 40:
            continue
        try:
            text = Path(r['path']).read_text(encoding='utf-8', errors='replace')
        except OSError:
            continue
        st['bound_rows'] += 1
        got = 0
        for mode in (('cast', 'param') if a.mode == 'both' else (a.mode,)):
            new = rewrite(text, bind[w], mode, st)
            if new:
                items.append((w, w, new)); got = 1
        st['rows_changed'] += got
    t2 = time.time()
    print('plan: %d variants (%.1f s) %s' % (len(items), t2 - t1, dict(st)), flush=True)
    if a.rows:
        keep = sorted({it[0] for it in items})[:a.rows]
        items = [it for it in items if it[0] in set(keep)]
    if a.dump:
        d = Path(a.dump); d.mkdir(parents=True, exist_ok=True)
        for i, (w, _, t) in enumerate(items):
            (d / ('%s_%d.cpp' % (w.replace(':', '_'), i))).write_text(t, encoding='utf-8')
        return
    seenf = bestof.G6 / 'cache' / 'typeapply_seen.tsv'
    seen = set(tuple(ln.split('\t')[:2]) for ln in seenf.read_text().splitlines()) if seenf.exists() else set()
    n0 = len(items)
    items = [it for it in items if (it[0], bestof._key(it[2])) not in seen]
    print('seen cache: %d of %d already judged; judging %d on %d rows' % (n0 - len(items), n0, len(items),
          len({it[0] for it in items})), flush=True)
    res = bestof.judge_pool(items, 'typeapply')
    with open(seenf, 'a') as f:
        f.write(''.join('%s\t%s\n' % (it[0], bestof._key(it[2])) for it, r in zip(items, res) if r))
    t3 = time.time()
    rows = [r for r in res if r and r[1] in ('differ', 'match', 'match?')]
    stc = collections.Counter(r[1] if r else 'skipped' for r in res)
    print('judged statuses: %s' % dict(stc), flush=True)
    best = {}
    for r in rows:
        nw = 0 if r[1] == 'match' else int(r[2])
        if r[0] not in best or nw < best[r[0]][0]:
            best[r[0]] = (nw, r)
    for far in (False, True):
        better = closer = alc = matches = n = same = 0
        for w, (nw, (_, s, df, sz, tx)) in best.items():
            old = tab[w]
            ow = int(old['diffs'])
            if far and ow <= 40:
                continue
            n += 1
            same += nw == ow
            if nw < ow:
                better += 1; closer += ow - nw; matches += s == 'match'
            oa, na = bestof._al(old.get('aligned')), bestof.ALIGNED.get((w, bestof._key(tx)), -1)
            if oa is not None and na >= 0 and na < oa and nw <= ow:
                alc += oa - na
        print('judge%s: %d rows compiled, %d same words, %d better, %d words closer, %d aligned closer (vs the table: '
              'often stale, see --offer), %d matches'
              % (' VFAR' if far else '', n, same, better, closer, alc, matches), flush=True)
    print('judge time %.1f s, %d items; %s' % (t3 - t2, len(items), bestof.JUDGE_STATS), flush=True)
    if a.offer:
        # g6t378: only fewer words. The table's aligned values are stale for many rows: on a 200-row sample 78 variants
        # looked aligned-closer than the table, 0 than the same old text judged again (field renames = same code).
        rows = [r for r in rows if r[1] in ('match', 'match?') or int(r[2]) < int(tab[r[0]]['diffs'])]
        del bestof.GAINS[:]
        kept = bestof.offer(rows, 'typeapply') if rows else 0
        print('offer: %d kept, %d words closer (bestof GAINS) (%.1f s)' % (
            kept, sum(x - y for _, x, y in bestof.GAINS), time.time() - t3))
    import timing
    timing.log('typeapply', t3 - t2, 0, len(items), 'plan %.1f s' % (t2 - t1))


if __name__ == '__main__':
    main()
