#!/usr/bin/env python3 -I
"""ROI by tool and agent (g6t151): $ per KB landed and $ per 1k words closer, per agent and per category.

  python3 -I tools/g6/roi.py --agents AGENTS.TSV [--out docs/g6/ROI.md]

AGENTS.TSV (id, type, model, start, minutes, usd, description): the API-cost rows of the g6 agents, exported from
the owner's agent CSV (priced as tools/usefit rates: tokens x $/M, cache write 2x input). Sources, all read once:
  landed fns/bytes   git log -p of config/{as,or}-v1.4/matched.csv added rows per commit author; bytes from
                     config/as-v1.4/functions.csv body (a row counts once per game, as the ledger does)
  words closer       cache/sweep/best.tsv: per unmatched function, body/4 - diffs, summed per origin (= tool);
                     an origin's words are split over the tool agents naming that origin by their $ share
  CPU hours          logs/sweep.tsv cpu_min (g6sweep), cache/sweep/permbest_state*.tsv cpu s per run, mergeq logs
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, os, re, subprocess, sys, time
G6 = os.environ.get('G6_ROOT', f'{_G6_ROOT}')
REPO = os.environ.get('G6_REPO', G6 + '/oras')
t0 = time.time()
def lap(m): print('[roi] %-34s %6.1f s' % (m, time.time() - t0), file=sys.stderr); 

def canon(mod, start):
    return '0x%08X' % int(start, 16) if mod == 'code.bin' else '%s:0x%08X' % (mod, int(start, 16))

def sizes_v14():
    d = {}
    with open(REPO + '/config/as-v1.4/functions.csv', newline='') as f:
        for r in csv.DictReader(f):
            d[canon(r['module'], r['start'])] = int(r['body'])
    return d

def landed(since, sz):
    """first adder (oldest commit first) of each (game, where) row that was not in the ledger at the window start"""
    base = subprocess.run(['git', '-C', REPO, 'rev-list', '-1', '--before=' + since, 'HEAD'], capture_output=True, text=True, check=True).stdout.strip()
    seen = set()
    for g in ('as', 'or'):
        p = subprocess.run(['git', '-C', REPO, 'show', '%s:config/%s-v1.4/matched.csv' % (base, g)], capture_output=True, text=True, check=True)
        for l in p.stdout.splitlines()[1:]: seen.add((g, l.split(',')[0]))
    out = collections.defaultdict(lambda: [0, 0]); cur = None; g = None
    p = subprocess.run(['git', '-C', REPO, 'log', '--since=' + since, '--no-merges', '--reverse', '-p', '-U0', '--format=#WK#%an',
                        '--', 'config/as-v1.4/matched.csv', 'config/or-v1.4/matched.csv'],
                       capture_output=True, text=True, check=True)
    for l in p.stdout.splitlines():
        if l.startswith('#WK#'): cur = l[4:]
        elif l.startswith('+++ '): g = 'as' if '/as-v1.4/' in l else 'or'
        elif l.startswith('+') and not l.startswith('+where'):
            w = l[1:].split(',')[0]
            if (g, w) in seen: continue
            seen.add((g, w)); out[cur][0] += 1; out[cur][1] += sz.get(w, 0)
    return out

def origin_words():
    body = {}
    with open(REPO + '/config/scope.tsv', newline='') as f:
        for r in csv.DictReader(f, delimiter='\t'): body[r['where']] = int(r['body'])
    done = set()
    for v in ('as-rev2', 'or-rev2'):
        with open('%s/config/%s/matched.csv' % (REPO, v), newline='') as f:
            for r in csv.DictReader(f): done.add(r['where'])
    ow = collections.defaultdict(lambda: [0, 0, 0])   # origin: [rows, words closer, fns now 0 diff]
    with open(G6 + '/cache/sweep/best.tsv', newline='') as f:
        for r in csv.DictReader(f, delimiter='\t'):
            w = r['where']
            if w in done or w not in body: continue
            n = body[w] // 4
            try: d = int(r['diffs'])
            except ValueError: d = n
            o = ow[r['origin']]; o[0] += 1; o[1] += max(0, n - min(d, n))
    return ow

def sweep_cpu():
    h = 0.0; gain = 0
    p = G6 + '/logs/sweep.tsv'
    if os.path.exists(p):
        with open(p, newline='') as f:
            for r in csv.DictReader(f, delimiter='\t'):
                try: h += float(r['cpu_min']) / 60
                except ValueError: pass
    return h

def permbest_runs():
    n = collections.defaultdict(lambda: [0, 0, 0.0])  # host: [rows, matches, cpu_h]
    for fn in ['permbest_state.tsv'] + sorted(f for f in os.listdir(G6 + '/cache/sweep') if f.startswith('permbest_state_')) if os.path.isdir(G6 + '/cache/sweep') else []:
        p = G6 + '/cache/sweep/' + fn
        if not os.path.exists(p): continue
        with open(p) as f:
            for l in f:
                c = l.rstrip('\n').split('\t')
                if len(c) < 9: continue
                try: cpu = float(c[5])
                except ValueError: continue
                x = n[c[8]]; x[0] += 1; x[1] += c[2] != 'nomatch'; x[2] += cpu / 3600
    return n

KINDS = [('draft-gen', r'm2c|ghidra|autoport|draft|decomp|typeinfer|retype|ctorgen|ctx|signature|prototype'),
         ('permute/flags', r'permut|flag|idiom|armcc|farm|sweep'),
         ('landing/merge', r'land|merge|ledger|carry|gate|queue|housekeep'),
         ('class/family gen', r'famil|class|vtable|ctor|dtor|bulk|dup|unify|share|hoist'),
         ('audit/research', r'audit|research|parity|reuse|survey|status|metric|closeness|roi'),
         ('judge/papercuts', r'judge|papercut|tool|fix|lint')]
ORIGINS = [('m2c', r'm2c'), ('ghidra', r'ghidra'), ('symfix', r'symfix|sym'), ('regfix', r'regfix'), ('loopfix', r'loopfix'),
           ('flagprobe', r'flag'), ('draftfix', r'draftfix'), ('inlinefix', r'inline'), ('switchfix', r'switch'),
           ('permbest', r'permut|permbest|permfarm'), ('farfix', r'far(fix|triage)')]
def kind(desc):
    for k, rx in KINDS:
        if re.search(rx, desc, re.I): return k
    return 'other tool'
def origin(desc):
    for k, rx in ORIGINS:
        if re.search(rx, desc, re.I): return k

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--agents', required=True)
    ap.add_argument('--since', default='2026-12-15 12:00'); ap.add_argument('--out')
    a = ap.parse_args()
    ag = []
    for l in open(a.agents):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 7: ag.append(dict(id=c[0], type=c[1], model=c[2], min=float(c[4]), usd=float(c[5]), desc=c[6]))
    lap('agents %d' % len(ag))
    sz = sizes_v14(); L = landed(a.since, sz); lap('landed %d authors' % len(L))
    ow = origin_words(); lap('origin words')
    cost = collections.defaultdict(float); minutes = collections.defaultdict(float); desc = {}; typ = {}
    for x in ag:
        cost[x['id']] += x['usd']; minutes[x['id']] += x['min']; desc.setdefault(x['id'], x['desc']); typ[x['id']] = x['type']
    # words split: origin words over agents naming that origin by $ share
    ocost = collections.defaultdict(float)
    for i in cost:
        if typ[i] == 'g6-tool' and origin(desc[i]): ocost[origin(desc[i])] += cost[i]
    words = {i: (ow[origin(desc[i])][1] * cost[i] / ocost[origin(desc[i])] if typ[i] == 'g6-tool' and origin(desc[i]) and ocost[origin(desc[i])] else 0.0) for i in cost}
    rows = []
    for i in cost:
        fn, by = L.get(i, [0, 0])
        cat = 'control worker' if typ[i] == 'g6-worker' else 'tool: ' + kind(desc[i])
        rows.append(dict(id=i, cat=cat, usd=cost[i], fn=fn, kb=by / 1024, w=words[i], desc=desc[i][:40]))
    catt = collections.defaultdict(lambda: dict(usd=0.0, fn=0, kb=0.0, w=0.0, n=0))
    for r in rows:
        c = catt[r['cat']]
        c['usd'] += r['usd']; c['fn'] += r['fn']; c['kb'] += r['kb']; c['w'] += r['w']; c['n'] += 1
    runs = permbest_runs(); sw = sweep_cpu()
    def per(u, d): return '%.2f' % (u / d) if d else 'n/a'
    o = ['# ROI: matches, bytes and words per $ (g6t151)', '',
         'Generated by tools/g6/roi.py (%s). Window: since %s. $ = API-priced tokens (tools/usefit rates, cache write 2x), '
         'not the plan bill. Landed = rows added to config/{as,or}-v1.4/matched.csv by the commit author (carry to rev2 '
         'is a separate author, so v1.4 is the only per-agent count); bytes from v1.4 functions.csv. A function that '
         'lands in both games counts twice (ledger units).' % (time.strftime('%Y-%m-%d'), a.since), '',
         '## Categories', '', '| category | agents | $ | fns | KB | $/KB | words closer (attributed) | $/1k words |', '|---|---|---|---|---|---|---|---|']
    for k, c in sorted(catt.items(), key=lambda kv: -kv[1]['usd']):
        o.append('| %s | %d | %.0f | %d | %.1f | %s | %.0f | %s |' % (k, c['n'], c['usd'], c['fn'], c['kb'], per(c['usd'], c['kb']), c['w'], per(c['usd'], c['w'] / 1000)))
    tot = sum(c['usd'] for c in catt.values())
    o += ['', 'Total API-equivalent: $%.0f over %d agents.' % (tot, len(rows)), '',
          '## CPU actors (no API $; commits by author)', '', '| actor | fns | KB | CPU h | CPU-h per KB | CPU-h per 1k words |', '|---|---|---|---|---|---|']
    cpu_actor = {}
    for who, fn_by in sorted(L.items(), key=lambda kv: -kv[1][0]):
        if re.match(r'(g6sweep|pfarm\d+|autoport\d*|fam\d*|permfarm)$', who):
            cpu_actor[who] = fn_by
    pf = sum(v[2] for v in runs.values())
    grp = collections.defaultdict(lambda: [0, 0])
    for who, (fn, by) in cpu_actor.items():
        g = 'pfarm*' if who.startswith('pfarm') else who
        grp[g][0] += fn; grp[g][1] += by
    for g, (fn, by) in grp.items():
        h = sw if g == 'g6sweep' else (pf if g == 'pfarm*' else 0.0)
        o.append('| %s | %d | %.1f | %s | %s | n/a |' % (g, fn, by / 1024, '%.1f' % h if h else 'n/a', per(h, by / 1024) if h else 'n/a'))
    o += ['', 'permbest runs (permbest_state*.tsv, cpu s col 6): ', '', '| run | functions tried | matches | CPU h | CPU-h per match |', '|---|---|---|---|---|']
    for h, (n, m, c) in sorted(runs.items(), key=lambda kv: -kv[1][2]):
        o.append('| %s | %d | %d | %.2f | %s |' % (h, n, m, c, per(c, m)))
    o += ['', '## Tool origins in best.tsv (current unmatched functions; words closer = body/4 - diffs)', '',
          '| origin | functions | words closer | tool-builder $ naming it | $/1k words |', '|---|---|---|---|---|']
    for k, (n, w, _) in sorted(ow.items(), key=lambda kv: -kv[1][1]):
        o.append('| %s | %d | %d | %.0f | %s |' % (k, n, w, ocost.get(k, 0), per(ocost.get(k, 0), w / 1000)))
    ranked = [r for r in rows if r['fn'] > 0 and r['usd'] > 0.5]
    ranked.sort(key=lambda r: r['usd'] / (r['kb'] or 1e-9))
    def line(r): return '| %s | %s | %.1f | %d | %.1f | %.2f | %s |' % (r['id'], r['cat'], r['usd'], r['fn'], r['kb'], r['usd'] / r['kb'] if r['kb'] else 0, r['desc'])
    hd = ['| agent | category | $ | fns | KB | $/KB | what |', '|---|---|---|---|---|---|---|']
    o += ['', '## Best 5 and worst 5 agents by $/KB (landed > 0 fns, $ > 0.5)', ''] + hd + [line(r) for r in ranked[:5]] + ['| ... | | | | | | |'] + [line(r) for r in ranked[-5:]]
    zero = [r for r in rows if r['fn'] == 0 and r['w'] == 0]
    o += ['', 'Agents with nothing landed and no attributed words (audits, infrastructure, landing helpers): %d agents, $%.0f (%.0f%% of total).' % (len(zero), sum(r['usd'] for r in zero), 100 * sum(r['usd'] for r in zero) / tot), '',
          '## All agents', ''] + hd
    o += [line(r) for r in sorted(rows, key=lambda r: -r['usd'])]
    o += ['', 'Method limits: words closer is the current best.tsv state attributed by origin, not a time series (no best.tsv history is kept); a tool builder also enables the tool CPU sweeps. Words are shared by $ among builders naming the origin. Bytes ignore rev2 carry.']
    txt = '\n'.join(o) + '\n'
    if a.out: open(a.out, 'w').write(txt)
    print(txt[:3500]); lap('done')
main()
