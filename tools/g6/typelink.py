"""g6t244 typelink.py: link per-function argument layouts (include/<Mod>/Unk_<fn>_Arg<N>.h, rawoff.py) to shared class types.

    python3 -I tools/g6/typelink.py [--show]     # candidates + typed-coverage of the unmatched functions (no writes)
    python3 -I tools/g6/typelink.py --drafts --area=code.bin:3C0000 --write   # g6t274: flow from best drafts too,
                                                 # json rewritten only for that address range (others kept)
    python3 -I tools/g6/argfold2.py --flow [--write]   # fold them (argfold2 merges fields, probes sizeof/offsetof)

Evidence, one node per (function, argument index), joined by union-find:
  * flow: a function passes its argument aK unchanged (bare or only cast) as argument J of a call -> (f, K) ~ (callee, J)
  * seeds: arg 0 of a vtable-slot method / ctor (config/<v>/functions.csv, ctors.csv), typeinfer's whole-program classes
    of args 0-3 (config/g6/typeinfer_params.json: this-pointer flow, vtable stores in ctors, new sizes), and every
    definition/prototype in src/ and include/ whose parameter is written as a class with a header.
A layout gets class C when its component holds exactly one class (two classes = base/derived or a wrong link: skipped).
Field-offset/width agreement is argfold2's job (class must have the same-typed field or a pad covering it, g++ -m32 probe).
config/g6/typelink_params.json: {"module:START": {"idx": class}} of every function node with a class, for
ghidra_types.py (G6_ARGS) / the drafting tools.  Every step is timed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, json, re, sys, time
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import ctorthis
ROOT = Path(__file__).resolve().parents[2]
t0 = time.time()
def lap(s): print('[%5.1fs] %s' % (time.time() - t0, s), flush=True)

FNAME = re.compile(r'^(?:f|sub)_(?:(\w+?)_)?([0-9A-F]{8})$')
def key_of(name):
    m = FNAME.match(name)
    if not m: return None
    mod = m.group(1) or 'code.bin'
    return ('code.bin' if mod == 'main' else mod, int(m.group(2), 16))

DEF = re.compile(r'^(?:extern "C" )?(?:static )?(?:inline )?[\w:]+(?:\s*\*+)?\s+\**([\w:]+)\(([^()]*)\)\s*(\{|;|\n\{)', re.M)
ASSIGN = re.compile(r'(?<![\w.>])(\w+)\s*(?:[-+*/%|&^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*(\w+)|(\w+)\s*(?:\+\+|--)')
CALL = re.compile(r'\b([A-Za-z_]\w*)\(')
CAST = re.compile(r'^\((?:const )?[\w:]+(?: \*+)?\)\s*')

def split_args(s):
    out = []; d = 0; cur = ''
    for ch in s:
        if ch == ',' and d == 0: out.append(cur.strip()); cur = ''; continue
        d += ch in '([{'; d -= ch in ')]}'
        if d < 0: break
        cur += ch
    out.append(cur.strip()); return out

def call_args(body, i):
    """args text of the call whose '(' is at body[i-1]"""
    d = 1; j = i
    while j < len(body) and d: d += (body[j] == '(') - (body[j] == ')'); j += 1
    return body[i:j - 1]

def params_of(ps):
    ps = ps.strip()
    if ps in ('', 'void'): return []
    out = []
    for p in split_args(ps):
        m = re.match(r'^(?:const )?([\w:]+)\s*(\*+)?\s*(\w+)?(?:\[\])?$', p.strip())
        out.append((m.group(1), m.group(2) or '', m.group(3) or '') if m else (None, '', ''))
    return out

class UF:
    def __init__(s): s.p = {}
    def f(s, x):
        s.p.setdefault(x, x)
        while s.p[x] != x: s.p[x] = s.p[s.p[x]]; x = s.p[x]
        return x
    def u(s, a, b):
        s.p[s.f(a)] = s.f(b)
        if s.edges is not None: s.edges.append((a, b))
    edges = None

# g6t377 guards: a header whose fields run far past the class's known size was grown by a wrong link (the MoveModel
# header reached +0x1268 from battle code, MoveModel is 0xAB0), and a class reaching a foreign module's functions
# only through ONE function of its home module is glue (a shared accessor), not evidence.  Both refuse the binding.
SIZEOF = re.compile(r'sizeof\(([\w:]+)\)\s*==\s*(0x[0-9A-Fa-f]+|\d+)')
OFFS = re.compile(r'\+0x([0-9A-Fa-f]+)|\bunk_([0-9A-Fa-f]+)\[0x([0-9A-Fa-f]+)\]')
def class_sizes():
    """class -> known size (bytes): header sizeof asserts (by RTTI name too), typeinfer allocation sizes, RTTI bounds"""
    size = {}
    G = json.loads((ROOT / 'config/g6/classgraph.json').read_text())
    byrtti = {v.get('rtti'): k for k, v in G.items() if isinstance(v, dict) and v.get('rtti')}
    for p in (ROOT / 'include').rglob('*.h'):
        for n, v in SIZEOF.findall(p.read_text(errors='replace')):
            v = int(v, 0)
            for k in (n, n.rpartition('::')[2], byrtti.get(n)):
                if k: size.setdefault(k, v)
    for k, v in json.loads((ROOT / 'config/g6/typeinfer.json').read_text()).items():
        if isinstance(v, dict) and v.get('size'): size.setdefault(k, v['size'])
    rs = ROOT / 'config/g6/rtti_sizes.json'
    if rs.exists():
        for k, v in json.loads(rs.read_text()).items():
            if v.get('sizeof32'): size.setdefault(k, v['sizeof32'])
    return size
def extent(p):
    """highest byte a header's members reach (from its +0x offset comments and unk_ pads)"""
    e = 0
    for a, b, c in OFFS.findall(p.read_text(errors='replace')):
        e = max(e, int(a, 16) + 1 if a else int(b, 16) + int(c, 16))
    return e
def overgrown(size, ext): return ext > max(size + 0x100, size * 3 // 2)
def home_module(c, cmod):
    if c in cmod: return cmod[c]
    m = re.match(r'Unk_(main|[A-Z]\w*?)_(?:vtable|this|sub|f)_', c)
    return ('code.bin' if m.group(1) == 'main' else m.group(1)) if m else None
BRIDGE_MIN = 5            # foreign nodes reached through one home node before the link counts as glue

def classes_with_header():
    hdr = {p.stem: p for p in (ROOT / 'include').rglob('*.h')}
    # g6t377: qualified class names (field::mmodel::MoveModel, g6t373) live in include/field/mmodel/MoveModel.h
    for p in (ROOT / 'include').rglob('*.h'):
        rel = p.relative_to(ROOT / 'include').with_suffix('')
        if len(rel.parts) > 1: hdr.setdefault('::'.join(rel.parts), p)
    return hdr

DRAFTS = Path(f'{_G6_ROOT}/cache/sweep/best')
HUB = 6

def analyse(verbose=True, drafts=False):
    hdr = classes_with_header()
    isclass = lambda t: t in hdr and not re.search(r'_Arg\d+$', t) and not t.startswith('Unk_f_') and not t.startswith('Unk_sub_')
    layout = {}                                   # (fname, idx) -> header path of an unfolded per-function layout
    for t, p in hdr.items():
        m = re.match(r'Unk_((?:f|sub)_\w+?)_Arg(\d+)$', t)
        if m and 'per-function argument layout' in p.read_text(errors='replace')[:200] and 'typedef' not in p.read_text(errors='replace'):
            layout[(m.group(1), int(m.group(2)))] = p
    lap('layouts: %d unfolded per-function argument layouts' % len(layout))
    uf = UF(); uf.edges = []; cls = {}; ndef = nflow = 0; seen_fn = set()
    def seed(node, c, why):
        cls.setdefault(node, {}).setdefault(c, why); uf.f(node)
    files = list((ROOT / 'src').rglob('*.cpp')) + list((ROOT / 'src').rglob('*.h')) + list((ROOT / 'include').rglob('*.h'))
    if drafts:   # g6t274: also the kept best drafts of unmatched functions (their bare arg pass-through only)
        files += sorted(DRAFTS.glob('*.cpp'))
    dedges = []                                   # g6t274: flow edges from drafts, unioned after the seeds (guarded)
    v14 = {}   # drafts (cache/sweep/best) name functions by their v1.4 address (functions.csv main)
    # g6t272: so do our sources (non-Dll code.bin definitions: 9,080 by main, 37 by start only; 24k code.bin + 14k CRO
    # functions moved): source names and callees are mapped too, else they missed the seeds and were written under
    # another function's key
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')):
        if r['main']: v14[(r['module'], int(r['main'], 16))] = r['start'] if r['module'] == 'code.bin' else '%s_%s' % (r['module'], r['start'])
    def canon(n):
        k = key_of(n)
        return ('sub_' + v14[k]) if k in v14 else None
    canon_src = lambda n: canon(n) or n
    layout = {(canon_src(f), i): p for (f, i), p in layout.items()}
    for fp in files:
        txt = fp.read_text(errors='replace'); isdraft = fp.parent == DRAFTS
        for m in DEF.finditer(txt):
            name = m.group(1); ps = params_of(m.group(2))
            if isdraft:
                name = canon(name)
                if not name or m.group(3) == ';': continue
            elif '::' not in name: name = canon_src(name)
            mc = None
            if '::' in name:            # a member definition C::m: its this is a C (only its calls are used)
                mc = name.rsplit('::', 1)[0]
                if m.group(3) == ';' or not isclass(mc): continue
                seed((name, -1), mc, 'member')
            for i, (t, star, nm) in enumerate(ps):
                if mc: break
                if t and star == '*' and isclass(t): seed((name, i), t, 'decl')
            if m.group(3) == ';': continue
            seen_fn.add(name); ndef += 1
            # body
            b0 = m.end(); b1 = txt.find('\n}', b0); body = txt[b0:b1 if b1 > 0 else len(txt)]
            pidx = {nm: i for i, (t, s, nm) in enumerate(ps) if nm} if not mc else {'this': -1}
            if isdraft and pidx:     # g6t272: a parameter the draft reassigns is no longer the caller's (param_1 = param_1 + 8)
                asg = {a or b or c for a, b, c in ASSIGN.findall(body)}
                pidx = {nm: i for nm, i in pidx.items() if nm not in asg}
            for cm in CALL.finditer(body):
                callee = cm.group(1)
                if callee in ('if', 'while', 'for', 'switch', 'return', 'sizeof') or not (FNAME.match(callee) or callee.startswith('_Z')): continue
                for j, a in enumerate(split_args(call_args(body, cm.end()))):
                    while True:
                        a2 = CAST.sub('', a)
                        if a2 == a: break
                        a = a2
                    if a in pidx and isdraft:
                        if canon(callee): dedges.append(((name, pidx[a]), (canon(callee), j)))
                    elif a in pidx: uf.u((name, pidx[a]), (canon_src(callee), j)); nflow += 1
    lap('sources: %d files, %d definitions, %d flow edges' % (len(files), ndef, nflow))
    # seeds from the binary-side tables
    names = {}
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')):
        k = (r['module'], int(r['start'], 16))
        mod = 'main' if r['module'] == 'code.bin' else r['module']
        for pre in ('f', 'sub'):
            names.setdefault(k, []).append('%s_%s' % (pre, r['start']) if r['module'] == 'code.bin' else '%s_%s_%s' % (pre, mod, r['start']))
        if r['class']:
            for n in names[k]: seed((n, 0), r['class'], 'vtable')
    fac = ctorthis.factories()   # g6t493
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/ctors.csv')):
        if r['kind'] == 'ctor' and (r['module'], int(r['function'], 16)) in fac: continue
        for n in names.get((r['module'], int(r['function'], 16)), []): seed((n, 0), r['class'], 'ctor')
    tp = json.loads((ROOT / 'config/g6/typeinfer_params.json').read_text())
    for k, v in tp.items():
        m, _, a = k.rpartition(':')
        for n in names.get((m, int(a, 16)), []):
            for i, c in v.items():
                if isclass(c): seed((n, int(i)), c, 'typeinfer')
    seeds = ROOT / 'config/g6/typelink_seeds.json'   # g6t274: {"module:START": {"idx": class}} of new classes (compclass)
    if seeds.exists():
        for k, v in json.loads(seeds.read_text()).items():
            m, _, a = k.rpartition(':')
            for n in names.get((m, int(a, 16)), []):
                for i, c in v.items():
                    if isclass(c): seed((n, int(i)), c, 'seedfile')
    lap('seeds: %d nodes with a class' % len(cls))
    if dedges:
        # a draft edge joins two components only when neither end is a hub (a helper many functions pass their
        # argument to: void * users) and the joined component keeps at most one class (no new conflicts)
        indeg = {}
        for a, b in dedges: indeg.setdefault(b, set()).add(a[0])
        hub = {b for b, s in indeg.items() if len(s) > HUB}
        cc = {}
        for node, cs in cls.items(): cc.setdefault(uf.f(node), set()).update(cs)
        used = skip_hub = skip_conf = 0
        for a, b in dedges:
            if a in hub or b in hub: skip_hub += 1; continue
            ra, rb = uf.f(a), uf.f(b)
            if ra == rb: continue
            ca, cb = cc.get(ra, set()), cc.get(rb, set())
            if ca and cb and ca != cb: skip_conf += 1; continue
            uf.u(a, b); r = uf.f(a); cc[r] = ca | cb; used += 1
        lap('draft edges: %d, joined %d, hub %d (%d hubs, >%d callers), conflict %d' % (len(dedges), used, skip_hub, len(hub), HUB, skip_conf))
    global LAST; LAST = (uf, cls)     # typeclus.py: the class-less components
    comp = {}
    for node, cs in cls.items():
        for c in cs: comp.setdefault(uf.f(node), set()).add(c)
    refused = guard(uf, cls, comp, hdr)
    cand = []; st = {'direct': 0, 'flow': 0, 'conflict': 0, 'none': 0}
    for (fn, i), p in sorted(layout.items(), key=lambda x: str(x[0])):
        node = (fn, i); cs = comp.get(uf.f(node), set())
        if node in refused: st['refused'] = st.get('refused', 0) + 1
        elif len(cs) == 1 and next(iter(cs)) not in hdr: st['nohdr'] = st.get('nohdr', 0) + 1
        elif len(cs) == 1:
            c = next(iter(cs)); how = 'direct' if c in cls.get(node, {}) else 'flow'
            st[how] += 1; cand.append((p, c, hdr[c], how))
        elif cs: st['conflict'] += 1
        else: st['none'] += 1
    lap('layout candidates: %s' % st)
    # every function node with exactly one class (for the drafting tools)
    out = {}
    for node in list(uf.p):
        cs = comp.get(uf.f(node), set())
        if len(cs) != 1 or node in refused: continue
        k = key_of(node[0])
        if k: out.setdefault('%s:%X' % k, {})[str(node[1])] = next(iter(cs))
    return cand, out, layout, seen_fn

BINARY = ('vtable', 'ctor', 'typeinfer', 'seedfile', 'member')
GUARD = {}
def guard(uf, cls, comp, hdr):
    """g6t377: nodes whose single class is refused. GUARD[class] = {why, nodes, foreign, ...} for --audit"""
    t1 = time.time(); GUARD.clear(); refused = set()
    size = class_sizes()
    cmod = {r['class']: r['module'] for r in csv.DictReader(open(ROOT / 'config/as-rev2/classes.csv'))}
    members = {}
    for node in uf.p:
        cs = comp.get(uf.f(node))
        if cs and len(cs) == 1: members.setdefault(uf.f(node), []).append(node)
    adj = {}
    for a, b in uf.edges:
        adj.setdefault(a, set()).add(b); adj.setdefault(b, set()).add(a)
    mod = lambda n: (key_of(n[0]) or ('?',))[0]
    for r, nodes in members.items():
        c = next(iter(comp[r]))
        binary = [n for n in nodes if any(w in BINARY for w in (cls.get(n, {}).get(c),))]
        # (1) overgrown header: only the binary-seeded nodes keep the class
        if c in size and c in hdr and overgrown(size[c], extent(hdr[c])):
            bad = [n for n in nodes if n not in binary]
            g = GUARD.setdefault(c, {'size': size[c], 'extent': extent(hdr[c]), 'nodes': set(), 'why': set()})
            g['nodes'].update(bad); g['why'].add('overgrown'); refused.update(bad)
        # (2) one-accessor bridge into a foreign module
        h = home_module(c, cmod)
        if not h: continue
        foreign = [n for n in nodes if mod(n) not in (h, '?')]
        if len(foreign) < BRIDGE_MIN: continue
        fset = set(foreign)
        if any(n in fset for n in binary): continue
        bridge = {m for n in foreign for m in adj.get(n, ()) if m not in fset}
        if len({m[0] for m in bridge}) <= 1:
            g = GUARD.setdefault(c, {'size': size.get(c), 'extent': extent(hdr[c]) if c in hdr else 0, 'nodes': set(), 'why': set()})
            g['nodes'].update(foreign); g['why'].add('bridge'); refused.update(foreign)
    lap('guard: %d nodes refused in %d classes (%.2f s)' % (len(refused), len(GUARD), time.time() - t1))
    return refused

def audit(bytes_of):
    for c, g in sorted(GUARD.items(), key=lambda x: -len(x[1]['nodes'])):
        fns = {key_of(n[0]) for n in g['nodes']} - {None}
        print('%-44s %-18s size %-6s extent %-6s nodes %4d fns %4d bytes %7d' % (c, '+'.join(sorted(g['why'])),
              hex(g['size']) if g['size'] else '?', hex(g['extent']), len(g['nodes']), len(fns), sum(bytes_of.get(k, 0) for k in fns)))

def candidates():
    """argfold2 --flow: [(layout header, class, class header)]"""
    return [(p, c, ch) for p, c, ch, how in analyse()[0]]

def main():
    cand, out, layout, seen = analyse(drafts='--drafts' in sys.argv)
    if '--audit' in sys.argv:    # g6t377: classes the guards refused (functions, bytes)
        by = {}
        for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')):
            k = (r['module'], int(r['start'], 16))
            by[k] = int(r['body'] or 0)
            if r['main'] and r['module'] == 'code.bin': by.setdefault((r['module'], int(r['main'], 16)), by[k])
        audit(by)
    if '--show' in sys.argv:
        for p, c, ch, how in cand[:40]: print(how, p.relative_to(ROOT), c)
    area = [a for a in sys.argv if a.startswith('--area=')]
    if area:   # g6t274: --area=MOD:LO-HI (hex, HI optional): keep the json's other entries, replace only this range's
        mod, _, rng = area[0][7:].partition(':'); lo, _, hi = rng.partition('-')
        lo, hi = int(lo, 16), int(hi, 16) if hi else 1 << 32
        inside = lambda k: k.rpartition(':')[0] == mod and lo <= int(k.rpartition(':')[2], 16) < hi
        old = json.loads((ROOT / 'config/g6/typelink_params.json').read_text())
        new = {k: v for k, v in old.items() if not inside(k)}
        new.update({k: v for k, v in out.items() if inside(k)})
        lap('area %s: %d -> %d functions in range (%d params -> %d)' % (area[0][7:], sum(map(inside, old)), sum(map(inside, out)),
            sum(len(v) for k, v in old.items() if inside(k)), sum(len(v) for k, v in out.items() if inside(k))))
        out = new
    if '--write' in sys.argv:
        (ROOT / 'config/g6/typelink_params.json').write_text(json.dumps(out, sort_keys=True, indent=0) + '\n')
        lap('typelink_params.json: %d functions' % len(out))

if __name__ == '__main__': main()
