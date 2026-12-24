#!/usr/bin/env python3
"""g6t680 errcensus: classify the status=error rows of cache/sweep/best.tsv by the compiler's first error.
Compiles each kept draft once (objcache batches, failures are not cached so this is a real compile), parses armcc
'#NNN' errors, writes cache/sweep/errcensus.tsv (where origin gamewords nerr first_code first_msg codes) and prints
a class table (rows, game words = size//4, all codes per row) so a lever can be sized before a tool is written.
usage: errcensus.py [--limit N] [--out PATH] [--work]"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, re, sys, os, time, collections
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ERR = re.compile(r'line (\d+): (?:Error|Serious error):\s+#?(\w+)(?:-D)?:?\s*(.*)\n?(.*)')   # armcc prints #265-D for promoted remarks

def norm(msg):
    msg = re.sub(r'"[^"]*"', '"X"', msg)
    return msg[:70]

def main():
    a = sys.argv[1:]
    lim = int(a[a.index('--limit') + 1]) if '--limit' in a else None
    out = a[a.index('--out') + 1] if '--out' in a else f'{_G6_ROOT}/cache/sweep/errcensus.tsv'
    rows = [r for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv', newline=''), delimiter='\t') if r['status'] == 'error']
    if '--work' in a:   # g6t922: game + nw rows only (project scope rule 12-18)
        import workscope
        rows = [r for r in rows if workscope.in_work_scope(r['where'])]
    rows = rows[:lim] if lim else rows
    os.chdir(HERE.parent.parent)
    import objcache
    t = time.time()
    srcs = [r['path'] for r in rows if os.path.exists(r['path'])]
    res = objcache.build(srcs, log=False)
    print('compile %d sources %.1f s' % (len(srcs), time.time() - t), file=sys.stderr)
    cls = collections.defaultdict(lambda: [0, 0]); allc = collections.defaultdict(lambda: [0, 0])
    fa = open(out.replace('.tsv', '_all.tsv'), 'w')   # every error: where code msg source-line (for sub-classing)
    fa.write('where\tcode\tmsg\tsrc\n')
    with open(out, 'w') as f:
        f.write('where\torigin\tgamewords\tnerr\tfirst_code\tfirst_msg\tcodes\tm2c_error\n')
        for r in rows:
            gw = int(r['size']) // 4 if r['size'].isdigit() else 0
            obj, lg = res.get(r['path'], (None, 'missing source'))
            lg = str(lg or '')
            errs = [(m.group(2), norm(m.group(3))) for m in ERR.finditer(lg)]
            for m in ERR.finditer(lg):
                fa.write('\t'.join([r['where'], m.group(2), m.group(3)[:200], m.group(4).strip()[:200]]) + '\n')
            txt = open(r['path'], errors='replace').read() if os.path.exists(r['path']) else ''
            m2e = int('M2C_ERROR' in txt)
            fc, fm = errs[0] if errs else (('OK' if obj else 'NOMSG'), lg.strip().splitlines()[-1][:70] if lg.strip() else '')
            codes = sorted(set(c for c, _ in errs))
            f.write('\t'.join([r['where'], r['origin'], str(gw), str(len(errs)), fc, fm, ','.join(codes), str(m2e)]) + '\n')
            k = '#%s %s' % (fc, fm[:50]); cls[k][0] += 1; cls[k][1] += gw
            for c in codes:
                allc[c][0] += 1; allc[c][1] += gw
    print('rows %d  game words %d' % (len(rows), sum(int(r['size']) // 4 for r in rows if r['size'].isdigit())))
    print('-- first error class: rows gamewords')
    for k, v in sorted(cls.items(), key=lambda x: -x[1][1])[:30]:
        print('%4d %7d  %s' % (v[0], v[1], k))
    print('-- any-error code: rows gamewords')
    for k, v in sorted(allc.items(), key=lambda x: -x[1][1])[:20]:
        print('%4d %7d  #%s' % (v[0], v[1], k))

if __name__ == '__main__':
    main()
