#!/usr/bin/env python3
"""Stack-object census (g6t917): which callee does the game hand a pointer into its own frame, and do we?

For every in-work-scope differ row of best.tsv the game's body and our kept draft's linked body are walked once:
a register that holds sp+K (add rX, sp, #K / mov rX, sp, copied by mov) and sits in r0-r3 at a bl is one
"stack object site" keyed (callee, argument index).  The slot size is the gap to the next higher K the function
takes the address of (or stores through sp).  Sites the game has and ours lacks are objects we draft as scalars.

usage: stkcensus.py census OUT.tsv [--sample N] [--where W ...] [--rows-out ROWS.tsv] [--jobs N]
       stkcensus.py show WHERE        (the sites of one row, game and ours)
OUT.tsv: callee, arg, rows_game_more, game_excess, rows_ours_more, ours_excess, aligned held, slot sizes, examples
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
NOWRITE = ('str', 'cmp', 'cmn', 'tst', 'teq', 'push', 'vstr', 'vcmp', 'vcmpe', 'vpush', 'b', 'bx', 'nop', 'stm', 'vstm', 'vmov')
IMM = r'#(-?0x[0-9a-f]+|-?\d+)'


def sites(lines, calls):
    """lines: [(offset, text)]; calls: {offset: callee key}.  -> ([(callee, arg, K, offset)], [K the body addresses])"""
    held = {}
    out = []
    ks = set()
    loose = []
    for off, t in lines:
        t = t.strip()
        m, _, ops = t.partition(' ')
        ops = ops.strip()
        if off in calls or re.fullmatch(r'blx?(?:eq|ne|cs|hs|cc|lo|mi|pl|hi|ls|ge|lt|gt|le)?', m):
            for a in range(4):
                if 'r%d' % a in held:
                    out.append((calls.get(off, ('r', ops)), a, held['r%d' % a], off))
            for r in ('r0', 'r1', 'r2', 'r3', 'ip', 'lr'):
                held.pop(r, None)
            continue
        g = re.fullmatch(r'(r\d+|ip|lr|sb|sl|fp), sp(?:, ' + IMM + ')?', ops)
        if g and m in ('add', 'mov') and (m == 'add') == (g.group(2) is not None):
            k = int(g.group(2), 0) if g.group(2) else 0
            held[g.group(1)] = k
            ks.add(k)
            loose.append((k, off))
            continue
        g = re.fullmatch(r'(r\d+|ip|lr|sb|sl|fp), (r\d+|ip|lr|sb|sl|fp)', ops)
        if g and m == 'mov' and g.group(2) in held:
            held[g.group(1)] = held[g.group(2)]
            continue
        g = re.search(r'\[sp(?:, ' + IMM + r')?\]', ops)
        if g:
            ks.add(int(g.group(1), 0) if g.group(1) else 0)
        if not m.startswith(NOWRITE) or m.startswith(('bic', 'bfc', 'bfi')):
            d = re.match(r'(r\d+|ip|lr|sb|sl|fp)\b', ops)
            if d:
                held.pop(d.group(1), None)
        if m.startswith(('pop', 'ldm')):
            held.clear()
    return out, sorted(ks)


def slot(k, ks):
    hi = [x for x in ks if x > k]
    return (min(hi) - k) if hi else 0


def row_sites(where, path):
    """(game sites, our sites, names) or None; sites = [(key, arg, K, slot size)]"""
    import match, functable, objcache, aligned, farclass, calltax
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([path], log=False).get(path) or (None, ''))
    if not obj[0] or not sym:
        return None
    o = match.Object(Path(obj[0]))
    image, addr, main = match.locate(where)
    func = o.function(sym, f'{main:08X}')
    if func is None:
        return None
    code, relocs, thumb = o.body(func)
    if thumb:
        return None
    module = image.name[:-4] if image.name.endswith('.cro') else image.name
    entry = functable.table().get(module, {}).get(main)
    if not entry:
        return None
    tlen = image.translate_end(entry[0]) - addr
    if not 0 < tlen < 1 << 16:
        return None
    gcode = image.bytes(addr, tlen)
    names = {}
    gcalls = {}
    for off, g in calltax.game_calls(image, gcode, addr):
        k = (module, g[2] if g[0] == 'i' else g[1])
        gcalls[off] = k
        if g[0] == 'i':
            names[k] = g[1]
    ocalls = {}
    for off, name, at in calltax.our_calls(image, code, relocs):
        k = (module, at) if at is not None else ('name', name)
        ocalls[off] = k
        names.setdefault(k, name)
    G = farclass.items(match.disasm(gcode, addr, False), addr, False)
    lc, _ = aligned.linked(image, addr, code, relocs, thumb)
    M = farclass.items(match.disasm(lc, addr, False), addr, False)
    gs, gk = sites([(o_, t) for o_, t, _ in G], gcalls)
    ms, mk = sites([(o_, t) for o_, t, _ in M], ocalls)
    for k in {s[0] for s in gs} | {s[0] for s in ms}:
        if k not in names and isinstance(k[1], int):
            try:
                names[k] = calltax.game_name(image, module, k[1]) or ''
            except Exception:
                names[k] = ''
    return [(k, a, K, slot(K, gk)) for k, a, K, _ in gs], [(k, a, K, slot(K, mk)) for k, a, K, _ in ms], names


def _one(job):
    where, path, al = job
    try:
        r = row_sites(where, path)
    except Exception as e:
        return where, al, None, str(e)[:80]
    return where, al, r, ''


def keystr(k, names):
    return '%s:%s %s' % (k[0], ('%08X' % k[1]) if isinstance(k[1], int) else k[1], names.get(k, ''))


def census(a):
    import workscope, poolsize, farclass, multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    rows = []
    for r in csv.DictReader(open(BEST), delimiter='\t'):
        if a.where:
            if r['where'] in a.where:
                rows.append((r['where'], r['path'], int(r['aligned'] or 0) if (r['aligned'] or '').isdigit() else 0))
            continue
        if r['status'] != 'differ' or not (r['aligned'] or '').isdigit() or not workscope.in_work_scope(r['where']):
            continue
        rows.append((r['where'], r['path'], int(r['aligned'])))
    if a.sample and len(rows) > a.sample:
        random.Random(917).shuffle(rows)
        rows = rows[:a.sample]
    n = min(a.jobs, poolsize.workers(400, items=len(rows)))
    print('rows %d, workers %d (select %.1f s)' % (len(rows), n, time.time() - t0), flush=True)
    t1 = time.time()
    agg = defaultdict(lambda: [0, 0, 0, 0, 0, Counter(), []])
    names = {}
    per = []
    bad = 0
    tot = [0, 0, 0]
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context('fork'), initializer=farclass._init) as ex:
        for where, al, r, err in ex.map(_one, rows, chunksize=16):
            if r is None:
                bad += 1
                continue
            gs, ms, nm = r
            names.update(nm)
            g = Counter((k, arg) for k, arg, _, _ in gs)
            m = Counter((k, arg) for k, arg, _, _ in ms)
            tot[0] += sum(g.values()); tot[1] += sum(m.values())
            if sum((g - m).values()):
                tot[2] += 1
            for key in set(g) | set(m):
                d = g[key] - m[key]
                x = agg[key]
                if d > 0:
                    x[0] += 1; x[1] += d; x[4] += al
                    x[6].append((al, where))
                    for k, arg, K, sz in gs:
                        if (k, arg) == key:
                            x[5][sz] += 1
                    per.append((where, al, keystr(key[0], names), key[1], d, ' '.join('%d+%d' % (K, sz) for k, arg, K, sz in gs if (k, arg) == key)))
                elif d < 0:
                    x[2] += 1; x[3] -= d
    print('bodies %d failed %d (%.1f s); sites game %d ours %d; rows with game-only sites %d' %
          (len(rows) - bad, bad, time.time() - t1, tot[0], tot[1], tot[2]), flush=True)
    keys = sorted(agg, key=lambda k: -agg[k][1])
    with open(a.out, 'w') as f:
        f.write('callee\targ\trows_game_more\tgame_excess\trows_ours_more\tours_excess\taligned_held\tslot_sizes\texamples\n')
        for k in keys:
            x = agg[k]
            f.write('%s\t%d\t%d\t%d\t%d\t%d\t%d\t%s\t%s\n' % (
                keystr(k[0], names), k[1], x[0], x[1], x[2], x[3], x[4],
                ' '.join('%d:%d' % kv for kv in x[5].most_common(4)), ' '.join(w for _, w in sorted(x[6], reverse=True)[:4])))
    if a.rows_out:
        with open(a.rows_out, 'w') as f:
            f.write('where\taligned\tcallee\targ\tgame_excess\tslots\n')
            for p in per:
                f.write('%s\t%d\t%s\t%d\t%d\t%s\n' % p)
    print('wrote %s (%d callee/arg keys, total %.1f s)' % (a.out, len(keys), time.time() - t0))


def show(a):
    path = next(r['path'] for r in csv.DictReader(open(BEST), delimiter='\t') if r['where'] == a.where)
    gs, ms, names = row_sites(a.where, path)
    for tag, ss in (('GAME', gs), ('OURS', ms)):
        for k, arg, K, sz in ss:
            print('%s sp+%-4d size %-4d arg %d  %s' % (tag, K, sz, arg, keystr(k, names)))


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest='cmd', required=True)
    c = sub.add_parser('census')
    c.add_argument('out')
    c.add_argument('--sample', type=int, default=0)
    c.add_argument('--where', nargs='*', default=[])
    c.add_argument('--rows-out', default='')
    c.add_argument('--jobs', type=int, default=4)
    s = sub.add_parser('show')
    s.add_argument('where')
    a = ap.parse_args()
    (census if a.cmd == 'census' else show)(a)


if __name__ == '__main__':
    main()
