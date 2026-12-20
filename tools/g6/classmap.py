"""g6t422 classmap.py: which class each far draft's this / params / globals / pointer fields belong to.

    python3 -I tools/g6/classmap.py [--write] [--out $G6_CACHE/sweep/classmap.tsv] [--far farm/fartriage.tsv]

Far pool: farm/fartriage.tsv (every FAR function, fartriage.py).  Drafts: cache/sweep/best.tsv (the kept best draft of
every function; all of them are read, the far ones are reported).  Node = (module, Rev 2 start, arg index), a global
(data_ name as the drafts spell it) or a pointer field (function, arg, offset): *(T *)(param_k + 0xNN).
Seeds (the classes the tree already states, Rev 2 keys like ghidra_types.typeinfer_params):
  vslot/ctor   config/{as,or}-rev2 functions.csv class + ctors.csv (both games: or-rev2 by v1.4 address; a function
               whose two games disagree is dropped), typeinfer (config/g6/typeinfer_params.json), typelink, thisflow,
               draftflow (config/g6/{typelink_params.json,thisflow/,draftflow/}), and a draft's own signature
               when it declares a parameter as a class pointer.
Evidence propagated over the drafts' call graph (3 rounds, a class found in round n feeds round n+1):
  call         a value passed (bare or only cast) as argument j of a function whose argument j is class C is a C *
               (param_k, data_X = holds a C *, &data_X = is a C object, *(T *)(param_k + 0xNN) = a C * field)
  caller       argument j of F is C when every caller that passes a typed value passes a C (>= 2 callers: med)
  alloc        v = f(N, ...) then a constructor of C called on v: C is N bytes (checked against typeinfer's size);
               data_X / param field the result is stored to holds a C *
Several classes on one node: the most derived when they lie on one RTTI base chain (config/g6/classgraph.json),
else a conflict (no class).  Confidence: high = seed vslot/ctor/typeinfer or >= 2 agreeing sites from high sources;
med = one site from a high source or >= 2 from med; low = the rest.  Named = a class with the game's RTTI name
(classgraph.json: every Unk_*_vtable_*); placeholder = thisflow/typelink layouts (Unk_*_this_*, Unk_*_Arg*, ...).
Outputs: classmap.tsv (where, kind, slot, class, rtti, evidence, confidence, new), coverage stats over the far pool;
--write: config/g6/classmap_params.json {"module:START": {"idx": class}} (new named high/med args only; merged by
ghidra_types.typeinfer_params() after every other source, G6_CLASSMAP=0 turns it off) and
config/g6/classmap_promote.json (args whose seed is a placeholder and the call graph names one class with high
confidence: that class replaces the placeholder in typeinfer_params()).  Drafts parsed once, cached by draft key.
Every step is timed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import glob
import hashlib
import json
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path[:0] = [str(HERE), str(HERE.parent)]
CACHE = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache'))
t0 = time.time()


def lap(s): print('[%6.1fs] %s' % (time.time() - t0, s), flush=True)


FN = re.compile(r'\b(?:sub|f|FUN)_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8})\b')
CALL = re.compile(r'\b((?:sub|f)_(?:[A-Za-z]\w*?_)?[0-9A-Fa-f]{8})\s*\(')
MARK = re.compile(r'^//! (\S+) (\S+)', re.M)
CAST = re.compile(r'^\((?:const )?[\w:]+(?: \*+)?\)\s*')
PARAM = re.compile(r'^(?:param_(\d+)|arg(\d+)|(this|self))$')
GLOB = re.compile(r'^(&)?((?:data|DAT)_\w+)$')
FIELD = re.compile(r'^(?:\*\((?:const )?[\w:]+ \*+\)\s*\((?:param_(\d+)|arg(\d+))\s*\+\s*(0x[0-9a-fA-F]+|\d+)\)'
                   r'|M2C_FIELD\(arg(\d+), [\w:]+ \*+, (0x[0-9a-fA-F]+|\d+)\))$')
ALLOC = re.compile(r'\b(\w+)\s*=\s*(?:\([\w:]+ \*+\)\s*)?((?:sub|f)_(?:[A-Za-z]\w*?_)?[0-9A-Fa-f]{8})\s*\(\s*(0x[0-9a-f]+|\d+)\s*[,)]')
STORE_G = re.compile(r'\b((?:data|DAT)_\w+)\s*=\s*(?:\([\w:]+ \*+\)\s*)?(\w+);')
STORE_F = re.compile(r'\*\((?:[\w:]+) \*+\)\s*\(param_(\d+)\s*\+\s*(0x[0-9a-f]+|\d+)\)\s*=\s*(?:\([\w:]+ \*+\)\s*)?(\w+);')
SIG = re.compile(r'^(?:extern "C" )?(?:static )?[\w:<>]+[\s*]+((?:sub|f)_\w+)\(([^()]*)\)\s*\{', re.M)
HIGH_SEED = ('vslot', 'ctor', 'typeinfer', 'both')
PRIO = ('ctor', 'both', 'vslot', 'or-ctor', 'or-vslot', 'typeinfer', 'typelink', 'thisflow', 'draftflow', 'draftsig')


def split_args(s):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch == ',' and d == 0:
            out.append(cur.strip()); cur = ''; continue
        d += ch in '([{'; d -= ch in ')]}'
        if d < 0: break
        cur += ch
    out.append(cur.strip()); return out


def call_args(body, i):
    d, j = 1, i
    while j < len(body) and d:
        d += (body[j] == '(') - (body[j] == ')'); j += 1
    return body[i:j - 1]


def strip(e):
    e = e.strip()
    while True:
        e2 = CAST.sub('', e)
        if e2 == e: return e
        e = e2.strip()


class Addr:
    """v1.4 <-> Rev 2 starts per module (as-rev2 functions.csv), parsed once"""
    def __init__(self):
        self.m2s, self.s2m, self.cls, self.kind = {}, {}, {}, {}
        for r in csv.DictReader(open(ROOT / 'config' / 'as-rev2' / 'functions.csv', encoding='utf-8')):
            k = (r['module'], int(r['start'], 16)); mn = (r['module'], int(r['main'], 16))
            self.m2s[mn] = k; self.s2m[k] = mn

    def callee(self, name, mod):
        m = FN.search(name)
        if not m: return None
        cm = m.group(1) or ('code.bin' if mod == 'code.bin' or int(m.group(2), 16) >= 0x100000 else mod)
        cm = 'code.bin' if cm == 'main' else cm
        return self.m2s.get((cm, int(m.group(2), 16)))


def seeds(A):
    """{(mod, start, idx): {class: source}} of what the tree states"""
    S = collections.defaultdict(dict)
    def put(k, i, c, src):
        if c: S[(k[0], k[1], i)].setdefault(c, src)
    game = {}
    for ver in ('as-rev2', 'or-rev2'):
        d = ROOT / 'config' / ver
        g = game.setdefault(ver, {})
        for r in csv.DictReader(open(d / 'ctors.csv', encoding='utf-8')):
            g[(r['module'], int(r.get('main') or r['function'], 16))] = (r['class'], 'ctor')
        for r in csv.DictReader(open(d / 'functions.csv', encoding='utf-8')):
            if r['class']:
                g.setdefault((r['module'], int(r['main'], 16)), (r['class'], 'vslot'))
    ctor_of = {}
    import ghidra_types
    no, tab, G = ghidra_types._nameorder()     # g6t771: name order proves which class block a function sits in
    for mn, (c, src) in game['as-rev2'].items():
        o = game['or-rev2'].get(mn)
        if o and o[0] != c: continue          # the two games disagree: no seed
        k = A.m2s.get(mn)
        if k and src == 'ctor' and no and no.allows(tab.get(k), G, c) is False:
            continue                          # a vtable store in another class's block: an inlined ctor, not this class
        if k:
            put(k, 0, c, 'both' if o else src)
            if src == 'ctor': ctor_of[k] = c
    for mn, (c, src) in game['or-rev2'].items():
        if mn not in game['as-rev2'] and A.m2s.get(mn): put(A.m2s[mn], 0, c, 'or-' + src)
    def keyed(path, src):
        try: d = json.loads(Path(path).read_text())
        except (OSError, ValueError): return
        for k, v in d.items():
            m, _, a = k.rpartition(':')
            for i, c in v.items(): put((m, int(a, 16)), int(i), c, src)
    keyed(ROOT / 'config/g6/typeinfer_params.json', 'typeinfer')
    keyed(ROOT / 'config/g6/typelink_params.json', 'typelink')
    for sub in ('thisflow', 'draftflow'):
        for p in sorted(glob.glob(str(ROOT / 'config/g6' / sub / '*.json'))): keyed(p, sub)
    return S, ctor_of


def parse(text, mod, A):
    """one draft: [(fn key, {param idx: declared class}, call edges, allocs, stores)]"""
    out = []
    for m in SIG.finditer(text):
        fk = A.callee(m.group(1), mod)
        if not fk: continue
        decl = {}
        for i, p in enumerate(split_args(m.group(2))):
            q = re.match(r'^(?:const )?(?:struct )?(Unk_\w+|[A-Z]\w*(?:::[\w:]+)?)\s*\*\s*(?:param_\d+|arg\d+|this|self)$', p.strip())
            if q: decl[i] = q.group(1)
        # body: up to the next definition
        b0 = m.end(); nx = SIG.search(text, b0); body = text[b0:nx.start() if nx else len(text)]
        edges, allocs, stores = [], [], []
        for c in CALL.finditer(body):
            ck = A.callee(c.group(1), mod)
            if not ck: continue
            for j, a in enumerate(split_args(call_args(body, c.end()))):
                e = strip(a)
                p = PARAM.match(e)
                if p: edges.append((('P', pidx(p)), ck, j)); continue
                g = GLOB.match(e)
                if g: edges.append((('G', gname(g.group(2), mod), bool(g.group(1))), ck, j)); continue
                f = FIELD.match(e)
                if f:
                    k = int(f.group(1)) - 1 if f.group(1) else int(f.group(2) or f.group(4))
                    edges.append((('F', k, int(f.group(3) or f.group(5), 0)), ck, j))
        for a in ALLOC.finditer(body):
            v, fn, n = a.group(1), a.group(2), int(a.group(3), 0)
            ctors = [A.callee(c.group(1), mod) for c in re.finditer(r'\b((?:sub|f)_\w+)\s*\(\s*(?:\([\w:]+ \*+\)\s*)?' + re.escape(v) + r'\s*[,)]', body[a.end():a.end() + 600])]
            sto = [('G', gname(s.group(1), mod)) for s in STORE_G.finditer(body) if s.group(2) == v]
            sto += [('F', int(s.group(1)) - 1, int(s.group(2), 0)) for s in STORE_F.finditer(body) if s.group(3) == v]
            allocs.append((n, [c for c in ctors if c][:2], sto[:4]))
        out.append((fk, decl, edges, allocs))
    return out


def pidx(p):
    return int(p.group(1)) - 1 if p.group(1) else int(p.group(2)) if p.group(2) else 0


def gname(n, mod):
    m = re.match(r'^(?:data|DAT)_([0-9A-Fa-f]{8})$', n)
    if m and mod != 'code.bin' and int(m.group(1), 16) < 0x100000:
        return 'data_%s_%s' % (mod, m.group(1).upper())
    return n


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--far', default=str(Path(os.environ.get('G6_ROOT', f'{_G6_ROOT}')) / 'farm' / 'fartriage.tsv'))
    ap.add_argument('--best', default=str(CACHE / 'sweep' / 'best.tsv'))
    ap.add_argument('--out', default=str(CACHE / 'sweep' / 'classmap.tsv'))
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--hub', type=int, default=12, help='no caller-direction evidence into a callee with more callers')
    a = ap.parse_args()
    A = Addr(); lap('functions.csv (%d starts)' % len(A.s2m))
    G = json.loads((ROOT / 'config/g6/classgraph.json').read_text())
    TI = json.loads((ROOT / 'config/g6/typeinfer.json').read_text())
    byrtti = collections.defaultdict(set)
    for c, g in G.items(): byrtti[g.get('rtti')].add(c)
    anc = {}
    def ancestors(c):
        """the Unk classes whose RTTI name is one of c's RTTI ancestors (classgraph.json)"""
        if c not in anc:
            anc[c] = {d for r in (G.get(c) or {}).get('ancestors', []) for d in byrtti.get(r, ())}
        return anc[c]
    S, ctor_of = seeds(A); lap('seeds (%d nodes)' % len(S))
    far = {}
    with open(a.far, encoding='utf-8') as f:
        for r in csv.DictReader(f, delimiter='\t'):
            w = r['where']; mod, _, ad = w.rpartition(':')
            k = A.m2s.get((mod or 'code.bin', int(ad, 16)))
            if k: far[k] = w
    best = {}
    with open(a.best, encoding='utf-8') as f:
        for r in csv.DictReader(f, delimiter='\t'):
            if r.get('path'): best[r['where']] = (r['key'], r['path'])
    lap('far pool %d, drafts %d' % (len(far), len(best)))
    # parse every draft once (cache by draft key + this script)
    ph = hashlib.sha1(Path(__file__).read_bytes()).hexdigest()[:12]
    cp = CACHE / 'classmap_parse.pkl'
    pc = {}
    try:
        with open(cp, 'rb') as f:
            c = pickle.load(f)
        if c.get('ph') == ph: pc = c['p']
    except (OSError, EOFError, pickle.UnpicklingError, KeyError): pass
    P, hits = {}, 0
    for w, (key, path) in best.items():
        if key in pc: P[w] = pc[key]; hits += 1; continue
        mod = w.rpartition(':')[0] or 'code.bin'
        try: P[w] = parse(Path(path).read_text(encoding='utf-8', errors='replace'), mod, A)
        except OSError: P[w] = []
    with open(str(cp) + '.tmp', 'wb') as f:
        pickle.dump({'ph': ph, 'p': {best[w][0]: v for w, v in P.items()}}, f)
    os.replace(str(cp) + '.tmp', cp)
    lap('drafts parsed (%d cached, %d new)' % (hits, len(P) - hits))
    # draft signatures are seeds too
    for w, fl in P.items():
        for fk, decl, edges, allocs in fl:
            for i, c in decl.items(): S[(fk[0], fk[1], i)].setdefault(c, 'draftsig')
    # g6t433 guard: a class used by a module only through weak evidence is glue, not a user (draft signatures typed
    # when typelink still bridged field::mmodel::MoveModel into 650 battle args carried it back as 'seeds')
    support = collections.defaultdict(set)      # module -> classes the module's own binary evidence names
    for n, d in S.items():
        for c, s in d.items():
            if s in HIGH_SEED: support[n[0]].add(c)
    cmod = {r['class']: r['module'] for r in csv.DictReader(open(ROOT / 'config/as-rev2/classes.csv'))}
    def home(c):
        if c in cmod: return cmod[c]
        m = re.match(r'Unk_(main|[A-Z]\w*?)_(?:vtable|this|sub|f)_', c)
        return ('code.bin' if m.group(1) == 'main' else m.group(1)) if m else None
    sup_ok = {}
    def supported(mod, c):
        k = (mod, c)
        if k not in sup_ok:
            sup_ok[k] = mod == 'code.bin' or home(c) in (None, mod) or any(d == c or c in ancestors(d) or d in ancestors(c) for d in support[mod])
        return sup_ok[k]
    refused = collections.Counter()
    def guarded(mod, c, why):
        if supported(mod, c): return False
        refused[(c, mod)] += 1; return True
    for n in list(S):
        for c, s in list(S[n].items()):
            if s not in HIGH_SEED and n[0] != 'G' and isinstance(n[1], int) and guarded(n[0], c, s): del S[n][c]
        if not S[n]: del S[n]
    lap('guard: %d (class, module) pairs refused over %d seed nodes' % (len(refused), sum(refused.values())))
    def conf_of(srcs):
        return 'high' if any(s in HIGH_SEED for s in srcs) else 'med'
    def resolve(cands):
        """cands {class: [(evidence, conf)]} -> (class, conf, evidence) or ('!conflict', ...) or None"""
        cs = set(cands)
        if not cs: return None
        top = [c for c in cs if not any(c in ancestors(d) for d in cs if d != c)]
        if len(top) != 1: return ('!conflict', 'low', ';'.join(sorted(cs))[:200])
        c = top[0]; ev = [e for d in cs for e in cands[d]]
        nh = sum(1 for e, cf in ev if cf == 'high'); nm = sum(1 for e, cf in ev if cf == 'med')
        conf = 'high' if nh >= 2 else 'med' if nh == 1 or nm >= 2 else 'low'
        return (c, conf, ','.join(sorted({e for e, cf in ev}))[:160])
    # node classes: seeds first, then 3 propagation rounds over the call edges
    # a batch job's seed: the first source in ghidra_types' order (ctors, vtable slots, typeinfer, typelink, thisflow, draftflow)
    seed_cls = {}
    for n, d in S.items():
        c, s = min(d.items(), key=lambda x: PRIO.index(x[1]))
        seed_cls[n] = (c, 'high' if s in HIGH_SEED else 'med', 'seed:' + ','.join(sorted(set(d.values()))))
    ncall = collections.Counter()
    for w, fl in P.items():
        for fk, decl, edges, allocs in fl:
            for cn in {(ck[0], ck[1], j) for src, ck, j in edges}: ncall[cn] += 1
    cur = dict(seed_cls); sizes = collections.defaultdict(collections.Counter)
    for rnd in range(3):
        cand = collections.defaultdict(lambda: collections.defaultdict(list))
        callers = collections.defaultdict(lambda: collections.defaultdict(list))
        for w, fl in P.items():
            for fk, decl, edges, allocs in fl:
                for src, ck, j in edges:
                    cn = (ck[0], ck[1], j); cc = cur.get(cn)
                    if src[0] == 'P': sn = (fk[0], fk[1], src[1])
                    elif src[0] == 'G': sn = ('G', src[1], 'obj' if src[2] else 'ptr')
                    else: sn = ('F', fk, src[1], src[2])
                    if cc and cc[0][0] != '!':
                        cand[sn][cc[0]].append(('call:%s:%X:a%d' % (ck[0], ck[1], j), cc[1]))
                    sc = cur.get(sn)
                    if sc and sc[0][0] != '!' and src[0] == 'P' and sn != cn and ncall[cn] <= a.hub:
                        callers[cn][sc[0]].append(('caller:%s:%X' % fk, sc[1]))
                if rnd == 0:
                    for n, ctors, sto in allocs:
                        cl = [ctor_of.get(c) for c in ctors if ctor_of.get(c)]
                        if not cl: continue
                        sizes[cl[0]][n] += 1
                        for s in sto:
                            sn = ('G', s[1], 'ptr') if s[0] == 'G' else ('F', fk, s[1], s[2])
                            cand[sn][cl[0]].append(('alloc:%d' % n, 'high'))
        nxt = dict(seed_cls)
        for sn, cands in list(cand.items()) + [(k, v) for k, v in callers.items() if k not in cand]:
            if sn in seed_cls: continue
            if sn in callers and sn in cand:
                for c, ev in callers[sn].items(): cands[c].extend(ev)
            r = resolve(cands)
            if r and r[0][0] != '!' and len(sn) == 3 and isinstance(sn[1], int) and guarded(sn[0], r[0], 'prop'): continue
            if r and (r[0][0] != '!' or True): nxt[sn] = r
        # caller-only evidence needs >= 2 distinct callers
        for sn, r in list(nxt.items()):
            if sn in seed_cls or r[0][0] == '!': continue
            if r[2].startswith('caller:') and ',' not in r[2]: nxt[sn] = (r[0], 'low', r[2])
        alloc_cand = cand
        lap('round %d: %d classed nodes (%d conflicts)' % (rnd + 1, sum(1 for v in nxt.values() if v[0][0] != '!'),
                                                          sum(1 for v in nxt.values() if v[0][0] == '!')))
        if nxt == cur: break
        cur = nxt
    # promotions: placeholder seed, call evidence names one class with high confidence
    named = lambda c: c in G or c in byrtti     # an Unk_*_vtable_* class or a header named by its RTTI name
    promo = {}
    for n, d in S.items():
        if len(n) != 3 or not isinstance(n[1], int): continue
        if all(named(c) for c in d): continue
        cs = alloc_cand.get(n)
        if not cs: continue
        nc = {c: v for c, v in cs.items() if named(c)}
        r = resolve(nc)
        if r and r[0][0] != '!' and r[1] == 'high' and not any(named(c) and c != r[0] for c in d):
            promo[n] = (r[0], [c for c in d if not named(c)], r[2])
    if refused:
        top = refused.most_common(12)
        print('guard refusals (class, module, nodes):', [(c, m, k) for (c, m), k in top])
    lap('promotions: %d placeholder args -> named class' % len(promo))
    # rows over the far pool
    rows = []; cov = collections.Counter()
    farset = set(far)
    def rtti(c): return (G.get(c) or {}).get('rtti', '') or (c if c in byrtti else '')
    by_fn = collections.defaultdict(list)
    for n, r in cur.items():
        if n[0] == 'G': continue
        if n[0] == 'F':
            if n[1] in farset: by_fn[n[1]].append(('field', 'param_%d+0x%X' % (n[2] + 1, n[3]), r, n))
        elif (n[0], n[1]) in farset:
            by_fn[(n[0], n[1])].append(('this' if n[2] == 0 else 'param', 'param_%d' % (n[2] + 1), r, n))
    gl_use = collections.defaultdict(set)
    for w, fl in P.items():
        for fk, decl, edges, allocs in fl:
            if fk in farset:
                for src, ck, j in edges:
                    if src[0] == 'G': gl_use[fk].add((src[1], 'obj' if src[2] else 'ptr'))
    for fk in farset:
        for g, how in gl_use.get(fk, ()):
            r = cur.get(('G', g, how))
            if r: by_fn[fk].append(('global', '%s%s' % ('&' if how == 'obj' else '', g), r, ('G', g, how)))
    for fk in sorted(farset):
        got = by_fn.get(fk, [])
        kinds_named = set(); kinds_any = set(); seeded_named = False
        for kind, slot, (c, conf, ev), n in sorted(got, key=lambda x: x[1]):
            new = n not in seed_cls
            if n in promo: c, conf, ev, new = promo[n][0], 'high', 'promote:%s<-%s' % (promo[n][2], '|'.join(promo[n][1])), True
            rows.append((far[fk], kind, slot, c, rtti(c), ev, conf, 'new' if new else 'seed'))
            if c[0] == '!': continue
            kinds_any.add(kind)
            if named(c) and conf != 'low':
                kinds_named.add(kind)
                if not new: seeded_named = True
        cov['far'] += 1
        cov['any'] += bool(kinds_any); cov['named'] += bool(kinds_named); cov['named_seed'] += seeded_named
        for k in kinds_named: cov['named_' + k] += 1
    with open(a.out, 'w', encoding='utf-8', newline='\n') as f:
        f.write('where\tkind\tslot\tclass\trtti\tevidence\tconfidence\tnew\n')
        for r in rows: f.write('\t'.join(r) + '\n')
    st = collections.Counter((r[1], r[6], r[7]) for r in rows if r[3][0] != '!')
    lap('classmap.tsv: %d rows -> %s' % (len(rows), a.out))
    print('coverage over the far pool (%d functions): any class %d, named (high/med) %d (seed-only named %d); '
          'named this %d, param %d, global %d, field %d' % (cov['far'], cov['any'], cov['named'], cov['named_seed'],
          cov['named_this'], cov['named_param'], cov['named_global'], cov['named_field']))
    print('rows by kind/conf/new:', dict(sorted(st.items())))
    print('conflicts:', sum(1 for r in rows if r[3][0] == '!'))
    ok = bad = 0
    for c, cnt in sizes.items():
        s = (TI.get(c) or {}).get('size'); n = cnt.most_common(1)[0][0]
        if s: ok += s == n; bad += s != n
    print('alloc sizes: %d classes sized by new+ctor (typeinfer agrees %d, disagrees %d)' % (len(sizes), ok, bad))
    if a.write:
        out = collections.defaultdict(dict)
        for n, (c, conf, ev) in cur.items():
            if len(n) == 3 and isinstance(n[1], int) and n not in seed_cls and n not in S and c[0] != '!' \
                    and named(c) and conf in ('high', 'med'):
                out['%s:%X' % (n[0], n[1])][str(n[2])] = c
        pr = collections.defaultdict(dict)
        for n, (c, old, ev) in promo.items(): pr['%s:%X' % (n[0], n[1])][str(n[2])] = c
        (ROOT / 'config/g6/classmap_params.json').write_text(json.dumps(dict(sorted(out.items())), indent=0, sort_keys=True) + '\n')
        (ROOT / 'config/g6/classmap_promote.json').write_text(json.dumps(dict(sorted(pr.items())), indent=0, sort_keys=True) + '\n')
        lap('wrote classmap_params.json (%d args of %d functions), classmap_promote.json (%d args)' %
            (sum(len(v) for v in out.values()), len(out), len(promo)))


if __name__ == '__main__':
    main()
