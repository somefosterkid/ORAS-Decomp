"""object typing for raw virtual calls in m2c drafts (g6t940).

  python3 -I tools/g6/objtype.py --census            # sites / evidence histogram over work-scope differ rows
  python3 -I tools/g6/objtype.py FILE [WHERE]        # print the rewritten draft (stdout)
  python3 -I tools/g6/objtype.py --sample N --out DIR   # rewrite N best drafts into DIR (no judge)

A raw m2c virtual call  M2C_FIELD(M2C_FIELD(o, u8 **, 0), R (**)(P), K)(o, a...)  (or M2C_FIELD(*o, ...); Ghidra's
(**(code **)(*o + K))(o, a...) with o a pointer: the slot's own types are then the only check) is
rewritten to  o->vfN(a...)  (N = K/4) when the OBJECT o has exactly one class C by anchored evidence and C (or a
base of C, from its shared header) declares vfN.  o's class comes from:
  decl    the draft already declares 'C *o'
  param   o is argK of a function whose argK class typeinfer's whole-program pass found (typeinfer_params.json),
          or arg0/self of a method (functions.csv class column, typeinfer_methods.json)
  load    o = M2C_FIELD(x, C **, F)  (m2c's own typed load)
  field   o = M2C_FIELD(x, u8 ** or u8 ***, F) with x of class X whose header declares 'D *m_<F>'
  fnp     the call's own function-pointer type has 'C *' as first parameter (m2c's typing)
  passed  o is the first argument of a method of C / argK of a function with an argK class
  callers (--callers) argK of a function whose callers' drafts pass objects of one class there
Evidence runs to a fixed point inside the function (a typed object's field loads type more objects).
An object whose declaration is already C * is called directly; otherwise through reinterpret_cast<C *>(o)
(pointer to pointer, never an integer).  Nothing is guessed from slot numbers alone.  The rewrite is
64-bit correct (no byte offsets into the vtable); the judge decides whether it is kept.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, json, re, sys, os, time, collections
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'g6'))
PRIM = {'u8', 's8', 'u16', 's16', 'u32', 's32', 'void', 'char', 'int', 'f32', 'f64', 's64', 'u64', 'bool', 'undefined4', 'uint'}

_H = {}
NDEF = collections.Counter()   # class -> number of header definitions (two = which one a source sees depends on its includes)


def headers():
    """class name -> {'path', 'bases', 'slots': {N: decl}, 'fields': {off: class}} from every shared header (one parse)."""
    if _H:
        return _H
    inc = ROOT / 'include'
    rx = re.compile(r'(?m)^(?:class|struct) (\w+)(?: : ([^{\n]+))? \{\n(.*?)^\};', re.S)
    for p in inc.rglob('*.h'):
        try:
            t = p.read_text(errors='replace')
        except OSError:
            continue
        for m in rx.finditer(t):
            name, bl, body = m.group(1), m.group(2) or '', m.group(3)
            bases = re.findall(r'(?:public|private|protected)?\s*(\w+)', bl)
            vorder = [v.group(1) for v in re.finditer(r'\bvirtual [^;(]*?(~?\w+)\s*\(', re.sub(r'//[^\n]*', '', body))]   # g6t956: every virtual, several per line too (Unk_SBMesh)
            slots = {}
            for s in re.finditer(r'(?m)^\s+virtual ([^;(]*?)\bvf(\d+)\(([^)]*)\)', body):
                slots[int(s.group(2))] = (s.group(1).strip(), s.group(3).strip())
            fields = {}
            for f in re.finditer(r'(?m)^\s+(\w+) \*\s*m_([0-9A-Fa-f]+);', body):
                if f.group(1) not in PRIM:
                    fields[int(f.group(2), 16)] = f.group(1)
            NDEF[name] += 1
            if name not in _H or slots:
                _H[name] = {'path': str(p.relative_to(inc)), 'bases': [b for b in bases if b not in ('public', 'private', 'protected', 'virtual')], 'slots': slots, 'fields': fields, 'vorder': vorder}
    return _H


_LAY = {}


def layout(c, depth=0):
    """C's vtable as the compiler lays it out from the shared headers: the primary base's slots, then each new virtual
    in declaration order (a destructor takes two slots, D1 + D0; an override reuses its base slot). A hand-edited
    header whose vfN is not at slot N (Unk_main_vtable_005D5DD0: vf7 is its slot 3) is therefore caught."""
    if c in _LAY:
        return _LAY[c]
    h = headers().get(c)
    if not h or depth > 8 or NDEF[c] > 1:
        _LAY[c] = None
        return None
    if h['bases'] and layout(h['bases'][0], depth + 1) is None:
        _LAY[c] = None
        return None
    lay = list(layout(h['bases'][0], depth + 1)) if h['bases'] else []
    for v in h.get('vorder', ()):
        if v.startswith('~'):
            if '~' not in lay:
                lay += ['~', '~']
        elif v not in lay:
            lay.append(v)
    _LAY[c] = lay
    return lay


def slot_of(c, n, depth=0):
    """the class (C or a base) declaring vfN, else None; vfN must sit at slot N of C's laid-out vtable."""
    if depth == 0:
        lay = layout(c)
        if not lay or len(lay) <= n or lay[n] != 'vf%d' % n:
            return None
    h = headers().get(c)
    if not h or depth > 8:
        return None
    if n in h['slots']:
        return c
    for b in h['bases'][:1]:      # the primary base only (+0, shares the vptr): a secondary base call adjusts this
        r = slot_of(b, n, depth + 1)
        if r:
            return r
    return None


_E = {}
RET = {}   # (mod, v1.4 start) -> class of the returned object (constructors)


def evidence():
    """(mod, v1.4 start) -> {k: class}: functions.csv methods (arg0) + typeinfer params/methods (rev2 addresses, translated)."""
    if _E:
        return _E
    import config
    m = collections.defaultdict(dict)
    for r in csv.DictReader(open(ROOT / 'config' / 'as-v1.4' / 'functions.csv')):
        if r['class']:
            mod = 'main' if r['module'] == 'code.bin' else r['module']
            m[(mod, int(r['start'], 16))][0] = r['class']
    for r in csv.DictReader(open(ROOT / 'config' / 'as-v1.4' / 'ctors.csv')):   # this of constructors / destructors
        if r['top'] == '0' and r['class']:
            mod = 'main' if r['module'] == 'code.bin' else r['module']
            m[(mod, int(r['function'], 16))].setdefault(0, r['class'])
            if r['kind'] == 'ctor':
                RET[(mod, int(r['function'], 16))] = r['class']     # armcc constructors return this
    rev = {}
    for f, kind in (('typeinfer_params.json', 'p'), ('typeinfer_methods.json', 'm')):
        try:
            d = json.load(open(ROOT / 'config' / 'g6' / f))
        except OSError:
            continue
        for k, v in d.items():
            mod, a = k.split(':')
            mod = 'main' if mod == 'code.bin' else mod
            rev[(mod, int(a, 16))] = v if kind == 'p' else {'0': v}
    # rev2 -> v1.4: translate every v1.4 start of the modules involved once
    mods = {k[0] for k in rev}
    for r in csv.DictReader(open(ROOT / 'config' / 'as-v1.4' / 'functions.csv')):
        mod = 'main' if r['module'] == 'code.bin' else r['module']
        if mod not in mods:
            continue
        a = int(r['start'], 16)
        try:
            img = _img(r['module'])
            b = img.translate(a)
        except Exception:
            continue
        v = rev.get((mod, b))
        if v:
            for kk, c in v.items():
                m[(mod, a)].setdefault(int(kk), c)
    _E.update(m)
    return _E


_IM = {}


def _img(module):
    import config
    if module not in _IM:
        _IM[module] = config.Image(module, 'as-rev2')
    return _IM[module]


FNT = r'(?P<ret>[^,;()]+?) \(\*\*\)\((?P<par>[^()]*(?:\([^()]*\))?[^()]*)\)'
SITE = re.compile(r'M2C_FIELD\((?:M2C_FIELD\((?P<o1>\w+), u8 \*\*, 0\)|\*(?P<o2>\w+)), ' + FNT + r', (?P<k>0x[0-9A-Fa-f]+|\d+)\)\(')
GSITE = re.compile(r'\(\*\*\(code \*\*\)\(\*(?:\((?:u8 \*\*|int \*)\))?(?P<o3>\w+) \+ (?P<k>0x[0-9a-fA-F]+|\d+)\)\)\(')   # Ghidra: (**(code **)(*o + K))(o, ...)
CALL = re.compile(r'\bsub_(\w+?)_([0-9A-Fa-f]{8})\(')


def close_paren(s, i):
    """s[i] == '(' -> index of its matching ')'."""
    d = 0
    for j in range(i, len(s)):
        if s[j] == '(':
            d += 1
        elif s[j] == ')':
            d -= 1
            if d == 0:
                return j
    return -1


def split_args(a):
    out, d, cur = [], 0, ''
    for ch in a:
        if ch in '([':
            d += 1
        elif ch in ')]':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur.strip()); cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def where_key(where):
    if ':' in where:
        mod, a = where.split(':')
    else:
        mod, a = 'main', where
    return mod, int(a, 16)


def infer(text, where):
    """variable -> (class, evidence) for objects with exactly one class."""
    H = headers(); E = evidence()
    ev = collections.defaultdict(lambda: collections.defaultdict(set))
    for m in re.finditer(r'\b(\w+) \*(?:const )?(\w+)\s*[;,)=]', text):
        if m.group(1) in H and m.group(1) not in PRIM:
            ev[m.group(2)][m.group(1)].add('decl')
    own = E.get(where_key(where), {}) if where else {}
    for k, c in own.items():
        if c in H:
            ev['arg%d' % k][c].add('param')
            if k == 0:
                ev['self'][c].add('param')
    for m in re.finditer(r'\b(\w+) = M2C_FIELD\((\w+), (\w+) \*\*, (?:0x[0-9A-Fa-f]+|\d+)\);', text):
        if m.group(3) in H:
            ev[m.group(1)][m.group(3)].add('load')
    for m in re.finditer(r'\b(\w+) = sub_(\w+?)_([0-9A-Fa-f]{8})\(', text):
        c = RET.get((m.group(2), int(m.group(3), 16)))
        if c in H:
            ev[m.group(1)][c].add('ctor')
    for m in CALL.finditer(text):
        e = E.get((m.group(1), int(m.group(2), 16)))
        if not e:
            continue
        j = close_paren(text, m.end() - 1)
        args = split_args(text[m.end():j])
        for k, c in e.items():
            if k < len(args) and re.fullmatch(r'\w+', args[k]) and c in H:
                ev[args[k]][c].add('passed')
    for m in SITE.finditer(text):
        o = m.group('o1') or m.group('o2')
        p0 = split_args(m.group('par'))[:1]
        if p0 and re.fullmatch(r'(\w+) \*', p0[0]) and p0[0][:-2] in H:
            ev[o][p0[0][:-2]].add('fnp')
    loads = [(m.group(1), m.group(2), int(m.group(3), 0)) for m in re.finditer(r'\b(\w+) = M2C_FIELD\((\w+), u8 \*\*\*?, (0x[0-9A-Fa-f]+|\d+)\);', text)]
    for _ in range(4):
        grew = False
        for v, x, off in loads:
            cx = one(ev.get(x))
            if not cx:
                continue
            d = field_of(cx, off)
            if d and d not in ev[v]:
                ev[v][d].add('field'); grew = True
        if not grew:
            break
    out = {}
    for v, cs in ev.items():
        c = one(cs)
        if c:
            out[v] = (c, sorted(cs[c]))
    return out


def slot_decl(c, n):
    d = slot_of(c, n)
    return headers()[d]['slots'][n] if d else None


W32 = {'u32', 's32', 'int', 'uint', 'undefined4', 'unsigned int'}


def same_kind(a, b):
    """two C types the call converts alike: equal, both 32-bit integers, or both pointers (a narrower or
    differently signed one changes the extensions around the call)."""
    a, b = a.replace('const ', '').strip(), b.replace('const ', '').strip()
    return a == b or (a in W32 and b in W32) or (a.endswith('*') and b.endswith('*'))


NARROW = {'u8', 's8', 'u16', 's16', 'bool'}
RETNARROW = os.environ.get('OBJTYPE_RETNARROW', '1') != '0'   # g6t956: m2c's default s32 return vs a header u8/bool: armcc callers
# never re-extend a narrow return, so the typed call is codegen-neutral (300 sample: 14 more rows, all ties, 0 worse)


def compatible(sd, args, decl, text, s, e, raw=None):
    """None when the call compiles against the shared header's slot declaration as far as the text shows, else
    the refusal reason (the slot declaration is the class's: a draft never gets a local signature)."""
    ret, par = sd
    ps = [] if par in ('', 'void') else split_args(par)
    if '...' not in par and len(ps) != len(args):
        return 'arity_differs'
    for p, a in zip(ps, args):
        if p == '...':
            break
        if re.fullmatch(r'\w+', a) and a in decl and '*' not in p:
            return 'pointer_to_int_param'
        if re.fullmatch(r'\w+', a) and a in decl and p.endswith('*') or (re.fullmatch(r'\w+', a) and a in decl and re.sub(r'\s*\w+$', '', p).endswith('*')):
            pt = re.sub(r'\s*\w+$', '', p) if not p.endswith('*') else p
            if pt.replace('const ', '').replace(' ', '') not in (decl[a].replace(' ', ''), 'void*'):
                return 'param_type_differs'   # g6t956: s32 * passed where the slot takes F32Blocks * (#167)
        if '*' not in p and (a.startswith('&') or re.search(r'(?m)^\s*\w[\w ]* %s\s*\[' % re.escape(a), text)):
            return 'pointer_to_int_param'   # g6t956: &local / an array decays to a pointer (Ghidra drafts: #167)
    line0 = text.rfind('\n', 0, s) + 1
    stmt = text[line0:s].strip() == '' and text[e + 1:e + 2] == ';'
    r = ret.replace('virtual', '').strip()
    if not stmt and r == 'void':
        return 'void_used_as_value'
    if not stmt and raw is None and r.endswith('*'):
        return 'return_type_differs'   # g6t956: a Ghidra site stores the result in an integer (undefined4): #513
    if raw:   # the draft's own call type (m2c read it off the game's code) against the header's
        rr, rp = raw
        if not stmt and not same_kind(rr, r) and not (RETNARROW and rr.strip() in ('s32', 'u32') and r in NARROW):
            return 'return_type_differs'
        for p, q in zip(ps, rp):
            if p == '...' or q == '...':
                break
            pt = re.sub(r'\s*\w+$', '', p) if not p.endswith('*') else p
            if not same_kind(pt, q):
                return 'param_type_differs'
    return None


def field_of(c, off, depth=0):
    h = headers().get(c)
    if not h or depth > 8:
        return None
    if off in h['fields']:
        return h['fields'][off]
    for b in h['bases'][:1]:      # primary base at +0 only
        r = field_of(b, off, depth + 1)
        if r:
            return r
    return None


def one(cs):
    """the single class of an evidence set; a base and its derived class agree (the derived one wins)."""
    if not cs:
        return None
    cl = set(cs)
    if len(cl) == 1:
        return next(iter(cl))
    def anc(c, depth=0):
        h = headers().get(c)
        if not h or depth > 8:
            return set()
        out = set(h['bases'][:1])     # primary chain: the same pointer value
        for b in h['bases'][:1]:
            out |= anc(b, depth + 1)
        return out
    leaves = [c for c in cl if not any(c in anc(d) for d in cl if d != c)]
    if len(leaves) == 1 and all(c == leaves[0] or c in anc(leaves[0]) for c in cl):
        return leaves[0]
    return None


VOTES = []   # g6t956: refused typed sites = the game's call shape for (class, slot): tools/g6/slotsig.py votes on them


def _vote(where, c, k, args, raw, text, s, e, why, gh):
    line0 = text.rfind('\n', 0, s) + 1
    used = not (text[line0:s].strip() == '' and text[e + 1:e + 2] == ';')
    VOTES.append({'where': where, 'cls': c, 'slot': k // 4 if k % 4 == 0 else None, 'k': k, 'nargs': len(args) - 1,
                  'used': used, 'ret': raw[0] if raw else None, 'par': raw[1] if raw else None, 'why': why,
                  'src': 'ghidra' if gh else 'm2c', 'decl': slot_decl(c, k // 4) if k % 4 == 0 else None})


def rewrite(text, where, stat=None):
    """-> (new text, sites rewritten, sites seen)."""
    st = stat if stat is not None else collections.Counter()
    ty = infer(text, where)
    ghidra = '(code **)' in text
    if ghidra:   # Ghidra drafts: param_N is argN-1 for the parameter evidence
        g = infer(re.sub(r'\bparam_(\d)\b', lambda x: 'arg%d' % (int(x.group(1)) - 1), text), where)
        for v, c in g.items():
            mm = re.fullmatch(r'arg(\d)', v)
            ty.setdefault('param_%d' % (int(mm.group(1)) + 1) if mm else v, c)
    decl = {m.group(3): m.group(1) + ' ' + m.group(2) for m in re.finditer(r'\b(\w+) (\*+)(?:const )?(\w+)\s*[;,)=]', text)}   # pointer declarations
    out, pos, n, seen, incs = [], 0, 0, 0, set()
    sites = sorted(list(SITE.finditer(text)) + (list(GSITE.finditer(text)) if ghidra else []), key=lambda x: x.start())
    for m in sites:
        if m.start() < pos:
            continue
        gh = m.re is GSITE
        seen += 1
        o = m.group('o3') if gh else (m.group('o1') or m.group('o2'))
        j = close_paren(text, m.end() - 1)
        args = split_args(text[m.end():j])
        k = int(m.group('k'), 0)
        if not args or args[0] != o:
            st['obj_not_first_arg'] += 1; continue
        if o not in ty:
            st['untyped'] += 1; continue
        c, evs = ty[o]
        if o not in decl:   # an integer-typed object would need an int -> pointer cast: never
            st['obj_not_pointer'] += 1; continue
        raw = None if gh else (m.group('ret'), split_args(m.group('par'))[1:])
        if k % 4 or not slot_of(c, k // 4):
            st['no_slot'] += 1
            _vote(where, c, k, args, raw, text, m.start(), j, 'no_slot', gh)
            continue
        why = compatible(slot_decl(c, k // 4), args[1:], decl, text, m.start(), j, raw)
        _vote(where, c, k, args, raw, text, m.start(), j, why or 'ok', gh)   # accepted sites vote too (unanimity)
        if why:
            st[why] += 1
            continue
        recv = o + '->' if decl.get(o) == c + ' *' else 'reinterpret_cast<%s *>(%s)->' % (c, o)
        out.append(text[pos:m.start()])
        out.append('%svf%d(%s)' % (recv, k // 4, ', '.join(args[1:])))
        pos = j + 1; n += 1
        st['rewritten'] += 1; st['ev_' + '+'.join(evs)] += 1
        incs.add(headers()[c]['path'])
    out.append(text[pos:])
    t = ''.join(out)
    if n:
        have = set(re.findall(r'#include "([^"]+)"', t))
        add = ''.join('#include "%s"\n' % p for p in sorted(incs - have))
        if add:
            i = t.find('#include "types.h"\n')
            t = t[:i + len('#include "types.h"\n')] + add + t[i + len('#include "types.h"\n'):] if i >= 0 else add + t
    return t, n, seen


ADDED = set()   # ((mod, v1.4 start), k) the callers pass added


def dump_rev2(path):
    """g6t956: the callers pass's parameter classes as config/g6/objtype_params.json, keyed like typeinfer_params
    ('code.bin:START' / 'DllX:START', as-rev2 starts) for ghidra_types.typeinfer_params (m2c drafter type context)."""
    out = collections.defaultdict(dict); E = evidence()
    for (mod, a), k in sorted(ADDED):
        if k == 0:
            continue
        m = 'code.bin' if mod == 'main' else mod
        try:
            b = _img(m).translate(a)
        except Exception:
            continue
        if b is None:
            continue
        out['%s:%X' % (m, b)][str(k)] = E[(mod, a)][k]
    Path(path).write_text(json.dumps(out, indent=0, sort_keys=True) + '\n')
    return sum(len(v) for v in out.values())


def callers_pass(rounds=2, texts=None):
    """whole-program step over every kept draft (and the matched sources): a call sub_M_A(.., v, ..) whose argument v
    has a class by this file's own evidence votes for argK of M:A; an argK whose votes name one class (one()) gets it.
    Added to evidence() (never overrides typeinfer/functions.csv); rounds repeat with the grown evidence."""
    E = evidence(); H = headers()
    if texts is None:
        texts = []
        for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t'):
            try:
                texts.append((r['where'], open(r['path'], errors='replace').read()))
            except OSError:
                pass
    added = 0
    for _ in range(rounds):
        votes = collections.defaultdict(lambda: collections.defaultdict(lambda: collections.defaultdict(set)))
        for w, t in texts:
            if 'sub_' not in t:
                continue
            ty = infer(t, w)
            if not ty:
                continue
            for m in CALL.finditer(t):
                j = close_paren(t, m.end() - 1)
                for k, a in enumerate(split_args(t[m.end():j])[:4]):
                    if a in ty:
                        votes[(m.group(1), int(m.group(2), 16))][k][ty[a][0]].add(w)
        n0 = added
        for key, ks in votes.items():
            for k, cs in ks.items():
                c = one(cs)
                if c and c in H and k not in E.get(key, {}):
                    E.setdefault(key, {})[k] = c; added += 1
                    ADDED.add((key, k))
        if added == n0:
            break
    return added


def best_rows():
    import workscope
    ws = workscope.work_set()
    for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t'):
        if r['status'] == 'differ' and r['where'] in ws:
            yield r


def main():
    a = sys.argv[1:]
    t0 = time.time()
    if '--callers' in a:
        a.remove('--callers')
        print('callers_pass: %d parameter classes added (%.1f s)' % (callers_pass(), time.time() - t0))
        if '--dump' in a:   # the grown parameter classes (v1.4 addresses) for drafters / typeinfer to read
            i = a.index('--dump'); out = a[i + 1]; del a[i:i + 2]
            Path(out).write_text(json.dumps({'%s:%X' % k: {str(i): c for i, c in sorted(v.items())} for k, v in sorted(evidence().items())}, indent=0, sort_keys=True) + '\n')
        if '--dump-rev2' in a:
            i = a.index('--dump-rev2'); out = a[i + 1]; del a[i:i + 2]
            print('dump_rev2: %d parameter classes -> %s' % (dump_rev2(out), out))
    if a and a[0] == '--census':
        st = collections.Counter(); rows = 0
        for r in best_rows():
            s = open(r['path'], errors='replace').read()
            if 'M2C_FIELD(' not in s and '(code **)' not in s:
                continue
            _, n, seen = rewrite(s, r['where'], st)
            rows += bool(n)
        print(dict(sorted(st.items(), key=lambda x: -x[1])), 'rows', rows, '%.1f s' % (time.time() - t0))
        if '--votes' in a:
            Path(a[a.index('--votes') + 1]).write_text(json.dumps(VOTES) + '\n')
        return
    if a and a[0] == '--sample':
        N = int(a[1]); out = Path(a[a.index('--out') + 1]); out.mkdir(parents=True, exist_ok=True)
        st = collections.Counter(); got = []
        for r in best_rows():
            s = open(r['path'], errors='replace').read()
            t, n, _ = rewrite(s, r['where'], st)
            if n:
                got.append((r, t, n))
        got.sort(key=lambda x: -int(x[0]['aligned'] or 0))
        import random
        random.seed(940)
        pick = got if len(got) <= N else random.sample(got, N)
        with open(out / 'list.tsv', 'w') as f:
            for r, t, n in pick:
                fn = out / (r['where'].replace(':', '_') + '.cpp')
                fn.write_text(t)
                f.write('%s\t%s\t%d\n' % (r['where'], fn, n))
        print('rows with a rewrite', len(got), 'written', len(pick), dict(st), '%.1f s' % (time.time() - t0))
        return
    t, n, seen = rewrite(open(a[0], errors='replace').read(), a[1] if len(a) > 1 else '')
    sys.stdout.write(t)
    print('// objtype: %d of %d sites' % (n, seen), file=sys.stderr)


if __name__ == '__main__':
    main()
