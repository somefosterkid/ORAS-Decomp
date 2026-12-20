#!/usr/bin/env python3
"""famselect (g6t658): rank unmatched families for an Opus seed by predicted words per API-$,
and (--classes) size the 'type the class first' lever from classmap + raw-offset drafts + MEANWRONG.
Read-only: best.tsv, scope.tsv, classmap.tsv, meaning_wrong.tsv, handasm.txt, the kept drafts,
and the fuzzytwin neighbour pickle (scratch/g6t635/clus.pkl: tg, nb best matched donor, nu unmatched neighbours).
Model (calibrated on g6w422/425/426/427 seeds): closed = words * q, q = 0.9 x penalties
(raw-offset density, untyped FUN_ calls, error/MEANWRONG seed, big seed, untyped module); cost $ = 1.5 + seed_words*0.004."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse, csv, collections, pickle, re, os, time
SW = f'{_G6_ROOT}/cache/sweep'
RAW = re.compile(r'\*\(\s*[\w ]+\*+\s*\)\s*\(\s*\w+\s*\+\s*(?:0x)?[0-9a-fA-F]+\s*\)|M2C_FIELD\(\s*\w+\s*,[^,]+,\s*(?:0x)?[0-9a-fA-F]+\s*\)')
OFF = re.compile(r'\+\s*((?:0x)?[0-9a-fA-F]+)\s*\)\s*$')
FUN = re.compile(r'\bFUN_[0-9a-fA-F]{6,8}\s*\(')
TRIED = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 15, 18, 19, 20, 21, 22, 23, 24, 25, 26, 28, 29, 31, 33, 34, 35, 36}

def W(r):
    try: return int(r['diffs'])
    except Exception: return int(r['size'] or 0) // 4

def draftfeat(path, cache):
    if path in cache: return cache[path]
    try: t = open(path, errors='replace').read()
    except Exception: t = ''
    t = '\n'.join(l for l in t.split('\n') if not l.startswith('#define'))
    raws = RAW.findall(t)
    f = dict(lines=max(1, t.count('\n')), raw=len(raws), fun=len(FUN.findall(t)),
             m2c=('M2C_' in t), offs=[m for m in raws])
    cache[path] = f
    return f

def load():
    B = {r['where']: r for r in csv.DictReader(open(SW + '/best.tsv'), delimiter='\t')}
    game = {r['where'] for r in csv.DictReader(open(f'{_G6_REPO}/config/scope.tsv'), delimiter='\t') if r['class'] in WORK_CLASSES}
    ha = {l.split('\t')[0] for l in open(f'{_G6_REPO}/config/g6/handasm.txt') if l.strip() and not l.startswith('#')}
    mw = {r['where'] for r in csv.DictReader(open(SW + '/meaning_wrong.tsv'), delimiter='\t')}
    cm = {}
    for r in csv.DictReader(open(SW + '/classmap.tsv'), delimiter='\t'):
        if r['kind'] == 'this': cm[r['where']] = r['class']
    return B, game, ha, mw, cm

def mod(w): return w.split(':')[0] if ':' in w else 'code.bin'

def families(args, B, game, ha, mw, cm, fc):
    tg, nb, nu = pickle.load(open(args.pkl, 'rb'))
    live = {w for w in tg if w in B and B[w]['status'] in ('differ', 'error', 'hack') and w in game and w not in ha}
    orph = {u for u in live if nb.get(u, (0,))[0] < 0.8}
    par = {u: u for u in orph}
    def f(x):
        while par[x] != x: par[x] = par[par[x]]; x = par[x]
        return x
    for u in orph:
        for s, v in nu.get(u, (0, 0, 0, ()))[3]:
            if s >= args.th and v in orph: par[f(u)] = f(v)
    cl = collections.defaultdict(list)
    for u in orph: cl[f(u)].append(u)
    # module typedness = matched share of module game rows
    mt = collections.Counter(); mm = collections.Counter()
    for w in game:
        if w in B: mt[mod(w)] += 1; mm[mod(w)] += B[w]['status'] == 'match'
    old = {}
    for r in csv.DictReader(open(args.clusters), delimiter='\t'):
        for m in r['members'].split(','): old[m] = int(r['cluster'])
    out = []
    for c in cl.values():
        if len(c) < 2: continue
        words = sum(W(B[u]) for u in c)
        seed = min(c, key=lambda u: (W(B[u]) / max(1, int(B[u]['size'] or 4) // 4), W(B[u])))
        sr = B[seed]; sw = W(sr); ft = draftfeat(sr['path'], fc)
        q = 0.9; why = []
        dens = ft['raw'] / ft['lines']
        if dens > 0.05: q *= 0.35; why.append('raw%.2f' % dens)
        elif dens > 0.01: q *= 0.7; why.append('raw%.2f' % dens)
        if ft['fun'] > 3: q *= 0.6; why.append('fun%d' % ft['fun'])
        if sr['status'] != 'differ': q *= 0.5; why.append(sr['status'])
        if seed in mw or any(u in mw for u in c): q *= 0.7; why.append('MW')
        if sw > 700: q *= 0.5; why.append('big')
        if ft['m2c']: q *= 0.85; why.append('m2cmac')
        md = mod(seed); tf = mm[md] / max(1, mt[md])
        if tf < 0.2: q *= 0.7; why.append('mod%.2f' % tf)
        if seed in cm: q *= 1.1; why.append('cls')
        tried = sorted({old[u] for u in c if u in old} & TRIED)
        if tried: q *= 0.5; why.append('tried' + '/'.join(map(str, tried)))
        cost = 1.5 + sw * 0.004
        out.append((q * words / cost, q * words, cost, len(c), words, sw, seed, ' '.join(why), c))
    out.sort(key=lambda x: -x[0])
    return out

def classes(B, game, ha, mw, cm, fc):
    agg = collections.defaultdict(lambda: dict(rows=0, words=0, rawrows=0, rawwords=0, mw=0, mwwords=0, offs=set(), mods=collections.Counter()))
    for w, r in B.items():
        if w not in game or w in ha or r['status'] not in ('differ', 'error', 'hack'): continue
        c = cm.get(w)
        if not c: continue
        a = agg[c]; ww = W(r); a['rows'] += 1; a['words'] += ww; a['mods'][mod(w)] += 1
        ft = draftfeat(r['path'], fc)
        if ft['raw']:
            a['rawrows'] += 1; a['rawwords'] += ww
            for o in ft['offs']:
                m = re.search(r'(0x[0-9a-fA-F]+|\d+)\s*\)\s*$', o)
                if m: a['offs'].add(int(m.group(1), 0))
        if w in mw: a['mw'] += 1; a['mwwords'] += ww
    return agg

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--pkl', default=f'{_G6_ROOT}/scratch/g6t635/clus.pkl')
    ap.add_argument('--clusters', default=f'{_G6_REPO}/farm/clusters.tsv')
    ap.add_argument('--th', type=float, default=0.85)
    ap.add_argument('--top', type=int, default=40)
    ap.add_argument('--classes', action='store_true')
    ap.add_argument('--out', default='')
    a = ap.parse_args()
    t0 = time.time(); B, game, ha, mw, cm = load(); fc = {}
    print('# load %.1fs best %d game %d handasm %d MW %d classmap %d' % (time.time() - t0, len(B), len(game), len(ha), len(mw), len(cm)))
    if a.classes:
        agg = classes(B, game, ha, mw, cm, fc)
        rk = sorted(agg.items(), key=lambda kv: -(kv[1]['rawwords'] + kv[1]['mwwords']))
        print('# classes %d rows %d words %d rawwords %d mwwords %d' % (len(agg), sum(v['rows'] for v in agg.values()), sum(v['words'] for v in agg.values()), sum(v['rawwords'] for v in agg.values()), sum(v['mwwords'] for v in agg.values())))
        print('class\trows\twords\trawrows\trawwords\tmwrows\tmwwords\tnoffs\tmods')
        for c, v in rk[:a.top]:
            print('%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%s' % (c, v['rows'], v['words'], v['rawrows'], v['rawwords'], v['mw'], v['mwwords'], len(v['offs']), ','.join('%s:%d' % kv for kv in v['mods'].most_common(2))))
    else:
        out = families(a, B, game, ha, mw, cm, fc)
        print('# families %d rows %d words %d predicted %d  (%.1fs)' % (len(out), sum(x[3] for x in out), sum(x[4] for x in out), sum(x[1] for x in out), time.time() - t0))
        print('rank\twps\texp_words\tcost\tn\twords\tseed_words\tseed\tflags')
        for i, x in enumerate(out[:a.top]):
            print('%d\t%.0f\t%.0f\t%.1f\t%d\t%d\t%d\t%s\t%s' % (i, x[0], x[1], x[2], x[3], x[4], x[5], x[6], x[7]))
        if a.out:
            with open(a.out, 'w') as fh:
                fh.write('rank\twps\texp_words\tn\twords\tseed\tflags\tmembers\n')
                for i, x in enumerate(out):
                    fh.write('%d\t%.0f\t%.0f\t%d\t%d\t%s\t%s\t%s\n' % (i, x[0], x[1], x[3], x[4], x[6], x[7], ','.join(x[8])))
    print('# total %.1fs' % (time.time() - t0))
if __name__ == '__main__': main()
