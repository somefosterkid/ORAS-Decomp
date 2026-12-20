#!/usr/bin/env python3
"""Rank instruction shapes the game uses more than our kept drafts (g6t906): a census for armcc source idioms.

For every in-work-scope differ row of best.tsv in an aligned band, the game's body and our kept draft's linked body are
disassembled (objects from objcache, so kept drafts cost nothing) and reduced to shapes: the mnemonic, the mnemonic
with its operand form (imm / reg / shifted reg / writeback / pc-relative), and adjacent pairs of mnemonics. A shape
the game has N more times than ours in many rows is a lead for a source idiom (g6t897: mov #K + bics = CheckFlag).

usage: idiomcensus.py OUT.tsv [--lo 30] [--hi 200] [--sample N] [--seed S] [--where W ...] [--rows-out ROWS.tsv]
OUT.tsv columns: shape, rows_game_more, game_excess, rows_ours_more, ours_excess, example rows (top excess first)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, os, random, re, sys, time
from collections import Counter, defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = f'{_G6_ROOT}/cache/sweep/best.tsv'
COND = r'(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)'
REG = r'(?:r\d+|sb|sl|fp|ip|lr|sp|pc)'


def operand_form(ops):
    """short form of an operand list: '#' immediate, 'r' register, 'r<<' shifted register, '[]!' writeback"""
    if not ops:
        return ''
    f = []
    if '!' in ops:
        f.append('wb')
    if re.search(r'\b(lsl|lsr|asr|ror)\b', ops):
        f.append('sh')
    if '[pc' in ops:
        f.append('pc')
    last = ops.split(',')[-1].strip()
    if last.startswith('#'):
        f.append('imm')
    return '.'.join(f) or 'reg'


def shapes(lines):
    """Counter of shapes of a list of disassembly lines ('mnem ops')"""
    c = Counter()
    mn = []
    for t in lines:
        t = t.strip()
        if not t:
            continue
        m, _, ops = t.partition(' ')
        if m == 'blx' and ops.startswith('#'):
            m = 'bl'      # armlink's bl to Thumb code; the judge forgives it
        mn.append(m)
        c['m:' + m] += 1
        c['f:%s %s' % (m, operand_form(ops))] += 1
        if m in ('lsrs', 'lsls', 'asrs', 'movs', 'ands', 'bics', 'tst', 'orrs') or m.startswith('lsl') or m.startswith('lsr'):
            sh = re.search(r'#(0x[0-9a-f]+|\d+)$', ops)
            if sh and m in ('lsrs', 'lsls', 'asrs', 'lsl', 'lsr'):
                c['k:%s #%s' % (m, sh.group(1))] += 1
    for a, b in zip(mn, mn[1:]):
        c['p:%s>%s' % (a, b)] += 1
    # flag tests: a flag-setting op with its immediate, then the next conditional instruction's mnemonic
    txt = [t.strip() for t in lines if t.strip()]
    for i, t in enumerate(txt):
        m, _, ops = t.partition(' ')
        if m not in FLAGOPS:
            continue
        k = re.search(r'#(0x[0-9a-f]+|\d+)$', ops)
        nxt = next((u.partition(' ')[0] for u in txt[i + 1:i + 4] if re.search(COND + r'$', u.partition(' ')[0])), '-')
        c['q:%s #%s>%s' % (m, k.group(1) if k else 'r', nxt)] += 1
    return c


FLAGOPS = ('tst', 'ands', 'bics', 'lsrs', 'lsls', 'movs', 'cmp', 'cmn', 'teq', 'orrs', 'subs', 'asrs')


def bodies(where, path):
    """(game lines, our lines) for a row, or None"""
    import match, functable, objcache, aligned, farclass
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([path], log=False).get(path) or (None, ''))
    if not obj[0]:
        return None
    o = match.Object(Path(obj[0]))
    image, addr, main = match.locate(where)
    func = o.function(sym, f'{main:08X}')
    code, relocs, thumb = o.body(func)
    if thumb:
        return None
    module = image.name[:-4] if image.name.endswith('.cro') else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    g = farclass.items(match.disasm(image.bytes(addr, tlen), addr, False), addr, False)     # pool words dropped
    lc, _ = aligned.linked(image, addr, code, relocs, thumb)
    m = farclass.items(match.disasm(lc, addr, False), addr, False)
    return [t for _, t, _ in g], [t for _, t, _ in m]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('out')
    ap.add_argument('--lo', type=int, default=30)
    ap.add_argument('--hi', type=int, default=200)
    ap.add_argument('--maxwords', type=int, default=400)
    ap.add_argument('--sample', type=int, default=0)
    ap.add_argument('--seed', type=int, default=906)
    ap.add_argument('--where', nargs='*', default=[])
    ap.add_argument('--where-file', default='', help='file of wheres, one a line')
    ap.add_argument('--rows-out', default='')
    a = ap.parse_args()
    import workscope
    t0 = time.time()
    if a.where_file:
        a.where += [l.strip() for l in open(a.where_file) if l.strip()]
    rows = []
    for r in csv.DictReader(open(BEST), delimiter='\t'):
        if a.where:
            if r['where'] in a.where:
                rows.append(r)
            continue
        if r['status'] != 'differ':
            continue
        try:
            al = int(r['aligned'])
        except ValueError:
            continue
        if a.lo <= al <= a.hi and int(r['size'] or 0) <= a.maxwords * 4 and workscope.in_work_scope(r['where']):
            rows.append(r)
    if a.sample and len(rows) > a.sample:
        random.Random(a.seed).shuffle(rows)
        rows = rows[:a.sample]
    print('rows %d (select %.1f s)' % (len(rows), time.time() - t0), flush=True)
    t1 = time.time()
    gm, gx, om, ox = Counter(), Counter(), Counter(), Counter()
    ex = defaultdict(list)
    per = []
    bad = 0
    for r in rows:
        try:
            b = bodies(r['where'], r['path'])
        except Exception:
            b = None
        if not b:
            bad += 1
            continue
        g, o = shapes(b[0]), shapes(b[1])
        for k in set(g) | set(o):
            d = g[k] - o[k]
            if d > 0:
                gm[k] += 1; gx[k] += d; ex[k].append((d, r['where']))
                per.append((r['where'], k, d))
            elif d < 0:
                om[k] += 1; ox[k] -= d
    print('bodies %d failed %d (%.1f s)' % (len(rows) - bad, bad, time.time() - t1), flush=True)
    keys = sorted(set(gm) | set(om), key=lambda k: -(gm[k] - om[k]) * 1000 - gx[k])
    with open(a.out, 'w') as f:
        f.write('shape\trows_game_more\tgame_excess\trows_ours_more\tours_excess\texamples\n')
        for k in keys:
            e = ' '.join(w for _, w in sorted(ex[k], reverse=True)[:5])
            f.write('%s\t%d\t%d\t%d\t%d\t%s\n' % (k, gm[k], gx[k], om[k], ox[k], e))
    if a.rows_out:
        with open(a.rows_out, 'w') as f:
            f.write('where\tshape\tgame_excess\n')
            for w, k, d in per:
                f.write('%s\t%s\t%d\n' % (w, k, d))
    print('wrote %s (%d shapes, total %.1f s)' % (a.out, len(keys), time.time() - t0))


if __name__ == '__main__':
    main()
