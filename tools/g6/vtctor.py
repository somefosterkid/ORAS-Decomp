"""g6t1008: rewrite an inlined 'new (heap) Cls' that a draft spells as a hand vtable store.

m2c drafts spell the game's 'new (heap) Cls' of a class with an inline constructor as
    X = sub_main_001235A8(size, heap);          // operator new(size_t, Unk_main_Heap *) (HeapNew.h)
    if (!(X == 0)) { M2C_FIELD(X, s32 **, 0) = &data_<vtable>; M2C_FIELD(X, s32 *, 0x18) = 0; ... }
and honest.py (g6t1003/g6t1006) refuses the vptr store. This writes the honest form: the class gets an inline
constructor in its shared header with the field stores as its init list, and the site becomes
    X = (T) new (heap) Cls;
whose vptr store the compiler emits. Taken only when it is sound by construction:
  - the class (Unk_<Mod>_vtable_<addr>, the stored vtable's own class) has a header, declares no base and its
    RTTI has no base (a base ctor would run first), and declares no constructor yet (or exactly the one this
    tool wrote with the same init list: a site with other inits is skipped, not merged);
  - every store in the null-checked block is to X at a constant offset with a constant value, and the header
    names a member at that offset (m_<hex>); the vptr store is at offset 0;
  - the allocator is operator new (code.bin 0x001235A8 v1.4 / 0x00123480 rev2 or a CRO import stub to it),
    its heap argument is a pointer (never an int), and the size equals the header's 'sizeof' comment when
    there is one (the judge checks the rest: 'new' passes sizeof(Cls)).
Nothing else in the draft changes. Usage:
  python3 -I tools/g6/vtctor.py DRAFT.cpp [OUT.cpp] [--headers]   rewrite one draft (--headers edits headers)
  python3 -I tools/g6/vtctor.py --scan LIST.tsv [OUT]               count rewritable sites over best.tsv rows
  --fixbase  also declare the class's RTTI base in its header when the pad after the vptr is exactly the base
             (clang sizeof, host64.py) and src defines no ctor/dtor of the class (fix_base)
Test: tools/g6/test_vtctor_g6t1008.py.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, re, json, csv, time, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent

NEW_CODE = {'sub_main_001235A8', 'sub_main_00123480', 'sub_001235A8', 'sub_00123480'}
NEW_TARGETS = {'sub_001235A8', 'sub_00123480'}
VSTORE = re.compile(r'^(\s*)M2C_FIELD\((\w+), \w+ \*+, 0\) = (?:\([^()]*\)\s*)?&?(data_(?:(\w+?)_)?([0-9A-F]{8}));\s*$')
FSTORE = re.compile(r'^\s*M2C_FIELD\((\w+), (\w+) \*, (0x[0-9A-Fa-f]+|\d+)\) = (-?(?:0x[0-9A-Fa-f]+|\d+)|[A-Za-z_]\w*)[uU]?;\s*$')
IDENT = re.compile(r'^[A-Za-z_]\w*$')
MTYPES = {}   # class -> {member offset: declared type}, read from its header (a variable init becomes a ctor parameter)
ALLOC = re.compile(r'^(\s*)(\w+) = (?:\(([^()]*)\)\s*)?\(?(sub_\w+)\((0x[0-9A-Fa-f]+|\d+)U?, (?:\([^()]*\)\s*)?(\w+|M2C_FIELD\(\w+, [\w ]+\*\*+, (?:0x[0-9A-Fa-f]+|\d+)\))\)\)?;\s*$')
GUARD = re.compile(r'^\s*if \((?:!\((\w+) == 0\)|(\w+) != 0)\) \{\s*$')
MEMBER = re.compile(r'^\s+(?:[\w:<>]+\s*\**\s*)m_([0-9a-fA-F]+)(\[[^\]]*\])?;', re.M)


def hdir(mod):
    return ROOT / 'include' if mod == 'code.bin' else ROOT / 'include' / mod


def inc_of(mod, cls):
    return '%s.h' % cls if mod == 'code.bin' else '%s/%s.h' % (mod, cls)


_graph = []


def graph():
    if not _graph:
        _graph.append(json.loads((ROOT / 'config' / 'g6' / 'classgraph.json').read_text()))
    return _graph[0]


def is_new(mod, name):
    """is NAME (a draft callee) the game's operator new(size, heap)?"""
    if name in NEW_CODE:
        return True
    m = re.match(r'sub_(\w+)_([0-9A-F]{8})$', name)
    if not m or m.group(1) in ('main',) or mod == 'code.bin':
        return False
    for d in (str(HERE), str(ROOT / 'tools')):
        sys.path.insert(0, d) if d not in sys.path else None
    try:
        import m2c_bake
        w = m2c_bake.static_word(m.group(1), int(m.group(2), 16) + 4)
    except Exception:
        return False
    return w in NEW_TARGETS


def class_of(sym, mod):
    m = re.match(r'data_(?:(\w+?)_)?([0-9A-F]{8})$', sym)
    if not m:
        return None, None
    cm = m.group(1) or 'main'
    c = 'Unk_%s_vtable_%s' % (cm, m.group(2))
    return (c, 'code.bin' if cm == 'main' else cm) if c in graph() else (None, None)


BCTOR = re.compile(r'^\s*(\w+) = (?:\([^()]*\)\s*)?_ZN\d+(\w+?)C[12]E(\w*)\((?:\([^()]*\)\s*)?(\w+)((?:, [^()]*(?:\([^()]*\)[^()]*)*)?)\);\s*$')


def base_params(base, mod):
    """the parameter list of BASE's one declared constructor (its header), e.g. ['void* heap']."""
    for d in (hdir(mod), ROOT / 'include'):
        hp = d / (base + '.h')
        if hp.exists():
            ds = re.findall(r'^\s+%s\(([^)]*)\);' % re.escape(base), hp.read_text(), re.M)
            if len(ds) == 1:
                return [x.strip() for x in ds[0].split(',') if x.strip() and x.strip() != 'void']
    return None


def ctor_text(cls, inits, bparams=None):
    il = ['m_%x(%s)' % (o, ('v_%x' % o) if IDENT.match(v) else v) for o, v in inits]
    mp = ['%s v_%x' % (MTYPES.get(cls, {}).get(o, 'u32'), o) for o, v in inits if IDENT.match(v)]
    ps = ''
    if bparams is not None:
        names = [re.findall(r'\w+', p)[-1] if re.search(r'[\s*&]\w+$', p) else 'a%d' % k for k, p in enumerate(bparams)]
        ps = ', '.join(p if re.search(r'[\s*&]\w+$', p) else '%s a%d' % (p, k) for k, p in enumerate(bparams))
        il = ['%s(%s)' % (BASE_OF.get(cls), ', '.join(names))] + il
    ps = ', '.join([x for x in [ps] + mp if x])
    return '    %s(%s)%s {}  // vtctor g6t1008: inline ctor of the game\'s new sites' % (cls, ps, (' : ' + ', '.join(il)) if il else '')


BASE_OF = {}
SUBCALL = re.compile(r'^\s*(\w+) = (?:\([^()]*\)\s*)?\(?(sub_(\w+?)_([0-9A-F]{8}))\((?:\([^()]*\)\s*)?(\w+)((?:, [^()]*(?:\([^()]*\)[^()]*)*)?)\)\)?;\s*$')
_CTORS = []
SYMS = {}   # mangled name -> where, for the unnamed base ctors a rewrite calls by name (symbols.d, --headers)
MTYPE = {'void': 'v', 'u8': 'h', 's8': 'a', 'u16': 't', 's16': 's', 'u32': 'j', 's32': 'i', 'int': 'i',
         'unsigned int': 'j', 'bool': 'b', 'char': 'c', 'f32': 'f', 'float': 'f'}


def ctors_of(mod, addr):
    """classes whose constructor is at MOD:ADDR (config/as-v1.4/ctors.csv, top-level object only)."""
    if not _CTORS:
        d = collections.defaultdict(set)
        for r in csv.DictReader(open(ROOT / 'config' / 'as-v1.4' / 'ctors.csv')):
            if r['kind'] == 'ctor' and r['top'] == '0':
                d[(r['module'], int(r['function'], 16))].add(r['class'])
        _CTORS.append(d)
    return _CTORS[0].get((mod, addr), set())


def mangle_param(p):
    """Itanium mangling of one simple parameter type ('void *', 'u32', 'Unk_main_X *'); None if not simple."""
    t = re.sub(r'\s+\w+$', '', p.strip()) if re.search(r'[\w*&]\s+\w+$', p.strip()) else p.strip()
    t = t.replace(' *', '*').replace('* ', '*').strip()
    n = len(t) - len(t.rstrip('*')); t = t.rstrip('*').strip()
    if t.startswith('const ') or '::' in t or '<' in t:
        return None
    m = MTYPE.get(t) or (('%d%s' % (len(t), t)) if re.match(r'^[A-Za-z_]\w*$', t) else None)
    return 'P' * n + m if m else None


def base_call(line, x, mod, cls):
    """(base, [args], xa, symbols) for 'X = Base::Base(XA, args)' spelled mangled, or through an unnamed
    sub_ that ctors.csv lists as the RTTI base's ctor with one header ctor of that arity (named then)."""
    bc = BCTOR.match(line)
    if bc:
        return (bc.group(2), [v.strip() for v in bc.group(5).split(',') if v.strip()], bc.group(4), {}) if bc.group(1) == x else None
    sc = SUBCALL.match(line)
    if not sc or sc.group(1) != x:
        return None
    m = 'code.bin' if sc.group(3) == 'main' else sc.group(3)
    gb = [b['cls'] for b in graph()[cls].get('bases', [])]
    if len(gb) != 1 or not gb[0] or gb[0] not in ctors_of(m, int(sc.group(4), 16)):
        return None
    b = gb[0]
    args = [v.strip() for v in sc.group(6).split(',') if v.strip()]
    bm = 'code.bin' if b.startswith('Unk_main_') else mod
    hp = hdir(bm) / (b + '.h')
    if not hp.exists():
        return None
    ds = [[x.strip() for x in d.split(',') if x.strip() and x.strip() != 'void']
          for d in re.findall(r'^\s+%s\(([^)]*)\);' % re.escape(b), hp.read_text(), re.M)]
    ds = [d for d in ds if len(d) == len(args)]
    if len(ds) != 1:
        return None
    ps = [mangle_param(p) for p in ds[0]]
    if any(p is None for p in ps):
        return None
    tail = ''.join(ps) or 'v'
    where = ('0x%s' % sc.group(4)) if m == 'code.bin' else '%s:0x%s' % (m, sc.group(4))
    syms = {'_ZN%d%sC%dE%s' % (len(b), b, k, tail): where for k in (1, 2)}
    return (b, args, sc.group(5), syms)
HTEXT = {}
MOD = [None]
CLS = [None]
FIXBASE = [False]


_SIZE = {}


def sizeof32(cls, mod):
    """clang's 32-bit ARM sizeof of CLS from its own header (tools/g6/host64.py), or None."""
    if cls not in _SIZE:
        _SIZE[cls] = None
        for d in (hdir(mod), ROOT / 'include'):
            hp = d / (cls + '.h')
            if hp.exists():
                sys.path.insert(0, str(HERE)) if str(HERE) not in sys.path else None
                import host64
                lay = host64.layout_one(str(hp.relative_to(ROOT)))[1]
                if cls in lay and lay[cls][0] > 0:
                    _SIZE[cls] = lay[cls][0]
                break
    return _SIZE[cls]


def fix_base(cls, mod, h):
    """(new header text or None, why): declare CLS's one RTTI base when the header's pad right after the vptr
    ('u8 unk_4[N];' / 'pad_4') is exactly that base's bytes (sizeof(base) == 4 + N), nothing in src defines
    CLS's ctor/dtor (an out-of-line dtor would start calling the base dtor) and the base has a header."""
    g = graph()[cls].get('bases', [])
    if len(g) != 1 or g[0]['virtual'] or g[0]['off'] != 0 or not g[0]['cls']:
        return None, 'RTTI base not single/known'
    b = g[0]['cls']
    d = re.search(r'^(?:class|struct)\s+%s\s*\{' % re.escape(cls), h, re.M)
    if not d:
        return None, 'header declares another base'
    pad = re.compile(r'^\s+u8 (?:unk|pad)_4\[(0x[0-9a-fA-F]+|\d+)\];[^\n]*\n', re.M).search(h, d.end())
    nxt = re.compile(r'^\s+(?!virtual\b|public:|private:|protected:|//)\S[^\n]*;', re.M).search(h, d.end())
    if not pad or not nxt or nxt.start() != pad.start():
        return None, 'no base pad at +4'
    bmod = 'code.bin' if b.startswith('Unk_main_') else mod
    bh = hdir(bmod) / (b + '.h')
    if not bh.exists():
        return None, 'base has no header'
    sz = sizeof32(b, bmod)
    if sz is None or sz != 4 + int(pad.group(1), 0):
        return None, 'base size %s != pad' % sz
    if _defined_in_src(cls):
        return None, 'ctor/dtor defined in src'
    inc = inc_of(bmod, b)
    t = h[:pad.start()] + h[pad.end():]
    t = t[:d.start()] + re.sub(r'\s*\{$', ' : public %s {' % b, t[d.start():d.end()]) + t[d.end():]
    if '#include "%s"' % inc not in t:
        t = re.sub(r'(#include "types.h"\n)', r'\1#include "%s"\n' % inc, t, count=1)
    return t, 'ok'


_SRCDEFS = []


def _defined_in_src(cls):
    if not _SRCDEFS:
        sd = set()
        for p in (ROOT / 'src').rglob('*.cpp'):
            txt = p.read_text(errors='replace')
            sd.update(re.findall(r'(\w+)::~?\1\(', txt))
        _SRCDEFS.append(sd)
    return cls in _SRCDEFS[0]


def header_ok(cls, mod, inits, base=None):
    """(text, new_text or None, why): the header with the inline ctor for INITS (after BASE's ctor)."""
    hp = hdir(mod) / (cls + '.h')
    if not hp.exists():
        return None, None, 'no header'
    h = HTEXT.get(hp) or hp.read_text()
    d = re.search(r'^(?:class|struct)\s+%s\s*(:[^{]*)?\{' % re.escape(cls), h, re.M)
    if base and d and not d.group(1) and FIXBASE[0]:
        nh, why = fix_base(cls, mod, h)
        if nh is None:
            return h, None, 'header lacks the RTTI base: ' + why
        h = nh
        d = re.search(r'^(?:class|struct)\s+%s\s*(:[^{]*)?\{' % re.escape(cls), h, re.M)
    if not d:
        return h, None, 'no class decl'
    gb = [b['cls'] for b in graph()[cls].get('bases', [])]
    bparams = None
    if base:
        if gb != [base[0]]:
            return h, None, 'base ctor is not the RTTI base'
        if not d.group(1) or not re.match(r'^:\s*public\s+%s\s*$' % re.escape(base[0]), d.group(1).strip()):
            return h, None, 'header lacks the RTTI base'
        bparams = base_params(base[0], mod)
        if bparams is None or len(bparams) != len(base[1]):
            return h, None, 'base ctor not declared with that arity'
        BASE_OF[cls] = base[0]
    elif d.group(1) or gb:
        return h, None, 'has base'
    mems = {int(x, 16) for x, _ in MEMBER.findall(h)}
    MTYPES[cls] = {int(o, 16): t.strip() for t, o in re.findall(r'^\s+((?:const\s+)?[\w:]+(?:\s*\*+)?)\s*m_([0-9a-fA-F]+);', h, re.M)}
    for o, v in inits:
        if o not in mems:
            return h, None, 'no member at 0x%x' % o
        if IDENT.match(v) and o not in MTYPES[cls]:
            return h, None, 'no member at 0x%x' % o
    want = ctor_text(cls, inits, bparams)
    ex = re.findall(r'^\s+%s\(.*$' % re.escape(cls), h, re.M)
    if ex:
        return h, (h if ex == [want] else None), ('same ctor' if ex == [want] else 'has another ctor')
    # insert after the 'public:' line of the class, or as its first line
    end = h.index('{', d.start()) + 1
    pub = re.compile(r'\n\s*public:\s*\n').match(h, end - 1) or re.compile(r'\npublic:\n').match(h, end)
    at = pub.end() if pub else end + 1
    if not pub:
        want = 'public:\n' + want
    return h, h[:at] + want + '\n' + h[at:], 'ok'


PURE = re.compile(r'^\s*(\w+) = (?:\([\w *]+\)\s*)?(\w+(?:\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+))?);\s*$')


def _pure(L, k, x):
    """L[k] is 'T = V [+- const];' of a local assigned only here and not about X: m2c scheduled it into the block; it
    goes right after the new-expression (no memory access, no call, nothing the constructor reads)."""
    m = PURE.match(L[k])
    if not m or m.group(1) == x or re.search(r'\b%s\b' % re.escape(x), m.group(2)):
        return False
    t = '\n'.join(L)
    return len(re.findall(r'^\s*%s = ' % re.escape(m.group(1)), t, re.M)) == 1 and \
        re.search(r'^\s*[\w ]+\**\s*%s;' % re.escape(m.group(1)), t, re.M) is not None


def _fields(L, k, step, x, late=None):
    while 0 <= k < len(L) and ((FSTORE.match(L[k]) and FSTORE.match(L[k]).group(1) == x)
                               or (late is not None and _pure(L, k, x))):
        if late is not None and not FSTORE.match(L[k]):
            late.append(k)
        k += step
    return k


def site_shape(L, i, x):
    """the lines of one inlined 'new (heap) Cls(args)' around the vptr store L[i] to X, or a why string:
    dict(a=alloc line, z=last replaced line, xa=alloc var, res=assigned var, bc=base ctor match, fl=field lines)."""
    late = []
    lo, hi = _fields(L, i - 1, -1, x, late), _fields(L, i + 1, 1, x, late)
    fl = [k for k in list(range(lo + 1, i)) + list(range(i + 1, hi)) if k not in late]
    bc = base_call(L[lo], x, MOD[0], CLS[0]) if lo >= 0 else None
    # A: X = new(..); if (!(X == 0)) { [X = Base(X, ..);] fields } -- all inside the guard
    g = lo - 1 if bc else lo
    gm = GUARD.match(L[g]) if g >= 0 else None
    if gm and (gm.group(1) or gm.group(2)) == x and (not bc or bc[2] == x):
        if hi >= len(L) or L[hi].strip() != '}':
            return 'block holds other statements'
        return dict(a=g - 1, z=hi, xa=x, res=x, bc=bc, fl=fl, late=sorted(late))
    # D: X = new(..); if (X == 0) goto L; [X = Base(X, ..);] fields; goto L;  (m2c's switch arms)
    gd = lo - 1 if bc else lo
    gl = re.match(r'^\s*if \(%s == 0\) goto (block_\w+);\s*$' % re.escape(x), L[gd]) if gd >= 0 else None
    if gl and (not bc or bc[2] == x) and hi < len(L) and L[hi].strip() == 'goto %s;' % gl.group(1):
        return dict(a=gd - 1, z=hi - 1, xa=x, res=x, bc=bc, fl=fl, late=sorted(late))
    # B: XA = new(..); if (!(XA != 0)) { RES = 0; goto L; } X = Base(XA, ..); RES = X; fields; L:
    k = lo; res = None
    mr = re.match(r'^\s*(\w+) = %s;\s*$' % re.escape(x), L[k]) if k >= 0 else None
    if mr and not bc:
        res = mr.group(1); k -= 1
        bc = base_call(L[k], x, MOD[0], CLS[0]) if k >= 0 else None
    if bc and res and k >= 5:
        xa = bc[2]
        lab = re.match(r'^(block_\w+):\s*$', L[hi].strip()) if hi < len(L) else None
        neg = re.match(r'^\s*if \((?:!\(%s != 0\)|%s == 0)\) \{\s*$' % (re.escape(xa), re.escape(xa)), L[k - 4])
        if lab and neg and L[k - 1].strip() == '}' and L[k - 2].strip() == 'goto %s;' % lab.group(1) \
                and L[k - 3].strip() == '%s = 0;' % res:
            rest = '\n'.join(L[hi:])
            if re.search(r'\b(%s|%s)\b' % (re.escape(x), re.escape(xa)), rest):
                return 'constructed temp used after the site'
            return dict(a=k - 5, z=hi - 1, xa=xa, res=res, bc=bc, fl=fl, late=sorted(late))
    if lo >= 0 and re.match(r'^\s*%s = ' % re.escape(x), L[lo]) and not ALLOC.match(L[lo]):
        return 'base ctor call (unnamed or not on X)'
    return 'no null-checked new block'


def int_target(L, sh, cls):
    """an int-typed RES (m2c 's32 var_r5_5;') that only ever holds the new object or 0 and is only stored
    whole into fields: [(line, new text)] retyping it to CLS * and those stores to pointer slots, or a why."""
    r = re.escape(sh['res'])
    out = []
    for k, l in enumerate(L):
        if sh['a'] <= k <= sh['z'] or not re.search(r'\b%s\b' % r, l):
            continue
        if re.match(r'^\s*(?:s32|u32|int) %s;\s*$' % r, l):
            out.append((k, re.sub(r'(?:s32|u32|int) ', cls + ' *', l, count=1)))
        elif re.match(r'^\s*%s = 0;\s*$' % r, l):
            continue
        elif len(re.findall(r'\b%s\b' % r, l)) == len(re.findall(r'M2C_FIELD\(%s, |\b%s [!=]= 0\b' % (r, r), l)):
            continue   # used as a pointer base or compared with 0 only
        elif re.match(r'^\s*M2C_FIELD\((\w+), [su]32 \*, [^)]*\) = %s;\s*$' % r, l):
            out.append((k, re.sub(r', [su]32 \*, ', ', void **, ', l, count=1)))
        else:
            return 'target not a declared pointer'
    if not any('*' + sh['res'] in t.replace(' ', '') for _, t in out):
        return 'target not a declared pointer'
    return out


def unhoist(L, mod):
    """m2c hoists a vtable address into a temp ('spC = &data_V;' ... 'M2C_FIELD(p, u8 **, 0) = spC;'): when the temp is
    declared, assigned once and only ever stored whole at +0, the stores name the vtable again (same value) and the temp
    is dropped, so the site rewrite sees the vptr store."""
    t = '\n'.join(L)
    for m in re.finditer(r'^\s*(\w+) = &(data_\w+);\s*$', t, re.M):
        v, sym = m.group(1), m.group(2)
        if not class_of(sym, mod)[0]:
            continue
        uses = [k for k, l in enumerate(L) if re.search(r'\b%s\b' % re.escape(v), l)]
        dec = [k for k in uses if re.match(r'^\s*[\w ]+\**\s*%s;\s*$' % re.escape(v), L[k])]
        asg = [k for k in uses if re.match(r'^\s*%s = ' % re.escape(v), L[k])]
        st = [k for k in uses if re.match(r'^\s*M2C_FIELD\(\w+, \w+ \*\*, 0\) = %s;\s*$' % re.escape(v), L[k])]
        if len(dec) != 1 or len(asg) != 1 or not st or len(dec) + len(asg) + len(st) != len(uses):
            continue
        for k in st:
            L[k] = L[k].replace('= %s;' % v, '= &%s;' % sym)
        L = [l for k, l in enumerate(L) if k not in (dec[0], asg[0])]
        return unhoist(L, mod)
    return L


def rewrite(text, mod, headers=None):
    """rewrite every sound site in TEXT; HEADERS collects {path: new text}. Returns (text, n, whys)."""
    L = unhoist(text.split('\n'), mod)
    whys = collections.Counter(); n = 0
    headers = {} if headers is None else headers
    i = 0
    while i < len(L):
        m = VSTORE.match(L[i])
        if not m:
            i += 1; continue
        x, sym = m.group(2), m.group(3)
        cls, cmod = class_of(sym, mod)
        if not cls:
            whys['vtable has no class'] += 1; i += 1; continue
        MOD[0], CLS[0] = mod, cls
        sh = site_shape(L, i, x)
        if isinstance(sh, str):
            whys[sh] += 1; i += 1; continue
        a, bc = sh['a'], sh['bc']
        am = ALLOC.match(L[a]) if a >= 0 else None
        if not am or am.group(2) != sh['xa'] or not is_new(mod, am.group(4)):
            whys['not operator new'] += 1; i += 1; continue
        heap = am.group(6)
        hdecl = re.match(r'M2C_FIELD\(\w+, ([\w ]+\*)\*, ', heap) or re.search(r'^\s*([\w:]+\s*\*+)\s*%s;' % re.escape(heap), text, re.M) or \
            re.search(r'[(,]\s*([\w:]+\s*\*+)\s*%s[,)]' % re.escape(heap), text)
        if not hdecl:
            whys['heap not a pointer'] += 1; i += 1; continue
        xdecl = re.search(r'^\s*([\w:]+\s*\*+)\s*%s;' % re.escape(sh['res']), text, re.M)
        retype = None
        if not xdecl:
            retype = int_target(L, sh, cls)
            if isinstance(retype, str):
                whys[retype] += 1; i += 1; continue
        inits = []
        for k in sh['fl']:
            f = FSTORE.match(L[k])
            inits.append((int(f.group(3), 0), f.group(4)))
        if any(v in (sh['xa'], sh['res'], x) for _, v in inits):
            whys['stores the object into itself'] += 1; i += 1; continue
        if any(o == 0 for o, _ in inits):
            whys['vptr store twice'] += 1; i += 1; continue
        inits.sort()
        if len({o for o, _ in inits}) != len(inits):
            whys['field stored twice'] += 1; i += 1; continue
        base = None
        if bc:
            base = (bc[0], bc[1])
            if any(not re.match(r'^(?:\([\w ]+\**\)\s*)?\w+$', v) for v in base[1]):
                whys['base ctor args not plain'] += 1; i += 1; continue
        hp = hdir(cmod) / (cls + '.h')
        old = headers.get(hp)
        if old is not None:
            ex = re.findall(r'^\s+%s\(.*$' % re.escape(cls), old, re.M)
            if base:
                BASE_OF.setdefault(cls, base[0])
            why = 'ok' if ex == [ctor_text(cls, inits, base and base_params(base[0], cmod))] else 'has another ctor'
            new = old if why == 'ok' else None
        else:
            h, new, why = header_ok(cls, cmod, inits, base)
        if new is None:
            whys[why if not why.startswith('no member') else 'no member at offset'] += 1; i += 1; continue
        headers[hp] = new
        if bc:
            SYMS.update(bc[3])
        ind = am.group(1)
        hcast = '' if hdecl.group(1).replace(' ', '') == 'Unk_main_Heap*' else '(Unk_main_Heap *) '
        xc = '' if retype or xdecl.group(1).replace(' ', '') == cls + '*' else '(%s) ' % xdecl.group(1).strip()
        if retype:   # the int temp m2c gave the pointer becomes a Cls *, its field stores pointer slots
            for k, l in retype:
                L[k] = l
        av = [re.sub(r'^\([^)]*\)\s*', '', v) for v in base[1]] if base else []
        av += [v for o, v in inits if IDENT.match(v)]
        args = '(%s)' % ', '.join(av) if base or av else ''
        tl = [L[k].strip() for k in sh['late']]
        L[a:sh['z'] + 1] = ['%s%s = %snew (%s%s) %s%s;' % (ind, sh['res'], xc, hcast, heap, cls, args)] + \
            ['%s%s' % (ind, l) for l in tl]
        for inc in ('HeapNew.h', inc_of(cmod, cls)):
            if '#include "%s"' % inc not in '\n'.join(L):
                first = next(j for j, l in enumerate(L) if l.startswith('#include'))
                L.insert(first, '#include "%s"' % inc)
        n += 1; whys['rewritten'] += 1
        i = a + 1
    return '\n'.join(L), n, whys


def main():
    a = sys.argv[1:]
    if '--fixbase' in a:
        FIXBASE[0] = True; a.remove('--fixbase')
    if not a or a[0] in ('-h', '--help'):
        print(__doc__); return
    t = time.time()
    if a[0] == '--scan':
        sys.path.insert(0, str(HERE))
        best = {r['where']: r for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t')}
        W = collections.Counter(); rows = 0; out = []
        for l in open(a[1]):
            w = l.split('\t')[0].strip()
            if w not in best:
                continue
            mod = w.split(':')[0] if ':' in w else 'code.bin'
            hs = {}
            txt, n, whys = rewrite(Path(best[w]['path']).read_text(), mod, hs)
            W.update(whys); rows += 1
            if n:
                out.append(w)
        for k, v in W.most_common():
            print(v, k)
        print('rows', rows, 'rows with a rewrite', len(out), '%.1f s' % (time.time() - t))
        if len(a) > 2:
            Path(a[2]).write_text(''.join(w + '\n' for w in out))
        return
    src = Path(a[0]); mod = 'code.bin'
    raw = src.read_text()
    mm = re.search(r'^//!\s*([A-Za-z]\w*):0x', raw, re.M)
    if mm:
        mod = mm.group(1)
    headers = {}
    txt, n, whys = rewrite(raw, mod, headers)
    print(dict(whys))
    if len(a) > 1 and not a[1].startswith('--'):
        Path(a[1]).write_text(txt)
    if '--headers' in a and SYMS:
        sys.path.insert(0, str(HERE)); sys.path.insert(0, str(ROOT / 'tools'))
        import symbols
        for nm, wh in sorted(SYMS.items()):
            symbols.add(nm, wh)
    if '--headers' in a:
        for hp, ht in headers.items():
            if hp.read_text() != ht:
                hp.write_text(ht); print('header', hp)


if __name__ == '__main__':
    main()
