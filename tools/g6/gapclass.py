"""gapclass (g6t808): what the remaining aligned distance is made of, per gap block and per source cause.

  python3 -I tools/g6/gapclass.py dump [STEP]     # game + our lines of every work-scope differ row (4 workers, ~25 s)
  python3 -I tools/g6/gapclass.py gaps            # weighted alignment (exact 0, same mnemonic 1, unpaired 2) -> blocks (~40 s)
  python3 -I tools/g6/gapclass.py classify [MIN]  # blocks with >= MIN (3) unpaired lines by cause: rows, cost, lines each side
  python3 -I tools/g6/gapclass.py idiom           # instruction idiom sites game vs ours (setters, block copies, vcvt, sxtb ..)
  python3 -I tools/g6/gapclass.py frame           # 'sub sp' game vs ours: rows, aligned held, net game-longer lines
Caches: $G6_ROOT/cache/gapclass/{lines,gaps}.pkl (a dump is a snapshot of best.tsv: rerun dump + gaps after a sweep).
A block is a maximal run between two exactly equal lines; its cost is max(game-only, ours-only) + same-mnemonic pairs,
which sums to within 5 percent of the aligned total. Branch targets of OUR lines are unresolved in the linked text:
callee names come from the relocations (rel: offset -> (type, name, (module, Rev 2 address))).
g6t808 run (13,318 rows, aligned 345k): small blocks (< 3 unpaired) 41%, form-only 9%, block copies / setters 11.5%,
calls one side lacks 5.4%, removed calls and asserts 6%, stack locals 3%, float 5%; game frame larger in 1,824 rows
that hold 109.6k aligned and 27.0k of the 56k instructions the game is longer by.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "gapclass"


def one(r):
    import aligned
    import functable
    import match
    import objcache
    w, path = r
    try:
        sym = match.marker_symbol(path, w)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        o = match.Object(Path(obj)); image, addr, main = match.locate(w)
        func = o.function(sym, f"{main:08X}")
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr
        gd = match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True)
        gpool = aligned.pool_offsets(gd, addr, thumb)
        lcode, n = aligned.linked(image, addr, code, relocs, thumb)
        md = match.disasm(lcode, addr, thumb, skipdata=True)
        mpool = aligned.pool_offsets(md, addr, thumb)
        nb = {}
        for k, v in relocs.items():
            name = (v[1] or {}).get('name')
            at = None
            try:
                sa = match.symbol_address(name, image) if name else None
                if sa: at = (sa[0], sa[1])
            except Exception:
                pass
            nb[k] = (v[0], name, at)
        return w, dict(addr=addr, tlen=tlen, mlen=len(code), thumb=thumb, module=module,
                       g=[(o_, gd[o_], o_ in gpool) for o_ in sorted(gd)], m=[(o_, md[o_], o_ in mpool) for o_ in sorted(md)], rel=nb)
    except BaseException as e:
        return w, repr(e)[:200]


def dump(step=1):
    import workscope
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    ws = workscope.work_set()
    rows = []
    for r in csv.DictReader(open(G6 / "cache" / "sweep" / "best.tsv"), delimiter="\t"):
        if workscope.canon(r["where"]) in ws and r["status"] == "differ":
            rows.append((r["where"], r["path"]))
    rows = rows[::step]
    with ProcessPoolExecutor(4) as ex:
        res = dict(ex.map(one, rows, chunksize=16))
    CACHE.mkdir(parents=True, exist_ok=True)
    pickle.dump(res, open(CACHE / "lines.pkl", "wb"))
    bad = [v for v in res.values() if isinstance(v, str)]
    print("dump: rows", len(rows), "ok", len(res) - len(bad), "fail", len(bad), "%.1f s" % (time.time() - t0))


def mn(t):
    return t.split()[0]
def align(g, m):
    """g, m: lists of normalized lines -> list of ops ('=',i,j) ('~',i,j) ('g',i,None) ('m',None,j)"""
    import numpy as np
    n, k = len(g), len(m)
    ids = {}
    ge = np.array([ids.setdefault(x, len(ids)) for x in g], dtype=np.int32)
    me = np.array([ids.setdefault(x, len(ids)) for x in m], dtype=np.int32)
    mids = {}
    gm = np.array([mids.setdefault(mn(x), len(mids)) for x in g], dtype=np.int32)
    mm = np.array([mids.setdefault(mn(x), len(mids)) for x in m], dtype=np.int32)
    D = np.zeros((n + 1, k + 1), dtype=np.int32)
    ar = np.arange(k + 1, dtype=np.int32) * 2
    D[0] = ar
    for i in range(1, n + 1):
        sub = np.where(me == ge[i - 1], 0, np.where(mm == gm[i - 1], 1, 4))
        row = np.empty(k + 1, dtype=np.int32)
        row[0] = i * 2
        row[1:] = np.minimum(D[i - 1, 1:] + 2, D[i - 1, :-1] + sub)
        row = np.minimum.accumulate(row - ar) + ar
        D[i] = row
    ops = []
    i, j = n, k
    while i > 0 or j > 0:
        if i > 0 and j > 0:
            s = 0 if g[i - 1] == m[j - 1] else (1 if mn(g[i - 1]) == mn(m[j - 1]) else 4)
            if D[i, j] == D[i - 1, j - 1] + s and s < 4:
                ops.append(('=' if s == 0 else '~', i - 1, j - 1)); i -= 1; j -= 1; continue
        if i > 0 and D[i, j] == D[i - 1, j] + 2:
            ops.append(('g', i - 1, None)); i -= 1; continue
        ops.append(('m', None, j - 1)); j -= 1
    ops.reverse()
    return ops
def blocks(ops):
    out = []; cur = None
    for op, i, j in ops:
        if op == '=':
            if cur: out.append(cur); cur = None
            continue
        if cur is None: cur = dict(G=[], M=[], P=[])
        if op == 'g': cur['G'].append(i)
        elif op == 'm': cur['M'].append(j)
        else: cur['P'].append((i, j))
    if cur: out.append(cur)
    return out


def load():
    return pickle.load(open(CACHE / "lines.pkl", "rb")), pickle.load(open(CACHE / "gaps.pkl", "rb"))


def gaps():
    import aligned
    t0 = time.time()
    L = pickle.load(open(CACHE / "lines.pkl", "rb"))
    res = {}; tot = collections.Counter()
    for w, v in L.items():
        if isinstance(v, str):
            continue
        g = [aligned.norm(t) for o, t, p in v["g"] if not p]; m = [aligned.norm(t) for o, t, p in v["m"] if not p]
        if len(g) * len(m) > 36_000_000:
            tot["skip_big"] += 1
            continue
        bl = blocks(align(g, m))
        res[w] = dict(al=aligned.lines_distance(g, m), ng=len(g), nm=len(m), blocks=bl)
        tot["rows"] += 1; tot["aligned"] += res[w]["al"]
        tot["game-only"] += sum(len(b["G"]) for b in bl); tot["ours-only"] += sum(len(b["M"]) for b in bl)
        tot["form pairs"] += sum(len(b["P"]) for b in bl); tot["blocks"] += len(bl)
    pickle.dump(res, open(CACHE / "gaps.pkl", "wb"))
    print("gaps:", dict(tot), "%.1f s" % (time.time() - t0))


HEX = re.compile(r'#(0x[0-9a-f]+)')
def mnem(t): return t.split()[0]
BR = re.compile(r'^b(eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?$')
def is_bl(t): return mnem(t) in ('bl', 'blx')
def zero3(ts):
    n = 0
    for a in range(len(ts) - 2):
        x = ts[a:a + 3]
        regs = set()
        ok = True
        for t in x:
            p = t.replace(',', ' ').split()
            if p[0] != 'mov' or p[1] not in ('r0', 'r1', 'r2'): ok = False; break
            regs.add(p[1])
        if ok and len(regs) == 3 and any(t.endswith('#0') for t in x): n += 1
    return n
def klass(gt, mt):
    """gt, mt: raw text of unpaired game / our lines of one block"""
    gm = [mnem(t) for t in gt]; mm = [mnem(t) for t in mt]
    if any(x.startswith('.') or x in ('andeq', 'push') or x.startswith('strd') and 0 for x in gm) and (sum(x in ('andeq',) or x.startswith('.') for x in gm) >= 2 or 'push' in gm):
        return 'boundary/data'
    gbl = sum(is_bl(t) for t in gt); mbl = sum(is_bl(t) for t in mt)
    gnop = gm.count('nop'); mnop = mm.count('nop')
    if zero3(gt) > zero3(mt): return 'assert3'
    if gnop > mnop: return 'nopcall'
    if mnop > gnop: return 'nopcall-ours'
    if gbl > mbl:
        return 'game-calls-more'
    if mbl > gbl:
        return 'ours-calls-more'
    def has(ms, pre): return sum(x.startswith(pre) for x in ms)
    gcopy = sum(x.startswith(('ldm', 'stm', 'vldm', 'vstm')) for x in gm); mcopy = sum(x.startswith(('ldm', 'stm', 'vldm', 'vstm')) for x in mm)
    if any('pc' in t and mnem(t).startswith(('add', 'ldr')) and (t.replace(' ', '').startswith(('addpc', 'addlspc', 'ldrpc', 'ldrlspc'))) for t in gt + mt): return 'switch'
    if gcopy > mcopy: return 'blockcopy-game'
    if mcopy > gcopy: return 'blockcopy-ours'
    g64 = sum(x[:3] in ('adc', 'sbc', 'rsc') or x[:5] in ('umull', 'smull', 'umlal', 'smlal') for x in gm)
    m64 = sum(x[:3] in ('adc', 'sbc', 'rsc') or x[:5] in ('umull', 'smull', 'umlal', 'smlal') for x in mm)
    if g64 != m64: return '64bit/mulhi'
    gv = sum(x.startswith('v') for x in gm); mv = sum(x.startswith('v') for x in mm)
    n = len(gm) + len(mm)
    if (gv + mv) * 2 >= n:
        gcv = has(gm, 'vcvt'); mcv = has(mm, 'vcvt')
        if gcv != mcv: return 'float-conv'
        gmv = sum(x.startswith('vmov') for x in gm); mmv = sum(x.startswith('vmov') for x in mm)
        if abs(gmv - mmv) * 2 >= abs(len(gm) - len(mm)) and gmv != mmv: return 'float-regcopy'
        return 'float-other'
    gsp = sum('sp' in t for t in gt); msp = sum('sp' in t for t in mt)
    if (gsp + msp) * 2 >= n: return 'stack-locals'
    gst = sum(x.startswith('str') for x in gm); mst = sum(x.startswith('str') for x in mm)
    gld = sum(x.startswith('ldr') for x in gm); mld = sum(x.startswith('ldr') for x in mm)
    gbr = sum(bool(BR.match(x)) or x.startswith(('cmp', 'bx', 'pop', 'tst', 'cmn')) for x in gm)
    mbr = sum(bool(BR.match(x)) or x.startswith(('cmp', 'bx', 'pop', 'tst', 'cmn')) for x in mm)
    if (gbr + mbr) * 2 >= n: return 'flow(cmp/branch/ret)'
    if (gst + mst) * 2 >= n: return 'stores'
    if (gld + mld) * 2 >= n: return 'loads'
    gmov = sum(x.startswith(('mov', 'mvn')) for x in gm); mmov = sum(x.startswith(('mov', 'mvn')) for x in mm)
    if (gmov + mmov) * 2 >= n: return 'moves'
    return 'mixed'


def classify(minsize=3):
    L, G = load()
    cnt = collections.Counter(); cost = collections.Counter(); gl_ = collections.Counter(); ml_ = collections.Counter()
    rows = collections.defaultdict(set)
    for w, r in G.items():
        v = L[w]
        g = [t for o, t, p in v["g"] if not p]; m = [t for o, t, p in v["m"] if not p]
        for b in r["blocks"]:
            c = max(len(b["G"]), len(b["M"])) + len(b["P"])
            u = max(len(b["G"]), len(b["M"]))
            if u < minsize:
                k = "small(<%d unpaired)" % minsize if u else "form-only"
            else:
                k = klass([g[i] for i in b["G"]], [m[j] for j in b["M"]])
                rows[k].add(w)
            cnt[k] += 1; cost[k] += c; gl_[k] += len(b["G"]); ml_[k] += len(b["M"])
    tot = sum(cost.values())
    print("class\tblocks\trows\tcost\tshare\tgame-only\tours-only")
    for k, c in cost.most_common():
        print("%s\t%d\t%d\t%d\t%.1f%%\t%d\t%d" % (k, cnt[k], len(rows[k]), c, 100 * c / tot, gl_[k], ml_[k]))
    print("total", tot)


def mn(t):
    return t.split()[0]


def nreg(t):
    a = t[t.index('{') + 1:t.index('}')]
    return len(a.split(','))
def sites(ts):
    c = collections.Counter()
    n = len(ts)
    for i, t in enumerate(ts):
        m_ = mn(t)
        if m_ == 'vstmia':
            k = nreg(t)
            # preceded by vmov.f32 run feeding it?
            j = i - 1; mv = 0; ld = 0
            while j >= 0 and i - j <= 2 * k + 2:
                x = mn(ts[j])
                if x == 'vmov.f32': mv += 1
                elif x == 'vldmia': ld += 1
                elif x in ('add', 'vldr', 'vmov', 'mov', 'sub'): pass
                else: break
                j -= 1
            if ld: c['vldmia->vstmia copy x%d' % k] += 1
            elif mv >= 1: c['vmov.f32(%s)->vstmia x%d' % ('all' if mv >= k else 'some', k)] += 1
            else: c['vstmia x%d plain' % k] += 1
        elif m_ == 'vldmia':
            c['vldmia x%d' % nreg(t)] += 1
        elif m_ in ('stm', 'stmib', 'stmia') and 'sp!' not in t:
            k = nreg(t)
            prev = mn(ts[i - 1]) if i else ''
            prev2 = mn(ts[i - 2]) if i > 1 else ''
            if prev.startswith('ldm') or prev2.startswith('ldm'): c['ldm->stm copy x%d' % k] += 1
            else: c['stm x%d plain' % k] += 1
        elif m_ in ('ldm', 'ldmib', 'ldmia') and 'sp!' not in t and 'pc' not in t:
            c['ldm x%d' % nreg(t)] += 1
        elif m_ in ('adc', 'adcs', 'sbc', 'sbcs', 'rsc', 'rscs'): c['64bit add/sub'] += 1
        elif m_[:5] in ('umull', 'smull', 'umlal', 'smlal'): c['mul hi (div by const / 64bit)'] += 1
        elif m_.startswith('vcvt'): c['vcvt'] += 1
        elif m_ == 'vmov.f32': c['vmov.f32 R,R'] += 1
        elif m_ in ('vpush', 'vpop'): c[m_] += 1
        elif m_ == 'nop' or t == 'mov r0, r0': c['nop'] += 1
        elif m_ in ('bl', 'blx'): c['bl'] += 1
        elif m_.startswith('ldrex') or m_.startswith('strex'): c['atomic ldrex/strex'] += 1
        elif m_ in ('sxtb', 'sxth', 'uxtb', 'uxth'): c[m_] += 1
        elif m_ == 'and' and t.endswith('#0xff'): c['and #0xff'] += 1
        elif m_.startswith(('bx', 'pop')) : c['return (bx/pop*)'] += 1
        elif m_ == 'b': c['b uncond'] += 1
        elif m_ in ('clz',): c['clz'] += 1
        elif m_.startswith('vsqrt') or m_.startswith('vabs') or m_.startswith('vneg'): c['vsqrt/vabs/vneg'] += 1
        elif m_.startswith(('vcmp', 'vmrs')): c['vcmp/vmrs'] += 1
    return c


def idiom():
    L, G = load()
    tot_g = collections.Counter(); tot_m = collections.Counter(); miss = collections.Counter(); extra = collections.Counter()
    rows_miss = collections.Counter(); al_miss = collections.Counter()
    for w, v in L.items():
        if isinstance(v, str) or w not in G:
            continue
        cg = sites([t for o, t, p in v["g"] if not p]); cm = sites([t for o, t, p in v["m"] if not p])
        tot_g.update(cg); tot_m.update(cm)
        for k in set(cg) | set(cm):
            d = cg[k] - cm[k]
            if d > 0:
                miss[k] += d; rows_miss[k] += 1; al_miss[k] += G[w]["al"]
            elif d < 0:
                extra[k] -= d
    print("idiom\tgame\tours\tmissing\textra\trows short\taligned held")
    for k in sorted(tot_g | tot_m, key=lambda k: -(miss[k] + extra[k])):
        print("%s\t%d\t%d\t%d\t%d\t%d\t%d" % (k, tot_g[k], tot_m[k], miss[k], extra[k], rows_miss[k], al_miss[k]))


def frame_of(ts):
    for t in ts[:14]:
        m_ = re.match(r"sub sp, sp, #(0x[0-9a-f]+|\d+)", t)
        if m_:
            return int(m_.group(1), 0)
    return 0


def frame():
    L, G = load()
    B = collections.Counter(); A = collections.Counter(); GL = collections.Counter()
    for w, r in G.items():
        v = L[w]
        d = frame_of([t for o, t, p in v["g"] if not p]) - frame_of([t for o, t, p in v["m"] if not p])
        k = "ours bigger" if d < 0 else "same" if d == 0 else "+4..8" if d <= 8 else "+12..16" if d <= 16 else "+20..64" if d <= 64 else "+68..256" if d <= 256 else "+260.."
        B[k] += 1; A[k] += r["al"]; GL[k] += r["ng"] - r["nm"]
    print("frame delta (game - ours): rows, aligned held, net game-longer lines")
    for k in ("ours bigger", "same", "+4..8", "+12..16", "+20..64", "+68..256", "+260.."):
        print(" %-12s %6d %7d %+7d" % (k, B[k], A[k], GL[k]))


def main():
    a = sys.argv[1:]
    if not a or a[0] in ("-h", "--help"):
        print(__doc__)
    elif a[0] == "dump":
        dump(int(a[1]) if len(a) > 1 else 1)
    elif a[0] == "gaps":
        gaps()
    elif a[0] == "classify":
        classify(int(a[1]) if len(a) > 1 else 3)
    elif a[0] == "idiom":
        idiom()
    elif a[0] == "frame":
        frame()
    else:
        sys.exit("unknown command " + a[0])


if __name__ == "__main__":
    main()
