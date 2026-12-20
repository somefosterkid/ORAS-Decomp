#!/usr/bin/env python3
"""hdrpreview.py (g6t921): what a header edit in THIS worktree does to the kept drafts that include the header,
before the merge: every best.tsv row whose kept draft includes one of HEADERS is judged against the worktree's
headers (both games, bestof.judge) and compared with the kept row's words / aligned. Nothing is offered or written
to best.tsv; merge.sh's rejudge stays the only writer.

usage: hdrpreview.py HEADER [HEADER ...] [--out ROWS.tsv] [--workers 4] [--scope]
  HEADER    an include name as the drafts spell it (nw_gfx_Model_g6t888.h); headers that include it are followed
  --scope   only rows in work scope (game + nw)
prints per changed row: where, kept words/aligned -> new words/aligned, and the totals with the time taken."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, re, sys, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parent.parent
BEST = f'{_G6_ROOT}/cache/sweep/best.tsv'
INC = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)


def closure(names, incdir):
    """HEADERS plus every header under incdir that (transitively) includes one of them -> set of include names"""
    inc = {}
    for p in incdir.rglob('*.h'):
        try:
            inc[p.relative_to(incdir).as_posix()] = set(INC.findall(p.read_text(errors='replace')))
        except OSError:
            pass
    out = set(names)
    grew = True
    while grew:
        grew = False
        for n, deps in inc.items():
            if n not in out and deps & out:
                out.add(n); grew = True
    return out


def users(names, scope_only=False):
    """best.tsv rows (differ/match) whose kept draft includes one of NAMES -> [(row, text, symbol)]"""
    import workscope
    out = []
    for r in csv.DictReader(open(BEST), delimiter='\t'):
        if r['status'] not in ('differ', 'match') or (scope_only and not workscope.in_work_scope(r['where'])):
            continue
        try:
            text = Path(r['path']).read_text(errors='replace')
        except OSError:
            continue
        if not set(INC.findall(text)) & names:
            continue
        m = re.search(r'^//! *(\S+) +(\S+)', text, re.M)
        if m:
            out.append((r, text, m.group(2)))
    return out


def num(s):
    try:
        return int(s)
    except (TypeError, ValueError):
        return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('headers', nargs='+')
    ap.add_argument('--out', default='')
    ap.add_argument('--workers', type=int, default=4)
    ap.add_argument('--scope', action='store_true')
    a = ap.parse_args()
    import bestof
    t0 = time.time()
    # g6t931: 'include/x.h' or a full path silently found 0 users (closure keys are include names relative to include/)
    hs = [h.split('include/', 1)[1] if 'include/' in h else h for h in a.headers]
    names = closure(hs, ROOT / 'include')
    rows = users(names, a.scope)
    print('headers %d (closure of %d), users %d (select %.1f s)' % (len(names), len(a.headers), len(rows), time.time() - t0), flush=True)
    t1 = time.time()

    def one(u):
        r, text, sym = u
        g = bestof.judge([(r['where'], sym, text, str(ROOT))], 'hdrpreview')[0]
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
        return r, g, al
    with ThreadPoolExecutor(max(1, min(a.workers, 4))) as ex:
        res = list(ex.map(one, rows))
    dw = da = 0
    better = worse = same = broke = 0
    lines = []
    for r, g, al in res:
        kw, ka = num(r['diffs']), num(r.get('aligned'))
        if g is None or g[1] == 'error':
            broke += 1
            lines.append((r['where'], kw, ka, 'ERROR', '', 0))
            continue
        nw_ = 0 if g[1] == 'match' else num(g[2])
        na = 0 if g[1] == 'match' else (al if isinstance(al, int) and al >= 0 else None)
        if r['status'] == 'match':
            kw, ka = 0, 0
        d = (na - ka) if na is not None and ka is not None else 0
        dw += (nw_ - kw) if nw_ is not None and kw is not None else 0
        da += d
        if d < 0:
            better += 1
        elif d > 0:
            worse += 1
        else:
            same += 1
        if d or nw_ != kw:
            lines.append((r['where'], kw, ka, nw_, na, d))
    for w, kw, ka, nw_, na, d in sorted(lines, key=lambda x: x[5]):
        print('%-28s words %s -> %s  aligned %s -> %s' % (w, kw, nw_, ka, na))
    print('TOTAL users %d: aligned %+d words %+d | better %d worse %d same %d error %d (judge %.1f s, total %.1f s)'
          % (len(rows), da, dw, better, worse, same, broke, time.time() - t1, time.time() - t0))
    if a.out:
        with open(a.out, 'w') as f:
            f.write('where\tkept_words\tkept_aligned\tnew_words\tnew_aligned\taligned_delta\n')
            for x in lines:
                f.write('\t'.join(str(v) for v in x) + '\n')


if __name__ == '__main__':
    main()
