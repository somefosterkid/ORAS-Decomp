"""g6t771 nameorder: the class / namespace a function must belong to, from the image's name order.

    python3 -I tools/g6/nameorder.py [--ver as-rev2] [--out cache/nameorder.tsv] [--validate] [--w 4]

armcc --split_sections puts every function in section i.<mangled name>; armlink orders equal-attribute sections by
name, so inside each sorted group the address order of a module is the strcmp order of the Itanium names (g6t767:
13,975 of 14,381 adjacent vtable-owned pairs ordered).  Anchors = functions that are a vtable slot of one class tree
(owner = the root-most class holding the target, its key = RTTI name from config/g6/classgraph.json).  For every other
function: the owned neighbours below and above it; when those lie in one sorted run (W ordered anchor pairs on each
side) the function's mangled name lies between theirs, so it starts with their common name prefix:
  class    both neighbours are the same class X: the function is X::something (a method, a static, or a member of a
           nested class X::Y)
  prefix   different classes: the common namespace / outer class (e.g. nw::gfx, btl)
  boundary / weak / edge: no proof (a descent between the neighbours, an unordered window, no neighbour)
Library API (other tools): table(ver) -> {(module, start): Bracket}; prefix_str(comps) -> 'ns::Class'.
Output tsv: module, start, status, prefix, lo_class, hi_class, lo, hi, cls (the Unk_ class key for status own/class).
Inputs are read once; the table is cached in $G6_CACHE/nameorder_KEY.pkl (KEY = size+mtime of inputs + this file).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import bisect
import collections
import csv
import hashlib
import json
import os
import pickle
import re
import sys
import time
from pathlib import Path
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ramdir  # noqa: E402
import ledger  # noqa: E402

ROOT = Path(__file__).resolve().parents[2]
CACHE = Path(os.environ.get('G6_CACHE', f'{_G6_ROOT}/cache'))
T0 = time.time()


def lap(s):
    print('[%6.1fs] %s' % (time.time() - T0, s), file=sys.stderr, flush=True)


def comps(rtti):
    """name components of a class, length-prefixed as the mangler writes them ('btl::Foo' -> ['3btl', '3Foo']);
    a mangled N..E name is split the same way, a template tail stays one opaque component"""
    if rtti.startswith('N') and rtti.endswith('E') and rtti[1:2].isdigit():
        s, out, i = rtti[1:-1], [], 0
        while i < len(s):
            m = re.match(r'\d+', s[i:])
            if not m:
                out.append(s[i:])
                break
            j = i + len(m.group()) + int(m.group())
            out.append(s[i:j])
            i = j
        return tuple(out)
    return tuple('%d%s' % (len(p), p) for p in rtti.split('::'))


def prefix_str(cs):
    return '::'.join(re.sub(r'^\d+', '', x) for x in cs)


class Bracket(tuple):
    """(status, prefix comps, lo comps, hi comps, lo addr, hi addr, cls key)"""
    __slots__ = ()
    status = property(lambda s: s[0])
    prefix = property(lambda s: s[1])
    cls = property(lambda s: s[6])


def owners(vt_rows, G, module=None):
    """{module: {start: class key}} of vtable slot targets owned by one class tree (root-most holder)"""
    R = {k: v.get('rtti') or '' for k, v in G.items()}
    hold = collections.defaultdict(lambda: collections.defaultdict(set))
    for r in vt_rows:
        if r['top'] != '0' or ':' not in r['target'] or r['class'] not in G or not R[r['class']]:
            continue
        tm, ta = r['target'].split(':')
        if tm != r['module']:
            continue
        hold[tm][int(ta, 16)].add(r['class'])
    out = {}
    for m, d in hold.items():
        o = {}
        for a, hs in d.items():
            for c in sorted(hs):
                if all(x == c or R[c] in G[x].get('ancestors', ()) for x in hs):
                    o[a] = c
                    break
        out[m] = o
    return out


def build(fn_rows, vt_rows, G, W=4):
    """{(module, start): Bracket} for every non-stub function of fn_rows"""
    R = {k: v.get('rtti') or '' for k, v in G.items()}
    own = owners(vt_rows, G)
    byk = {}
    starts = collections.defaultdict(list)
    for r in fn_rows:
        if r.get('kind') == 'stub':
            continue
        starts[r['module']].append(int(r['start'], 16))
    for m, ss in starts.items():
        o = own.get(m, {})
        oo = sorted(o)
        key = [comps(R[o[a]]) for a in oo]
        n = len(oo)
        # okl[i]: the W anchor pairs ending at i are ordered; okr[i]: the W pairs starting at i
        asc = [key[x] <= key[x + 1] for x in range(n - 1)]
        pre = [0]
        for v in asc:
            pre.append(pre[-1] + (0 if v else 1))
        def bad(lo, hi):          # descents among pairs lo..hi-1
            lo, hi = max(0, lo), min(n - 1, hi)
            return pre[hi] - pre[lo] if hi > lo else 0
        for s in ss:
            if s in o:
                byk[(m, s)] = Bracket(('own', comps(R[o[s]]), (), (), s, s, o[s]))
                continue
            j = bisect.bisect_left(oo, s)
            if not 0 < j < n:
                byk[(m, s)] = Bracket(('edge', (), (), (), None, None, ''))
                continue
            p, q = key[j - 1], key[j]
            lo, hi = oo[j - 1], oo[j]
            if p > q:
                st = 'boundary'
            elif bad(j - 1 - W, j - 1) or bad(j, j + W) or j - 1 - W < 0 or j + W > n - 1:
                st = 'weak'
            else:
                st = None
            if st:
                byk[(m, s)] = Bracket((st, (), p, q, lo, hi, ''))
                continue
            k = 0
            while k < min(len(p), len(q)) and p[k] == q[k]:
                k += 1
            if p == q:
                byk[(m, s)] = Bracket(('class', p, p, q, lo, hi, o[lo]))
            else:
                byk[(m, s)] = Bracket(('prefix', p[:k], p, q, lo, hi, ''))
    return byk


def _key(ver):
    h = hashlib.sha1()
    for p in (ROOT / 'config' / ver / 'functions.csv', ROOT / 'config' / ver / 'vtables.csv',
              ROOT / 'config' / 'g6' / 'classgraph.json', Path(__file__)):
        h.update(hashlib.sha1(p.read_bytes()).digest())       # g6t1452: by content (20 ms), one table for all worktrees
    return h.hexdigest()[:12]


def inputs(ver):
    d = ROOT / 'config' / ver
    fn = list(csv.DictReader(open(d / 'functions.csv', encoding='utf-8', newline='')))
    vt = list(csv.DictReader(open(d / 'vtables.csv', encoding='utf-8', newline='')))
    G = json.load(open(ROOT / 'config' / 'g6' / 'classgraph.json', encoding='utf-8'))
    return fn, vt, G


_tab = {}


def table(ver='as-rev2', W=4):
    """cached build() of config/<ver>"""
    if (ver, W) in _tab:
        return _tab[(ver, W)]
    cp = ramdir.cache(CACHE / ('nameorder_%s_w%d_%s.pkl' % (ver, W, _key(ver))))
    try:
        t = pickle.load(open(cp, 'rb'))
    except Exception:     # missing / stale / unreadable cache: rebuild
        t = build(*inputs(ver), W=W)
        try:
            CACHE.mkdir(parents=True, exist_ok=True)
            ledger.atomic(cp, pickle.dumps({k: tuple(v) for k, v in t.items()}))   # plain tuples: loadable from any __main__
        except OSError:
            pass
    t = {k: Bracket(v) for k, v in t.items()}
    _tab[(ver, W)] = t
    return t


def allows(br, G, cls):
    """may a function with bracket br be a method of class key cls (or of a class nested in it)?
    None = no proof either way"""
    if not br or br[0] not in ('own', 'class', 'prefix'):
        return None
    cs = comps((G.get(cls) or {}).get('rtti') or '')
    pf = br[1]
    n = min(len(cs), len(pf))
    return cs[:n] == pf[:n]


def validate(fn, vt, G, W):
    """leave-one-out: hide each anchor, bracket it from the others, check its own class against the proof"""
    R = {k: v.get('rtti') or '' for k, v in G.items()}
    own = owners(vt, G)
    res = collections.Counter()
    for m, o in own.items():
        oo = sorted(o)
        key = [comps(R[o[a]]) for a in oo]
        for i in range(1 + W, len(oo) - 1 - W):
            win = key[i - 1 - W:i] + key[i + 1:i + 2 + W]
            if any(win[x] > win[x + 1] for x in range(len(win) - 1)):
                res['weak/boundary'] += 1
                continue
            p, q, me = key[i - 1], key[i + 1], key[i]
            k = 0
            while k < min(len(p), len(q)) and p[k] == q[k]:
                k += 1
            pf = p[:k]
            ok = me[:len(pf)] == pf
            res[('class' if p == q else 'prefix') + (' ok' if ok else ' WRONG')] += 1
    return res


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--ver', default='as-rev2')
    ap.add_argument('--w', type=int, default=4)
    ap.add_argument('--out', default=str(CACHE / 'nameorder.tsv'))
    ap.add_argument('--validate', action='store_true')
    a = ap.parse_args()
    fn, vt, G = inputs(a.ver)
    lap('inputs')
    if a.validate:
        for w in sorted({1, 2, a.w}):
            print('leave-one-out W=%d: %s' % (w, dict(validate(fn, vt, G, w))))
        lap('validate')
    t = table(a.ver, a.w)
    lap('table %d functions' % len(t))
    c = collections.Counter(v[0] for v in t.values())
    print('status:', dict(c))
    with open(a.out, 'w', encoding='utf-8', newline='') as f:
        w = csv.writer(f, delimiter='\t', lineterminator='\n')
        w.writerow(['module', 'start', 'status', 'prefix', 'lo_class', 'hi_class', 'lo', 'hi', 'cls'])
        for (m, s), v in sorted(t.items()):
            w.writerow([m, '%08X' % s, v[0], prefix_str(v[1]), prefix_str(v[2]), prefix_str(v[3]),
                        '' if v[4] is None else '%08X' % v[4], '' if v[5] is None else '%08X' % v[5], v[6]])
    lap('wrote ' + a.out)


if __name__ == '__main__':
    main()
