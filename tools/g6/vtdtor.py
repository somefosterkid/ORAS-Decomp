"""g6t827: destructor drafts for CRO rows whose draft stores a vtable as a plain number.

g6t825 counted 666 CRO work rows whose literal pool holds an unrelocated number where the game's word is
relocated; 168 of them (327 words) store a vtable address (the classgraph vtable of their module) by hand,
e.g. M2C_FIELD(arg0, s32 *, 0) = 0x2378. Swapping in the vtable's symbol is a hack (honest.py: vtable) and
judges worse; the honest form is the class's own destructor, whose vptr store the compiler emits.

This takes the simplest shape: the row is slot 0 (D1) or 1 (D0) of the class it stores, the class's header
(include/<Mod>/<Cls>.h) declares 'virtual ~Cls();', has no base classes and only scalar/pointer/array fields
(so the compiler adds no base or member destructor calls), and the draft is an m2c draft taking 'u8 *arg0'.
It writes Cls::~Cls() with the draft's body (minus the vptr store; minus the final operator delete for a D0
row) into one file per class, //! lines for both D1 and D0.

  python3 -I tools/g6/vtdtor.py --list                 candidates + skip reasons (counts)
  python3 -I tools/g6/vtdtor.py --write OUTDIR [N]     write OUTDIR/<Mod>__<Cls>__dtor.cpp for the candidates
  --pool     also work-scope rows whose draft stores the vtable through a game literal-pool word (g6t1006)
  --syms     also differ rows (code.bin too) whose draft stores the vtable through its data symbol (g6t873)
  --bases    also classes with one base: the draft's last call on this is the base destructor (dropped; named
             in symbols.d at the module's import stub only when its |static| target is the base's dtor)
  --adddtor  declare slots 0/1 as the virtual dtor in headers that have vf0/vf1 (edits headers; 0 gains on 5
             classes 12-18, revert unless the judge improves)
  hack rows (hand vtable stores, honest.py: vtable) are read too; VTDTOR_TYPED=1 maps M2C_FIELD to header
  members (no gain, turned a match into hack). Results 12-18 (g6t827): 7 matches (DllHologramMail 0DECC,
  DllSangoZukan 2B60C, DllTrainerCase 3EB4, DllContestPhoto 15A0, DllPuzzle 92B4, DllStatus 3888/6514).
  Open: game D0s load the vtable before push (ours after, every flag set); the safe-delete zero in r0.
Judge each file with hand_judge.py WHERE FILE (--offer when it matches/gets closer). Test: test_vtdtor.py.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, re, csv, json, time, pickle
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / 'tools'))
G6 = Path(os.environ.get('G6_ROOT', f'{_G6_ROOT}'))
LINES = G6 / 'cache' / 'gapclass' / 'lines.pkl'
BEST = G6 / 'cache' / 'sweep' / 'best.tsv'

SCALAR = re.compile(r'^\s+(?:const\s+)?(?:u8|u16|u32|u64|s8|s16|s32|s64|f32|f64|int|bool|char|short|long|float|double|unsigned\s+\w+|void)\b')
PTRFIELD = re.compile(r'^\s+[\w:<>]+\s*\*+\s*\w+(\[[^\]]*\])?;')


def where_of(target):
    mod, _, a = target.rpartition(':')
    return ('0x' + a) if mod == 'code.bin' else '%s:0x%s' % (mod, a)


def vtables(classgraph):
    out = {}
    for c, e in classgraph.items():
        if e.get('vtable'):
            out[(e['module'], int(e['vtable'].split(':')[-1], 16))] = c
    return out


def slot_map(path):
    """{where: [(class, slot)]} and {class: {slot: where}} of the primary vtables."""
    by_where, by_class = {}, {}
    with open(path) as f:
        for r in csv.DictReader(f):
            if r['top'] != '0':
                continue
            w = where_of(r['target'])
            by_where.setdefault(w, []).append((r['class'], int(r['slot'])))
            by_class.setdefault(r['class'], {})[int(r['slot'])] = w
    return by_where, by_class


def stored_vtables(lines, best, vt, image_of):
    """{where: set(class)}: differ CRO rows whose draft pool has an unrelocated number where the game's
    relocated word points at a classgraph vtable (the number being that address)."""
    out = {}
    for w, v in lines.items():
        r = best.get(w)
        if not r or r['status'] != 'differ' or ':' not in w or not isinstance(v, dict):
            continue
        gd = [x for x in v['g'] if x[2]]
        md = [x for x in v['m'] if x[2]]
        if len(gd) != len(md):
            continue
        mod, a = w.split(':')
        base = int(a, 16)
        for g, m in zip(gd, md):
            if g[1] != 'andeq r0, r0, r0' or m[1] == g[1] or m[0] in v['rel']:
                continue
            rl = image_of(mod).reloc(base + g[0])
            if rl and rl[0] == 'here' and (mod, rl[1]) in vt:
                out.setdefault(w, set()).add(vt[(mod, rl[1])])
    return out


def modof(w):
    """module of a where: 'Mod:0x..' -> Mod, a code.bin '0x..' -> 'code.bin'."""
    return w.split(':')[0] if ':' in w else 'code.bin'


def hdir(root, mod):
    """the header directory of a module's classes (code.bin classes live in include/ itself)."""
    return root / 'include' if mod == 'code.bin' else root / 'include' / mod


def inc_of(mod, cls):
    return '%s.h' % cls if mod == 'code.bin' else '%s/%s.h' % (mod, cls)


def sym_vtables(best, vt, statuses=('differ',)):
    """{where: set(class)} (g6t873): work-scope rows of any module, code.bin included, whose best draft
    stores a classgraph vtable of its module by hand through its data symbol (&data_<vtable> on code.bin,
    &data_<Mod>_<vtable> on a CRO), the form honest.py calls 'vtable'. g6t873 census 12-18: 1,044 such
    rows, 410 at 4 words or fewer (165 code.bin) that can only land through the class's own ctor/dtor."""
    try:
        from workscope import in_work_scope
    except ImportError:
        sys.path.insert(0, str(HERE)); from workscope import in_work_scope
    sym = re.compile(r'=\s*(?:\([^()=;]*\)\s*)?&\s*data_(?:(\w+?)_)?([0-9A-F]{8})\b')
    out = {}
    for w, r in best.items():
        if r['status'] not in statuses or not in_work_scope(w):
            continue
        mod = modof(w)
        try:
            t = Path(r['path']).read_text(errors='replace')
        except OSError:
            continue
        cs = set()
        for m, a in sym.findall(t):
            if (m or 'code.bin') == mod and (mod, int(a, 16)) in vt:
                cs.add(vt[(mod, int(a, 16))])
        if cs:
            out[w] = cs
    return out


POOLREF = re.compile(r'=\s*(?:\([^()=;]*\)\s*)?&?\s*(data_(?:[A-Za-z]\w*?_)?[0-9A-F]{8})\b')


def pool_vtables(best, vt, statuses=('differ', 'match?', 'hack')):
    """{where: {pool symbol: class}} (g6t1006): work-scope rows whose best draft stores a classgraph vtable through a
    literal-pool word of the game (= data_<pool addr>, the form g6t1003 taught honest.py to call 'vtable'):
    246 kept rows 12-19, 31 in work scope (the rest nn::nex StepSequenceJob::Step functors)."""
    try:
        from workscope import in_work_scope
    except ImportError:
        sys.path.insert(0, str(HERE)); from workscope import in_work_scope
    sys.path.insert(0, str(ROOT / 'tools'))
    import honest
    out = {}
    for w, r in best.items():
        if r['status'] not in statuses or not in_work_scope(w):
            continue
        try:
            t = Path(r['path']).read_text(errors='replace')
        except OSError:
            continue
        for name in set(POOLREF.findall(t)):
            got = honest.pool_target(name)
            if got and got in vt:
                out.setdefault(w, {})[name] = vt[got]
    return out


def unpool(src, pools, vtaddr_of):
    """the draft text with each pool-word vtable store spelled as the vtable's own symbol (&data_<Mod>_<vtable>),
    so body_of() recognises and drops the store; the casts on the stored-to side are dropped on those lines."""
    for name, c in pools.items():
        mod = re.fullmatch(r'data_(?:([A-Za-z]\w*?)_)?[0-9A-F]{8}', name).group(1)
        sym = 'data_%s%08X' % (mod + '_' if mod else '', vtaddr_of[c])
        pat = re.compile(r'^(\s*)\*\s*\([^()=;]*\)\s*(\w+)\s*=\s*(?:\([^()=;]*\)\s*)?&?\s*%s\s*;' % re.escape(name), re.M)
        src = pat.sub(lambda m: '%s*%s = &%s;' % (m.group(1), m.group(2), sym), src)
        pat = re.compile(r'=\s*(?:\([^()=;]*\)\s*)?&?\s*%s\b' % re.escape(name))
        src = pat.sub('= &' + sym, src)
    return src


def hack_vtables(best, vt):
    """{where: set(class)}: hack CRO rows (honest.py: vtable) whose draft stores a classgraph vtable of
    its module at offset 0 by hand, as a number or through &data_<Mod>_<vtable>."""
    out = {}
    num = re.compile(r'(?:M2C_FIELD\(\w+, s32 \*+, 0\)|\*\w+|\w+\[0\]) = (?:\(\w+\s*\**\))?0x([0-9A-Fa-f]+);')
    sym = re.compile(r'&data_(\w+?)_([0-9A-F]{8})\b')
    for w, r in best.items():
        if r['status'] != 'hack' or ':' not in w:
            continue
        mod = w.split(':')[0]
        try:
            t = Path(r['path']).read_text(errors='replace')
        except OSError:
            continue
        cs = {vt[(mod, int(v, 16))] for v in num.findall(t) if (mod, int(v, 16)) in vt}
        cs |= {vt[(mod, int(a, 16))] for m, a in sym.findall(t) if m == mod and (mod, int(a, 16)) in vt}
        if cs:
            out[w] = cs
    return out


def add_dtor(text, cls):
    """the header with slots 0/1 (virtual void vf0(); vf1();) declared as the class's virtual destructor,
    or None: used (--adddtor) only for a row at slot 0/1 of its own vtable whose draft stores that vtable,
    i.e. the class's D1/D0. A typeinfer header becomes a hand header (typeinfer keeps it then)."""
    m = re.search(r'^(class|struct)\s+%s\b[^{;]*\{' % re.escape(cls), text, re.M)
    if not m:
        return None
    head, body = text[:m.end()], text[m.end():]
    v0 = re.search(r'^    virtual void vf0\(\);[^\n]*\n', body, re.M)
    v1 = re.search(r'^    virtual void vf1\(\);[^\n]*\n', body, re.M)
    if not v0 or not v1 or v1.start() != v0.end():
        return None
    body = body[:v0.start()] + '    virtual ~%s();  // slots 0,1 (D1,D0): slot 0 stores this vtable (g6t827)\n' % cls + body[v1.end():]
    t = head + body
    if t.startswith('// typeinfer: generated'):
        t = '// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)' + t[t.index('\n'):]
    return t


def class_ok(text, cls):
    """None when the header has the simple shape, else the reason."""
    m = re.search(r'^(class|struct)\s+%s\b([^{;]*)\{' % re.escape(cls), text, re.M)
    if not m:
        return 'no class body'
    if ':' in m.group(2):
        # g6t925: RTTI-only interface bases (hierbase: vptr only, no out-of-line destructor) add no base destructor
        # call and no vptr store (armcc, measured): such a class still has the simple shape
        bl = re.findall(r'(?:public|private|protected)?\s*(\w+)\s*(?:,|$)', m.group(2).split(':', 1)[1].strip())
        if not bl or any(not b.startswith('Unk_iface_') for b in bl):
            return 'has bases'
    if 'virtual ~%s();' % cls not in text:
        return 'no virtual dtor'
    body = text[m.end():]
    end = re.search(r'^\};', body, re.M)
    body = body[:end.start()] if end else body
    for ln in body.split('\n'):
        s = ln.strip()
        if not s or s.startswith('//') or s.endswith(':') or '(' in s or s.startswith(('virtual', 'enum', 'typedef', 'static', 'friend')):
            continue
        if SCALAR.match(ln) or PTRFIELD.match(ln):
            continue
        return 'member of class type: ' + s[:60]
    return None


def dtor_slot(text, cls):
    """the vtable slot of the class's D1 in the header's declaration order (a destructor takes two
    slots, D1 and D0); 0 when the header declares none."""
    m = re.search(r'^(class|struct)\s+%s\b[^{;]*\{' % re.escape(cls), text, re.M)
    if not m:
        return 0
    n = 0
    for ln in text[m.end():].split('\n'):
        if ln.startswith('};'):
            break
        s = ln.strip()
        if s.startswith('virtual ~%s(' % cls):
            return n
        if s.startswith('virtual '):
            n += 1
    return 0


FUNC = re.compile(r'^extern "C" [\w ]+?\s*\**\s*(\w+)\(((?:u8|s32|u32|int|uint|undefined4|Unk_\w+) \*+)\s*(\w+)\)\s*\{$', re.M)


def body_of(src, vtaddr, deleting, first=False, base=False):
    """(prelude, body, this type, this name) of a one-argument m2c or Ghidra draft with the vptr store
    removed (and a D0's final operator delete); None when the shape differs, 'mi' when the body also
    stores a vtable-like number at another offset (a secondary vptr: not this tool's shape)."""
    m = FUNC.search(src)
    if not m:
        return None
    end = src.find('\n}', m.end())
    if end < 0 or FUNC.search(src, end):
        return None
    ptype, pname = m.group(2).strip(), m.group(3)
    body = src[m.end():end].split('\n')
    pre = [l for l in src[:m.start()].split('\n') if not l.startswith('//!')]
    hexv = r'0x0*%x' % vtaddr
    P = re.escape(pname)
    symv = r'&data_(?:\w+_)?%08X' % vtaddr
    store = re.compile(r'(?i)^\s*(?:M2C_FIELD\(%s\w*, s32 \*+, 0\)|\*%s|%s\[0\]) = (%s|%s|\w+);$' % (P, P, P, hexv, symv))
    kdef = re.compile(r'(?i)^\s*(?:int|s32|u32|uint) (\w+) = %s;$' % hexv)
    consts = {mm.group(1) for l in body for mm in [kdef.match(l)] if mm}
    other = re.compile(r'(?i)^\s*(?:M2C_FIELD\(%s\w*, s32 \*, (?:0x[0-9a-f]+|[1-9]\d*)\)|%s\[[1-9]\d*\]) = 0x([0-9a-f]+);$' % (P, P))
    decl = re.compile(r'^\s*[\w ]+?\s*\**\s*\w+(\s*=\s*%s\w*)?;$' % P)
    out, n = [], 0
    base_stub = None
    for l in body:
        mi = other.match(l)
        if mi and abs(int(mi.group(1), 16) - vtaddr) < 0x400:
            return 'mi'
        mm = store.match(l)
        isstore = bool(mm) and (re.fullmatch(hexv, mm.group(1), re.I) is not None or mm.group(1) in consts
                                or re.fullmatch(symv, mm.group(1)) is not None)
        if first and not n and l.strip() and not isstore and not kdef.match(l) and not decl.match(l) \
                and l.strip() not in ('{', '}') and not l.strip().startswith('//'):
            return None
        if isstore:
            n += 1
            continue
        if kdef.match(l):
            continue
        out.append(l)
    if n != 1:
        return None
    tail = re.compile(r'^\s*return( %s\w*)?;$' % P)
    out = [l for l in out if not tail.match(l)] if any(tail.match(l) for l in out[-3:]) else out

    def last():
        return max((i for i, l in enumerate(out) if l.strip() and l.strip() != '}'), default=-1)
    if deleting:
        k = last()
        if k < 0 or not re.match(r'^\s*(return )?(_ZdlPv|operator delete)\((\(?[\w *]*\)?%s\w*)?\);$' % P, out[k]):
            return None
        del out[k]
        pre = [l for l in pre if not l.startswith('extern "C" s32 _ZdlPv(')]
    if base:
        # the base destructor call the compiler adds after the body: the last statement, a call on this
        k = last()
        bm = re.match(r'^\s*(?:return )?sub_\w+_([0-9A-F]{8})\(\(?[\w *]*\)?%s\w*\);$' % P, out[k]) if k >= 0 else None
        if bm:
            base_stub = int(bm.group(1), 16)
            out = out[:k] + out[k + 1:]
    out = [re.sub(r'^(\s*)return (.+);$', r'\1\2;', l) for l in out]
    return pre, out, ptype, pname, base_stub


SIZE = {'u8': 1, 's8': 1, 'bool': 1, 'char': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'int': 4, 'f32': 4, 'float': 4}
MEMBER = re.compile(r'^\s+(?!virtual)([\w:]+(?:\s*\*+)?)\s*(\w+);\s*//\s*\+0x([0-9a-fA-F]+)')
ACCESS = re.compile(r'M2C_FIELD\((\w+), ([\w ]+?)\s*(\*+), (0x[0-9A-Fa-f]+|\d+)\)(\s*=(?!=)\s*([^;]*))?')


def members(text, cls):
    """{offset: (type, name)} of the header's commented members (typeinfer writes '// +0xN')."""
    m = re.search(r'^(class|struct)\s+%s\b[^{;]*\{' % re.escape(cls), text, re.M)
    out = {}
    if not m:
        return out
    for ln in text[m.end():].split('\n'):
        if ln.startswith('};'):
            break
        mm = MEMBER.match(ln)
        if mm:
            out[int(mm.group(3), 16)] = (re.sub(r'\s+', ' ', mm.group(1)).replace(' *', '*'), mm.group(2))
    return out


def typed(body, mem, pname):
    """g6t827: M2C_FIELD(this alias, T *, OFF) -> this->member when the header has a member of T's size
    there. The game's destructors read fields before their vptr store (DllSangoZukan:0x00027B3C ldrb
    before str vtable): through char-typed M2C_FIELD the compiler must assume the read aliases the vptr."""
    alias = {pname}
    for l in body:
        mm = re.match(r'^\s*u8\s*\*\s*(\w+) = (\w+);$', l)
        if mm and mm.group(2) in alias:
            alias.add(mm.group(1))

    def sub(m):
        a, t, stars, off, asg, rhs = m.group(1), m.group(2).strip(), m.group(3), int(m.group(4), 0), m.group(5), m.group(6)
        if a not in alias or off not in mem:
            return m.group(0)
        mt, mn = mem[off]
        ptr_field = len(stars) > 1
        if ptr_field != mt.endswith('*'):
            return m.group(0)
        if not ptr_field and (SIZE.get(t) is None or SIZE.get(t) != SIZE.get(mt)):
            return m.group(0)
        ft = t + stars[1:] if ptr_field else t
        if asg:
            if ptr_field and rhs.strip() != '0':
                return m.group(0)
            return 'this->%s = %s' % (mn, rhs)
        if ft.replace(' ', '') == mt.replace(' ', ''):
            return 'this->%s' % mn
        return '((%s)this->%s)' % (ft, mn)
    return [ACCESS.sub(sub, l) for l in body]


def vcalls(body, htext, cls):
    """g6t873: 't = ((u8 **)this->m_N); if (t != 0) { M2C_FIELD(*t, s32 (**)(...), OFF)(t); }' -> 'if (this->m_N != 0)
    { this->m_N->vfK(); }' when m_N is a pointer to a class of the header that declares 'virtual void vfK();' (K = OFF / 4)
    and t is used nowhere else (DllBag:0x00014274 matched only in this form)."""
    mem = {n: t for t, n in members(htext, cls).values()}
    out = list(body)
    for i, l in enumerate(body):
        m = re.match(r'^\s*(\w+) = \(\([\w *]+\)this->(\w+)\);$', l)
        if not m or m.group(2) not in mem or not mem[m.group(2)].endswith('*'):
            continue
        t, mn = m.group(1), m.group(2)
        pt = mem[mn].rstrip('*').strip()
        pm = re.search(r'^(?:struct|class)\s+%s\b[^{;]*\{(.*?)^\};' % re.escape(pt), htext, re.M | re.S)
        if not pm:
            continue
        call = re.compile(r'M2C_FIELD\(\*%s, s32 \(\*\*\)\((?:\.\.\.)?\), (0x[0-9A-Fa-f]+|\d+)\)\(%s\)' % (t, t))
        ks = [int(c, 0) for ln in body for c in call.findall(ln)]
        if not ks or any(k % 4 or not re.search(r'virtual void vf%d\(\);' % (k // 4), pm.group(1)) for k in ks):
            continue
        rest = [ln for j, ln in enumerate(body) if j != i]
        uses = sum(len(re.findall(r'\b%s\b' % t, ln)) for ln in rest)
        decl = [j for j, ln in enumerate(body) if re.match(r'^\s*[\w ]+\*+\s*%s;$' % t, ln)]
        ne = sum(len(re.findall(r'\b%s != 0\b' % t, ln)) for ln in rest)
        if uses != len(decl) + ne + 2 * len(ks):
            continue
        new = []
        for j, ln in enumerate(out):
            if j == i or j in decl:
                continue
            ln = call.sub(lambda c: 'this->%s->vf%d()' % (mn, int(c.group(1), 0) // 4), ln)
            new.append(re.sub(r'\b%s != 0\b' % t, 'this->%s != 0' % mn, ln))
        return vcalls(new, htext, cls)
    return out


def prune(body):
    """drop declarations of locals the body no longer uses (after typing: an unused 'u8 *arg0_c = arg0;' is #177 = hack)."""
    while True:
        txt = '\n'.join(body)
        for i, l in enumerate(body):
            dm = re.match(r'^\s*[\w ]+?\s*\**\s*(\w+)(\s*=\s*\(?[\w *]*\)?\w+)?;$', l)
            if dm and len(re.findall(r'\b%s\b' % dm.group(1), txt)) == 1:
                body = body[:i] + body[i + 1:]
                break
        else:
            return [l for i, l in enumerate(body) if l.strip() or (i and body[i - 1].strip())]


def clean_prelude(pre, body):
    """drop the draft prelude's static inline M2C_ helpers the body never reaches: armcc warns #177-D
    for an unreferenced static function, and match.py reads that warning as a dummy (status hack)."""
    text = '\n'.join(body)
    macros = {}
    for l in pre:
        d = re.match(r'^#define (\w+)\(.*\b(M2C_\w+)\(', l)
        if d:
            macros.setdefault(d.group(2), set()).add(d.group(1))
    out = []
    for l in pre:
        h = re.match(r'^static inline [\w ]+?\b(M2C_\w+)\(', l)
        if h and h.group(1) not in text and not any(re.search(r'\b%s\(' % m, text) for m in macros.get(h.group(1), ())):
            continue
        out.append(l)
    return out


def symbols_line(mod, name, addr, root=ROOT):
    """add NAME = MOD:ADDR to config/as-v1.4/symbols.d/MOD.txt; False when it names NAME elsewhere."""
    f = root / 'config' / 'as-v1.4' / 'symbols.d' / (mod + '.txt')
    line = '%s = %s:0x%08X' % (name, mod, addr)
    t = f.read_text() if f.exists() else '# %s: names for match.py (tools/g6/symbols.py add)\n' % mod
    for l in t.split('\n'):
        if l.startswith(name + ' '):
            return l == line
    f.write_text(t.rstrip('\n') + '\n' + line + '\n')
    return True


_BYCLASS = []


def by_class_of(root=ROOT):
    if not _BYCLASS:
        _BYCLASS.append(slot_map(root / 'config' / 'as-v1.4' / 'vtables.csv')[1])
    return _BYCLASS[0]


def base_dtor_at(mod, base, stub, by_class, root=ROOT):
    """is the function at MOD:STUB the destructor of BASE? A module base: its own D1 is there. A
    code.bin base: STUB is an import stub whose |static| word names the base's D1 (m2c_bake.static_word).
    (DllFieldEventEntranceIn 000028B8's last call goes to GameEvent's dtor, not to its header base's.)"""
    hp = root / 'include' / ('' if base.startswith('Unk_main_') else mod) / (base + '.h')
    if not hp.exists():
        return False
    ds = dtor_slot(hp.read_text(), base)
    d1 = by_class.get(base, {}).get(ds)
    if not d1:
        return False
    if not base.startswith('Unk_main_'):
        return d1 == '%s:0x%08X' % (mod, stub)
    sys.path.insert(0, str(HERE)) if str(HERE) not in sys.path else None
    import m2c_bake
    w = m2c_bake.static_word(mod, stub + 4)
    return w is not None and d1 == '0x' + w[len('sub_'):]


def mangle(c):
    return '_ZN%d%sD%dEv' % (len(c), c, 1), '_ZN%d%sD%dEv' % (len(c), c, 0)


def base_ctor_first(path, mod, cls, htext):
    """g6t1008: {'src', 'base', 'args', 'syms'} when the draft's first statement is 'T = sub_X(arg0[, consts]);', sub_X is
    (ctors.csv) the ctor of CLS's single RTTI base, CLS's header declares that base and the base header one ctor of that
    arity; T is this afterwards. Else the reason."""
    import importlib.util
    spec = importlib.util.spec_from_file_location('vtctor', str(HERE / 'vtctor.py'))
    vc = importlib.util.module_from_spec(spec); spec.loader.exec_module(vc)
    src = Path(path).read_text()
    m = FUNC.search(src)
    if not m:
        return 'draft shape'
    pname = m.group(3)
    lines = src[m.end():].split('\n')
    k = next((i for i, l in enumerate(lines) if l.strip() and not re.match(r'^\s*[\w ]+?\s*\**\s*\w+;$', l)), None)
    if k is None:
        return 'draft shape'
    sc = re.match(r'^\s*(\w+) = (?:\([^()]*\)\s*)?(sub_(\w+?)_([0-9A-F]{8}))\(%s((?:, (?:0x[0-9A-Fa-f]+|\d+)U?)*)\);\s*$' % re.escape(pname), lines[k])
    if not sc:
        return 'first statement is not a base ctor call on this'
    bm = 'code.bin' if sc.group(3) == 'main' else sc.group(3)
    gb = [b['cls'] for b in vc.graph()[cls].get('bases', [])]
    if len(gb) != 1 or not gb[0] or gb[0] not in vc.ctors_of(bm, int(sc.group(4), 16)):
        return 'callee is not the RTTI base ctor'
    b = gb[0]
    if not re.search(r'^(?:class|struct)\s+%s\s*:\s*public\s+%s\s*\{' % (re.escape(cls), re.escape(b)), htext, re.M):
        return 'header does not declare the RTTI base'
    args = [a.strip() for a in sc.group(5).split(',') if a.strip()]
    hm = 'code.bin' if b.startswith('Unk_main_') else mod
    hp = hdir(ROOT, hm) / (b + '.h')
    if not hp.exists():
        return 'base has no header'
    ds = [[x.strip() for x in d.split(',') if x.strip() and x.strip() != 'void']
          for d in re.findall(r'^\s+%s\(([^)]*)\);' % re.escape(b), hp.read_text(), re.M)]
    ds = [d for d in ds if len(d) == len(args)]
    if len(ds) != 1:
        return 'base declares no ctor of that arity'
    ps = [vc.mangle_param(p) for p in ds[0]]
    if any(p is None for p in ps):
        return 'base ctor parameters not mangleable'
    t = sc.group(1)
    rest = '\n'.join(lines[:k] + lines[k + 1:])
    rest = re.sub(r'\b%s\b' % re.escape(t), pname, rest)
    rest = re.sub(r'^\s*\w[\w ]*?\s*\**\s*%s;\n' % re.escape(pname), '', rest, flags=re.M)
    where = ('0x%s' % sc.group(4)) if bm == 'code.bin' else '%s:0x%s' % (bm, sc.group(4))
    tail = ''.join(ps) or 'v'
    return {'src': src[:m.end()] + rest, 'base': b, 'args': args,
            'syms': {'_ZN%d%sC%dE%s' % (len(b), b, j, tail): where for j in (1, 2)}}


def render(mod, cls, pre, body, d1, d0, kind='dtor', ptype='u8 *', pname='arg0'):
    m1, m0 = mangle(cls)
    binit = None
    if kind == 'ctor':
        m1, binit, d0 = '_ZN%d%sC1Ev' % (len(cls), cls), d0, None
    L = ['// written by tools/g6/vtdtor.py: the class destructor of a draft that stored its vtable by hand']
    L += clean_prelude(pre, body)
    L.append('#include "%s"' % inc_of(mod, cls))
    if d1:
        L.append('//! %s %s' % (d1, m1))
    if d0:
        L.append('//! %s %s' % (d0, m0))
    il = ' : %s(%s)' % (binit['base'], ', '.join(binit['args'])) if binit else ''
    L.append('%s::%s%s()%s {' % (cls, '' if kind == 'ctor' else '~', cls, il))
    if any(re.search(r'\b%s\b' % re.escape(pname), l) for l in body):
        # g6t873: only when the body still uses it (typed bodies read this->m_X: an unused alias is #177 = hack)
        L.append('    %s %s = (%s)this;' % (ptype, pname, ptype))
    L += body
    L += ['}', '']
    return '\n'.join(L)


def candidates(root=ROOT, ctors=True, bases=False, hacks=True, adddtor=False, syms=False, pool=False):
    import config
    t = time.time()
    lines = pickle.load(open(LINES, 'rb'))
    best = {r['where']: r for r in csv.DictReader(open(BEST), delimiter='\t')}
    vt = vtables(json.loads((root / 'config' / 'g6' / 'classgraph.json').read_text()))
    imgs = {}

    def image_of(mod):
        if mod not in imgs:
            imgs[mod] = config.Image(mod, 'as-rev2')
        return imgs[mod]
    rows = stored_vtables(lines, best, vt, image_of)
    if hacks:
        for w, cs in hack_vtables(best, vt).items():
            rows.setdefault(w, set()).update(cs)
    if syms:
        for w, cs in sym_vtables(best, vt).items():
            rows.setdefault(w, set()).update(cs)
    pooled = pool_vtables(best, vt) if pool else {}
    for w, pm in pooled.items():
        rows.setdefault(w, set()).update(pm.values())
    by_where, by_class = slot_map(root / 'config' / 'as-v1.4' / 'vtables.csv')
    vtaddr = {c: a for (m, a), c in vt.items()}
    srcdefs = set()
    for p in (root / 'src').rglob('*.cpp'):
        txt = p.read_text(errors='replace')
        srcdefs.update((c, 'dtor') for c in re.findall(r'(\w+)::~\1\(\)\s*\{', txt))
        srcdefs.update((c, 'ctor') for c in re.findall(r'\b(\w+)::\1\([^)]*\)\s*[:{]', txt))
    res, why = {}, {}
    for w, cs in sorted(rows.items()):
        mod = modof(w)
        if len(cs) != 1:
            why[w] = 'stores %d vtables' % len(cs); continue
        c = next(iter(cs))
        sl = [s for k, s in by_where.get(w, []) if k == c]
        if by_where.get(w) and not sl:
            why[w] = 'a slot of another class'; continue
        hp = hdir(root, mod) / (c + '.h')
        ds = dtor_slot(hp.read_text(), c) if hp.exists() else 0
        if sl and sl[0] not in (ds, ds + 1):
            why[w] = 'slot %d of its class' % sl[0]; continue
        kind = 'dtor' if sl else 'ctor'
        if kind == 'ctor' and not ctors:
            why[w] = 'not slot 0/1 of its class'; continue
        hp = hdir(root, mod) / (c + '.h')
        if not hp.exists():
            why[w] = 'no header'; continue
        htext = hp.read_text()
        bad = class_ok(htext, c)
        if bad == 'no virtual dtor' and adddtor and kind == 'dtor':
            nt = add_dtor(htext, c)
            if nt:
                hp.write_text(nt); htext = nt
                bad = class_ok(htext, c)
        base = False
        binit = None
        if bad == 'has bases' and bases and kind == 'ctor':
            # g6t1008: a derived ctor whose first statement is its one RTTI base's ctor on this (an unnamed sub_ that
            # ctors.csv lists for that base): the base goes into the init list, named in symbols.d at --write
            bi = base_ctor_first(best[w]['path'], mod, c, htext)
            if isinstance(bi, str):
                why[w] = 'ctor base: ' + bi; continue
            binit = bi
            mb = re.search(r'^(?:class|struct)\s+%s\s*:([^{;]*)\{' % re.escape(c), htext, re.M)
            bad = class_ok(htext.replace(mb.group(0), 'class %s {' % c), c)
        if bad == 'has bases' and bases and kind == 'dtor':
            mb = re.search(r'^(?:class|struct)\s+%s\s*:([^{;]*)\{' % re.escape(c), htext, re.M)
            if mb and ',' not in mb.group(1):
                base = True
                bad = class_ok(htext.replace(mb.group(0), 'class %s {' % c), c)
        if bad:
            why[w] = bad; continue
        if kind == 'ctor' and not re.search(r'^\s+%s\(\);' % re.escape(c), htext, re.M):
            why[w] = 'header declares no default constructor'; continue
        if (c, kind) in srcdefs:
            why[w] = '%s already defined in src' % kind; continue
        src = Path(best[w]['path']).read_text()
        if binit:
            src = binit['src']
        if w in pooled:
            src = unpool(src, pooled[w], vtaddr)
        b = body_of(src, vtaddr[c], kind == 'dtor' and sl[0] == ds + 1, first=kind == 'ctor', base=base)
        if not b:
            why[w] = 'draft shape'; continue
        if b == 'mi':
            why[w] = 'secondary vptr store'; continue
        if os.environ.get('VTDTOR_TYPED', '0') == '1':
            b = (b[0], prune(vcalls(typed(b[1], members(htext, c), b[3]), htext, c))) + tuple(b[2:])
        if kind == 'ctor':
            res[(mod, c, 'ctor')] = ('ctor', b, w, binit, w)
            continue
        s = by_class.get(c, {})
        prev = res.get((mod, c, 'dtor'))
        if prev and prev[0] == ds:
            continue
        res[(mod, c, 'dtor')] = (sl[0], b, s.get(ds), s.get(ds + 1), w)
    return res, why, time.time() - t


def main():
    a = sys.argv[1:]
    if not a or a[0] in ('-h', '--help'):
        print(__doc__); return
    res, why, dt = candidates(bases='--bases' in a, adddtor='--adddtor' in a, syms='--syms' in a, pool='--pool' in a)
    a = [x for x in a if x not in ('--bases', '--adddtor', '--syms', '--pool')]
    if a[0] == '--list':
        import collections
        print('candidates', len(res), '%.1f s' % dt)
        for k, n in collections.Counter(why.values()).most_common(20):
            print(n, k)
        for (mod, c, kind), v in sorted(res.items()):
            print(mod, c, kind, v[0], v[2], v[3])
        return
    out = Path(a[1]); out.mkdir(parents=True, exist_ok=True)
    n = int(a[2]) if len(a) > 2 else 10 ** 6
    for (mod, c, kind), (slot, (pre, body, ptype, pname, stub), d1, d0, w) in sorted(res.items())[:n]:
        if stub is not None:
            hb = re.search(r'^(?:class|struct)\s+%s\s*:\s*(?:public\s+)?(\w+)\s*\{' % re.escape(c),
                           (hdir(ROOT, mod) / (c + '.h')).read_text(), re.M)
            if not hb or not base_dtor_at(mod, hb.group(1), stub, by_class_of()) \
                    or not symbols_line(mod, '_ZN%d%sD2Ev' % (len(hb.group(1)), hb.group(1)), stub):
                print('skip', c, 'base destructor not nameable at 0x%X' % stub); continue
        if kind == 'ctor' and d0:
            sys.path.insert(0, str(HERE)); import symbols
            if any(symbols.add(nm, wh) for nm, wh in sorted(d0['syms'].items())):
                print('skip', c, 'base ctor name refused'); continue
        f = out / ('%s__%s__%s.cpp' % (mod, c, kind))
        f.write_text(render(mod, c, pre, body, d1, d0, kind, ptype, pname))
        print(w, f)


if __name__ == '__main__':
    main()
