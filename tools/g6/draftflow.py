"""g6t273 draftflow.py: classes for unmatched functions' parameters from the Ghidra drafts' argument flow.

    python3 -I tools/g6/draftflow.py MODULE:LO-HI [--write] [--hub N] [--show N] [--holdout P] [--mangled]

typeinfer.py / typelink.py type a parameter from our sources and the CPU-level this flow.  Functions nobody has drafted
by hand stay untyped even when their Ghidra draft (cache/ghidra_typed/<mod>/<START>.c, one per unmatched function)
plainly passes param_k unchanged to a typed function, is called with a typed function's this, or stores a known
vtable into *param_1.  Evidence, one node per (function rev2 start, param index), joined by union-find over every
draft of MODULE:
  * flow: param_k (bare or only cast) is argument j of a call -> (f, k) ~ (callee, j).  Callees: sub_main_<v1.4>
    names (functions.csv 'main' -> start), func_0x<rev2>, and mangled members _ZN<len><Class>... (arg 0 = Class,
    non-static: not operator new/delete).
  * seeds: ghidra_types.this_classes() / typeinfer_params() (vtable slots, ctors, typeinfer, typelink), mangled
    callees, and "*param_1 = &UNK_<vtable>" stores of a vtables.csv address point (top 0).
Callee nodes with more than --hub (default 4) distinct callers are not joined through (generic helpers).
Weak spots (holdout, --holdout 20 on code.bin: 455 same, 35 other = 93%; the others base/derived pairs): mangled
callees are off (--mangled: a member at offset 0 is called with the outer object); a class smaller than the highest
offset the draft reads through the parameter is refused ('too small').
A node gets class C when its component holds exactly one class that has a header layout with fields.
--write: config/g6/draftflow/<MODULE>_<LO>.json {"module:START": {"idx": class}} for the area's unmatched functions
that had no class for that index (one file per area: concurrent typing agents never share a file);
ghidra_types.typeinfer_params() merges every such file last (typeinfer and typelink win).  Every step is timed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, re, csv, json, time, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'g6'), str(ROOT / 'tools'), str(ROOT / 'scripts')]
t0 = time.time()
def lap(s): print('[%5.1fs] %s' % (time.time() - t0, s), flush=True)
def opt(k, d=None):
    return sys.argv[sys.argv.index(k) + 1] if k in sys.argv else d

SIG = re.compile(r'^[\w ]+?[\s*]+(\w+)\(([^()]*)\)\s*$', re.M)
CALL = re.compile(r'\b(sub_main_[0-9A-Fa-f]{8}|sub_(\w+?)_[0-9A-Fa-f]{8}|func_0x[0-9a-f]{8}|FUN_[0-9a-f]{8}|_ZN\w+?)\(')
CAST = re.compile(r'^\((?:const )?[\w:]+(?: \*+)?\)\s*')
VST = re.compile(r'^\s*\*(?:\([\w ]+\*+\))?(param_1|this) = (?:\(\w+\))?&(?:UNK|data|PTR\w*?)_([0-9a-fA-F]{8});', re.M)
MANG = re.compile(r'^_ZN(?:K)?(\d+)(\w+)')
SKIP_MANG = ('nw', 'na', 'dl', 'da')
# holdout: _ZNK15Unk_main_Sender4TestEj(param_1) on 005DAC48 objects -> mangled callee seeds off unless --mangled
MANGLED = '--mangled' in sys.argv
PW = {'byte *': 1, 'undefined1 *': 1, 'char *': 1, 'u8 *': 1, 'bool *': 1, 'short *': 2, 'ushort *': 2,
      'undefined2 *': 2, 'u16 *': 2, 'longlong *': 8, 'ulonglong *': 8, 'undefined8 *': 8, 'double *': 8}

def split_args(s):
    out = []; d = 0; cur = ''
    for ch in s:
        if ch == ',' and d == 0: out.append(cur.strip()); cur = ''; continue
        d += ch in '([{'; d -= ch in ')]}'
        if d < 0: break
        cur += ch
    out.append(cur.strip()); return out

class UF:
    def __init__(s): s.p = {}
    def f(s, x):
        s.p.setdefault(x, x)
        while s.p[x] != x: s.p[x] = s.p[s.p[x]]; x = s.p[x]
        return x
    def u(s, a, b): s.p[s.f(a)] = s.f(b)

def main():
    area = sys.argv[1]
    mod, rng = area.rsplit(':', 1); lo, hi = (int(x, 16) for x in rng.split('-'))
    hub = int(opt('--hub', 4))
    import ghidra_types as gt, ghidra_run as gr
    q = gr.queue_rows(); um = {a for (m, a) in gr.unmatched_keys(q) if m == mod}
    structs, _ = gt.build()
    lay = lambda c: bool(c and c in structs and structs[c]['fields'])
    # this area's own earlier output is merged by typeinfer_params(): it must neither seed nor count as typed
    own = ROOT / 'config/g6/draftflow' / ('%s_%X.json' % (mod, lo))
    own = json.loads(own.read_text()) if own.exists() else {}
    th = dict(gt.this_classes()); tp = {k: dict(v) for k, v in gt.typeinfer_params().items()}
    for k, v in own.items():
        m, _, a = k.rpartition(':')
        for i, c in v.items():
            if tp.get(k, {}).get(i) == c: del tp[k][i]
            if i == '0' and th.get((m, int(a, 16))) == c: del th[(m, int(a, 16))]
    lap('inputs: %d unmatched in %s, %d classes with a layout' % (len(um), mod, sum(1 for c in structs if lay(c))))
    m2s = {}; vt = {}
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/functions.csv')):
        if r['module'] == mod and r['main']: m2s[int(r['main'], 16)] = int(r['start'], 16)
    for r in csv.DictReader(open(ROOT / 'config/as-rev2/vtables.csv')):
        if r['module'] == mod and r['top'] == '0': vt[int(r['vtable'], 16)] = r['class']
    pre = 'sub_main_' if mod == 'code.bin' else 'sub_%s_' % mod
    def callee_key(name):
        if name.startswith(pre): a = int(name[len(pre):], 16); return m2s.get(a, a)
        if name.startswith('func_0x') or name.startswith('FUN_'): return int(name[-8:], 16)
        return None
    D = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache')) / 'ghidra_typed' / mod
    uf = UF(); cls = collections.defaultdict(dict); edges = []; callers = collections.defaultdict(set)
    def seed(node, c, why):
        if lay(c): cls[node].setdefault(c, why); uf.f(node)
    nfile = 0; ext = {}
    for fp in D.glob('*.c'):
        try: start = int(fp.stem, 16)
        except ValueError: continue
        txt = fp.read_text(errors='replace'); nfile += 1
        m = SIG.search(txt)
        if not m: continue
        pidx = {}
        for i, p in enumerate(split_args(m.group(2))):
            nm = re.findall(r'(\w+)\s*$', p)
            if nm: pidx[nm[0]] = i
        if 'this' in pidx or 'param_1' in pidx: pidx.setdefault('this', 0)
        body = txt[m.end():]
        for i, p in enumerate(split_args(m.group(2))):          # extent: highest byte the body touches through param_i
            nm = re.findall(r'(\w+)\s*$', p)
            if not nm or nm[0] == 'this': continue
            ew = PW.get(re.sub(r'\s*\*?\s*\w+$', '', p).strip(), 4)
            e = 0
            for x in re.finditer(r'\*\((\w+) \*\)\(\(?(?:\(int\))?%s\)? \+ (0x[0-9a-f]+|\d+)\)' % nm[0], body):
                e = max(e, int(x.group(2), 0) + PW.get(x.group(1) + ' *', 4))
            for x in re.finditer(r'\b%s\[(\d+)\]' % nm[0], body):
                e = max(e, (int(x.group(1)) + 1) * ew)
            if e: ext[(start, i)] = e
        for v in VST.finditer(body):
            c = vt.get(int(v.group(2), 16))
            if c: seed((start, 0), c, 'vtable-store')
        for cm in CALL.finditer(body):
            name = cm.group(1)
            args = split_args(body[cm.end():cm.end() + 400])
            mm = MANG.match(name) if name.startswith('_ZN') else None
            for j, a in enumerate(args):
                while True:
                    a2 = CAST.sub('', a)
                    if a2 == a: break
                    a = a2
                if a not in pidx: continue
                if mm:
                    n = int(mm.group(1)); c = mm.group(2)[:n]; rest = mm.group(2)[n:]
                    if MANGLED and j == 0 and len(c) == n and not rest.startswith(SKIP_MANG): seed((start, pidx[a]), c, 'mangled')
                    continue
                k = callee_key(name)
                if k is None: continue
                edges.append(((start, pidx[a]), (k, j))); callers[(k, j)].add(start)
    lap('drafts: %d files, %d flow edges, %d seeded nodes so far' % (nfile, len(edges), len(cls)))
    # --holdout P: test mode, P% of the known seeds (by address) are dropped and then predicted (report only)
    hold = int(opt('--holdout', 0)); held = {}
    def known(node, c, why):
        if hold and lay(c) and (node[0] * 2654435761 >> 7) % 100 < hold: held[node] = c; return
        seed(node, c, why)
    for (m, a), c in th.items():
        if m == mod: known((a, 0), c, 'this')
    for k, v in tp.items():
        m, _, a = k.rpartition(':')
        if m == mod:
            for i, c in v.items(): known((int(a, 16), int(i)), c, 'params')
    nh = 0
    for a, b in edges:
        if len(callers[b]) > hub: nh += 1; continue
        uf.u(a, b)
    # a mangled callee's class is weak evidence: a member or base at offset 0 is called with the outer object
    # (holdout: Sender members of 005DAC48 objects); a component takes its single strong class, else its single weak
    strong = collections.defaultdict(set); weak = collections.defaultdict(set)
    for node, cs in cls.items():
        for c, w in cs.items(): (weak if w == 'mangled' else strong)[uf.f(node)].add(c)
    comp = {r: (strong[r] or weak[r]) for r in set(strong) | set(weak)}
    lap('union-find: %d edges joined, %d through hubs skipped, %d components with a class' % (len(edges) - nh, nh, len(comp)))
    if hold:
        ho = collections.Counter(); bad = []
        for node, c in held.items():
            if node not in uf.p: ho['no evidence'] += 1; continue
            cs = comp.get(uf.f(node), set())
            cs = {x for x in cs if structs[x]['size'] >= ext.get(node, 0)}
            r = 'none' if not cs else 'conflict' if len(cs) > 1 else 'same' if c in cs else 'other'
            ho[r] += 1
            if r == 'other': bad.append('%X/%d %s -> %s' % (node[0], node[1], c, next(iter(cs))))
        lap('holdout %d%%: %d held seeds: %s' % (hold, len(held), dict(ho)))
        for b in bad[:12]: print('  ', b)
        return
    out = {}; st = collections.Counter(); why = collections.Counter(); bycls = collections.Counter()
    for node in list(uf.p):
        a, i = node
        if not (lo <= a <= hi) or a not in um or i > 3: continue
        have = (th.get((mod, a)) if i == 0 else None) or tp.get('%s:%X' % (mod, a), {}).get(str(i))
        if lay(have): continue
        cs0 = comp.get(uf.f(node), set())
        cs = {x for x in cs0 if structs[x]['size'] >= ext.get(node, 0)}     # the class must cover what the draft reads
        if cs0 and not cs: st['too small'] += 1; continue
        if len(cs) != 1: st['conflict' if cs else 'none'] += 1; continue
        c = next(iter(cs)); st['typed'] += 1; bycls[c] += 1
        why[next(iter(cls[node].values())) if node in cls else 'flow'] += 1
        out.setdefault('%s:%X' % (mod, a), {})[str(i)] = c
    lap('area %s: new typed params %s, by evidence %s, functions %d' % (area, dict(st), dict(why), len(out)))
    for c, n in bycls.most_common(int(opt('--show', 15))): print('  %4d %s' % (n, c))
    if '--write' in sys.argv:
        d = ROOT / 'config/g6/draftflow'; d.mkdir(exist_ok=True)
        p = d / ('%s_%X.json' % (mod, lo))
        p.write_text(json.dumps(out, sort_keys=True, indent=0) + '\n')
        lap('wrote %s: %d functions' % (p.relative_to(ROOT), len(out)))

if __name__ == '__main__': main()
