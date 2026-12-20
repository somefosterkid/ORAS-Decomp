#!/usr/bin/env python3
"""calldiff.py (g6t916): per-row callee multiset difference, game vs our best draft.

For each row whose call count differs it prints which callees the GAME calls that
ours does not (we inlined a helper or miss a call) and which callees OURS calls
that the game does not (the game inlined the helper, or a wrong target), with the
callee's size in words when the function table knows it.  Import stubs are keyed
by (module, stub address) on both sides (g6t908 lesson).

  calldiff.py --top 80                 biggest work-scope rows by aligned
  calldiff.py --where 0x003C681C ...   named rows
  calldiff.py --top 800 --tsv OUT      one line per row for censuses
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, collections, time, argparse, multiprocessing
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = Path(f'{_G6_ROOT}/cache/sweep/best.tsv')


def one(job):
    where, path = job
    try:
        import match, functable, calltax, objcache
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, None, 'noobj'
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, None, 'nofunc'
        code, relocs, thumb = o.body(func)
        if thumb:
            return where, None, 'thumb'
        module = image.name[:-4] if image.name.endswith('.cro') else image.name
        tab = functable.table().get(module, {})
        entry = tab.get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, None, 'nolen'
        gcode = image.bytes(addr, tlen)
        G = collections.Counter(); M = collections.Counter(); nm = {}
        for off, g in calltax.game_calls(image, gcode, addr):
            k = g[2] if g[0] == 'i' else g[1]
            G[k] += 1
            if g[0] == 'i':
                nm[k] = g[1]
        for off, name, at in calltax.our_calls(image, code, relocs):
            k = at if at is not None else name
            M[k] += 1; nm.setdefault(k, name)

        def size(k):
            if not isinstance(k, int):
                return -1
            e = tab.get(k)
            try:
                return (image.translate_end(e[0]) - k) // 4 if e else -1
            except Exception:
                return -1
        go = [(k, v, nm.get(k, ''), size(k)) for k, v in (G - M).items()]
        mo = [(k, v, nm.get(k, ''), size(k)) for k, v in (M - G).items()]
        return where, (sum(G.values()), sum(M.values()), tlen // 4, len(code) // 4, go, mo), None
    except Exception as e:
        return where, None, 'err ' + str(e)[:80]


def fmt(k):
    return ('%08X' % k) if isinstance(k, int) else str(k)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--top', type=int, default=0)
    ap.add_argument('--where', nargs='*', default=[])
    ap.add_argument('--max-aligned', type=int, default=1000)
    ap.add_argument('--tsv')
    ap.add_argument('-j', type=int, default=4)
    a = ap.parse_args()
    import workscope, farclass
    t0 = time.time()
    rows = [r for r in csv.DictReader(open(BEST), delimiter='\t') if r['status'] == 'differ']
    if a.where:
        want = set(a.where)
        rows = [r for r in rows if r['where'] in want]
    else:
        rows = [r for r in rows if workscope.in_work_scope(r['where']) and 0 < int(r['aligned'] or 0) <= a.max_aligned]
        rows.sort(key=lambda r: -int(r['aligned']))
        rows = rows[:a.top or 80]
    al = {r['where']: (int(r['aligned'] or 0), r['origin']) for r in rows}
    jobs = [(r['where'], r['path']) for r in rows]
    out = []
    with ProcessPoolExecutor(a.j, mp_context=multiprocessing.get_context('fork'), initializer=farclass._init) as ex:
        for w, d, err in ex.map(one, jobs, chunksize=8):
            if d is None:
                out.append((w, None, err)); continue
            out.append((w, d, None))
    tsv = open(a.tsv, 'w') if a.tsv else None
    if tsv:
        tsv.write('where\torigin\taligned\tgcalls\tmcalls\tglen\tmlen\tgame_only\tours_only\n')
    n = 0
    for w, d, err in out:
        if d is None:
            continue
        gc, mc, gl, ml, go, mo = d
        if not go and not mo:
            continue
        n += 1
        gs = ' '.join('%s%s x%d[%d]' % (fmt(k), ('=' + nmx) if nmx else '', v, sz) for k, v, nmx, sz in sorted(go, key=lambda x: -x[1]))
        ms = ' '.join('%s%s x%d[%d]' % (fmt(k), ('=' + nmx) if nmx else '', v, sz) for k, v, nmx, sz in sorted(mo, key=lambda x: -x[1]))
        if tsv:
            tsv.write('\t'.join([w, al[w][1], str(al[w][0]), str(gc), str(mc), str(gl), str(ml), gs, ms]) + '\n')
        else:
            print('%s %s aligned %d calls %d/%d len %d/%d' % (w, al[w][1], al[w][0], gc, mc, gl, ml))
            print('   GAME-only: ' + gs[:400]); print('   OURS-only: ' + ms[:400])
    print('calldiff: %d rows, %d with a callee difference, %.1f s' % (len(out), n, time.time() - t0), file=sys.stderr)


if __name__ == '__main__':
    main()
