"""epilogue census (g6t583): per row, count return sites (pop{..pc}/ldm..pc/bx lr/tail b) game vs ours.
usage: epicensus.py N SEED OUT.tsv  (random N differ rows, 41-600 words)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, random, re, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import match, functable, objcache, aligned, farclass
def lines(where, path):
    sym = match.marker_symbol(path, where)
    obj = objcache.build([path], log=False)[path][0]
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(sym, f"{main:08X}")
    code, relocs, thumb = o.body(func)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True), addr, thumb)
    lc, _ = aligned.linked(image, addr, code, relocs, thumb)
    ml = farclass.items(match.disasm(lc, addr, thumb, skipdata=True), addr, thumb)
    st = step = 2 if thumb else 4
    return [x[1] for x in gl], [x[1] for x in ml], ((addr, addr + len(gl)*st), (addr, addr + len(ml)*st))
def rets(ls, base):
    c = dict(pop=0, bx=0, tail=0, condret=0, n=len(ls))
    for t in ls:
        t = t.strip()
        cond = re.match(r'^(pop|ldm\w*|bx)(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)\b', t)
        if (t.startswith('pop') or t.startswith('ldm')) and 'pc' in t:
            c['pop'] += 1
            if cond: c['condret'] += 1
        elif t.startswith('bx') and 'lr' in t:
            c['bx'] += 1
            if cond: c['condret'] += 1
        elif re.match(r'^b\s+(0x)?[0-9a-fA-F]+\s*<?', t) and False: pass
    c['tail'] = 0
    lo, hi = base
    for i, t in enumerate(ls):
        m = re.match(r'^b\s+#?(0x[0-9a-fA-F]+)', t.strip())
        if m and (not (lo <= int(m.group(1), 16) < hi) or int(m.group(1), 16) == lo + 4 * i): c['tail'] += 1
    c['tot'] = c['pop'] + c['bx']
    return c
if __name__ == '__main__':
    n, seed, out = int(sys.argv[1]), int(sys.argv[2]), sys.argv[3]
    r = [x for x in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t')
         if x['status'] == 'differ' and 41*4 <= int(x['size']) <= 600*4]
    random.Random(seed).shuffle(r)
    t0 = time.time(); w = csv.writer(open(out, 'w'), delimiter='\t')
    w.writerow('where origin diffs size g_tot g_pop g_bx g_cond o_tot o_pop o_bx o_cond g_n o_n g_tail o_tail'.split())
    for x in r[:n]:
        try:
            g, o, bases = lines(x['where'], x['path'])
        except Exception as e:
            print('ERR', x['where'], str(e)[:80], file=sys.stderr); continue
        a, b = rets(g, bases[0]), rets(o, bases[1])
        w.writerow([x['where'], x['origin'], x['diffs'], x['size'], a['tot'], a['pop'], a['bx'], a['condret'], b['tot'], b['pop'], b['bx'], b['condret'], a['n'], b['n'], a['tail'], b['tail']])
    print('secs', time.time() - t0, file=sys.stderr)
