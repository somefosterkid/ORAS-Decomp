"""g6t369 poolglob.py: global access shape of the kept drafts (python3 -I tools/g6/poolglob.py [--rows N] [--far] [--offer]).

A Ghidra/m2c draft often names a literal-pool word of its own function as a global (data_X with X inside the code)
and reads it: "extern int data_X; ... p = data_X;" compiles to ldr r,=data_X; ldr r,[r] where the game has one
pool load of the word's value (the address of the object A, a float, or a plain number).  This rewrites each such
global to what the game's pool word holds, read from both games (they must agree):
  scalar/pointer of an object A   -> ((T)data_A)  (extern u8 data_A[] added unless the draft declares data_A)
  array T data_X[] of an object A -> T data_A[]   (the draft's object accesses then reach A, not the pool)
  float/double/64-bit word        -> the literal (exact: %.9g / %.17g, ULL)
  plain number (no relocation, outside every segment) -> ((T)0xN) for integer scalars
A function address becomes ((T)&sub_<mod>_F) (declared extern "C" when the draft does not name it).
Globals whose pool word is imported by name, is written, or is address-taken as a
scalar are left alone (counted).  Every changed draft is judged on both games (bestof.judge_pool, memory-sized pool,
nice 19) and, with --offer, offered to bestof as origin poolglob (rule C: kept only when better).
Prints rows changed / judged / better / words closer / aligned closer / matches, and the time of each step.
g6t370 --mode (default pool, the above):
  deref  the reverse case: the pool word X names the object A it points to (address taken, written, or the game reads
         a word out of A): data_X -> data_A, declared like data_X
  level  the level a real global is read at, from the game code (pool loads of &A followed through registers): only
         whole words at offset 0 -> the draft's array / &g+offset object becomes T *g; fields or its address -> a
         pointer-declared g becomes T g[], an int read as a pointer becomes ((T)g) of extern u8 g[]
  const  text the draft takes the address of: a function there ((T *)&sub_F), the string literal there ((T *)"..."),
         a module's plain number shown as (s32)&data_X, a pointer-declared pool word holding a number ((T *)0xNU)
  all    each rewrite in turn on one draft
"""
import csv, re, sys, time, struct, collections, os
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'g6'), str(ROOT / 'tools')]
import config

DECL = re.compile(r'^extern (?:"C" )?((?:const |unsigned |signed )*\w+(?: \w+)?)\s*(\*?)\s*'
                  r'(data_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8}))\s*(\[\])?;[ \t]*\n', re.M)
INTS = {'int', 'uint', 'undefined4', 'u32', 's32', 'ulong', 'long', 'unsigned int', 'u16', 's16', 'short', 'ushort',
        'undefined2', 'u8', 's8', 'char', 'byte', 'undefined', 'undefined1', 'bool'}
WIDE = {'ulonglong', 'longlong', 'undefined8', 'u64', 's64'}
GAMES = ('as-rev2', 'or-rev2')
_img = {}


def img(mod, ver):
    k = (mod, ver)
    if k not in _img:
        _img[k] = config.Image(mod if mod == 'code.bin' else mod + '.cro', ver)
    return _img[k]


def CODEWORD(w):
    """True: w is an ARM unconditional-condition b / bl instruction word (0xEAxxxxxx / 0xEBxxxxxx): not data"""
    return isinstance(w, int) and (w >> 24) in (0xEA, 0xEB)


def untranslate(im, a):
    """the main version's address whose translation is a (fixed point over the translation's deltas)"""
    v = a
    for _ in range(4):
        t = im.translate(v)
        if t == a:
            return v
        v = a - (t - v)
    return v if im.translate(v) == a else None


def mainspace(mod, where, x):
    """g6t722 (g6t704 lesson): the main-version address of pool word x of function where. 91 kept CRO drafts name their
    pool words data_X in the TRANSLATED address space (the game image's); translating such an x again read a word of
    another function (a bl opcode came out as a number). x outside the function's own span [where, where + body) but
    inside its translated span [rev2, rev2 + body) is a translated address: undo the translation."""
    if not where:
        return x
    try:
        sc = scope(where)
        main = int(where.split(':')[-1], 16)
    except ValueError:
        return x
    if sc is None:
        return x
    s, b, _ = sc
    pad = b + 0x200         # the literal pool follows the body
    if main <= x < main + pad or not s <= x < s + pad:
        return x
    v = untranslate(img(mod, GAMES[0]), x)
    return x if v is None else v


def target(mod, ver, x):
    """what the pool word at main-version address x holds in game ver: ('obj', name) | ('num', word) | None"""
    im = img(mod, ver)
    ax = im.translate(x)
    if not im.in_code(ax):
        return 'notcode'
    if mod == 'code.bin':
        a = im.word(ax)
        if im.in_text(a):
            v = untranslate(im, a & ~1)     # a function address (Thumb bit: the relocation adds it)
            return ('fn', 'sub_main_%08X' % v) if v is not None else None
        if im.ro <= a < im.rw + im.rw_size + im.bss_size:
            v = untranslate(im, a)
            return ('obj', 'data_%08X' % v) if v is not None else None
        return ('num', a)
    r = im.reloc(ax)
    if r is None:
        return ('num', im.word(ax))
    if r[0] == 'here':
        if im.target_kind(ax) == 0:
            v = untranslate(im, r[1] & ~1)
            return ('fn', 'sub_%s_%08X' % (mod, v)) if v is not None else None
        if im.target_kind(ax) is None:
            return None
        v = untranslate(im, r[1])
        return ('obj', 'data_%s_%08X' % (mod, v)) if v is not None else None
    if r[0] == 'far' and r[1][0] == '|static|':
        import match
        at = match.static_tag(r[1][1])
        if at is None:
            return None
        at = (at + r[1][2]) & 0xFFFFFFFF
        main = img('code.bin', ver)
        if main.in_text(at):
            return None
        v = untranslate(main, at)
        return ('obj', 'data_%08X' % v) if v is not None else None
    return None


def word2(mod, ver, x):
    im = img(mod, ver)
    ax = im.translate(x)
    if im.translate(x + 4) != ax + 4 or not im.in_code(ax + 4):
        return None
    if mod != 'code.bin' and (im.reloc(ax) or im.reloc(ax + 4)):
        return None
    return im.word(ax) | im.word(ax + 4) << 32


def flit(bits, dbl):
    v = struct.unpack('<d' if dbl else '<f', struct.pack('<Q' if dbl else '<I', bits))[0]
    if v != v or v in (float('inf'), float('-inf')):
        return None
    s = ('%.17g' if dbl else '%.9g') % v
    if not re.search(r'[.e]', s):
        s += '.0'
    s += '' if dbl else 'f'
    return '(%s)' % s if s.startswith('-') else s


def rewrite(mod, text, st, deref=False, where=''):
    """-> new text or None.  deref (g6t370, --mode deref): the reverse case, the pool word X names the object A it
    points to (the game loads &A from X, then reads/writes A or takes &A): data_X -> data_A, declared like data_X"""
    decls = {m.group(3): m for m in DECL.finditer(text)}
    out, adds, n = text, {}, 0
    for name, m in decls.items():
        ty, ptr, dmod, arr = m.group(1).strip(), m.group(2), m.group(4), m.group(6)
        if dmod is not None and dmod != mod:
            continue
        gmod = mod if dmod or (mod != 'code.bin' and int(m.group(5), 16) < 0x100000) else 'code.bin'   # g6t446: a CRO draft's unprefixed data_X below the code.bin base is the module's own address
        x = int(m.group(5), 16)
        if gmod == mod:
            x = mainspace(mod, where, x)
        tg = [target(gmod, v, x) for v in GAMES]
        if tg[0] == 'notcode':
            continue
        st['pool_globals'] += 1
        body = out.replace(m.group(0), '')
        use = re.compile(r'(?<![\w&])' + name + r'\b')
        if deref:
            if None in tg or tg[0] != tg[1] or tg[0][0] not in ('obj', 'fn') or arr:
                continue
            if tg[0][0] == 'fn':
                # &X of a pool word holding a function's address: the function (a callback the game passes)
                fn = tg[0][1]
                rest = re.sub(r'&\s*' + name + r'\b', '', body)
                if not re.search(r'&\s*' + name + r'\b', body) or re.search(r'(?<!\w)' + name + r'\b', rest):
                    continue
                if not re.search(r'\b%s\b' % fn, out) and fn not in adds:
                    adds[fn] = 'extern "C" void %s();\n' % fn
                out = re.sub(r'&\s*' + name + r'\b', '((%s *)&%s)' % (ty, fn), body); n += 1
                st['deref_fn'] += 1
                continue
            val = tg[0][1]
            addr = re.search(r'&\s*' + name + r'\b', body)
            wr = re.search(name + r'\s*(?:\[[^\]]*\]\s*)?(?:[-+*/|&^]?=(?!=)|\+\+|--)', body)
            if not addr and not wr:
                lv = st.setdefault('_lv', {}).get(where)
                if lv is None:
                    lv = st['_lv'][where] = game_levels(mod, where)
                if lv.get(val) != 'ptr':
                    st['deref_skip_level'] += 1; continue
            other = decls.get(val)
            if other is not None:
                if (other.group(1).strip(), other.group(2), other.group(6)) != (ty, ptr, arr):
                    st['deref_skip_decl'] += 1; continue
            elif val not in adds:
                adds[val] = 'extern %s %s%s;\n' % (ty, '*' if ptr else '', val)
            out = re.sub(r'(?<!\w)' + name + r'\b', val, body); n += 1
            st['deref_addr' if addr else 'deref_written' if wr else 'deref_read'] += 1
            continue
        if re.search(r'&\s*' + name + r'\b', body) and not arr:
            st['skip_addr_taken'] += 1; continue
        if re.search(name + r'\s*(?:\[[^\]]*\]\s*)?(?:[-+*/|&^]?=(?!=)|\+\+|--)', body) and not arr:
            st['skip_written'] += 1; continue
        if ty in ('float', 'double') and not ptr and not arr:
            ws = [word2(gmod, v, x) if ty == 'double' else img(gmod, v).word(img(gmod, v).translate(x)) for v in GAMES]
            if None in ws or ws[0] != ws[1] or (gmod != 'code.bin' and img(gmod, GAMES[0]).reloc(img(gmod, GAMES[0]).translate(x))):
                st['skip_float'] += 1; continue
            if ty == 'float' and CODEWORD(ws[0]):        # g6t716 (g6t704): data_X named in the translated space reads a bl/b opcode
                st['skip_float'] += 1; continue
            lit = flit(ws[0], ty == 'double')
            if lit is None:
                st['skip_float'] += 1; continue
            new = lit; st['float'] += 1
        elif ty in WIDE and not ptr and not arr:
            ws = [word2(gmod, v, x) for v in GAMES]
            if None in ws or ws[0] != ws[1]:
                st['skip_wide'] += 1; continue
            new = '((%s)0x%XULL)' % (ty, ws[0]); st['wide'] += 1
        else:
            if None in tg or tg[0] != tg[1]:
                st['skip_target'] += 1; continue
            kind, val = tg[0]
            if kind == 'num':
                if arr or ptr or ty not in INTS:
                    st['skip_num_shape'] += 1; continue
                if CODEWORD(val):       # g6t716 (g6t704): a number that is an ARM b/bl opcode (cond AL) is code read through a translated address
                    st['skip_codeword'] += 1; continue
                new = '((%s)0x%X)' % (ty, val); st['num'] += 1
            elif kind == 'fn':
                if arr:
                    st['skip_fn_array'] += 1; continue
                if not re.search(r'\b%s\b' % val, out) and val not in adds:
                    adds[val] = 'extern "C" void %s();\n' % val
                new = '((%s%s)&%s)' % (ty, ' *' if ptr else '', val); st['fn'] += 1
            else:
                other = decls.get(val)
                if arr:
                    if other is None and val not in adds:
                        adds[val] = 'extern %s %s[];\n' % (ty, val); new = val
                    elif other is not None and other.group(6) and other.group(1).strip() == ty:
                        new = val
                    else:
                        if re.search(r'&\s*' + name + r'\b', body):
                            st['skip_addr_taken'] += 1; continue
                        addr = val if (other is None or other.group(6)) else '&' + val
                        new = '((%s *)%s)' % (ty, addr)
                    st['arr_obj'] += 1
                else:
                    if other is None and val not in adds:
                        adds[val] = 'extern u8 %s[];\n' % val
                    addr = val if (other is None or other.group(6)) else '&' + val
                    new = '((%s%s)%s)' % (ty, ' *' if ptr else '', addr)
                    st['ptr_obj' if ptr else 'scalar_obj'] += 1
        out = use.sub(lambda _m: new, body)
        n += 1
    if not n:
        return None
    if adds:
        first = DECL.search(out)
        at = first.start() if first else out.find('extern "C"')
        if at < 0:
            return None
        out = out[:at] + ''.join(adds[k] for k in sorted(adds)) + out[at:]
    return out


# ---- g6t370: the reverse case, the level a global is read at (--mode level) ----
_SCOPE = {}
_MD = {}
LDST = re.compile(r'^(\w+), \[(\w+)(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]!?$')
REGS = re.compile(r'\b(r\d+|sb|sl|fp|ip|lr)\b')


def scope(where):
    if not _SCOPE:
        with open(ROOT / 'config' / 'scope.tsv', encoding='utf-8') as f:
            for r in csv.DictReader(f, delimiter='\t'):
                _SCOPE[r['where']] = (int(r['rev2'], 16), int(r['body']), r['mode'])
    return _SCOPE.get(where)


def insns(mod, where):
    sc = scope(where)
    if sc is None:
        return None, None
    s, b, mode = sc
    import capstone
    th = mode == 'thumb'
    if th not in _MD:
        _MD[th] = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB if th else capstone.CS_MODE_ARM)
        _MD[th].skipdata = True
    im = img(mod, GAMES[0])
    return list(_MD[th].disasm(im.data[s - im.base: s - im.base + b], s)), th


def uses_of(ins, k, rd, depth=0):
    """how the register rd loaded by ins[k] is used until it is redefined: set of ('ld', mn, off) / ('st', off) / 'addr'
    (a plain register copy is followed)"""
    out = set()
    for j, i in enumerate(ins[k + 1: k + 41], k + 1):
        mn, op = i.mnemonic, i.op_str
        regs = REGS.findall(op)
        m = LDST.match(op)
        base = m.group(2) if m else None
        if mn.startswith('ldr') and m and not mn.startswith('ldrd'):
            if base == rd:
                out.add(('ld', mn.split('.')[0], int(m.group(3) or '0', 0)))
            elif rd in regs:
                out.add('addr')
            if m.group(1) == rd:
                return out
            continue
        if mn.startswith('str') and m and not mn.startswith('strd'):
            if base == rd and m.group(1) != rd:
                out.add(('st', int(m.group(3) or '0', 0)))
            elif rd in regs:
                out.add('addr')
            continue
        if mn in ('bl', 'blx'):
            if rd in ('r0', 'r1', 'r2', 'r3', 'ip'):
                if not out:
                    out.add('addr')
                return out
            continue
        if mn in ('mov', 'movs') and len(regs) == 2 and regs[1] == rd and regs[0] != rd and depth < 2 \
                and op.split(',')[1].strip() == rd:
            out |= uses_of(ins, j, regs[0], depth + 1) or {'addr'}
            continue
        if rd in regs:
            dst = regs[0] if regs and mn not in ('cmp', 'cmn', 'tst', 'teq', 'push', 'stm', 'stmdb', 'bx') else None
            if rd in regs[1:] or dst != rd:
                out.add('addr')
            if dst == rd:
                return out
        if mn in ('b', 'bx') or mn.startswith('pop') and 'pc' in op or mn.startswith('ldm') and 'pc' in op:
            return out
    return out


def game_levels(mod, where):
    """{global name: 'ptr' (only whole-word loads/stores at offset 0: the game reads a pointer/word out of it) |
    'obj' (fields at other offsets, sub-word access, or its address used)}, both games agreeing on each pool target"""
    ins, th = insns(mod, where)
    if not ins:
        return {}
    uses = collections.defaultdict(set)
    for k, i in enumerate(ins):
        if not i.mnemonic.startswith('ldr') or i.mnemonic.startswith('ldrd'):
            continue
        m = LDST.match(i.op_str)
        if not m or m.group(2) != 'pc':
            continue
        x = untranslate(img(mod, GAMES[0]), ((i.address + 4) & ~3 if th else i.address + 8) + int(m.group(3) or '0', 0))
        if x is None:
            continue
        tg = [target(mod, v, x) for v in GAMES]
        if tg[0] != tg[1] or not isinstance(tg[0], tuple) or tg[0][0] != 'obj':
            continue
        uses[tg[0][1]] |= uses_of(ins, k, m.group(1)) or {'addr'}
    lv = {}
    for name, u in uses.items():
        lv[name] = 'ptr' if all(isinstance(x, tuple) and x[-1] == 0 and (x[0] == 'st' or x[1] == 'ldr') for x in u) else 'obj'
    return lv


def rewrite_level(mod, where, text, st):
    """a global the game reads a pointer out of but the draft treats as the object (array, or &g + offsets) becomes
    T *g (array: decl only; &g -> g, g -> (*g)); a pointer-declared global the game uses as the object becomes T g[]"""
    decls = {m.group(3): m for m in DECL.finditer(text)}
    if not decls:
        return None
    lv = None
    out, n = text, 0
    for name, m in decls.items():
        ty, ptr, dmod, arr = m.group(1).strip(), m.group(2), m.group(4), m.group(6)
        if dmod is not None and dmod != mod:
            continue
        gmod = mod if dmod or (mod != 'code.bin' and int(m.group(5), 16) < 0x100000) else 'code.bin'   # g6t446: a CRO draft's unprefixed data_X below the code.bin base is the module's own address
        x = int(m.group(5), 16)
        if gmod == mod:
            x = mainspace(mod, where, x)       # g6t730: a translated-space data_X must not be translated again
        if img(gmod, GAMES[0]).in_code(img(gmod, GAMES[0]).translate(x)):
            continue
        if lv is None:
            lv = game_levels(mod, where)
        g = lv.get(name)
        if g is None:
            continue
        st['globals_seen_' + g] += 1
        body = out.replace(m.group(0), '\0DECL\0')
        written = re.search(r'(?<![\w.>])' + name + r'\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)', body)
        addr = re.search(r'&\s*' + name + r'\b', body)
        if g == 'ptr' and arr:
            nd = 'extern %s *%s;\n' % (ty, name); st['arr_to_ptr'] += 1
        elif g == 'ptr' and not ptr and addr and not written and ty not in ('float', 'double'):
            body = re.sub(r'(?<![\w&])' + name + r'\b', '(*%s)' % name, body)
            body = re.sub(r'&\s*\(\*' + name + r'\)', name, body)
            nd = 'extern %s *%s;\n' % (ty, name); st['addr_to_ptr'] += 1
        elif g == 'obj' and ptr and not arr and not written and not addr:
            nd = 'extern %s %s[];\n' % (ty, name); st['ptr_to_arr'] += 1
        elif g == 'obj' and not ptr and not arr and not written and not addr and ty in INTS \
                and re.search(r'\*\)\s*\(?' + name + r'\b|\b' + name + r'\s*\+', body):
            # an int the draft reads and uses as a pointer, where the game uses the object's fields: its address
            body = re.sub(r'(?<![\w&])' + name + r'\b', '((%s)%s)' % (ty, name), body)
            nd = 'extern u8 %s[];\n' % name; st['int_to_addr'] += 1
        else:
            continue
        out = body.replace('\0DECL\0', nd)
        n += 1
    return out if n else None


def cstr(gmod, x):
    """the NUL-terminated printable string at main-version address x, the same in both games, as a C literal, or None"""
    out = []
    for v in GAMES:
        im = img(gmod, v)
        a = im.translate(x)
        if not im.in_code(a):
            return None
        b = im.bytes(a, 4096)
        e = b.find(b'\0')
        if e == 0 and (a & 3 or b[:4] != bytes(4)):
            return None             # "" only as armcc pools it: a zero word
        if e < 0 or any(not (32 <= c < 127 or c in (9, 10, 13)) for c in b[:e]):
            return None
        out.append(b[:e])
    if out[0] != out[1]:
        return None
    s = out[0].decode('ascii').replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n').replace('\t', '\\t').replace('\r', '\\r')
    return '"%s"' % s.replace('??', '?\\?')


def pool_nums(mod, where):
    """the plain numbers (no relocation, both games equal) the game function loads from its pool"""
    ins, th = insns(mod, where)
    out = set()
    for i in ins or ():
        m = LDST.match(i.op_str)
        if not i.mnemonic.startswith('ldr') or i.mnemonic.startswith('ldrd') or not m or m.group(2) != 'pc':
            continue
        x = untranslate(img(mod, GAMES[0]), ((i.address + 4) & ~3 if th else i.address + 8) + int(m.group(3) or '0', 0))
        tg = [target(mod, v, x) for v in GAMES] if x is not None else [None]
        if isinstance(tg[0], tuple) and tg[0] == tg[1] and tg[0][0] == 'num':
            out.add(tg[0][1])
    return out


def rewrite_const(mod, text, st, where=''):
    """g6t370 --mode const: a draft global inside the code that is not a pool word the draft reads: its address taken
    (or an array/pointer shape) -> the function there ((T *)&sub_F), the string literal there ((T *)"..."), or, for a
    pointer-declared pool word holding a plain number, ((T *)0xNU)"""
    decls = {m.group(3): m for m in DECL.finditer(text)}
    out, adds, n = text, {}, 0
    for name, m in decls.items():
        ty, ptr, dmod, arr = m.group(1).strip(), m.group(2), m.group(4), m.group(6)
        if dmod is not None and dmod != mod:
            continue
        gmod = mod if dmod or (mod != 'code.bin' and int(m.group(5), 16) < 0x100000) else 'code.bin'   # g6t446: a CRO draft's unprefixed data_X below the code.bin base is the module's own address
        x = int(m.group(5), 16)
        if gmod == mod:
            x = mainspace(mod, where, x)       # g6t730
        im = img(gmod, GAMES[0])
        if not im.in_code(im.translate(x)):
            continue
        body = out.replace(m.group(0), '')
        addr = re.search(r'&\s*' + name + r'\b', body)
        if not addr and not arr and not ptr:
            continue
        if re.search(r'(?<![\w.>])' + name + r'\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)', body):
            st['const_skip_written'] += 1; continue
        fw = ('0x%08X' if gmod == 'code.bin' else gmod + ':0x%08X') % x
        rx = r'&\s*' + name + r'\b' if addr and not arr else r'(?<![\w&])&?\s*' + name + r'\b'
        isfn = scope(fw) is not None or (not x & 3 and all(
            img(gmod, v).word(img(gmod, v).translate(x)) & 0xFFFF0000 == 0xE92D0000 for v in GAMES))   # ARM push: a function
        if (addr or arr) and isfn:
            fn = ('sub_main_%08X' if gmod == 'code.bin' else 'sub_' + gmod + '_%08X') % x
            if not re.search(r'\b%s\b' % fn, out) and fn not in adds:
                adds[fn] = 'extern "C" void %s();\n' % fn
            new = '((%s *)&%s)' % (ty, fn); st['const_fn'] += 1
        elif addr and gmod != 'code.bin' and re.search(r'\((?:s32|u32|int|uint|undefined4|s16|u16|short|ushort|s8|u8)\)\s*&\s*'
                                                      + name + r'\b', body) \
                and (x in pool_nums(mod, where) or len(set(img(gmod, v).translate(x) for v in GAMES)) == 1
                     and img(gmod, GAMES[0]).translate(x) in pool_nums(mod, where)):
            # m2c shows a plain number of a module (no relocation) that equals a code offset as (s32)&data_X; Ghidra
            # names it by the main version's address, so the number is that address translated to the game
            num = x if x in pool_nums(mod, where) else img(gmod, GAMES[0]).translate(x)
            rx = r'\((s32|u32|int|uint|undefined4|s16|u16|short|ushort|s8|u8)\)\s*&\s*' + name + r'\b'
            st['const_num'] += 1
            body2 = re.sub(rx, lambda q: '((%s)0x%X)' % (q.group(1), num), body)
            if re.search(r'(?<!\w)' + name + r'\b', body2):
                st['const_skip_mixed'] += 1; continue
            out = body2; n += 1
            continue
        elif addr or arr:
            s = cstr(gmod, x)
            if s is None:
                st['const_skip_data'] += 1; continue
            new = '((%s *)%s)' % (ty, s); st['const_str'] += 1
        else:
            tg = [target(gmod, v, x) for v in GAMES]
            if x & 3 or not isinstance(tg[0], tuple) or tg[0] != tg[1] or tg[0][0] != 'num' or ty not in INTS | {'char', 'void'}:
                continue
            new = '((%s *)0x%XU)' % (ty, tg[0][1]); rx = r'(?<![\w&])' + name + r'\b'; st['const_numptr'] += 1
        if addr and not arr and re.search(r'(?<![\w&])' + name + r'\b', re.sub(rx, '', body)):
            st['const_skip_mixed'] += 1; continue
        out = re.sub(rx, lambda _m: new, body)
        n += 1
    if not n:
        return None
    if adds:
        first = DECL.search(out)
        at = first.start() if first else out.find('extern "C"')
        if at < 0:
            return None
        out = out[:at] + ''.join(adds[k] for k in sorted(adds)) + out[at:]
    return out


def rewrite_bss(mod, text, st, where=''):
    """g6t515 --mode bss: a Ghidra draft of a CRO module reads its .bss through the made-up image address
    0x40000000 + offset (ghidra_run.BSS): "(f32 *)0x40000024".  The game's pool word is a relocation to that object:
    name it the way the judge and m2c do, data_<Module>_<main-version address>, declared extern u8 [].
    Only a pointer cast of the literal (a bit mask or a float pattern like 0x40000000 is left alone) whose offset
    lies in the module's .bss."""
    if mod == 'code.bin':
        return None
    im = img(mod, GAMES[0])
    im.reloc(0)
    bss = [(s, z) for s, z, k in im._cro.segments if k == 3 and z]
    if not bss:
        return None
    lo, hi = min(s for s, z in bss), max(s + z for s, z in bss)
    import m2c_bake
    seen = {}

    def sub(m):
        v = int(m.group(2), 16) - 0x40000000
        if not lo <= v < hi:
            return m.group(0)
        n = 'data_%s_%08X' % (mod, m2c_bake.main_addr(mod, v))
        seen[n] = 1
        st['bss_lits'] += 1
        return m.group(1) + n
    out = re.sub(r'(\(\s*(?:const |unsigned |signed )*\w+(?: \w+)?\s*\*+\s*\)\s*)(0x40[0-9A-Fa-f]{6})\b', sub, text)
    # a call argument: sub_X(a, 0x4000F404): a non-power-of-two offset (a mask or a double's high word is not one)
    out = re.sub(r'(?<=[(,] )()(0x40[0-9A-Fa-f]{6})(?=[,)])', lambda m: sub(m) if int(m.group(2), 16) & (int(m.group(2), 16) - 1) else m.group(0), out)
    if out == text:
        return None
    decl = ''.join('extern u8 %s[];\n' % n for n in sorted(seen) if not re.search(r'extern[^;\n]*\b%s\b' % n, out))
    at = re.search(r'(?m)^(?!#|//|\s*$)', out)
    first = DECL.search(out)
    at = first.start() if first else (re.search(r'(?m)^(?:extern "C"|[A-Za-z_][\w :*<>]*\()', out) or at).start()
    return out[:at] + decl + out[at:]


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument('--rows', type=int, default=0, help='only the first N candidate rows (a sample)')
    ap.add_argument('--far', action='store_true', help='only VFAR rows (kept draft > 40 words off)')
    ap.add_argument('--offer', action='store_true', help='offer the judged drafts to bestof (origin poolglob)')
    ap.add_argument('--dump', default='', help='write the rewritten drafts to this dir (no judge)')
    ap.add_argument('--where', nargs='*', default=[])
    ap.add_argument('--mode', default='pool', choices=('pool', 'level', 'deref', 'const', 'bss', 'all', 'each'),
                    help='pool: pool words read as globals (g6t369); level: the level a real global is read at; deref: a pool word '
                    'that names the object it points to; const: code/strings in the text the draft takes the address of; all: each of them in turn on one draft (g6t370)')
    ap.add_argument('--job-rows', default='', help='g6t841, batch job: where.json of rows with the draft text (jobrows.py)')
    ap.add_argument('--offer-dir', default='', help='g6t841, batch job: offers go to DIR/poolglob/offer.tsv (the landing step keeps them)')
    a = ap.parse_args()
    if a.mode == 'each':        # g6t841: every mode in turn (the sweep's order), one process each
        import subprocess
        av = sys.argv[1:]
        k = av.index('--mode')
        base = av[:k] + av[k + 2:]
        for m in ('pool', 'deref', 'const', 'level', 'bss'):
            subprocess.run([sys.executable, '-I', __file__] + base + ['--mode', m], check=False)
        return
    import bestof
    if a.job_rows:
        import jobrows
        jobrows.load(a.job_rows, Path(a.offer_dir).parent / 'poolglob_work', a.offer_dir)
        a.offer = True
    t0 = time.time()
    tab = bestof.table()
    st = collections.Counter(); items = []
    for w, r in sorted(tab.items()):
        if r['status'] != 'differ' or (a.where and w not in a.where):
            continue
        d = int(r['diffs']) if str(r['diffs']).isdigit() else 64
        if a.far and d <= 40:
            continue
        try:
            text = Path(r['path']).read_text(encoding='utf-8', errors='replace')
        except OSError:
            continue
        if 'data_' not in text and a.mode != 'bss':
            continue
        mod = w.split(':')[0] if ':' in w else 'code.bin'
        if a.mode == 'all':         # every rewrite in turn on one text (they touch different globals)
            new, cur = None, text
            for f in (lambda t: rewrite(mod, t, st), lambda t: rewrite(mod, t, st, True, w),
                      lambda t: rewrite_const(mod, t, st, w), lambda t: rewrite_bss(mod, t, st, w), lambda t: rewrite_level(mod, w, t, st)):
                t2 = f(cur)
                if t2 is not None:
                    new = cur = t2
        else:
            new = (rewrite_bss(mod, text, st, w) if a.mode == 'bss' else rewrite_level(mod, w, text, st) if a.mode == 'level' else rewrite_const(mod, text, st, w)
                   if a.mode == 'const' else rewrite(mod, text, st, a.mode == 'deref', w))
        if new is None:
            continue
        st['rows_changed'] += 1
        items.append((w, w, new))
    t1 = time.time()
    st.pop('_lv', None)
    print('plan: %d rows changed (%.1f s) %s' % (len(items), t1 - t0, dict(st)), flush=True)
    if a.rows:
        items = items[:a.rows]
    if a.dump:
        d = Path(a.dump); d.mkdir(parents=True, exist_ok=True)
        for w, _, t in items:
            (d / (w.replace(':', '_') + '.cpp')).write_text(t, encoding='utf-8')
        return
    # texts judged by an earlier run (kept or not) are not judged again: cache/poolglob_seen.tsv (where, text key)
    seenf = bestof.G6 / 'cache' / 'poolglob_seen.tsv'
    seen = set(tuple(ln.split('\t')[:2]) for ln in seenf.read_text().splitlines()) if seenf.exists() else set()
    n0 = len(items)
    items = [it for it in items if (it[0], bestof._key(it[2])) not in seen]
    print('seen cache: %d of %d already judged' % (n0 - len(items), n0), flush=True)
    res = bestof.judge_pool(items, 'poolglob')
    with open(seenf, 'a') as f:
        f.write(''.join('%s\t%s\n' % (it[0], bestof._key(it[2])) for it, r in zip(items, res) if r))
    t2 = time.time()
    rows = [r for r in res if r and r[1] in ('differ', 'match', 'match?')]
    for far in (False, True):
        better = closer = alc = matches = n = 0
        for w, s, df, sz, tx in rows:
            old = tab[w]
            ow, nw = int(old['diffs']), (0 if s == 'match' else int(df))
            if far and ow <= 40:
                continue
            n += 1
            if nw < ow:
                better += 1; closer += ow - nw
                matches += s == 'match'
            oa, na = bestof._al(old.get('aligned')), bestof.ALIGNED.get((w, bestof._key(tx)), -1)
            if oa is not None and na >= 0 and na < oa and nw <= ow:
                alc += oa - na
        print('judge%s: %d compiled, %d better, %d words closer, %d aligned closer, %d matches'
              % (' VFAR' if far else '', n, better, closer, alc, matches), flush=True)
    print('judge time %.1f s, %d items; %s' % (t2 - t1, len(items), bestof.JUDGE_STATS), flush=True)
    if a.offer:
        del bestof.GAINS[:]
        if a.offer_dir:     # batch job: only drafts no worse in words than the row's own (rule C decides at local)
            rows = [r for r in rows if (0 if r[1] == 'match' else int(r[2])) <= int(tab[r[0]]['diffs'] or 99999)]
        kept = bestof.offer(rows, 'poolglob')
        print('offer: %d kept, %d words closer (bestof GAINS) (%.1f s)' % (kept, sum(x - y for _, x, y in bestof.GAINS), time.time() - t2))


if __name__ == '__main__':
    main()
