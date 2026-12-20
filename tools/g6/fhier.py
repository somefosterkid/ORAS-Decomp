"""fhier (g6t925): the class hierarchy and the identity of every virtual slot, as the game's own RTTI states them.

  python3 -I tools/g6/fhier.py              census only (counts, timings)
  python3 -I tools/g6/fhier.py --write      config/g6/fhier.json + config/<v>/classes.csv (typeinfo, bases)
                                            + config/<v>/vtables.csv (name)
  python3 -I tools/g6/fhier.py --show NAME  one class (RTTI name or Unk class): bases, slots
  python3 -I tools/g6/fhier.py --check      exit 1 when the committed tables are stale

Source: tools/rtti.py scan (classgraph.scan_all, cached): every type_info (__class / __si_class / __vmi_class: name,
bases, offsets, flags) and every vtable with its slot targets, of code.bin and each CRO. Nothing else: no names from
outside the game binary. A class is identified by its RTTI name (weak type_infos repeat per module).

What is derived, per RTTI class:
  bases     in declaration order with offsets (Unk class when a vtable of ours carries that type_info, else RTTI only)
  nslot     own primary vtable length; for a class WITHOUT a vtable in the binary (abstract: armcc stores no vptr for
            it, measured g6t925) the smallest vtable part any derived class has at that base's place, with evidence:
              secondary  a derived class holds a secondary vptr at the base's offset (the base is polymorphic)
              shared     two derived classes share a non-pure target in a slot (the base's own implementation)
              uniform    3+ derived classes, all with the same slot count (> 2)
              unknown    nothing says the base is polymorphic (an empty tag base such as nn::nex::RootObject)
  slots     per vtable slot: intro (the topmost primary ancestor that already has the slot), impl (the topmost
            ancestor whose vtable holds the same target: the class that defines the function), kind
            (pure / D1 / D0 / fn; D1+D0 from tools/classify.py's destructor rows, spread over the slot's family)
Secondary vtables (top < 0) take the identity of the base subobject at that offset.
vtables.csv name = '<intro RTTI name>::vf<slot>' or '<intro>::~<Class>' (descriptive: RTTI has no method names).
classes.csv bases = '<class>:<offset>' with the Unk class where one exists, else hierbase's interface name
(Unk_iface_<rtti>), the header name hierbase.py writes for an RTTI-only base.
"""
import ast, csv, json, re, sys, time, collections
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / 'config' / 'g6' / 'fhier.json'


def iface_name(rtti_name):
    """hierbase.iface_name: the shared header name of a base known only from RTTI"""
    return "Unk_iface_" + re.sub(r"\W+", "_", rtti_name.replace("::", "_")).strip("_")


def tkey(prog, slot):
    """a slot target as (program, address) with the Thumb bit cleared, else the raw text"""
    kind, x = slot
    if kind == 'here':
        return (prog, x & ~1)
    if isinstance(x, str):
        try:
            x = ast.literal_eval(x)
        except Exception:
            return x
    if isinstance(x, tuple) and len(x) == 2 and isinstance(x[1], int):
        return ('code.bin' if x[0] in ('static', '|static|') else x[0], x[1] & ~1)
    return str(x)


def graph(found, exports, tikey, demangle, PUBLIC=2, VIRTUAL=1):
    """{rtti name: {ti, bases [(name, off, public, virtual)], prim [(prog, addr, [target])], sec {off: [...]}}}"""
    name = {}
    for prog, v in found.items():
        for at, (nm, bs) in v[0].items():
            name[(prog, at)] = demangle(nm)
    T = {}
    st = collections.Counter()
    for prog, v in found.items():
        cl, fl = v[0], v[2]
        for at, (nm, bs) in cl.items():
            f = fl.get(at, [])
            bl = []
            for i, (ref, off) in enumerate(bs):
                bk = tikey(prog, ref, exports)
                fi = f[i] if i < len(f) else PUBLIC
                bl.append((name.get(bk, str(bk[1])), off, bool(fi & PUBLIC), bool(fi & VIRTUAL)))
            e = T.setdefault(name[(prog, at)], dict(ti=[], bases=bl, prim=[], sec={}))
            e['ti'].append((prog, at))
            if e['bases'] != bl:
                st['bases_differ_between_copies'] += 1
    for prog, v in found.items():
        for (a, top, ref, ns, nth), sl in zip(v[1], v[3]):
            k = tikey(prog, ref, exports)
            if k not in name:
                st['vtable_ti_unresolved'] += 1
                continue
            e = T[name[k]]
            row = (prog, a, [tkey(prog, s) for s in sl])
            if top == 0:
                e['prim'].append(row)
            else:
                e['sec'].setdefault(-top, []).append(row)
    for n in sorted({b[0] for e in T.values() for b in e['bases']} - set(T)):   # a base whose type_info did not resolve
        T[n] = dict(ti=[], bases=[], prim=[], sec={})
        st['base_without_type_info'] += 1
    return T, st


def subobjects(T, d, off=0, seen=None, depth=0):
    """[(base name, absolute offset)] of every non-virtual base subobject of d, nearest first"""
    out = []
    if depth > 16:
        return out
    for b, o, pub, virt in T[d]['bases']:
        if virt:
            continue
        out.append((b, off + o))
    for b, o, pub, virt in T[d]['bases']:
        if not virt:
            out.extend(subobjects(T, b, off + o, seen, depth + 1))
    return out


def derive(T, pure=None, dtors=frozenset()):
    """adds nslot / evidence / pbase / slots to every class of T; returns counters"""
    st = collections.Counter()
    if pure is None:   # the handler of pure virtual calls: the most common slot target of the whole game
        c = collections.Counter(t for e in T.values() for v in e['prim'] for t in v[2])
        pure = c.most_common(1)[0][0] if c else None
    parts = collections.defaultdict(list)   # base -> [(derived, abs off, slots)]
    for d, e in T.items():
        if not e['prim']:
            continue
        seen = set()
        for b, off in subobjects(T, d):
            if (b, off) in seen:
                continue
            seen.add((b, off))
            sl = e['prim'][0][2] if off == 0 else (e['sec'].get(off) or [(None, None, None)])[0][2]
            if sl is not None:
                parts[b].append((d, off, sl))
    for n, e in T.items():
        if e['prim']:
            e['nslot'] = len(e['prim'][0][2]); e['evidence'] = 'vtable'
            if len({len(v[2]) for v in e['prim']}) > 1:
                st['vtable_copies_differ_in_length'] += 1
            continue
        ps = parts.get(n, [])
        if not ps:
            e['nslot'] = 0; e['evidence'] = 'unknown'
            continue
        ns = min(len(p[2]) for p in ps)
        ev = 'unknown'
        if any(off for _, off, _ in ps):
            ev = 'secondary'
            ns = min(len(p[2]) for p in ps if p[1]) if all(p[1] for p in ps) else ns
        else:
            direct = {d for d, x in T.items() if x['prim'] and any(b[0] == n and b[1] == 0 and not b[3] for b in x['bases'])}
            dp = [p for p in ps if p[0] in direct]
            share = -1
            for i in range(ns):
                c = collections.Counter(p[2][i] for p in dp if p[2][i] != pure)
                if c and c.most_common(1)[0][1] >= 2:
                    share = i
            if share >= 0:
                ev = 'shared'
            elif len(dp) >= 3 and len({len(p[2]) for p in dp}) == 1 and ns > 2:
                ev = 'uniform'
        e['nslot'] = ns if ev != 'unknown' else 0
        e['bound'] = ns
        e['evidence'] = ev
        e['parts'] = len(ps)
    for n, e in T.items():   # primary base: the first non-virtual base at +0 that is polymorphic
        e['pbase'] = next((b for b, o, pub, virt in e['bases'] if o == 0 and not virt and T[b]['nslot']), None)

    def intro(c, i):
        for _ in range(32):
            b = T[c]['pbase']
            if not b or T[b]['nslot'] <= i:
                break
            c = b
        return c

    def impl(c, i, t):
        for _ in range(32):
            b = T[c]['pbase']
            if not b or not T[b]['prim'] or len(T[b]['prim'][0][2]) <= i or T[b]['prim'][0][2][i] != t:
                break
            c = b
        return c

    kids = collections.defaultdict(list)
    for n, e in T.items():
        if e['pbase'] and e['prim']:
            kids[e['pbase']].append(n)
    fam = collections.defaultdict(set)   # (intro, slot) -> kinds seen
    for n, e in T.items():
        if not e['prim']:
            continue
        sl = e['prim'][0][2]
        rows = []
        for i, t in enumerate(sl):
            own = impl(n, i, t)
            if own == n and e['pbase'] and not T[e['pbase']]['prim'] and t != pure and i < T[e['pbase']]['nslot']:
                if sum(1 for k in kids[e['pbase']] if len(T[k]['prim'][0][2]) > i and T[k]['prim'][0][2][i] == t) >= 2:
                    own = e['pbase']   # the same function in two siblings: the vtable-less base defines it
            kind = 'pure' if t == pure else 'fn'
            rows.append([intro(n, i), own, kind])
        for i in range(len(sl) - 1):
            if sl[i] in dtors and sl[i + 1] in dtors and sl[i] != sl[i + 1]:
                rows[i][2], rows[i + 1][2] = 'D1', 'D0'
                fam[(rows[i][0], i)].add('D1'); fam[(rows[i + 1][0], i + 1)].add('D0')
        e['slots'] = rows
    for n, e in T.items():   # a destructor slot is one for the whole family of the slot
        for i, r in enumerate(e.get('slots', [])):
            k = fam.get((r[0], i))
            if k and len(k) == 1 and r[2] == 'fn':
                r[2] = next(iter(k)); st['dtor_kind_spread'] += 1
    for n, e in T.items():   # secondary vtables: the identity of the base subobject at that offset
        e['secslots'] = {}
        subs = subobjects(T, n) if e['sec'] else []
        for off, vts in e['sec'].items():
            b = next((x for x, o in subs if o == off and T[x]['nslot']), None)
            rows = []
            for j, t in enumerate(vts[0][2]):
                if b is None:
                    rows.append([n, n, 'fn']); st['secondary_slot_without_base'] += 1
                    continue
                own = n
                if T[b]['prim'] and j < len(T[b]['prim'][0][2]) and T[b]['prim'][0][2][j] == t:
                    own = impl(b, j, t)
                rows.append([intro(b, j) if j < T[b]['nslot'] else n, own, 'pure' if t == pure else 'fn'])
            e['secslots'][off] = rows
    st['pure_slots'] = sum(1 for e in T.values() for r in e.get('slots', []) if r[2] == 'pure')
    st['dtor_slots'] = sum(1 for e in T.values() for r in e.get('slots', []) if r[2] in ('D1', 'D0'))
    st['inherited_slots'] = sum(1 for n, e in T.items() for r in e.get('slots', []) if r[1] != n)
    st['introduced_above'] = sum(1 for n, e in T.items() for r in e.get('slots', []) if r[0] != n)
    for n, e in T.items():
        if not e['prim'] and e.get('parts'):
            st['vtable_less_' + e['evidence']] += 1
    return st, pure


def leaf(n):
    return re.sub(r'<.*', '', n).split('::')[-1]


def slot_name(row, i):
    return '%s::~%s' % (row[0], leaf(row[0])) if row[2] in ('D1', 'D0') else '%s::vf%d' % (row[0], i)


def load(version='as-rev2'):
    sys.path.insert(0, str(ROOT / 'tools' / 'g6')); sys.path.insert(0, str(ROOT / 'tools'))
    import classgraph, rtti
    t = time.time()
    found, exports = classgraph.scan_all()
    T, st = graph(found, exports, classgraph.tikey, rtti.demangle, rtti.PUBLIC, rtti.VIRTUAL)
    dt = set()
    for r in csv.DictReader(open(ROOT / 'config' / version / 'functions.csv')):
        if r['method'].startswith('~'):
            dt.add((r['module'], int(r['start'], 16)))
    st['dtor_targets_functions_csv'] = len(dt)
    gp = ROOT / 'config' / 'g6' / ('classgraph.json' if version == 'as-rev2' else 'classgraph_%s.json' % version)
    if gp.exists():   # the shared headers: a class declared with 'virtual ~Cls()' names its D1/D0 slots
        import hierbase
        hdrs = hierbase.headers()
        for c, e in json.load(open(gp)).items():
            te = T.get(e['rtti'])
            if c not in hdrs or not te or not te['prim']:
                continue
            try:
                sl = hierbase.slots_of(hdrs[c].read_text(errors='replace'), c, hdrs)
            except Exception:
                sl = None
            for i, d in (sl or {}).items():
                if d == '~' and i < len(te['prim'][0][2]) and isinstance(te['prim'][0][2][i], tuple):
                    dt.add(te['prim'][0][2][i])
        st['dtor_targets_with_headers'] = len(dt)
    st2, pure = derive(T, dtors=dt)
    st.update(st2)
    return T, st, pure, time.time() - t


def tables(T, g, version='as-rev2', write=False):
    """fill classes.csv (typeinfo, bases) and vtables.csv (name); returns (changed cells, texts)"""
    cdir = ROOT / 'config' / version
    n = collections.Counter()
    rows = list(csv.DictReader(open(cdir / 'classes.csv', newline='')))
    cols = list(rows[0].keys())
    for r in rows:
        e = g.get(r['class'])
        if not e or e['rtti'] not in T:
            n['class_without_rtti'] += 1
            continue
        te = T[e['rtti']]
        ti = next((a for p, a in te['ti'] if p == r['module']), None)
        tis = '%08X' % ti if ti is not None else ('%s:%08X' % te['ti'][0] if te['ti'] else '')
        bs = ' '.join('%s:%d' % (b['cls'] or iface_name(b['rtti']), b['off']) for b in e['bases'])
        n['typeinfo'] += r['typeinfo'] != tis; n['bases'] += r['bases'] != bs
        r['typeinfo'], r['bases'] = tis, bs
    vrows = list(csv.DictReader(open(cdir / 'vtables.csv', newline='')))
    vcols = list(vrows[0].keys())
    for r in vrows:
        e = g.get(r['class'])
        te = T.get(e['rtti']) if e else None
        if not te:
            n['slot_without_rtti'] += 1
            continue
        top, i = int(r['top']), int(r['slot'])
        sl = te.get('slots', []) if top == 0 else te.get('secslots', {}).get(-top, [])
        if i >= len(sl):
            n['slot_beyond_rtti_vtable'] += 1
            continue
        nm = slot_name(sl[i], i)
        n['names'] += r['name'] != nm
        r['name'] = nm
    if write:
        for p, cs, rs in ((cdir / 'classes.csv', cols, rows), (cdir / 'vtables.csv', vcols, vrows)):
            with open(p, 'w', encoding='utf-8', newline='') as f:
                w = csv.DictWriter(f, cs, lineterminator='\n')
                w.writeheader(); w.writerows(rs)
    return n


def spread(src='as-rev2', write=False):
    """the other versions' tables (config/as-v1.4 is the one tools/config.py CONFIG reads): bases by class and slot
    names by (module, class, top, slot) are the same in every version; typeinfo is an address of the scanned
    version only and stays empty elsewhere. Returns {version: changed cells}."""
    def rows(p):
        with open(p, newline='') as f:
            rd = csv.DictReader(f)
            return rd.fieldnames, list(rd)
    cf, cr = rows(ROOT / 'config' / src / 'classes.csv')
    vf, vr = rows(ROOT / 'config' / src / 'vtables.csv')
    bases = {r['class']: r['bases'] for r in cr}
    names = {(r['module'], r['class'], r['top'], r['slot']): r['name'] for r in vr}
    out = {}
    for d in sorted((ROOT / 'config').iterdir()):
        if d.name == src or not (d / 'classes.csv').exists() or not (d / 'vtables.csv').exists():
            continue
        n = 0
        f1, r1 = rows(d / 'classes.csv')
        for r in r1:
            b = bases.get(r['class'])
            if b is not None and r['bases'] != b:
                r['bases'] = b; n += 1
        f2, r2 = rows(d / 'vtables.csv')
        for r in r2:
            nm = names.get((r['module'], r['class'], r['top'], r['slot']))
            if nm and r['name'] != nm:
                r['name'] = nm; n += 1
        out[d.name] = n
        if write and n:
            for p, fs, rs in ((d / 'classes.csv', f1, r1), (d / 'vtables.csv', f2, r2)):
                with open(p, 'w', encoding='utf-8', newline='') as f:
                    w = csv.DictWriter(f, fs, lineterminator='\n')
                    w.writeheader(); w.writerows(rs)
    return out


def to_json(T, g, pure):
    cls_of = {}
    for c, e in sorted(g.items(), key=lambda x: (x[1]['module'] != 'code.bin', x[0])):
        cls_of.setdefault(e['rtti'], c)
    out = {}
    for n, e in sorted(T.items()):
        d = dict(cls=cls_of.get(n), bases=[dict(rtti=b, cls=cls_of.get(b), off=o, public=pub, virtual=virt) for b, o, pub, virt in e['bases']],
                 nslot=e['nslot'], evidence=e['evidence'], pbase=e['pbase'])
        if e['prim']:
            d['vtable'] = '%s:%08X' % e['prim'][0][:2]
            d['slots'] = ['%s|%s|%s' % ('' if r[0] == n else r[0], '' if r[1] == n else r[1], r[2]) for r in e['slots']]
        else:
            d['bound'] = e.get('bound', 0); d['users'] = e.get('parts', 0)
        if e['secslots']:
            d['secondary'] = {str(off): ['%s|%s|%s' % ('' if r[0] == n else r[0], '' if r[1] == n else r[1], r[2]) for r in rows]
                              for off, rows in sorted(e['secslots'].items())}
        out[n] = d
    return dict(pure_virtual_handler='%s:%08X' % pure if isinstance(pure, tuple) else str(pure), classes=out)


def main():
    version = sys.argv[sys.argv.index('--version') + 1] if '--version' in sys.argv else 'as-rev2'
    t0 = time.time()
    T, st, pure, dt = load(version)
    g = json.load(open(ROOT / 'config' / 'g6' / ('classgraph.json' if version == 'as-rev2' else 'classgraph_%s.json' % version)))
    print('fhier: %d RTTI classes, %d with a primary vtable, %d vtable-less bases with users (%.2f s)' % (
        len(T), sum(1 for e in T.values() if e['prim']), sum(1 for e in T.values() if not e['prim'] and e.get('parts')), dt))
    print('  ', dict(sorted(st.items())))
    if '--show' in sys.argv:
        q = sys.argv[sys.argv.index('--show') + 1]
        q = g[q]['rtti'] if q in g else q
        e = T[q]
        print(q, 'nslot', e['nslot'], e['evidence'], 'pbase', e['pbase'], 'bases', e['bases'])
        for i, r in enumerate(e.get('slots', [])):
            print('  %2d %-4s %s  impl %s  %s' % (i, r[2], slot_name(r, i), r[1], e['prim'][0][2][i]))
        for off, rows in e['secslots'].items():
            for j, r in enumerate(rows):
                print('  +0x%x %2d %-4s %s  impl %s' % (off, j, r[2], slot_name(r, j), r[1]))
        return
    t1 = time.time()
    text = json.dumps(to_json(T, g, pure), indent=0, sort_keys=True) + '\n'
    if '--check' in sys.argv:
        n = tables(T, g, version, False)
        sp = spread(version, False) if version == 'as-rev2' else {}
        stale = (not OUT.exists() or OUT.read_text() != text) or n['typeinfo'] or n['bases'] or n['names'] or any(sp.values())
        print('fhier --check:', 'STALE' if stale else 'ok', dict(n), sp)
        sys.exit(1 if stale else 0)
    n = tables(T, g, version, '--write' in sys.argv)
    if version == 'as-rev2':
        if '--write' in sys.argv:
            OUT.write_text(text)
        print('spread to the other versions (changed cells):', spread(version, '--write' in sys.argv))
    print('tables (%s): %s (%.2f s; total %.2f s)' % ('written' if '--write' in sys.argv else 'dry run', dict(n), time.time() - t1, time.time() - t0))


if __name__ == '__main__':
    main()
