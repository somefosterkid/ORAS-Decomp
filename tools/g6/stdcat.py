"""g6t557 stdcat: find unmatched rows that are armcc Rogue Wave STL instantiations (std::map/set/vector/list/deque
members compiled from the toolchain's own <map> ... headers) and judge them.

  python3 -I tools/g6/stdcat.py gen   [--dir DIR]                    # write the catalog .cpp files (container x type x member)
  python3 -I tools/g6/stdcat.py scan  [--dir DIR] [--th 0.9]         # compile them, list (where, symbol, size, ratio, file, kept words)
  python3 -I tools/g6/stdcat.py ascan [--dir DIR] [--tol 0.05] [--frac 0.12] [--shard I/N]   # aligned mode (g6t768)
  python3 -I tools/g6/stdcat.py judge [--dir DIR] [--top 3] [--offer] # judge the top candidates of every row, offer (origin stdcat)

scan: every library function of the catalog objects (symbols _ZN4__rw / _ZNSt only: the catalog's own wrapper functions
are 2-3 instructions and 'match' unrelated rows by coincidence) against the unmatched ARM rows of the same byte size,
mnemonic sequence ratio >= --th. Draft = '//! WHERE SYMBOL' + the catalog file (the wrapper uses instantiate it).
Found (12-17): __rb_tree::erase(iterator) 1628 B x3 game rows (325 -> 127 w, aligned 0; register colouring depends on
what else the file instantiates: with a find() 127, without 142), erase(range) 320 B x7, set erase 340 B, _C_insert,
list insert. Rows whose function calls other instantiations are refused by the gamemeaning guard (calls to weak
template symbols are not paired with the game callees), see reports/lessons/g6t557.tsv.
Output: DIR/scan.tsv (default DIR = $G6/scratch/stdcat). Timing in logs/timings.tsv."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, difflib, os, sys, time, collections
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import config  # noqa: E402

LIB = ('_ZN4__rw', '_ZNSt', '_ZSt', '_ZNKSt', '_ZNK4__rw')
TY = {'i': 'int', 'c': 'u8', 'h': 'u16', 'p': 'Foo*', 'q': 'P8', 'r': 'P12', 's': 'P16', 'l': 'long long'}
HDR = ('#include <map>\n#include <set>\n#include <vector>\n#include <list>\n#include <deque>\n#include <algorithm>\n#include <string>\n#include <new>\n#include "types.h"\n'
       'struct Foo;\nstruct P8 { int a, b; };\nstruct P12 { int a, b, c; };\nstruct P16 { int a, b, c, d; };\n'
       'inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }\n'
       'inline bool operator==(const P8& x, const P8& y) { return x.a == y.a; }\n')
MAPF = ['void %s_1(T& m, T::iterator it) { m.erase(it); }', 'void %s_2(T& m, const K& k) { m.erase(k); }',
        'void %s_3(T& m) { m.clear(); }', 'void %s_4(T& m, const K& k, const V& v) { m[k] = v; }',
        'int %s_5(T& m, const K& k) { return m.find(k) == m.end(); }',
        'void %s_6(T& m, const K& k, const V& v) { m.insert(T::value_type(k, v)); }',
        'int %s_7(T& m, const K& k) { return m.count(k); }', 'void %s_8(T& d, const T& s) { d = s; }',
        'void %s_9(T* p) { p->~T(); }', 'void %s_10(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }',
        'void %s_11(T& m, const K& k, const V& v) { m.insert(m.begin(), T::value_type(k, v)); }',
        'int %s_12(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }',
        'void %s_13(void* p, const T& s) { new (p) T(s); }']
SEQF = ['void %s_1(T& v, const V& x) { v.push_back(x); }', 'void %s_2(T& v, int n) { v.resize(n); }',
        'void %s_4(T& d, const T& s) { d = s; }', 'void %s_5(T& v, T::iterator it) { v.erase(it); }',
        'void %s_6(T& v, T::iterator it, const V& x) { v.insert(it, x); }',
        'void %s_7(T& v, int n, const V& x) { v.insert(v.begin(), n, x); }', 'void %s_8(T* p) { p->~T(); }',
        'void %s_9(T& v) { v.clear(); }', 'void %s_10(void* p, const T& s) { new (p) T(s); }',
        'void %s_11(T& v, T::iterator a, T::iterator b) { v.erase(a, b); }',
        'void %s_12(T& v, int n, const V& x) { v.assign(n, x); }', 'void %s_13(T& v) { v.pop_back(); }']
EXTRA = {'vector': ['void %s_r(T& v, int n) { v.reserve(n); }'],
         'list': ['void %s_f(T& v, const V& x) { v.push_front(x); }', 'void %s_s(T& a, T& b) { a.splice(a.begin(), b); }'],
         'deque': []}


# g6t575: algorithm and string families (element size shapes: 1, 2, 4, 8, 12, 16, 20, 24, 32 bytes)
HDR2 = HDR + ('struct P20 { int a, b, c, d, e; };\nstruct P24 { int a, b, c, d, e, f; };\nstruct P32 { int a, b, c, d, e, f, g, h; };\n'
              'inline bool operator<(const P12& x, const P12& y) { return x.a < y.a; }\n'
              'inline bool operator<(const P16& x, const P16& y) { return x.a < y.a; }\n'
              'inline bool operator<(const P20& x, const P20& y) { return x.a < y.a; }\n'
              'inline bool operator<(const P24& x, const P24& y) { return x.a < y.a; }\n'
              'inline bool operator<(const P32& x, const P32& y) { return x.a < y.a; }\n'
              'inline bool operator==(const P12& x, const P12& y) { return x.a == y.a; }\n'
              'inline bool operator==(const P16& x, const P16& y) { return x.a == y.a; }\n'
              'inline bool operator==(const P20& x, const P20& y) { return x.a == y.a; }\n'
              'inline bool operator==(const P24& x, const P24& y) { return x.a == y.a; }\n'
              'inline bool operator==(const P32& x, const P32& y) { return x.a == y.a; }\n'
              'template <class V> struct Gt { bool operator()(const V& a, const V& b) const { return b < a; } };\n')
ATY = {'c': 'u8', 'h': 'u16', 'i': 'int', 'f': 'float', 'p': 'Foo*', 'l': 'long long', 'q': 'P8', 'r': 'P12', 's': 'P16',
       't': 'P20', 'u': 'P24', 'v': 'P32'}
ALGF = ['void %s_1(I a, I b) { std::sort(a, b); }', 'void %s_2(I a, I b) { std::stable_sort(a, b); }',
        'void %s_3(I a, I m, I b) { std::partial_sort(a, m, b); }', 'void %s_4(I a, I b) { std::make_heap(a, b); }',
        'void %s_5(I a, I b) { std::sort_heap(a, b); }', 'void %s_6(I a, I b) { std::push_heap(a, b); }',
        'void %s_7(I a, I b) { std::pop_heap(a, b); }', 'I %s_8(I a, I b, const V& v) { return std::lower_bound(a, b, v); }',
        'I %s_9(I a, I b, const V& v) { return std::upper_bound(a, b, v); }', 'I %s_10(I a, I b, const V& v) { return std::find(a, b, v); }',
        'I %s_11(I a, I b, I c) { return std::copy(a, b, c); }', 'I %s_12(I a, I b, I c) { return std::copy_backward(a, b, c); }',
        'void %s_13(I a, I b, const V& v) { std::fill(a, b, v); }', 'void %s_14(I a, I b) { std::reverse(a, b); }',
        'void %s_15(I a, I m, I b) { std::rotate(a, m, b); }', 'I %s_16(I a, I b) { return std::unique(a, b); }',
        'I %s_17(I a, I b, const V& v) { return std::remove(a, b, v); }', 'void %s_18(I a, I m, I b) { std::nth_element(a, m, b); }',
        'void %s_19(I a, I b) { std::sort(a, b, Gt<V>()); }', 'void %s_20(I a, I b) { std::stable_sort(a, b, Gt<V>()); }',
        'I %s_21(I a, I b) { return std::min_element(a, b); }', 'I %s_22(I a, I b) { return std::max_element(a, b); }',
        'void %s_23(I a, I b) { std::random_shuffle(a, b); }', 'void %s_24(I a, I m, I b) { std::inplace_merge(a, m, b); }',
        'I %s_25(I a, I b, I c, I d, I e) { return std::merge(a, b, c, d, e); }', 'void %s_26(I a, I b) { std::partial_sort(a, b, b); }',
        'void %s_27(I a, I b, const V& v) { std::replace(a, b, v, v); }', 'I %s_28(I a, I b) { return std::swap_ranges(a, b, b); }']
STRF = ['void %s_1(S& s, const S& t) { s.append(t); }', 'void %s_2(S& s, const S& t) { s.assign(t); }',
        'void %s_3(S& s, int p, const S& t) { s.insert(p, t); }', 'void %s_4(S& s, int p, int n, const S& t) { s.replace(p, n, t); }',
        'int %s_5(const S& s, const S& t) { return s.find(t); }', 'int %s_6(const S& s, const S& t) { return s.compare(t); }',
        'S %s_7(const S& s, const S& t) { return s + t; }', 'void %s_8(S& s, int n) { s.reserve(n); }',
        'void %s_9(S& s, int n, C c) { s.resize(n, c); }', 'void %s_10(S* p) { p->~S(); }', 'void %s_11(void* p, const S& s) { new (p) S(s); }',
        'void %s_12(S& s, const C* c) { s.append(c); }', 'void %s_13(S& s, const C* c) { s.assign(c); }',
        'int %s_14(const S& s, C c) { return s.find(c); }', 'int %s_15(const S& s, C c) { return s.rfind(c); }',
        'S %s_16(const S& s, int p, int n) { return s.substr(p, n); }', 'void %s_17(S& s, int p, int n) { s.erase(p, n); }',
        'bool %s_18(const S& s, const S& t) { return s == t; }', 'bool %s_19(const S& s, const S& t) { return s < t; }',
        'int %s_20(const S& s, const S& t) { return s.find_first_of(t); }', 'void %s_21(S& s, S& t) { s.swap(t); }',
        'void %s_22(S& s, const S& t) { s = t; }', 'void %s_23(S& s, C c) { s.push_back(c); }']


def gen2(d):
    n = 0
    for kc, kt in ATY.items():
        name = 'alg_' + kc
        (d / (name + '.cpp')).write_text(HDR2 + 'typedef %s V;\ntypedef V* I;\n' % kt + '\n'.join(f % name for f in ALGF) + '\n')
        n += 1
        name = 'algv_' + kc
        (d / (name + '.cpp')).write_text(HDR2 + 'typedef %s V;\ntypedef std::vector<V>::iterator I;\n' % kt + '\n'.join(f % name for f in ALGF) + '\n')
        n += 1
    for kc, kt in (('c', 'char'), ('w', 'wchar_t')):
        name = 'str_' + kc
        (d / (name + '.cpp')).write_text(HDR2 + 'typedef %s C;\ntypedef std::basic_string<C> S;\n' % kt + '\n'.join(f % name for f in STRF) + '\n')
        n += 1
    for kc, kt in ATY.items():       # broader sequence element shapes (vector / list / deque)
        for cn, extra in EXTRA.items():
            name = '%s_%s' % (cn, kc)
            if not (d / (name + '.cpp')).exists():
                (d / (name + '.cpp')).write_text(HDR2 + 'typedef %s V;\ntypedef std::%s<V> T;\n' % (kt, cn)
                                                 + '\n'.join(f % name for f in SEQF + extra) + '\n')
                n += 1
    return n


def gen(d):
    d.mkdir(parents=True, exist_ok=True)
    n = 0
    for kc, kt in TY.items():
        if kc not in 'rs':
            for vc, vt in (('i', 'int'), ('p', 'Foo*'), ('r', 'P12')):
                name = 'map_%s%s' % (kc, vc)
                (d / (name + '.cpp')).write_text(HDR + 'typedef %s K; typedef %s V;\ntypedef std::map<K, V> T;\n' % (kt, vt)
                                                 + '\n'.join(f % name for f in MAPF) + '\n')
                n += 1
            for vc, vt in (('i', 'int'), ('p', 'Foo*'), ('r', 'P12'), ('s', 'P16')):    # g6t768: the game's node allocator
                name = 'mapa_%s%s' % (kc, vc)
                (d / (name + '.cpp')).write_text(HDR + '#include "rw/GameAlloc.h"\ntypedef %s K; typedef %s V;\ntypedef std::map<K, V, std::less<K>, rw::GameAlloc<std::pair<const K, V> > > T;\n' % (kt, vt)
                                                 + '\n'.join(f % name for f in MAPF) + '\n')
                n += 1
            name = 'seta_%s' % kc
            (d / (name + '.cpp')).write_text(HDR + '#include "rw/GameAlloc.h"\ntypedef %s K; typedef %s V;\ntypedef std::set<K, std::less<K>, rw::GameAlloc<K> > T;\n' % (kt, kt)
                                             + '\n'.join(f % name for f in MAPF if 'V& v' not in f) + '\n')
            n += 1
            name = 'set_%s' % kc
            (d / (name + '.cpp')).write_text(HDR + 'typedef %s K; typedef %s V;\ntypedef std::set<K> T;\n' % (kt, kt)
                                             + '\n'.join(f % name for f in MAPF if 'V& v' not in f) + '\n')
            n += 1
        for cn, extra in EXTRA.items():
            name = '%s_%s' % (cn, kc)
            (d / (name + '.cpp')).write_text(HDR + 'typedef %s V;\ntypedef std::%s<V> T;\n' % (kt, cn)
                                             + '\n'.join(f % name for f in SEQF + extra) + '\n')
            n += 1
    n += gen2(d)
    print('stdcat gen: %d files in %s' % (n, d))


def scan(d, th):
    os.environ['G6_OBJCACHE'] = '0'
    import match
    import capstone as cs
    from elftools.elf.elffile import ELFFile
    best = {r['where']: r for r in csv.DictReader(open(config.ROOT.parent / 'cache' / 'sweep' / 'best.tsv'
                                                       if (config.ROOT.parent / 'cache').exists() else
                                                       Path(f'{_G6_ROOT}/cache/sweep/best.tsv')), delimiter='\t')}
    scope = {r['where']: r for r in csv.DictReader(open(config.ROOT / 'config' / 'scope.tsv'), delimiter='\t')}
    bysize = collections.defaultdict(list)
    for w, r in best.items():
        if r['status'] != 'match' and w in scope and scope[w]['mode'] == 'arm':
            bysize[int(scope[w]['body'])].append(w)
    md = cs.Cs(cs.CS_ARCH_ARM, cs.CS_MODE_ARM)
    imgs, out = {}, []

    def gbytes(w):
        mod = w.rpartition(':')[0] or 'code.bin'
        if mod not in imgs:
            imgs[mod] = config.Image(mod, 'as-rev2')
        return imgs[mod].bytes(int(scope[w]['rev2'], 16), int(scope[w]['body']))
    for src in sorted(d.glob('*.cpp')):
        obj = src.with_suffix('.o')
        ok, log = match.compile_source(src, config.DEFAULT_CC, config.DEFAULT_FLAGS, obj)
        if not ok:
            print('stdcat: compile failed', src, log[:200])
            continue
        ef = ELFFile(open(obj, 'rb'))
        for s in ef.get_section_by_name('.symtab').iter_symbols():
            if s['st_info']['type'] != 'STT_FUNC' or not s['st_size'] or not s.name.startswith(LIB):
                continue
            data = ef.get_section(s['st_shndx']).data()
            ft = [i.mnemonic for i in md.disasm(data[s['st_value']:s['st_value'] + s['st_size']], 0)]
            for w in bysize.get(s['st_size'], ()):
                gt = [i.mnemonic for i in md.disasm(gbytes(w), 0)]
                r = difflib.SequenceMatcher(None, ft, gt, autojunk=False).ratio()
                if r >= th:
                    out.append((w, s.name, s['st_size'], round(r, 3), str(src), best[w]['diffs']))
    with open(d / 'scan.tsv', 'w') as f:
        for x in out:
            f.write('\t'.join(map(str, x)) + '\n')
    print('stdcat scan: %d candidates, %d rows -> %s' % (len(out), len({x[0] for x in out}), d / 'scan.tsv'))


def ascan(d, th, tol, frac, shard):
    """g6t768 aligned mode: pair every library symbol with every unmatched ARM row whose body size is within +-tol
    (default 5 percent) and keep the pair when aligned.distance of the RAW section bytes (no link, no relocs: ~1 ms per
    pair) is <= frac (12 percent) of the instruction count and nearer than the kept aligned. Writes DIR/scan.tsv in the
    same 6-column form the judge step reads (ratio column = 1 - aligned/n). --shard I/N takes every N-th row (batch jobs)."""
    import bisect
    os.environ['G6_OBJCACHE'] = '0'
    import match, aligned
    from elftools.elf.elffile import ELFFile
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    best = {r['where']: r for r in csv.DictReader(open(Path(f'{_G6_ROOT}/cache/sweep/best.tsv')), delimiter='\t')}
    scope = {r['where']: r for r in csv.DictReader(open(config.ROOT / 'config' / 'scope.tsv'), delimiter='\t')}
    si, sn = shard
    rows = []
    for w, r in sorted(best.items()):
        if r['status'] in ('differ', 'error') and w in scope and scope[w]['mode'] == 'arm':
            rows.append((int(scope[w]['body']) // 4, w))
    rows = [x for i, x in enumerate(sorted(rows)) if i % sn == si]
    sizes = [x[0] for x in rows]
    files = sorted(d.glob('*.cpp'))
    with ProcessPoolExecutor(min(8, len(files))) as ex:
        oks = list(ex.map(_comp, files))
    print('stdcat ascan: %d files compiled %.1fs, %d rows' % (len(files), time.time() - t0, len(rows)), flush=True)
    out = []
    for src, ok in zip(files, oks):
        if not ok:
            continue
        ef = ELFFile(open(src.with_suffix('.o'), 'rb'))
        for s in ef.get_section_by_name('.symtab').iter_symbols():
            if s['st_info']['type'] != 'STT_FUNC' or s['st_size'] < 48 or not s.name.startswith(LIB) or not isinstance(s['st_shndx'], int):
                continue
            n = s['st_size'] // 4
            v = s['st_value'] & ~1
            code = ef.get_section(s['st_shndx']).data()[v:v + s['st_size']]
            lo = bisect.bisect_left(sizes, int(n * (1 - tol)))
            hi = bisect.bisect_right(sizes, int(n * (1 + tol)) + 1)
            for gn, w in rows[lo:hi]:
                al = aligned.distance(w, code, False, None)
                kal = best[w]['aligned']
                if al < 0 or al > max(1, int(gn * frac)) or (kal.isdigit() and al >= int(kal)):
                    continue
                out.append((w, s.name, s['st_size'], round(1 - al / max(gn, 1), 3), str(src), best[w]['diffs'], al, kal))
    with open(d / ('scan_a%d.tsv' % si if sn > 1 else 'scan.tsv'), 'w') as f:
        for x in out:
            f.write('\t'.join(map(str, x[:6])) + '\n')
    rw = {}
    for x in out:
        if x[0] not in rw or x[6] < rw[x[0]][6]:
            rw[x[0]] = x
    print('stdcat ascan: %d candidates on %d rows, aligned %s -> %d, %.1fs' % (len(out), len(rw), sum(int(x[7]) for x in rw.values() if x[7].isdigit()), sum(x[6] for x in rw.values()), time.time() - t0))


def _comp(src):
    import match
    ok, log = match.compile_source(src, config.DEFAULT_CC, config.DEFAULT_FLAGS, src.with_suffix('.o'))
    if not ok:
        print('stdcat: compile failed', src, log[:200])
    return ok


def judge(d, top, offer, every=False):
    import bestof
    c = collections.defaultdict(list)
    for line in open(d / 'scan.tsv'):
        p = line.rstrip('\n').split('\t')
        if len(p) == 6:
            c[p[0]].append((float(p[3]), p[1], p[4]))
    items, src = [], {}
    for w, cands in c.items():
        seen = set()
        for r, sym, f in sorted(cands, reverse=True):
            if sym in seen:
                continue
            seen.add(sym)
            if len(seen) > top:
                break
            src.setdefault(f, open(f).read())
            items.append((w, sym, '//! %s %s\n' % (w, sym) + src[f]))
    res = bestof.judge_pool(items, 'stdcat')
    old, bestby = bestof.table(), {}
    for it, g in zip(items, res):
        if g and g[1] in ('differ', 'match', 'match?'):
            k = (0 if g[1].startswith('match') else 1, g[2])
            if it[0] not in bestby or k < bestby[it[0]][0]:
                bestby[it[0]] = (k, g, it)
    rows, closer = [], 0
    for w, (k, g, it) in sorted(bestby.items()):
        o = old.get(w)
        ow = int(o['diffs']) if isinstance(o, dict) and str(o.get('diffs', '')).isdigit() else None
        print(w, g[1], g[2], 'kept', ow, it[1][:80])
        if ow is None or g[2] < ow:
            rows.append(it)
            closer += (ow or 0) - g[2]
    print('stdcat judge: %d drafts, %d rows closer, %d words closer' % (len(items), len(rows), closer))
    if every:
        rows = items      # g6t768: the keep rule weighs aligned too, so offer every scan candidate, not only the word-closer ones
    if offer and rows:
        print('stdcat offer (kept, judged):', bestof.offer_near(rows, 'stdcat'))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('step', choices=('gen', 'scan', 'ascan', 'judge'))
    p.add_argument('--dir', default=f'{_G6_ROOT}/scratch/stdcat')
    p.add_argument('--th', type=float, default=0.9)
    p.add_argument('--top', type=int, default=3)
    p.add_argument('--tol', type=float, default=0.05)
    p.add_argument('--frac', type=float, default=0.12)
    p.add_argument('--shard', default='0/1')
    p.add_argument('--every', action='store_true')
    p.add_argument('--offer', action='store_true')
    a = p.parse_args()
    t0 = time.time()
    d = Path(a.dir)
    {'gen': lambda: gen(d), 'ascan': lambda: ascan(d, a.th, a.tol, a.frac, tuple(int(x) for x in a.shard.split('/'))), 'scan': lambda: scan(d, a.th), 'judge': lambda: judge(d, a.top, a.offer, a.every)}[a.step]()
    import timing
    timing.log('stdcat_' + a.step, time.time() - t0, time.process_time(), 0)


if __name__ == '__main__':
    main()
