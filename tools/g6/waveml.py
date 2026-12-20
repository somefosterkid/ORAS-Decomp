#!/usr/bin/env python3
"""waveml.py: playbook, difficulty model and lesson lift for wave.py (stdlib only; g6t545, ports of the Black tools).
Called through wave.py: playbook, model, brief, lift, and alloc --order value --model.  See docs/g6/WAVES.md.
Data root $G6_ROOT (default $G6_ROOT).  Everything is read once per call (~2 s on the full tree)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, glob, json, math, os, random, re, time
from collections import defaultdict, Counter

R = os.environ.get('G6_ROOT', f'{_G6_ROOT}')
P = lambda *a: os.path.join(R, *a)
HERE = os.path.dirname(os.path.abspath(__file__))
KEYS = os.path.join(HERE, '..', '..', 'docs', 'g6', 'lesson_keys.tsv')
MODELS = ('haiku', 'sonnet', 'opus')
# $ per attempt of a median function (Black measurement, docs/g6 WAVES.md: a proxy until Gen 6 has an agent $ feed)
PRICE = {'haiku': 0.018, 'sonnet': 0.17, 'opus': 0.49}
DRAFTERS = {'ghidra', 'm2c', 'rejudge', 'reoffer', 'autoport', 'unknown', ''}
CLASSES = ('sched', 'mem', 'frame', 'flow', 'alu', 'subst', 'vfp', 'reglist', 'const', 'inline')


def tsv(path):
    try:
        with open(path, newline='') as f:
            rows = list(csv.reader(f, delimiter='\t'))
    except OSError:
        return []
    return rows


def tsvd(path):
    rows = tsv(path)
    return [dict(zip(rows[0], r)) for r in rows[1:]] if rows else []


def num(s, d=0):
    m = re.match(r'\s*(-?\d+)', str(s))
    return int(m.group(1)) if m else d


def log2(x):
    return math.log2(max(1, x))


def load():
    best = {r['where']: r for r in tsvd(P('cache', 'sweep', 'best.tsv'))}
    road = {r['where']: r for r in tsvd(P('farm', 'roadmap.tsv'))}
    return best, road


def cls_of(road, w):
    r = road.get(w)
    return r['main'] if r and r.get('main') else '-'


def fixlabel(o):
    if o.startswith('hand'):
        return 'hand'
    return re.sub(r'^(demote:)', '', o)


def hint_of(label):
    """first docstring line of tools/g6/<label>.py (or the label with scout_/cl_ stripped), else ''."""
    for n in (label, re.sub(r'^(scout_?|cl_)', '', label)):
        p = os.path.join(HERE, n + '.py')
        if os.path.exists(p):
            t = open(p, errors='replace').read(1500)
            m = re.search(r'("""|\'\'\')(.*?)(\n|\1)', t, re.S)
            if m:
                return m.group(2).strip()[:110]
    return ''


HAND_KW = [('typed header/struct', r'struct|header|class|typed|Unk_'), ('store/load order', r'order|reorder'),
           ('hoist/local', r'hoist|local|temp'), ('loop shape', r'loop'), ('array/extern', r'array|extern|data_'),
           ('float/vfp', r'float|vldr|vfp|fpreg'), ('flags', r'flag'), ('width/sign', r'u8|s8|ldrb|ldrsb|signed|width'),
           ('signature/args', r'arg|param|signature|proto'), ('inline index', r'index|inline'), ('ctor/vptr', r'ctor|vptr|vtable')]


def handlabel(txt):
    for lab, rx in HAND_KW:
        if re.search(rx, txt, re.I):
            return 'hand:' + lab
    return 'hand:other'


def report_rows():
    """attempts of agents: dicts(agent, where, before, after, kept, match, fix, minutes, order)."""
    out = []
    for p in sorted(glob.glob(P('reports', 'g6t*.tsv'))):
        ag = os.path.basename(p)[:-4]
        rows = tsv(p)
        if not rows or rows[0][0] != 'where':
            continue
        h = rows[0]
        for r in rows[1:]:
            d = dict(zip(h, r))
            if 'words_before' not in d:
                continue
            raw = d.get('words_after', '')
            b, a = num(d['words_before']), num(raw, num(d['words_before']))
            if 'not offered' in raw:
                a = b
            mins = num(d.get('minutes')) if 'minutes' in d else (num(d.get('end_epoch')) - num(d.get('start_epoch'))) // 60
            fix = d.get('fix_or_why_gave_up') or d.get('fix_or_why') or d.get('causes(tool-fix idea)', '')
            out.append(dict(agent=ag, where=d['where'], before=b, after=a, kept=d.get('kept', 'y' if a < b else 'n'),
                            match=d.get('matched', 'n'), fix=fix, minutes=mins))
    return out


def agent_model():
    m = {}
    for r in tsvd(P('farm', 'assign.tsv')):
        if r.get('agent'):
            m[r['agent']] = (r.get('model') or 'sonnet', r.get('effort') or 'medium')
    return m


# ---------------------------------------------------------------- 1. playbook
def build_pairs(best, road):
    pairs = []
    for r in tsvd(P('cache', 'sweep', 'best_history.tsv')):
        if r['old_origin'].startswith('demote') or r['new_origin'].startswith('demote'):
            continue
        o, n = num(r['old_diffs'], -1), num(r['new_diffs'], -1)
        if o < 0 or n < 0 or n >= o:
            continue
        lab = fixlabel(r['new_origin'])
        if lab in DRAFTERS:
            continue
        pairs.append(dict(where=r['where'], cls=cls_of(road, r['where']), fix=lab, closed=o - n,
                          match=int(r['new_status'] == 'match'), src='history'))
    for a in report_rows():
        if a['kept'] == 'y' and a['after'] < a['before']:
            pairs.append(dict(where=a['where'], cls=cls_of(road, a['where']), fix=handlabel(a['fix']),
                              closed=a['before'] - a['after'], match=int(a['match'] == 'y'), src='hand'))
    return pairs


def cmd_playbook(a):
    t0 = time.time()
    best, road = load()
    pairs = build_pairs(best, road)
    g = defaultdict(lambda: [0, 0, 0, set()])
    for p in pairs:
        s = g[(p['cls'], p['fix'])]
        s[0] += 1; s[1] += p['closed']; s[2] += p['match']; s[3].add(p['where'])
    rows = []
    bycls = defaultdict(list)
    for (c, f), s in g.items():
        bycls[c].append((f, s))
    for c, l in bycls.items():
        l.sort(key=lambda t: -t[1][1])
        for i, (f, s) in enumerate(l[:a.keep]):
            rows.append((c, i + 1, f, s[0], len(s[3]), s[1], '%.1f' % (s[1] / s[0]), s[2], hint_of(f)))
    os.makedirs(P('farm'), exist_ok=True)
    with open(P('farm', 'playbook.tsv'), 'w') as f:
        f.write('class\trank\tfix\tevents\tfunctions\twords_closed\tmean_closed\tmatches\thint\n')
        for r in sorted(rows):
            f.write('\t'.join(map(str, r)) + '\n')
    print('playbook: %d pairs (%d history, %d hand), %d classes, %d rows -> farm/playbook.tsv (%.1f s)' % (
        len(pairs), sum(p['src'] == 'history' for p in pairs), sum(p['src'] == 'hand' for p in pairs), len(bycls), len(rows), time.time() - t0))
    for c in sorted(bycls, key=lambda c: -sum(s[1] for _, s in bycls[c]))[:a.show]:
        print(' %-8s %s' % (c, '; '.join('%s n=%d %dw' % (f, s[0], s[1]) for f, s in bycls[c][:3])))


def playbook_top(cls, k=3):
    out = []
    for r in tsvd(P('farm', 'playbook.tsv')):
        if r['class'] == cls and int(r['rank']) <= k:
            out.append(r)
    return out


# ---------------------------------------------------------------- 2. difficulty model
FEATS = ['bias', 'tool', 'log2w', 'ALB', 'ALC', 'ALD', 'sonnet', 'opus', 'high', 'prior', 'm2c'] + ['c_' + c for c in CLASSES[:5]]


_CELLS = []


def tool_cells(best, road):
    """smoothed share of differ rows of a (class, bucket, log2 words) cell that a non-drafter tool ever improved
    (best_history.tsv, 87k events): the difficulty prior from the whole tree, not from the ~100 agent attempts."""
    if _CELLS:
        return _CELLS[0]
    done = set()
    for r in tsvd(P('cache', 'sweep', 'best_history.tsv')):
        if (not r['new_origin'].startswith('demote') and fixlabel(r['new_origin']) not in DRAFTERS
                and 0 <= num(r['new_diffs'], -1) < num(r['old_diffs'], -1)):
            done.add(r['where'])
    n, k = Counter(), Counter()
    for w, rd in road.items():
        if rd.get('status') == 'differ' and w in best:
            c = (rd.get('main', ''), rd.get('bucket', ''), round(log2(num(best[w]['diffs']))))
            n[c] += 1; k[c] += w in done
    g = sum(k.values()) / max(1, sum(n.values()))
    _CELLS.append((n, k, g))
    return _CELLS[0]


def tool_logit(cls, bucket, words):
    if not _CELLS:
        tool_cells(*load())
    n, k, g = _CELLS[0]
    c = (cls, bucket, round(log2(words)))
    p = (k[c] + 10 * g) / (n[c] + 10)
    return math.log(max(p, 0.01) / max(1 - p, 0.01))


def fvec(words, bucket, model, effort, prior, family, cls):
    return [1.0, tool_logit(cls, bucket, words), (log2(words) - 5) / 3, bucket == 'ALB', bucket == 'ALC', bucket == 'ALD', model == 'sonnet', model == 'opus',
            effort == 'high', min(prior, 3) / 3, family == 'm2c'] + [cls == c for c in CLASSES[:5]]


def samples(best, road):
    am = agent_model()
    seen = Counter()
    S = []
    rows = sorted(report_rows(), key=lambda r: r['agent'])
    for r in rows:
        w = r['where']
        rd = road.get(w, {})
        model, effort = am.get(r['agent'], ('sonnet', 'medium'))
        if model not in MODELS:
            model = 'sonnet'
        x = fvec(r['before'], rd.get('bucket', ''), model, effort, seen[w], rd.get('family', ''), cls_of(road, w))
        seen[w] += 1
        S.append(dict(x=[float(v) for v in x], y=int(r['after'] < r['before']), closed=max(0, r['before'] - r['after']),
                      words=r['before'], minutes=r['minutes'], model=model, bucket=rd.get('bucket', '')))
    return S


def sig(z):
    return 1 / (1 + math.exp(-max(-30, min(30, z))))


def fit(S, lam=1.0, iters=3000, lr=0.3):
    n, k = len(S), len(FEATS)
    w = [0.0] * k
    for _ in range(iters):
        g = [lam * v / n for v in w]
        g[0] = 0
        for s in S:
            e = sig(sum(a * b for a, b in zip(w, s['x']))) - s['y']
            for j in range(k):
                g[j] += e * s['x'][j] / n
        w = [a - lr * b for a, b in zip(w, g)]
    return w


def logloss(S, w):
    t = 0
    for s in S:
        p = min(0.999, max(0.001, sig(sum(a * b for a, b in zip(w, s['x'])))))
        t -= math.log(p if s['y'] else 1 - p)
    return t / max(1, len(S))


def cmd_model(a):
    t0 = time.time()
    best, road = load()
    S = samples(best, road)
    if len(S) < 10:
        raise SystemExit('only %d attempts' % len(S))
    rnd = random.Random(7)
    idx = list(range(len(S))); rnd.shuffle(idx)
    cvs = {}
    base = 0.0
    for lam in (1.0, 5.0, 20.0, 80.0):
        cv = 0.0; base = 0.0
        for f in range(5):
            te = [S[i] for j, i in enumerate(idx) if j % 5 == f]
            tr = [S[i] for j, i in enumerate(idx) if j % 5 != f]
            wf = fit(tr, lam=lam, iters=800)
            p0 = min(0.99, max(0.01, sum(s['y'] for s in tr) / len(tr)))
            cv += logloss(te, wf) * len(te)
            base += -sum(math.log(p0 if s['y'] else 1 - p0) for s in te)
        cvs[lam] = cv
    lam = min(cvs, key=cvs.get)
    cv = cvs[lam]
    w = fit(S, lam=lam)
    imp = [s for s in S if s['y']]
    frac = defaultdict(list)
    for s in imp:
        frac[s['bucket']].append(s['closed'] / max(1, s['words']))
    allf = [s['closed'] / max(1, s['words']) for s in imp] or [0.3]
    model = dict(feats=FEATS, w=w, frac={b: sum(v) / len(v) for b, v in frac.items()}, frac_all=sum(allf) / len(allf),
                 n=len(S), lam=lam, rate=sum(s['y'] for s in S) / len(S),
                 minutes={m: sorted(s['minutes'] for s in S if s['model'] == m)[len([1 for s in S if s['model'] == m]) // 2]
                          for m in MODELS if any(s['model'] == m for s in S)},
                 cv_logloss=cv / len(S), base_logloss=base / len(S), fit=time.strftime('%Y-%m-%dT%H:%M:%S'))
    os.makedirs(P('farm'), exist_ok=True)
    json.dump(model, open(P('farm', 'difficulty.json'), 'w'), indent=1)
    print('difficulty: L2 lambda %g, %d attempts, improve rate %.2f; 5-fold log loss %.3f vs base-rate %.3f (lower = better); %.1f s' % (
        lam, len(S), model['rate'], model['cv_logloss'], model['base_logloss'], time.time() - t0))
    if model['cv_logloss'] > model['base_logloss'] - 0.01:
        print(' NOTE: no signal beyond the base rate yet (cv loss within 0.01 of the base rate); P(improve) is ~constant, value ranks by words/cost. Refit after more waves.')
    print(' coef: ' + ' '.join('%s=%+.2f' % (f, c) for f, c in zip(FEATS, w)))
    print(' closed fraction when improved: all %.2f, %s; median minutes %s' % (
        model['frac_all'], ' '.join('%s=%.2f' % kv for kv in sorted(model['frac'].items())), model['minutes']))


_MODEL = []


def get_model():
    if not _MODEL:
        p = P('farm', 'difficulty.json')
        if not os.path.exists(p):
            cmd_model(None)
        _MODEL.append(json.load(open(p)))
    return _MODEL[0]


def predict(words, bucket, family, cls, prior=0, effort='medium'):
    """{model: (P(improve), expected words closed, cost $, value words/$)} and the suggested rung."""
    m = get_model()
    out = {}
    fr = m['frac'].get(bucket, m['frac_all'])
    for md in MODELS:
        z = sum(c * float(v) for c, v in zip(m['w'], fvec(words, bucket, md, effort, prior, family, cls)))
        p = sig(z)
        e = p * min(words, fr * words)
        cost = PRICE[md] * max(0.5, 1 + 0.5 * log2(max(1, words) / 50.0))
        out[md] = (p, e, cost, e / cost)
    ok = [md for md in MODELS if out[md][0] >= 0.15]
    rung = ok[0] if ok else max(MODELS, key=lambda md: out[md][3])
    return out, rung


# ---------------------------------------------------------------- 3. lesson lift
def lesson_keys():
    """[(id, regex, advice)] from docs/g6/lesson_keys.tsv (regex, advice) and a 6th keywords column of reports/lessons/*.tsv."""
    L = []
    for r in tsv(KEYS):
        if len(r) >= 3 and r[0] != 'id':
            L.append((r[0], r[1], r[2]))
    for p in sorted(glob.glob(P('reports', 'lessons', '*.tsv'))):
        ag = os.path.basename(p)[:-4]
        for i, r in enumerate(tsv(p)):
            if len(r) >= 6 and r[5] and r[0] != 'kind':
                L.append(('%s:%d' % (ag, i), r[5], r[4] if len(r) > 4 and r[4] else r[2]))
    return L


def dropped():
    p = P('farm', 'lesson_drop.txt')
    return set(open(p).read().split()) if os.path.exists(p) else set()


def draft_text(best, w):
    b = best.get(w)
    try:
        return open(b['path'], errors='replace').read() if b else ''
    except OSError:
        return ''


def tags(road, best, w):
    r, b = road.get(w, {}), best.get(w, {})
    return 'class:%s bucket:%s origin:%s family:%s' % (r.get('main', ''), r.get('bucket', ''), b.get('origin', ''), r.get('family', ''))


def fired(keys, text, tg, drop=()):
    out = []
    for kid, rx, adv in keys:
        if kid in drop:
            continue
        try:
            if re.search(rx, text + '\n' + tg):
                out.append((kid, adv))
        except re.error:
            pass
    return out


def cmd_brief(a):
    best, road = load()
    if a.where:
        ws = a.where
    else:
        ws = []
        for p in sorted(glob.glob(P('briefs', 'waves', a.name, a.list + '.txt' if a.list else 'L_*.txt'))):
            ws += [r[0] for r in tsv(p) if r]
    keys, drop = lesson_keys(), dropped()
    seen = set()
    log = []
    for w in ws:
        b, r = best.get(w, {}), road.get(w, {})
        c = cls_of(road, w)
        words = num(b.get('diffs'))
        out, rung = predict(words, r.get('bucket', ''), r.get('family', ''), c)
        print('%s  class %s  bucket %s  %d words (%s aligned)  origin %s  -> rung %s (P %.2f, ~%d words, value %.0f w/$)' % (
            w, c, r.get('bucket', '-'), words, b.get('aligned', '?'), b.get('origin', '?'), rung, out[rung][0], out[rung][1], out[rung][3]))
        for p in playbook_top(c):
            print('   playbook %s: %s n=%s closed %s (mean %s)%s' % (p['rank'], p['fix'], p['events'], p['words_closed'], p['mean_closed'],
                  ' - ' + p['hint'] if p['hint'] else ''))
        fl = fired(keys, draft_text(best, w), tags(road, best, w), drop)[:a.max_lessons]
        for kid, adv in fl:
            print('   lesson [%s] %s' % (kid, adv[:200]))
        log.append((w, ','.join(k for k, _ in fl), words, a.name or ''))
    if a.log and log:
        with open(P('farm', 'brief_log.tsv'), 'a') as f:
            for w, k, wd, nm in log:
                f.write('%d\t%s\t%s\t%s\t%d\n' % (time.time(), nm, w, k, wd))


def cmd_lift(a):
    best, road = load()
    keys, drop = lesson_keys(), dropped()
    S = samples(best, road)
    rows = report_rows()
    rep = {}
    for r in rows:
        rep.setdefault(r['where'], r)
    # (1) logged briefs: improved after the brief vs expected P (model)
    res = defaultdict(lambda: [0, 0, 0.0])
    for r in tsv(P('farm', 'brief_log.tsv')):
        if len(r) < 5 or not r[3]:
            continue
        w, wd = r[2], num(r[4])
        b = best.get(w)
        now = 0 if (b and b['status'] == 'match') else num(b.get('diffs'), wd) if b else wd
        rd = road.get(w, {})
        p = predict(wd, rd.get('bucket', ''), rd.get('family', ''), cls_of(road, w))[0]['sonnet'][0]
        for k in r[3].split(','):
            s = res[k]; s[0] += 1; s[1] += now < wd; s[2] += p
    # (2) retrospective: firing on the draft now vs agent attempts
    retro = {}
    for kid, rx, adv in keys:
        f = [(r, rx) for r in rows]
        hit = no = hi = ni = 0
        for r in rows:
            fire = bool(fired([(kid, rx, adv)], draft_text(best, r['where']), tags(road, best, r['where'])))
            imp = r['after'] < r['before']
            if fire: hit += 1; hi += imp
            else: no += 1; ni += imp
        retro[kid] = (hit, hi, no, ni)
    # broadness on a sample of differ rows
    rnd = random.Random(3)
    sam = rnd.sample([w for w, b in best.items() if b['status'] == 'differ'], min(a.sample, len(best)))
    texts = [(draft_text(best, w), tags(road, best, w)) for w in sam]
    out = []
    print('%-22s %6s %7s %7s %6s %6s  %s' % ('lesson', 'fire%', 'shown', 'obs/exp', 'retroF', 'retroN', 'verdict'))
    for kid, rx, adv in keys:
        fire = sum(bool(fired([(kid, rx, adv)], t, g)) for t, g in texts) / max(1, len(texts))
        s = res.get(kid)
        h, hi, n, ni = retro[kid]
        verdict = 'keep (no data)'
        if fire > 0.10:
            verdict = 'drop (too broad: fires on %.0f%% of drafts)' % (100 * fire)
        elif fire == 0:
            verdict = 'drop (never fires)'
        elif s and s[0] >= a.min_shown:
            verdict = 'keep' if s[1] > s[2] else 'drop (no lift: %d improved vs %.1f expected)' % (s[1], s[2])
        elif h >= 5 and n >= 5 and hi / h <= ni / n - 0.15:
            verdict = 'review (retro: %.2f vs %.2f without)' % (hi / h, ni / n)
        out.append((kid, verdict))
        print('%-22s %5.1f%% %7s %7s %6s %6s  %s' % (kid[:22], 100 * fire, s[0] if s else 0,
              ('%.2f' % (s[1] / max(0.01, s[2]))) if s else '-', '%d/%d' % (hi, h), '%d/%d' % (ni, n), verdict))
    with open(P('farm', 'lesson_lift.tsv'), 'w') as f:
        for kid, v in out:
            f.write('%s\t%s\n' % (kid, v))
    if a.apply:
        with open(P('farm', 'lesson_drop.txt'), 'w') as f:
            f.write('\n'.join(k for k, v in out if v.startswith('drop')) + '\n')
        print('dropped lessons -> farm/lesson_drop.txt')
