"""slot-family signatures from the game's call sites (g6t956).

  python3 -I tools/g6/objtype.py --callers --census --votes VOTES.json   # the refused typed vcall sites (~85 s)
  python3 -I tools/g6/slotsig.py VOTES.json [--apply]                    # plan (and edit) header slot declarations
  python3 -I tools/g6/slotsig.py --impl [--apply]                        # g6t1007: params from the game implementations (16 s)

--impl (g6t1007): every header slot declaration against the game implementations of every class of its slot family
(typeinfer.args_of: r1-r3 / s0-s15 read before written).  Missing int/float params are appended (u32 aK / f32 fK, the
generator's convention); generated params that only the old args_of reading produced (ldm/vldm lists, ldrd pairs,
s16+ saves: the pkl args) are dropped.  Run it BEFORE the votes pass (votes then see the corrected arities).

Each refused site is a vote: the object's class is anchored (objtype evidence), the slot is K/4, and m2c read the
call's argument registers and return use off the game's code.  A slot family = the class declaring vfN (primary-base
chain) plus every header class below it that redeclares vfN with the same signature.  A family is fixed only when
  - every site agrees on the argument count (unanimous) and it is MORE than the header's (header arities are
    typeinfer lower bounds from the implementation's parameter use; a caller that loads r1..r3 passes them), or the
    header returns void and the sites use the value (arity agreeing);
  - the added parameters are scalars by m2c's own call type (s32/u32/u16/s16/u8/s8/f32; a pointer argument needs a
    real class: skipped, reported);
  - no source defines C::vfN for a family class and no source/best draft calls vfN on a family class with the old
    shape (grep over src/ and the best drafts that include a family header).
Return/param kind refusals (m2c's default s32 against a header u8/bool: the game cannot tell them apart at the call)
are reported, not edited.  Nothing is guessed from slot numbers alone."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, importlib.util, json, re, sys, time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / 'tools' / 'g6'))
SCAL = {'s32': 's32', 'u32': 'u32', 'M2C_UNK32': 'u32', 'M2C_UNK': 'u32', 's16': 's16', 'u16': 'u16', 's8': 's8', 'u8': 'u8', 'f32': 'f32'}
RET = {'s32': 's32', 'u32': 'u32', 'M2C_UNK32': 'u32', 'M2C_UNK': 'u32'}
GATE_SRC = '--gate-src' in sys.argv


def load_ot():
    import importlib.util
    s = importlib.util.spec_from_file_location('objtype', str(ROOT / 'tools' / 'g6' / 'objtype.py'))
    m = importlib.util.module_from_spec(s); s.loader.exec_module(m)
    return m


def derived(ot, d):
    """header classes whose primary-base chain reaches d (d included)."""
    H = ot.headers(); out = []
    for c in H:
        x, n = c, 0
        while x and n < 10:
            if x == d:
                out.append(c); break
            b = H.get(x, {}).get('bases') or [None]
            x, n = b[0], n + 1
    return out


def plan(votes, ot, texts):
    H = ot.headers()
    fam = collections.defaultdict(list)
    for v in votes:   # every typed site of the slot votes (accepted ones too: a refused-only vote is biased)
        if v['slot'] is None or v['why'] == 'no_slot':
            continue
        d = ot.slot_of(v['cls'], v['slot'])
        if d:
            fam[(d, v['slot'])].append(v)
    st = collections.Counter(); out = []
    for (d, n), vs in sorted(fam.items()):
        if not any(v['why'] in ('arity_differs', 'void_used_as_value') for v in vs):
            continue
        old = H[d]['slots'][n]
        ret, par = old[0].replace('virtual', '').strip(), old[1]
        ps = [] if par in ('', 'void') else ot.split_args(par)
        na = {v['nargs'] for v in vs}
        if len(na) != 1:
            st['split_arity'] += len(vs); continue
        k = na.pop()
        if '...' in par or k < len(ps):
            st['fewer_than_header'] += len(vs); continue
        new_ps = list(ps)
        bad = False
        for i in range(len(ps), k):
            ts = {v['par'][i] if i < len(v['par']) else None for v in vs if v['par'] is not None}   # m2c sites carry types (Ghidra votes arity only)
            ts = {SCAL.get((t or '').strip()) for t in ts}
            if len(ts) != 1 or None in ts:
                bad = True; break
            new_ps.append('%s a%d' % (ts.pop(), i + 1))
        if bad:
            st['pointer_or_mixed_param'] += len(vs); continue
        new_ret = ret
        if ret == 'void' and any(v['used'] for v in vs):
            rs = {RET.get((v['ret'] or '').strip()) for v in vs if v['used'] and v['ret'] is not None}
            if len(rs) != 1 or None in rs:
                st['ret_unknown'] += len(vs); continue
            new_ret = rs.pop()
        if new_ret == ret and len(new_ps) == len(ps):
            st['no_change'] += len(vs); continue
        below = derived(ot, d)
        members = [c for c in below if H[c]['slots'].get(n) == old]
        rx = re.compile(r'\b(%s)::vf%d\(' % ('|'.join(map(re.escape, below)), n))
        calls = re.compile(r'(?:->|\.)vf%d\(' % n)
        # g6t956: a call through ANY class below d reaches the slot (DllSparring 000193C8 -> 000198A8 vf9 broke 2 rows)
        hdrs = {H[c]['path'] for c in below}
        members_rx = re.compile(r'\b(%s)\b' % '|'.join(map(re.escape, below)))
        clash = None
        for f, t in texts.items():
            if rx.search(t):
                clash = 'defined ' + f; break
            if calls.search(t) and (any(h in t for h in hdrs) or members_rx.search(t)):
                clash = 'called ' + f; break
        if clash:
            st['clash'] += len(vs); out.append((d, n, old, None, clash, len(vs))); continue
        st['fixed'] += len(vs)
        out.append((d, n, old, (new_ret, ', '.join(new_ps)), members, len(vs)))
    return out, st


def vt_sizes():
    """class -> slot count of its game vtable (config/as-v1.4/vtables.csv, primary vtable: top 0)."""
    n = collections.Counter()
    for r in csv.DictReader(open(ROOT / 'config' / 'as-v1.4' / 'vtables.csv')):
        if r['top'] == '0' and r['class']:
            n[r['class']] = max(n[r['class']], int(r['slot']) + 1)
    return n


def sig_of(vs):
    """(ret, params) of one slot from its votes (unanimous arity, m2c scalar types), else None."""
    na = {v['nargs'] for v in vs}
    if len(na) != 1:
        return None
    k = na.pop(); ps = []
    for i in range(k):
        ts = {SCAL.get((v['par'][i] if i < len(v['par']) else '').strip()) for v in vs if v['par'] is not None}
        if len(ts) != 1 or None in ts:
            return None
        ps.append('%s a%d' % (ts.pop(), i + 1))
    ret = 'void'
    if any(v['used'] for v in vs):
        rs = {RET.get((v['ret'] or '').strip()) for v in vs if v['used'] and v['ret'] is not None}
        if len(rs) != 1 or None in rs:
            return None
        ret = rs.pop()
    return ret, ', '.join(ps)


def plan_extend(votes, ot, sizes):
    """no_slot sites whose class's header vtable is SHORTER than the game's: append the missing slots up to the
    highest voted one (voted slots get their sites' signature, the others 'void vfK()' like typeinfer's headers).
    Only for a class defined once, with no header class below it (a derived class's own virtuals would shift)."""
    H = ot.headers(); by = collections.defaultdict(lambda: collections.defaultdict(list)); st = collections.Counter()
    for v in votes:
        if v['why'] == 'no_slot' and v['slot'] is not None:
            by[v['cls']][v['slot']].append(v)
    out = []
    for c, slots in sorted(by.items()):
        nv = sum(len(x) for x in slots.values())
        lay = ot.layout(c)
        if lay is None or ot.NDEF[c] != 1:
            st['no_layout'] += nv; continue
        if derived(ot, c) != [c]:
            st['has_derived'] += nv; continue
        if not lay:     # no virtual yet = no vptr: a first virtual would move every member by 4 (8 on LP64)
            st['no_vptr'] += nv; continue
        # a class with a game vtable: only up to its size (a call beyond it means the object is a derived class: the
        # evidence named a base, reported); an interface class (no vtable of its own, filler-slot header like
        # Unk_main_ToggleIface) is described by its call sites alone
        lim = sizes[c] if c in sizes else 1 << 9
        want = {n: vs for n, vs in slots.items() if len(lay) <= n < lim}
        if c in sizes and any(n >= sizes[c] for n in slots):
            st['beyond_game_vtable'] += sum(len(vs) for n, vs in slots.items() if n >= sizes[c])
        # only slots whose votes agree (a split slot stays undeclared if it is the highest; filler otherwise)
        sg = {n: sig_of(vs) for n, vs in want.items()}
        for n in [n for n, s in sg.items() if s is None]:
            st['split_or_pointer'] += len(want.pop(n))
        if not want:
            st['nothing_to_add'] += 1; continue
        sigs = {n: sg[n] for n in want}
        top = max(want)
        add = [(k, sigs.get(k, ('void', ''))) for k in range(len(lay), top + 1)]
        st['extended'] += sum(len(want[n]) for n in want)
        out.append((c, len(lay), add, sum(len(want[n]) for n in want)))
    return out, st


def apply_extend(rows, ot):
    H = ot.headers(); done = 0
    for c, start, add, nv in rows:
        p = ROOT / 'include' / H[c]['path']; t = p.read_text()
        m = re.search(r'(?m)^(?:class|struct) %s\b[^{;]*\{' % re.escape(c), t)
        if not m:
            continue
        end = t.find('\n};', m.end())
        body = t[m.end():end]
        last = list(re.finditer(r'(?m)^([ \t]+)virtual [^\n]*(?:\n|\Z)', body))
        if not last:
            continue
        ind = last[-1].group(1)
        pre = '' if last[-1].group(0).endswith('\n') else '\n'   # the class's last line has no newline in body
        ins = pre + ''.join('%svirtual %s vf%d(%s);  // slot %d (slotsig g6t956: game call sites)\n' % (ind, r, k, a, k) for k, (r, a) in add)
        if pre:
            ins = ins.rstrip('\n')
        body = body[:last[-1].end()] + ins + body[last[-1].end():]
        p.write_text(t[:m.end()] + body + t[end:])
        done += 1
    return done


def apply(rows, ot):
    H = ot.headers(); edits = collections.defaultdict(list)
    for d, n, old, new, members, nv in rows:
        if not new:
            continue
        for c in members:
            edits[H[c]['path']].append((c, n, old, new))
    done = 0
    for path, es in edits.items():
        p = ROOT / 'include' / path; t = p.read_text()
        for c, n, old, new in es:
            m = re.search(r'(?m)^(?:class|struct) %s\b[^{;]*\{' % re.escape(c), t)
            if not m:
                continue
            end = t.find('\n};', m.end())
            body = t[m.end():end]
            rx = re.compile(r'(?m)^(\s+virtual )([^;(]*?)\bvf%d\(([^)]*)\)' % n)
            mm = rx.search(body)
            if not mm or mm.group(2).strip() != old[0].strip() or mm.group(3).strip() != old[1].strip():
                continue
            body = body[:mm.start()] + '%s%s vf%d(%s)' % (mm.group(1), new[0], n, new[1]) + body[mm.end():]
            t = t[:m.end()] + body + t[end:]
            done += 1
        p.write_text(t)
    return done


# ---- g6t1007: slot signatures from the slot implementations (game code) ----
def impl_args(ti, md, img, fn, target):
    """(int params beyond this, float params) the game implementation reads before writing (typeinfer.args_of, fixed
    for ldm/vldm/ldrd destinations and s16+ saves), or None (Thumb / unknown bounds)."""
    m, a = target.split(':'); a = int(a, 16)
    r = fn.get((m, a))
    if not r or r[1] != 'arm':
        return None
    if m not in img:
        img[m] = ti.load_image(m)
    data, base = img[m]
    ins = [(i.address, i.mnemonic + (' ' + i.op_str if i.op_str else '')) for i in md.disasm(data[a - base:r[0] - base], a)]
    return ti.args_of(ins)


def plan_impl(ot, texts):
    """every header slot declaration vs. the implementations of the slot in its family (the declaring class and every
    class below with the same declaration): add the int/float params all implementations read beyond the header, and
    drop generated params (u32 aK / f32 fK) that only the old args_of bug put there (pkl args = old reading, fixed
    reading lower).  Families defined or called in src/best drafts are reported, not edited."""
    import pickle, capstone
    s = importlib.util.spec_from_file_location('typeinfer', str(ROOT / 'tools' / 'g6' / 'typeinfer.py'))
    ti = importlib.util.module_from_spec(s); s.loader.exec_module(ti)
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    fn = {}
    for r in csv.DictReader(open(ROOT / 'config' / 'as-rev2' / 'functions.csv')):
        fn[(r['module'], int(r['start'], 16))] = (int(r['end'], 16), r['mode'])
    vt = collections.defaultdict(dict)
    for r in csv.DictReader(open(ROOT / 'config' / 'as-rev2' / 'vtables.csv')):
        if r['top'] == '0' and r['class']:
            vt[r['class']][int(r['slot'])] = r['target']
    try:
        pk = pickle.load(open(__import__('ramdir').cache(f'{_G6_ROOT}/cache/typeinfer.pkl'), 'rb'))
    except OSError:
        pk = {}
    def old(t):
        m, a = t.split(':'); v = pk.get(m, (0, {}))[1].get(int(a, 16))
        return v.get('args') if isinstance(v, dict) else None
    H = ot.headers(); kids = collections.defaultdict(list)
    for c, h in H.items():
        if h['bases']:
            kids[h['bases'][0]].append(c)
    def below(d):
        out, st_, seen = [], [d], set()
        while st_:
            x = st_.pop()
            if x in seen: continue
            seen.add(x); out.append(x); st_ += kids.get(x, [])
        return out
    tix = {'def': {}, 'call': collections.defaultdict(list), 'words': {}}   # one pass over the texts (a regex per family took >8 min)
    for f, t in texts.items():
        for m in re.finditer(r'\b(\w+)::vf(\d+)\(', t):
            tix['def'].setdefault((m.group(1), int(m.group(2))), f)
        ns = {int(x) for x in re.findall(r'(?:->|\.)vf(\d+)\(', t)}
        if ns:
            tix['words'][f] = set(re.findall(r'\w+', t))
            for x in ns:
                tix['call'][x].append(f)
    img = {}; memo = {}; st = collections.Counter(); out = []
    FL = ('f32', 'float')
    for d in sorted(H):
        for n, decl in sorted(H[d]['slots'].items()):
            if ot.slot_of(d, n) != d:
                continue
            ret, par = decl
            if '...' in par:
                st['variadic'] += 1; continue
            ps = [] if par in ('', 'void') else ot.split_args(par)
            ip = [p for p in ps if p.split()[0] not in FL]; fp = [p for p in ps if p.split()[0] in FL]
            fam = [c for c in below(d) if H[c]['slots'].get(n, decl) == decl]
            got, was = [], []
            for c in fam:
                t = vt.get(c, {}).get(n)
                if not t:
                    continue
                if t not in memo:
                    memo[t] = impl_args(ti, md, img, fn, t)
                if memo[t] is not None:
                    got.append(memo[t]); was.append(old(t))
            if not got:
                st['no_impl'] += 1; continue
            ni, nf = max(g[0] for g in got), max(g[1] for g in got)
            oi = max((w[0] for w in was if w), default=None); of = max((w[1] for w in was if w), default=None)
            new_ip, new_fp = list(ip), list(fp)
            if ni > len(ip):
                new_ip += ['u32 a%d' % k for k in range(len(ip) + 1, ni + 1)]
            elif ni < len(ip) and oi == len(ip) and all(re.fullmatch(r'u32 a\d+', p) for p in ip[ni:]):
                new_ip = ip[:ni]
            if nf > len(fp):
                new_fp += ['f32 f%d' % k for k in range(len(fp), nf)]
            elif nf < len(fp) and of == len(fp) and all(re.fullmatch(r'f32 f\d+', p) for p in fp[nf:]):
                new_fp = fp[:nf]
            if (new_ip, new_fp) == (ip, fp):
                st['agree'] += 1; continue
            if len(ps) != len(ip) + len(fp) or ps != ip + fp:
                st['mixed_order'] += 1; continue
            kind = ('add' if len(new_ip) + len(new_fp) > len(ps) else 'drop')
            clash = None
            bl = set(below(d)); hdrs = {H[c]['path'] for c in bl}
            for c in fam:
                if (c, n) in tix['def']:
                    clash = 'defined ' + tix['def'][(c, n)]; break
            for f in ([] if clash else tix['call'].get(n, ())):
                if GATE_SRC and f.startswith('src/'):
                    continue    # g6t1007 --gate-src: a src/ caller with the old arity fails the quick gate's compile (sound); definitions still refuse
                if tix['words'][f] & bl or any(h in texts[f] for h in hdrs):
                    clash = 'called ' + f; break
            if clash:
                st['clash_' + kind] += 1; out.append((d, n, decl, None, clash, len(got))); continue
            st[kind] += 1
            out.append((d, n, decl, (ret, ', '.join(new_ip + new_fp)), fam, len(got)))
    return out, st


def main():
    t0 = time.time()
    a = sys.argv[1:]
    ot = load_ot()
    texts = {}
    for f in list((ROOT / 'src').rglob('*.cpp')) + list((ROOT / 'include').rglob('*.h')):
        try:
            texts[str(f.relative_to(ROOT))] = f.read_text(errors='replace')
        except OSError:
            pass
    for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t'):
        if r.get('path') and 'vf' in r.get('path', '') or True:
            try:
                t = open(r['path'], errors='replace').read()
            except (OSError, KeyError, TypeError):
                continue
            if 'vf' in t:
                texts[r['path']] = t
    if a[0] == '--impl':    # g6t1007: python3 -I tools/g6/slotsig.py --impl [--apply]
        rows, st = plan_impl(ot, texts)
        for d, n, old, new, mem, nv in rows:
            print('%s vf%d %s(%s) -> %s  [%d impls]' % (d, n, old[0], old[1], ('%s(%s) x%d' % (new[0], new[1], len(mem))) if new else 'SKIP ' + mem, nv))
        print(dict(st), 'families', sum(1 for r in rows if r[3]), '%.1f s' % (time.time() - t0))
        if '--apply' in a:
            print('declarations edited', apply(rows, ot))
        return
    votes = json.load(open(a[0]))
    rows, st = plan(votes, ot, texts)
    for d, n, old, new, mem, nv in rows:
        print('%s vf%d %s(%s) -> %s  [%d sites]' % (d, n, old[0], old[1], ('%s(%s) x%d' % (new[0], new[1], len(mem))) if new else 'SKIP ' + mem, nv))
    print(dict(st), 'families', sum(1 for r in rows if r[3]), '%.1f s' % (time.time() - t0))
    if '--apply' in a:
        print('declarations edited', apply(rows, ot))
    if '--extend' in a:     # g6t956: header vtables shorter than the game's (objtype no_slot)
        ot2 = load_ot()     # fresh header parse after the edits above
        xr, xs = plan_extend(votes, ot2, vt_sizes())
        for c, s, add, nv in xr:
            print('EXTEND %s from slot %d: %s  [%d sites]' % (c, s, '; '.join('vf%d %s(%s)' % (k, r, p) for k, (r, p) in add), nv))
        print(dict(xs), 'classes', len(xr))
        if '--apply' in a:
            print('classes extended', apply_extend(xr, ot2))


if __name__ == '__main__':
    main()
