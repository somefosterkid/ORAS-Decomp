"""g6t761 rwtree: the Rogue Wave __rb_tree::erase family (std::map / std::set of the armcc toolchain): 15 game rows of
1.6-1.9 KB that are erase(iterator) (407-411 instructions) and erase(first, last) (475-488) of different trees.

The draft of such a row is not a body: it is '#include <map>' plus a use that instantiates the member with the row's
value shape, read from the game's destructor call sites (node + 0x10 = value_type):
  add r0, node, #0x10 ; bl ~X            -> map<X, trivial>          add r0, node, #0x14 ; bl ~X -> map<int, X>
  #0x18 then #0x10                        -> map<X, X>                 ldr r1, [node, #0x10] ; ldr r1, [r1] ; blx r1 -> set<T, virtual dtor>
The file context (which other members / iterator operators are instantiated before erase) picks armcc's colouring,
so the catalog is type x context; every erase symbol is scored against its rows by aligned.distance (linked code).

  python3 -I tools/g6/rwtree.py scan [TYPES-regex] [--wide]     # gen + compile + score -> DIR/scan.tsv, best per row
  python3 -I tools/g6/rwtree.py show [N]
  python3 -I tools/g6/rwtree.py feat WHERE FILE-STEM             # the draft's guard features (gamemeaning)
  python3 -I tools/g6/rwtree.py judge [--top N] [--only REGEX] [--callees] [--offer]   # bestof, origin stdcat, guard on

judge writes a second '//! CALLEE-WHERE SYMBOL' line for an out-of-line instantiation our function calls where the
game calls a function at the same call ordinal (_C_erase), when our instantiation of the callee is near the game's
function there; calltax.our_calls then keeps that call (weak, but marked). --callees judges those rows too.
DIR = $RWTREE_DIR or $G6_ROOT/scratch/rwtree. Measured 12-18: 5,826 files 122 s compile (4 workers), judge+offer of
60 drafts 8 min under load; 10 of 12 open rows kept: aligned 2,144 -> 60, words 4,277 -> 3,422, 2 _C_erase matches.
The fpreg flag set gives another colouring (0x00566560: 30 words at aligned 0 against 391): FLAGS has both.
Open: 0x0018328C and 0x0055CF58 (408 instructions: the game does not merge one tail; refused 'no refused kind
nearer' at stores 1 = 1)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, os, time, csv, difflib, hashlib, collections, itertools
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.dirname(HERE)]
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor
D = Path(os.environ.get('RWTREE_DIR', f'{_G6_ROOT}/scratch/rwtree'))
TSV = D / 'scan.tsv'
WIDE = '--wide' in sys.argv
ROWS = {  # where: kind (i = erase(iterator), r = erase(first, last))
    '0x00182C30': 'i', '0x001899A4': 'i', '0x00565038': 'i', '0x0018328C': 'i', '0x0055CF58': 'i',
    '0x005613E0': 'i', '0x00566560': 'i', '0x005549E8': 'i',
    '0x0054F384': 'r', '0x00188A88': 'r', '0x00189228': 'r', '0x0055AD7C': 'r', '0x00555668': 'r',
    '0x00556CCC': 'r', 'DllField:0x000EB920': 'r'}
HDR = ('#include <map>\n#include <set>\n#include <string>\n#include "types.h"\n'
       'struct Foo;\nstruct P8 { int a, b; };\nstruct P12 { int a, b, c; };\n'
       'struct D { int a; D(); D(const D&); ~D(); };\n'
       'inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }\n'
       'inline bool operator<(const D& x, const D& y) { return x.a < y.a; }\n')
XH = '#include "Unk_main_vtable_005DA894.h"\n'
# a mapped type whose destructor is the game function at ADDR (its class has no name yet: the inline destructor forwards to it)
SUBD = 'struct Val_%(a)s;\nextern "C" void sub_main_%(a)s(Val_%(a)s*);\nstruct Val_%(a)s { int a; ~Val_%(a)s() { sub_main_%(a)s(this); } };\n'
TYPES = {
    'map_ii': ('int', 'int', 'std::map<K, V>'), 'map_ip': ('int', 'Foo*', 'std::map<K, V>'),
    'map_iq': ('int', 'P12', 'std::map<K, V>'), 'map_ll': ('long long', 'int', 'std::map<K, V>'),
    'map_hi': ('u16', 'int', 'std::map<K, V>'), 'map_qi': ('P8', 'int', 'std::map<K, V>'),
    'set_i': ('int', 'int', 'std::set<K>'), 'set_p': ('Foo*', 'Foo*', 'std::set<K>'), 'set_q': ('P8', 'P8', 'std::set<K>'),
    'mmap_ii': ('int', 'int', 'std::multimap<K, V>'), 'mset_i': ('int', 'int', 'std::multiset<K>'),
    'map_iD': ('int', 'D', 'std::map<K, V>'), 'map_Di': ('D', 'int', 'std::map<K, V>'), 'set_D': ('D', 'D', 'std::set<K>'),
    'map_iS': ('int', 'std::string', 'std::map<K, V>'), 'map_Si': ('std::string', 'int', 'std::map<K, V>'),
    'set_S': ('std::string', 'std::string', 'std::set<K>'), 'mmap_iD': ('int', 'D', 'std::multimap<K, V>'),
    'mset_D': ('D', 'D', 'std::multiset<K>'), 'map_DD': ('D', 'D', 'std::map<K, V>'),
    # per-row value shapes read from the game's destructor call sites (node + 0x10 = value_type)
    'map_Xi': ('Unk_main_vtable_005DA894', 'int', 'std::map<K, V>', XH), 'map_XX': ('Unk_main_vtable_005DA894', 'Unk_main_vtable_005DA894', 'std::map<K, V>', XH),
    'map_Xp': ('Unk_main_vtable_005DA894', 'Foo*', 'std::map<K, V>', XH), 'map_iX': ('int', 'Unk_main_vtable_005DA894', 'std::map<K, V>', XH),
    'map_iA': ('int', 'Val_0018E2F0', 'std::map<K, V>', SUBD % {'a': '0018E2F0'}),
    'map_rB': ('P16', 'Val_00205618', 'std::map<K, V>', 'struct P16 { int a, b, c, d; };\n' + SUBD % {'a': '00205618'}),
    'map_iC': ('int', 'Val_0056E45C', 'std::map<K, V>', SUBD % {'a': '0056E45C'}),
    'set_V': ('VD', 'VD', 'std::set<K>', 'struct VD { virtual ~VD(); int a; };\n'),
    'map_Vi': ('VD', 'int', 'std::map<K, V>', 'struct VD { virtual ~VD(); int a; };\n'),
    'mset_V': ('VD', 'VD', 'std::multiset<K>', 'struct VD { virtual ~VD(); int a; };\n'),
}
ROWTYPE = {'map_Xi': ('0x005549E8', '0x00189228', '0x00555668'), 'map_Xp': ('0x005549E8', '0x00189228', '0x00555668'), 'map_XX': ('0x00188A88',),
           'map_iX': ('0x005613E0', '0x00556CCC'), 'map_iA': ('0x005613E0',), 'map_rB': ('0x00566560',), 'map_iC': ('0x00556CCC',),
           'set_V': ('0x0054F384',), 'map_Vi': ('0x0054F384',), 'mset_V': ('0x0054F384',)}
FN = {
    'e': 'void %s_e(T& m, T::iterator it) { m.erase(it); }',
    'k': 'void %s_k(T& m, const K& k) { m.erase(k); }',
    'r': 'void %s_r(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }',
    'c': 'void %s_c(T& m) { m.clear(); }',
    'f': 'int %s_f(T& m, const K& k) { return m.find(k) == m.end(); }',
    'i': 'void %s_i(T& m, const T::value_type& v) { m.insert(v); }',
    'n': 'int %s_n(T& m, const K& k) { return m.count(k); }',
    'd': 'void %s_d(T* p) { p->~T(); }',
    'a': 'void %s_a(T& d, const T& s) { d = s; }',
    'l': 'int %s_l(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }',
    'x': 'void %s_x(void* p) { new (p) T(); }',
    'b': 'void %s_b(T& m, const K& k) { m[k]; }',
    'P': 'void %s_P(T::iterator& it) { ++it; }',
    'Q': 'void %s_Q(T::iterator& it, T::iterator& o) { o = it++; }',
    'M': 'void %s_M(T::iterator& it) { --it; }',
    'E': 'int %s_E(T::iterator& a, T::iterator& b) { return a == b; }',
    'N': 'int %s_N(T::iterator& a, T::iterator& b) { return a != b; }',
    'B': 'void %s_B(T& m, T::iterator& it) { it = m.begin(); }',
    'Z': 'void %s_Z(T& m, T::iterator& it) { it = m.end(); }',
    'L': 'void %s_L(T& m, const K& k) { for (T::iterator it = m.begin(); it != m.end(); ) { if (m.count(k)) m.erase(it++); else ++it; } }',
    'W': 'void %s_W(T& m, T::iterator& it) { it = m.erase(it); }',
    'R': 'void %s_R(T& m, T::iterator& a, T::iterator& b) { a = m.erase(a, b); }',
    'Y': 'int %s_Y(T& m) { return m.empty(); }',
    'S': 'int %s_S(T& m) { return m.size(); }',
    'C': 'void %s_C(T::const_iterator& a, T::iterator& b) { a = b; }',
}
CTX2 = [a + b for a in 'erWR' for b in 'PQMENBZLYSC'] + [b + a for a in 'erWR' for b in 'PQMENBZLYSC'] + ['W', 'R', 'L', 'Lr', 'LR', 'WR', 'RW', 'eE', 'Ee'] + [
    x + a for a in 'er' for x in ('EP', 'PE', 'NP', 'PN', 'BZ', 'ZB', 'BZNP', 'BZEP', 'fE', 'Ef', 'fP', 'Pf', 'fN', 'Nf', 'BZNPf', 'fBZNP')] + [
    a + x for a in 'er' for x in ('EP', 'PE', 'NP', 'PN', 'BZ', 'ZB', 'BZNP', 'BZEP', 'fE', 'Ef', 'fP', 'Pf', 'fN', 'Nf')]
FLAGS = ['', 'fpreg']      # fpreg (flagregions.tsv objects): another colouring of the same instantiation
CTX = ['e', 'ef', 'fe', 'ek', 'ke', 'er', 're', 'ec', 'ce', 'ei', 'ie', 'ed', 'de', 'en', 'el', 'ea', 'ex',
       'r', 'rf', 'fr', 'rk', 'kr', 'rc', 'cr', 'ri', 'ir', 'rd', 'dr', 'rn', 'rl', 'ra', 'rx',
       'efi', 'fie', 'ife', 'ekr', 'kre', 'rek', 'ekrcfind', 'ifekrcd', 'dcrkefi', 'rfi', 'fir', 'ifr', 'rkc', 'rcd', 'dcr', 'ecd']

L3 = 'xifkercdbnPNE'
CTX3 = [c for c in (''.join(t) for n in (1, 2, 3) for t in itertools.permutations(L3, n)) if re.search('[erkcd]', c)]
# the contexts of the --wide sweep that gave another colouring (clear() / destructor after the iterator compares)
CTXC = ['c', 'Ec', 'ENc', 'Nc', 'cE', 'cN', 'Ed', 'Nd', 'ENd', 'Ex', 'ENr', 'NEr', 'ENe', 'NEe']
GENERIC3 = ('map_ii',)      # the type parameters do not change the code: the wide context sweep runs on one generic type

def gen(tsel=None):
    D.mkdir(parents=True, exist_ok=True); out = []
    for tn, tv in TYPES.items():
        k, v, t = tv[:3]; xh = tv[3] if len(tv) > 3 else ''
        if tsel and not re.search(tsel, tn): continue
        ctx = list(dict.fromkeys(CTX + CTX2 + (CTX3 if WIDE and (xh or tn in GENERIC3) else CTXC)))
        for c, fl in itertools.product(ctx, FLAGS):
            if 'b' in c and 'map' not in tn: continue
            if xh and re.search('[kfinalLb]', c): continue      # no operator< for the game's classes: skip the comparing members
            name = '%s__%s' % (tn, c) + ('__' + fl if fl else '')
            txt = ('//@flags: %s\n' % fl if fl else '') + HDR + '#include <new>\n%stypedef %s K; typedef %s V;\ntypedef %s T;\n' % (xh, k, v, t) + '\n'.join(FN[x] % name for x in dict.fromkeys(c)) + '\n'
            p = D / (name + '.cpp')
            if not p.exists() or p.read_text() != txt: p.write_text(txt)
            out.append(p)
    return out

def comp(p):
    import match, config
    obj = p.with_suffix('.o')
    if obj.exists() and obj.stat().st_mtime >= p.stat().st_mtime: return str(p), True, ''
    fl = p.stem.split('__')[2] if p.stem.count('__') == 2 else ''
    ok, log = match.compile_source(p, config.DEFAULT_CC, config.FLAGSETS[fl] if fl else config.DEFAULT_FLAGS, obj)
    return str(p), ok, ('' if ok else str(log)[:300])

def norm(t):
    return re.sub(r'^(b[a-z]*)\s+#?(0x[0-9a-f]+|\d+).*', r'\1', t)

_G = {}       # per worker: the game's lines of each family row (parsed once)

def score_file(p):
    """[(where, sym, n_ours, n_game, units, file)] for every erase symbol of the object against every family row"""
    import match, config, functable, aligned, farclass
    from elftools.elf.elffile import ELFFile
    obj = Path(p).with_suffix('.o'); out = []
    ef = ELFFile(open(obj, 'rb'))
    syms = [s.name for s in ef.get_section_by_name('.symtab').iter_symbols()
            if s['st_info']['type'] == 'STT_FUNC' and s['st_size'] > 1200 and s.name.startswith('_ZN4__rw9__rb_tree') and '5eraseE' in s.name]
    o = match.Object(obj)
    tn = Path(p).stem.split('__')[0]
    for w, kind in ROWS.items():
        if tn in ROWTYPE and w not in ROWTYPE[tn]: continue
        if w not in _G:
            image, addr, main = match.locate(w)
            module = image.name[:-4] if image.name.endswith('.cro') else image.name
            entry = functable.table().get(module, {}).get(main)
            tlen = image.translate_end(entry[0]) - addr
            _G[w] = (image, addr, main, [(norm(t), t) for _, t, _ in farclass.items(match.disasm(image.bytes(addr, tlen), addr, False), addr, False)])
        image, addr, main, gl = _G[w]
        for sym in syms:
            try:
                func = o.function(sym, '%08X' % main)
                code, relocs, thumb = o.body(func)
            except Exception as e:
                continue
            if (len(code) > 1800) != (kind == 'r') or abs(len(code) // 4 - len(gl)) > 12: continue
            lcode, n = aligned.linked(image, addr, code, relocs, thumb)
            ml = [norm(t) for _, t, _ in farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)]
            g = [x for x, _ in gl]
            al = aligned.distance(w, lcode, thumb, relocs)
            # words: positional when the counts agree, else the aligned count (lower bound)
            wd = sum(1 for a, b in zip(g, ml) if a != b) if len(g) == len(ml) else -1
            units = al * 1000 + (wd if wd >= 0 else 999)
            out.append((w, sym, len(ml), len(g), units, str(p)))
    return out

def scan(tsel):
    import poolsize
    t0 = time.time(); files = gen(tsel)
    nw = min(4, poolsize.workers(400, items=len(files)))
    with ProcessPoolExecutor(nw) as ex:
        cres = list(ex.map(comp, files, chunksize=4))
    bad = [c for c in cres if not c[1]]
    print('rwtree: %d files, %d compile failures, %.1fs' % (len(files), len(bad), time.time() - t0), flush=True)
    for b in bad[:4]: print('   fail', b[0], b[2][:200])
    t1 = time.time()
    with ProcessPoolExecutor(nw) as ex:
        res = [x for l in ex.map(score_file, [c[0] for c in cres if c[1]], chunksize=4) for x in l]
    tsv = TSV; old = []
    if tsv.exists() and tsel:
        keep = set(str(f) for f in files)
        old = [tuple(l.rstrip('\n').split('\t')) for l in open(tsv)]
        old = [(a, b, int(c), int(d), int(e), f) for a, b, c, d, e, f in old if f not in keep]
    res = old + res
    with open(tsv, 'w') as f:
        for x in res: f.write('\t'.join(map(str, x)) + '\n')
    print('rwtree: scored %d (row, symbol, file) in %.1fs' % (len(res), time.time() - t1))
    show(res)

def groups(res):
    """per row: distinct outcomes (units, n) with one representative (shortest file stem, default flags first)"""
    by = collections.defaultdict(dict)
    for w, sym, n, gn, u, f in res:
        k = (int(u), abs(int(n) - int(gn)), int(n)); st = Path(f).stem
        cur = by[w].get(k)
        if cur is None or (st.count('__'), len(st), st) < (cur[0].count('__'), len(cur[0]), cur[0]): by[w][k] = (st, f, sym, int(gn))
    return by

def show(res, top=3):
    by = groups(res)
    for w in ROWS:
        b = sorted(by[w].items())[:top]
        print('%-20s %s  %s' % (w, ROWS[w], '  '.join('%s al%d w%d (%d/%d)' % (v[0], k[0] // 1000, k[0] % 1000, k[2], v[3]) for k, v in b)))

def draft_text(w, f, sym, st, verbose=False):
    """the draft: flags line, '//! WHERE SYMBOL', then one '//! CALLEE-WHERE SYMBOL' line per out-of-line template
    instantiation our function calls where the game calls a function at the same call ordinal, when our instantiation
    of the callee is itself near the game's function there (aligned <= half of its instruction count)"""
    import match, calltax, functable, aligned
    txt = open(f).read(); fl = ''
    if txt.startswith('//@flags'): fl, _, txt = txt.partition('\n'); fl += '\n'
    marks = []
    try:
        o = match.Object(Path(f).with_suffix('.o')); image, addr, main = match.locate(w)
        module = image.name[:-4] if image.name.endswith('.cro') else image.name
        code, relocs, thumb = o.body(o.function(sym, '%08X' % main))
        tlen = image.translate(functable.table().get(module, {}).get(main)[0]) - addr
        game = calltax.game_calls(image, image.bytes(addr, tlen), addr)
        ours = [(off, relocs[off][1]) for off in sorted(relocs) if relocs[off][0] in match.BRANCHES and relocs[off][1].get('name')
                and (int.from_bytes(code[off:off + 4], 'little') & 0x0F000000) == 0x0B000000]
        pair = collections.defaultdict(set)
        if len(game) == len(ours):
            for (off, sy), (goff, key) in zip(ours, game):
                if sy.get('bind') == 2 and sy.get('section', 0) > 0 and key[0] == 'a': pair[sy['name']].add(key[1])
        for name, ats in sorted(pair.items()):
            if len(ats) != 1: continue
            gm = match.untranslate(image, next(iter(ats)))
            if gm is None: continue
            wh = ('' if module == 'code.bin' else module + ':') + '0x%08X' % gm
            ccode, crel, cth = o.body(o.function(name, '%08X' % gm))
            caddr = image.translate(gm)
            lc, _ = aligned.linked(image, caddr, ccode, crel, cth)
            al = aligned.distance(wh, lc, cth, crel)
            if verbose: print('   callee', wh, name[:60], 'our insns', len(ccode) // 4, 'aligned', al)
            if 0 <= al <= len(ccode) // 8: marks.append('//! %s %s\n' % (wh, name))
    except Exception as e:
        if verbose: print('   draft_text marks failed:', repr(e)[:200])
    return fl + '//! %s %s\n' % (w, sym) + ''.join(marks) + '// g6t761 rwtree: Rogue Wave __rb_tree erase instantiation; the file context (%s) picks the colouring\n' % st + txt

def feat(w, stem):
    import gamemeaning, tempfile
    res = [l.rstrip('\n').split('\t') for l in open(TSV)]
    for ww, sym, n, gn, u, f in res:
        if ww == w and Path(f).stem == stem:
            t = draft_text(w, f, sym, stem, True)
            print('\n'.join(t.split('\n')[:4])[:900])
            with tempfile.TemporaryDirectory(dir=str(D)) as tmp:
                print(gamemeaning.features(w, t, tmp))

def judge(top, offer, only=None, callees=False):
    import bestof
    res = [l.rstrip('\n').split('\t') for l in open(TSV)]
    by = groups(res); items = []
    for w in ROWS:
        if only and not re.search(only, w): continue
        for k, (st, f, sym, gn) in sorted(by[w].items())[:top]:
            t = draft_text(w, f, sym, st)
            items.append((w, sym, t))
            if callees:      # the marked callee rows (_C_erase of the same tree) are judged from the same draft
                for m in re.findall(r'^//! (\S+) (\S+)$', t, re.M)[1:]: items.append((m[0], m[1], t))
    t0 = time.time()
    res = bestof.judge_pool(items, 'stdcat')
    old, bestby = bestof.table(), {}
    for it, g in zip(items, res):
        print('  judged', it[0], g[1:4] if g else g, re.search(r'context \((.*?)\)', it[2]).group(1))
        if g and g[1] in ('differ', 'match', 'match?'):
            k = (0 if g[1].startswith('match') else 1, g[2])
            if it[0] not in bestby or k < bestby[it[0]][0]: bestby[it[0]] = (k, g, it)
    for w, (k, g, it) in sorted(bestby.items()):
        o = old.get(w) or {}
        print(w, g[1], g[2], 'kept words', o.get('diffs'), 'aligned', o.get('aligned'), o.get('origin'))
    rows = [it for it, g in zip(items, res) if g and g[1] in ('differ', 'match', 'match?')]
    print('rwtree judge: %d drafts, %.1fs' % (len(items), time.time() - t0))
    if offer and rows:
        t0 = time.time()
        print('rwtree offer (kept, judged):', bestof.offer_near(rows, 'stdcat'), '%.1fs' % (time.time() - t0))
        new = bestof.table()
        for w in sorted(set(it[0] for it in rows)):
            o, n = old.get(w) or {}, new.get(w) or {}
            print('   %s words %s -> %s aligned %s -> %s origin %s' % (w, o.get('diffs'), n.get('diffs'), o.get('aligned'), n.get('aligned'), n.get('origin')))

if __name__ == '__main__':
    if sys.argv[1] == 'scan': scan(sys.argv[2] if len(sys.argv) > 2 and not sys.argv[2].startswith('--') else None)
    elif sys.argv[1] == 'feat': feat(sys.argv[2], sys.argv[3])
    elif sys.argv[1] == 'show': show([(a, b, int(c), int(d), int(e), f) for a, b, c, d, e, f in (l.rstrip('\n').split('\t') for l in open(TSV))], int(sys.argv[2]) if len(sys.argv) > 2 and sys.argv[2].isdigit() else 3)
    else: judge(int(sys.argv[sys.argv.index('--top') + 1]) if '--top' in sys.argv else 2, '--offer' in sys.argv, sys.argv[sys.argv.index('--only') + 1] if '--only' in sys.argv else None, '--callees' in sys.argv)
