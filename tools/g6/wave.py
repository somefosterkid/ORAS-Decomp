#!/usr/bin/env python3
"""wave.py: allocate, bind, collect and summarize decomp-agent waves (stdlib only, no timers).
Usage: see docs/g6/WAVES.md.  Data root: $G6_ROOT (default $G6_ROOT)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, glob, os, random, re, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from collections import defaultdict, Counter

R = os.environ.get('G6_ROOT', f'{_G6_ROOT}')
P = lambda *a: os.path.join(R, *a)
ASSIGN = P('farm', 'assign.tsv')
AHDR = ['where', 'wave', 'list', 'agent', 'time', 'model', 'effort', 'words0', 'aligned0', 'bucket']


def tsv(path):
    if not os.path.exists(path):
        return []
    with open(path, newline='') as f:
        return list(csv.reader(f, delimiter='\t'))


def tsv_dict(path):
    rows = tsv(path)
    if not rows:
        return []
    h = rows[0]
    return [dict(zip(h, r)) for r in rows[1:]]


def num(s, d=0):
    try:
        return int(s)
    except (ValueError, TypeError):
        return d


def rng(s):
    if not s:
        return (0, 1 << 60)
    a, _, b = s.partition('-')
    return (num(a, 0), num(b, 1 << 60) if b else 1 << 60)


def best_map():
    return {r['where']: r for r in tsv_dict(P('cache', 'sweep', 'best.tsv'))}


def read_assign():
    return tsv_dict(ASSIGN)


def write_assign(rows):
    os.makedirs(os.path.dirname(ASSIGN), exist_ok=True)
    with open(ASSIGN, 'w', newline='') as f:
        w = csv.writer(f, delimiter='\t', lineterminator='\n')
        w.writerow(AHDR)
        for r in rows:
            w.writerow([r.get(k, '') for k in AHDR])


def closed_waves():
    return {os.path.basename(p)[:-7] for p in glob.glob(P('farm', 'waves', '*.closed'))}


def asm_set():
    s = set()
    for p in [P('farm', 'asmlike.tsv')] + glob.glob(P('farm', 'handasm*')):
        for r in tsv(p)[1:]:
            if r:
                s.add(r[0])
    return s


def list_rows(name):
    """(list, where, words, aligned) of a wave from its briefs dir."""
    out = []
    for p in sorted(glob.glob(P('briefs', 'waves', name, 'L_*.txt'))):
        ln = os.path.basename(p)[:-4]
        for r in tsv(p):
            if r:
                out.append((ln, r[0], num(r[1]), num(r[2]) if len(r) > 2 else 0))
    return out


def cmd_alloc(a):
    best = best_map()
    road = {r['where']: r for r in tsv_dict(P('farm', 'roadmap.tsv'))}
    asg = read_assign()
    closed = closed_waves()
    src = None
    if a.__dict__.get('from_'):
        sw, _, kind = a.from_.partition(':')
        src = set(l.split('\t')[0] for l in open(P('farm', 'waves', sw + '.' + (kind or 'leftovers') + '.txt')).read().split('\n') if l)
    busy = {r['where'] for r in asg if r['wave'] not in closed and r['wave'] != a.name}
    if src is not None:
        busy -= {r['where'] for r in asg if r['wave'] == a.from_.split(':')[0]}
    already = {r['where'] for r in asg if r['wave'] == a.name}
    asm = asm_set() if a.exclude_asm else set()
    wr, br = rng(a.words), rng(a.bytes)
    bk = set(a.buckets.split(',')) if a.buckets else None
    cand = []
    for w, r in road.items():
        b = best.get(w)
        if not b or b['status'] != 'differ':
            continue
        if src is not None and w not in src:
            continue
        if w in busy or w in already or w in asm:
            continue
        wd, al, sz = num(b['diffs']), num(b['aligned']), num(b['size'])
        if bk and r['bucket'] not in bk:
            continue
        if not (wr[0] <= wd <= wr[1] and br[0] <= sz <= br[1]):
            continue
        cand.append((w, wd, al, r['bucket']))
    cand.sort()
    random.Random(a.seed).shuffle(cand)
    rung = {}
    if a.order == 'value' or a.model:
        import waveml
        road_ = road
        sc = {}
        for t in cand:
            out, rg = waveml.predict(t[1], t[3], road_[t[0]].get('family', ''), waveml.cls_of(road_, t[0]))
            sc[t[0]] = out[a.rung_model][3] if a.order == 'value' else 0
            rung[t[0]] = rg
        if a.order == 'value':
            cand.sort(key=lambda t: -sc[t[0]])
    pick = cand[:a.n * a.per]
    pick.sort(key=lambda t: -t[1])
    lists = [[] for _ in range(a.n)]
    for i, t in enumerate(pick):
        j = i % (2 * a.n)
        lists[j if j < a.n else 2 * a.n - 1 - j].append(t)
    d = P('briefs', 'waves', a.name)
    os.makedirs(d, exist_ok=True)
    now = int(time.time())
    for i, l in enumerate(lists):
        ln = 'L_%02d' % i
        with open(os.path.join(d, ln + '.txt'), 'w') as f:
            for w, wd, al, bu in l:
                f.write('%s\t%d\t%d\n' % (w, wd, al))
                asg.append(dict(where=w, wave=a.name, list=ln, agent='', time=now, words0=wd, aligned0=al, bucket=bu))
    write_assign(asg)
    if a.model:
        with open(os.path.join(d, 'rungs.tsv'), 'w') as f:
            for l_i, l in enumerate(lists):
                for t in l:
                    f.write('L_%02d\t%s\t%s\n' % (l_i, t[0], rung.get(t[0], '')))
        print('rungs (waveml model): ' + ' '.join('%s=%d' % kv for kv in sorted(Counter(rung[t[0]] for t in pick).items())) + ' -> rungs.tsv')
    print('wave %s: %d candidates, %d picked in %d lists; words per list %s' % (
        a.name, len(cand), len(pick), a.n, ','.join(str(sum(t[1] for t in l)) for l in lists)))


def cmd_bind(a):
    asg = read_assign()
    n = 0
    for r in asg:
        if r['wave'] == a.name and r['list'] == a.list:
            r['agent'], r['model'], r['effort'] = a.agent, a.model, a.effort
            n += 1
    if not n:
        sys.exit('no rows for %s %s' % (a.name, a.list))
    write_assign(asg)
    print('bound %s %s -> %s (%s/%s), %d rows' % (a.name, a.list, a.agent, a.model, a.effort, n))


def cmd_import(a):
    asg = [r for r in read_assign() if r['wave'] != a.name]
    agents = a.agents.split(',')
    m = re.match(r'(.*?)(\d+)\.\.(?:.*?)(\d+)$', a.agents)
    if m:
        agents = ['%s%d' % (m.group(1), i) for i in range(int(m.group(2)), int(m.group(3)) + 1)]
    effs = a.efforts.split(',')
    files = sorted(a.files)
    d = P('briefs', 'waves', a.name)
    os.makedirs(d, exist_ok=True)
    best = best_map()
    road = {r['where']: r['bucket'] for r in tsv_dict(P('farm', 'roadmap.tsv'))}
    now = int(time.time())
    for i, fn in enumerate(files):
        ln = 'L_%02d' % i
        rows = [r for r in tsv(fn) if r]
        with open(os.path.join(d, ln + '.txt'), 'w') as f:
            for r in rows:
                f.write('\t'.join(r) + '\n')
        for r in rows:
            asg.append(dict(where=r[0], wave=a.name, list=ln, agent=agents[i] if i < len(agents) else '', time=now,
                            model=a.model, effort=effs[i % len(effs)], words0=r[1], aligned0=r[2] if len(r) > 2 else '0',
                            bucket=road.get(r[0], '')))
    write_assign(asg)
    print('imported %s: %d lists, %d rows' % (a.name, len(files), sum(1 for r in asg if r['wave'] == a.name)))


def collect(name):
    asg = [r for r in read_assign() if r['wave'] == name]
    if not asg:
        sys.exit('unknown wave ' + name)
    best = best_map()
    rep = {}
    lessons = []
    for ag in sorted({r['agent'] for r in asg if r['agent']}):
        rows = {}
        for r in tsv(P('reports', ag + '.tsv')):
            if len(r) >= 8 and r[0] != 'where':
                rows[r[0]] = r
        rep[ag] = rows
        for r in tsv(P('reports', 'lessons', ag + '.tsv')):
            if len(r) >= 3 and r[0] != 'kind':
                lessons.append((ag, r))
    out = []
    for r in asg:
        b = best.get(r['where'], {})
        rr = rep.get(r['agent'], {}).get(r['where'])
        w0, a0 = num(r['words0']), num(r['aligned0'])
        match = b.get('status') == 'match'
        wn = 0 if match else num(b.get('diffs'), w0)
        an = 0 if match else num(b.get('aligned'), a0)
        out.append(dict(where=r['where'], list=r['list'], agent=r['agent'], model=r.get('model', ''), effort=r.get('effort', ''),
                        words0=w0, aligned0=a0, words_now=wn, aligned_now=an, match=int(match),
                        tried=int(rr is not None), start=num(rr[1]) if rr else 0, end=num(rr[2]) if rr else 0,
                        claim_w=rr[4] if rr else '', claim_a=rr[6] if rr and len(rr) > 6 else '',
                        claim_kept=rr[7] if rr and len(rr) > 7 else '', claim_match=rr[8] if rr and len(rr) > 8 else '',
                        fix=rr[9] if rr and len(rr) > 9 else ''))
    d = P('farm', 'waves')
    os.makedirs(d, exist_ok=True)
    cols = list(out[0].keys())
    with open(os.path.join(d, name + '.tsv'), 'w') as f:
        f.write('\t'.join(cols) + '\n')
        for o in out:
            f.write('\t'.join(str(o[c]) for c in cols) + '\n')
    left = [o for o in out if o['words_now'] >= o['words0'] and not o['match']]
    with open(os.path.join(d, name + '.leftovers.txt'), 'w') as f:
        for o in left:
            f.write('%s\t%d\t%d\n' % (o['where'], o['words_now'], o['aligned_now']))
    return out, lessons


def cmd_collect(a):
    out, les = collect(a.name)
    bad = [o for o in out if o['tried'] and o['claim_kept'] == 'y' and o['words_now'] > num(o['claim_w'], 1 << 30)]
    print('wave %s: %d rows, %d reported, %d claim mismatches (kept=y but best.tsv words > claimed) -> farm/waves/%s.tsv' % (
        a.name, len(out), sum(o['tried'] for o in out), len(bad), a.name))


def cmd_summary(a):
    out, les = collect(a.name)
    g = defaultdict(list)
    for o in out:
        g[(o['model'], o['effort'])].append(o)
    L = ['wave %s: %d rows in %d lists' % (a.name, len(out), len({o['list'] for o in out})),
         '%-14s %3s %5s %6s %6s %5s %6s %5s' % ('model/effort', 'ag', 'tried', 'wordsX', 'alignX', 'match', 'wallm', 'untch')]
    for k in sorted(g):
        rows = g[k]
        ags = {o['agent'] for o in rows}
        wall = 0
        for ag in ags:
            st = [o['start'] for o in rows if o['agent'] == ag and o['start']]
            en = [o['end'] for o in rows if o['agent'] == ag and o['end']]
            if st and en:
                wall += (max(en) - min(st)) / 60.0
        L.append('%-14s %3d %5d %6d %6d %5d %6.0f %5d' % ('/'.join(k), len(ags), sum(o['tried'] for o in rows),
                 sum(max(0, o['words0'] - o['words_now']) for o in rows), sum(max(0, o['aligned0'] - o['aligned_now']) for o in rows),
                 sum(o['match'] for o in rows), wall, sum(1 for o in rows if not o['tried'])))
    L.append('total: words closed %d, aligned closed %d, matches %d, untouched %d, leftovers %d (farm/waves/%s.leftovers.txt)' % (
        sum(max(0, o['words0'] - o['words_now']) for o in out), sum(max(0, o['aligned0'] - o['aligned_now']) for o in out),
        sum(o['match'] for o in out), sum(1 for o in out if not o['tried']),
        len(open(P('farm', 'waves', a.name + '.leftovers.txt')).read().split('\n')) - 1, a.name))
    c = Counter((r[0], r[1].split()[0] if r[1] else '') for ag, r in les)
    for (k, t), n in c.most_common(8):
        L.append('lesson %3d  %s  %s' % (n, k, t))
    print('\n'.join(L[:15]))


def norm(s):
    return set(re.findall(r'[a-z0-9_]{3,}', s.lower()))


def since_ok(since, path):
    """g6t636: --since is an mtime (float) or an agent id (g6t594): keep lessons files of that agent number and later."""
    if not since:
        return True
    try:
        ts = float(since)
        return os.path.getmtime(path) >= ts
    except ValueError:
        num = lambda s: int(re.sub(r'\D', '', s) or 0)
        return num(os.path.basename(path)) >= num(since)


def cmd_lessons(a):
    since = a.since
    groups = []  # [kind, area, toks, count, what, fix, agents]
    for p in sorted(glob.glob(P('reports', 'lessons', '*.tsv'))):
        if not since_ok(since, p):
            continue
        ag = os.path.basename(p)[:-4]
        for r in tsv(p):
            if len(r) < 3 or r[0] == 'kind':
                continue
            kind, area, what = r[0], r[1], r[2]
            fix = r[4] if len(r) > 4 else ''
            toks = norm(area + ' ' + what)
            for g in groups:
                if g[0] == kind and len(toks & g[2]) >= 0.6 * max(1, min(len(toks), len(g[2]))) and len(toks & g[2]) >= 3:
                    g[3] += 1
                    g[6].add(ag)
                    break
            else:
                groups.append([kind, area, toks, 1, what, fix, {ag}])
    groups.sort(key=lambda g: -g[3])
    os.makedirs(P('farm'), exist_ok=True)
    with open(P('farm', 'lessons_rollup.tsv'), 'w') as f:
        f.write('count\tkind\ttool_or_area\twhat\tsuggested_fix\tagents\n')
        for g in groups:
            f.write('%d\t%s\t%s\t%s\t%s\t%s\n' % (g[3], g[0], g[1], g[4], g[5], ','.join(sorted(g[6])[:6])))
    print('%d lessons in %d groups -> farm/lessons_rollup.tsv' % (sum(g[3] for g in groups), len(groups)))
    # g6t542: the short open list briefs can include (docs/g6/LESSONS_OPEN.md of the tree this tool lives in)
    pri = {'tool-bug': 0, 'tool-gap': 1, 'instruction-gap': 2, 'common-mistake': 3}
    # g6t573: docs/g6/LESSONS_CLOSED.tsv (regex TAB note TAB commit-id) lists fixed items: they leave the open list and show under Closed
    closed_rx = []
    cp = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'docs', 'g6', 'LESSONS_CLOSED.tsv')
    if os.path.isfile(cp):
        closed_rx = [(re.compile(r[0], re.I), r[1] if len(r) > 1 else '') for r in tsv(cp) if r and not r[0].startswith('#')]
    def is_closed(g):
        return next((n for rx, n in closed_rx if rx.search(g[1] + ' ' + g[4])), None)
    shut = [(g, is_closed(g)) for g in groups if is_closed(g)]
    top = sorted([g for g in groups if not is_closed(g)], key=lambda g: (pri.get(g[0], 9), -g[3]))[:a.open_n]
    out = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'docs', 'g6', 'LESSONS_OPEN.md')
    with open(out, 'w') as f:
        f.write('# Open lessons (auto-generated by tools/g6/wave.py lessons; do not edit)\n\n'
                'Top %d groups of %d, tool-bug/tool-gap/instruction-gap first, then by count. Fix text = what the reporting agent suggested.\n\n' % (len(top), len(groups)))
        for g in top:
            f.write('- [%s x%d] %s: %.140s\n  fix: %.140s\n' % (g[0], g[3], g[1], g[4], g[5] or '-'))
    if shut:
        with open(out, 'a') as f:
            f.write('\n## Closed (docs/g6/LESSONS_CLOSED.tsv)\n\n')
            for g, n in shut:
                f.write('- [closed] %s: %.100s -- %s\n' % (g[1], g[4], n))
    print('top %d open items -> %s' % (len(top), os.path.normpath(out)))
    for g in groups[:a.top]:
        print('%3d %-16s %-22.22s %.90s' % (g[3], g[0], g[1], g[4]))


def cmd_close(a):
    os.makedirs(P('farm', 'waves'), exist_ok=True)
    open(P('farm', 'waves', a.name + '.closed'), 'w').close()
    # g6t572: event-triggered reaper: leftover processes of landed worktrees, and a list of long nice-0 python processes
    import subprocess
    subprocess.run([sys.executable, '-I', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'reaper.py'), '--landed', '--long'])
    print('closed', a.name)


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    s = ap.add_subparsers(dest='cmd', required=True)
    x = s.add_parser('alloc'); x.add_argument('name'); x.add_argument('--n', type=int, default=10); x.add_argument('--per', type=int, default=10)
    x.add_argument('--buckets'); x.add_argument('--words'); x.add_argument('--bytes'); x.add_argument('--exclude-asm', action='store_true')
    x.add_argument('--order', choices=('shuffle', 'value'), default='shuffle', help='value = expected words closed per $ (waveml model)')
    x.add_argument('--model', action='store_true', help='suggest the ladder rung per row (briefs/waves/NAME/rungs.tsv)')
    x.add_argument('--rung-model', default='sonnet', help='model whose value ranks --order value')
    x.add_argument('--seed', type=int, default=1); x.add_argument('--from', dest='from_', help='WAVE:leftovers'); x.set_defaults(f=cmd_alloc)
    x = s.add_parser('bind'); [x.add_argument(k) for k in ('name', 'list', 'agent', 'model', 'effort')]; x.set_defaults(f=cmd_bind)
    x = s.add_parser('import'); x.add_argument('name'); x.add_argument('--agents', required=True, help='g6t527..g6t538 or a,b,c')
    x.add_argument('--model', required=True); x.add_argument('--efforts', default='medium'); x.add_argument('files', nargs='+'); x.set_defaults(f=cmd_import)
    for n, f in (('collect', cmd_collect), ('summary', cmd_summary), ('close', cmd_close)):
        x = s.add_parser(n); x.add_argument('name'); x.set_defaults(f=f)
    x = s.add_parser('lessons'); x.add_argument('--since'); x.add_argument('--top', type=int, default=12); x.add_argument('--open-n', type=int, default=15); x.set_defaults(f=cmd_lessons)
    import waveml
    x = s.add_parser('playbook', help='rank fixes per diff class -> farm/playbook.tsv'); x.add_argument('--keep', type=int, default=8)
    x.add_argument('--show', type=int, default=8); x.set_defaults(f=waveml.cmd_playbook)
    x = s.add_parser('model', help='fit the difficulty model -> farm/difficulty.json'); x.set_defaults(f=waveml.cmd_model)
    x = s.add_parser('brief', help='per-function hints: class, rung, top-3 playbook, keyword-fired lessons')
    x.add_argument('name', nargs='?', default=''); x.add_argument('list', nargs='?', default=''); x.add_argument('--where', nargs='*')
    x.add_argument('--max-lessons', type=int, default=3); x.add_argument('--log', action='store_true', help='append shown lessons to farm/brief_log.tsv')
    x.set_defaults(f=waveml.cmd_brief)
    x = s.add_parser('lift', help='lesson lift: improve rate with vs without each keyword lesson')
    x.add_argument('--sample', type=int, default=600); x.add_argument('--min-shown', type=int, default=8)
    x.add_argument('--apply', action='store_true', help='write farm/lesson_drop.txt'); x.set_defaults(f=waveml.cmd_lift)
    a = ap.parse_args()
    a.f(a)


if __name__ == '__main__':
    main()
