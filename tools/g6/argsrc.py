"""argsrc.py (g6t1178): where each argument of a call comes from, in the game's words and in a draft's linked words.

A forward data flow gives every core register (and every stack word written since the last call) a source:
  ("p", n)          the function's own argument word n (n >= 4: on the stack)
  ("k", v)          a constant            ("g", a)  the address a (pool word)
  ("L", off)        an address in this function's stack frame
  ("a", base, off)  base + off            ("m", base, off)  the word / half / byte read from base + off
  ("r", key, x)     the value call KEY returned (x: what it got in r0; a constructor or memcpy returns that)
  ("x",)            nothing: r1-r3 after a call, or a stack word nobody wrote
  None              not known (a computed value, or two paths that disagree)
("r", key, x, "own") is the value of a callee that certainly does not hand its first argument back (g6t8223: a getter).
g6t8223: the floats of a call (s0-s15; a double is its two halves) come from a flow of their own, class Floats, with more sources:
  ("pf", n)         what the function was handed in s<n>        ("rf", key, n)  what the call KEY left in s<n>
  ("n", v)          -v         ("f", op, a, b)  arithmetic       ("u", ..)       one unknown value, told from any other
compare() pairs the calls of both sides by callee and counts the arguments whose sources are both known and differ. Only
certain differences count: an unknown source, a location the function also stores to, a constant the function compares the
other value with (inside 'if (x == 0)' x and 0 are the same) or a leftover on the game's side is never one."""
import itertools

X = ("x",)
DEPTH = 7


def _depth(v):
    return 1 + max([_depth(e) for e in v if isinstance(e, tuple)] or [0])


def plus(b, off):
    """the source of b + off"""
    if b is None or b == X:
        return None
    if not off:
        return b
    if b[0] in ("k", "g"):
        return (b[0], (b[1] + off) & 0xFFFFFFFF)
    if b[0] == "L":
        return ("L", b[1] + off)
    if b[0] == "a":
        return plus(b[1], b[2] + off) if b[2] + off else b[1]
    return ("a", b, off)


def loc(b, off):
    """(base, offset) of the memory at b + off, None when b is not known"""
    v = plus(b, off)
    if v is None or v[0] in ("k", "L"):
        return None
    return (v[1], v[2]) if v[0] == "a" else (v, 0)


def _load(st, b, off):
    v = plus(b, off)
    if v is None:
        return None
    if v[0] == "L":
        return st.get(("s", v[1]), ("p", 4 + v[1] // 4) if v[1] >= 0 and not v[1] & 3 else None)
    m = loc(b, off)
    if m is None or _depth(m[0]) >= DEPTH:
        return None
    return ("m",) + m


def _imm(w):
    v, r = w & 0xFF, ((w >> 8) & 0xF) * 2
    return ((v >> r) | (v << (32 - r))) & 0xFFFFFFFF if r else v


def _mem(w):
    """(rn, offset or None, pre, writeback, load, bytes) of a single / halfword / double transfer, else None"""
    cls = (w >> 25) & 7
    up = 1 if (w >> 23) & 1 else -1
    pre, wb, ld = (w >> 24) & 1, (w >> 21) & 1, (w >> 20) & 1
    if cls == 2 or cls == 3 and not (w >> 4) & 1:
        return (w >> 16) & 15, up * (w & 0xFFF) if cls == 2 else None, pre, wb or not pre, ld, 1 if (w >> 22) & 1 else 4
    if cls == 0 and (w & 0x90) == 0x90 and (w >> 5) & 3:
        o = up * (((w >> 4) & 0xF0) | (w & 15)) if (w >> 22) & 1 else None
        sh = (w >> 5) & 3
        if not ld and sh in (2, 3):
            return (w >> 16) & 15, o, pre, wb or not pre, sh == 2, 8
        return (w >> 16) & 15, o, pre, wb or not pre, ld, 1 if sh == 2 else 2
    return None


def iscall(w):
    return (w >> 28) != 15 and (w & 0x0F000000) == 0x0B000000 or (w >> 25) == 0x7D or (w & 0x0FFFFFF0) == 0x012FFF30


def _sr(w, field, bit, dbl):
    """the s-registers a VFP register field names (a d-register: its two halves; d16 and up: none)"""
    v, b = (w >> field) & 15, (w >> bit) & 1
    if not dbl:
        return [v << 1 | b]
    return [] if b else [2 * v, 2 * v + 1]


def vfp(w):
    """g6t8223: (kind, [s-registers written], [s-registers read], detail) of the VFPv2 word W, None for any other word. Kinds:
    'copy' and 'neg' (register by register), 'core' (written from the core registers DETAIL), 'load' / 'store' (DETAIL: the
    offset of the first word from the base register), 'op' (a computed value, or nothing written; DETAIL: the operation of a
    single-precision one, _fop's name)"""
    if w >> 28 == 15 or (w >> 9) & 7 != 5 or (w >> 24) & 15 not in (12, 13, 14):
        return None
    dbl = (w >> 8) & 1
    d, n, m = _sr(w, 12, 22, dbl), _sr(w, 16, 7, dbl), _sr(w, 0, 5, dbl)
    if (w >> 24) & 15 == 14:
        if (w >> 4) & 1:
            op, rt = (w >> 21) & 7, (w >> 12) & 15
            if dbl:
                if op > 1 or w & 0x60:
                    return ("op", [], n, None) if (w >> 20) & 1 else ("op", n, [], None)
                n = n[op:op + 1]
            elif op:
                return "op", [], [], None               # vmsr / vmrs
            return ("op", [], n, None) if (w >> 20) & 1 else ("core", n, [], [rt])
        o = (w >> 20) & 11
        neg = (w >> 6) & 1
        if o in (0, 1):                                 # vmla, vmls; vnmls, vnmla
            return "op", d, d + n + m, None if dbl else ("d+nm", "d-nm", "nm-d", "-d-nm")[2 * o + neg]
        if o in (2, 3, 8):
            return "op", d, n + m, None if dbl else {2: ("*", "-*"), 3: ("+", "-"), 8: ("/", None)}[o][neg]
        if o != 11 or not (w >> 6) & 1:
            return "op", d, [], None                    # vmov #imm
        o, hi = (w >> 16) & 15, (w >> 7) & 1
        if o in (0, 1):
            return ("op" if hi else "neg" if o else "copy"), d, m, None if dbl or not hi else "sqrt" if o else "abs"
        if o in (4, 5):
            return "op", [], d + (m if o == 4 else []), None
        if o == 7:
            return "op", _sr(w, 12, 22, not dbl), m, None
        if o == 8:
            return "op", d, _sr(w, 0, 5, 0), None if dbl else "f32(s32)" if hi else "f32(u32)"
        return "op", _sr(w, 12, 22, 0), m, None         # to an integer
    if (w & 0x0FE00000) == 0x0C400000:
        m = m if dbl else [r for r in (m[0], m[0] + 1) if r < 32]
        return ("op", [], m, None) if (w >> 20) & 1 else ("core", m, [], [(w >> 12) & 15, (w >> 16) & 15][:len(m)])
    up, pre, wb, k = (w >> 23) & 1, (w >> 24) & 1, (w >> 21) & 1, w & 0xFF
    if pre and not wb:
        rs, first = d, 4 * k if up else -4 * k
    else:
        rs, first = [r for r in range(d[0], d[0] + (k & ~1 if dbl else k)) if r < 32] if d else [], 0 if up else -4 * k
    return ("load", rs, [], first) if (w >> 20) & 1 else ("store", [], rs, first)


def _fload(st, b, off):
    """the source of a float loaded from b + off: a local a float was stored to keeps it under ('fs', offset), apart from the
    core registers' ('s', offset)"""
    v = plus(b, off)
    if v is not None and v[0] == "L" and ("fs", v[1]) in st:
        return st["fs", v[1]]
    return _load(st, b, off)


def _neg(v):
    if v is None or v == X:
        return None
    return ("k", v[1] ^ 0x80000000) if v[0] == "k" else v[1] if v[0] == "n" else ("n", v)


def _fop(op, a):
    """the source of the operation OP (vfp()'s name) on the sources A; a multiply-accumulate is its two operations"""
    if op is None or any(v is None or v == X for v in a) or max(map(_depth, a)) >= DEPTH:
        return None
    if op in ("d+nm", "d-nm", "nm-d", "-d-nm"):
        p = ("f", "*", a[1], a[2])
        v = ("f", "-", p, a[0]) if op == "nm-d" else ("f", "-" if op == "d-nm" else "+", a[0], p)
        return ("n", v) if op == "-d-nm" else v
    return ("n", ("f", "*") + tuple(a)) if op == "-*" else ("f", op) + tuple(a)


def _float(w, i, st, new, pool):
    """the VFP registers ("s0".."s31" in the state) and float locals after word W, into NEW"""
    f = vfp(w)
    if f is None:
        return
    kind, dst, src, at = f
    rn = (w >> 16) & 15
    if kind == "store":
        for j, r in enumerate(src):
            a = plus(st.get(rn), at + 4 * j)
            if a and a[0] == "L":
                new[("fs", a[1])] = st.get("s%d" % r)
        return
    for j, r in enumerate(dst):
        v = None
        if kind == "copy":
            v = st.get("s%d" % src[j]) if j < len(src) else None
        elif kind == "neg" and len(dst) == 1:
            v = _neg(st.get("s%d" % src[0]))
        elif kind == "op" and len(dst) == 1:
            v = _fop(at, [st.get("s%d" % q) for q in src])
        elif kind == "core":
            v = st.get(at[j])
            v = None if v == X else v           # r1 after a call can be the high half of what it returned
        elif kind == "load":
            v = pool.get(("f", 4 * i + 8 + at + 4 * j)) if rn == 15 else _fload(st, st.get(rn), at + 4 * j)
        if v is None:
            new.pop("s%d" % r, None)
        else:
            new["s%d" % r] = v


def step(w, i, st, pool, keys, stores=None, ext=None, fl=False):
    """the state after word W (index I) from ST; STORES collects the (base, offset) locations written; FL: the
    VFP registers too (g6t8223)"""
    import calltax
    cond, cls = w >> 28, (w >> 25) & 7
    new = dict(st)
    if iscall(w):
        got = st.get(0)
        k = callkey(w, i, st, keys)
        for q in [q for q in new if isinstance(q, tuple)]:
            if q[1] >= 0 and q[0] == "s":
                new[q] = None       # the caller's stack words: written here, not the incoming argument any more
            else:
                del new[q]
        for r in (1, 2, 3, 12):
            new[r] = X
        # g6t8204: the value a callee outside this image returns is named by the callee (EXT), not by the key of the call,
        # which is the import stub in the game and the target in the draft
        new[0] = None if k is None else ("r", ext.get(4 * i, k) if ext else k, got if got is None or _depth(got) < DEPTH else None)
        if new[0] is None:
            del new[0]
        elif ext and ("own", 4 * i) in ext:
            new[0] += ("own",)
        for r in range(16 if fl else 0):        # a float, a double or a struct of up to four comes back in s0-s7
            new.pop("s%d" % r, None)            # what the callee is not known to write may still be there (set_floats)
            if r in _clob(w, i, ext):
                if r > 7:
                    new["s%d" % r] = X
                elif k is not None and not isinstance(k, tuple):
                    new["s%d" % r] = ("rf", ext.get(4 * i, k) if ext else k, r)
    elif cond == 15:
        return new
    else:
        for r in calltax.kdests(w):
            new.pop(r, None)
        rd, rn = (w >> 12) & 15, (w >> 16) & 15
        op = (w >> 21) & 15
        m = _mem(w)
        v = None
        if m:
            rn, off, pre, wb, ld, size = m
            b = st.get(rn)
            if rn == 15:
                if ld and off is not None:
                    v = pool.get(4 * i + 8 + off)
            elif off is not None:
                at = off if pre else 0
                if ld:
                    v = _load(st, b, at)
                    if size == 8:
                        new[rd + 1] = _load(st, b, at + 4)
                else:
                    for j in range(2 if size == 8 else 1):
                        a = plus(b, at + 4 * j)
                        if a and a[0] == "L":
                            for q in range(-3, 4):
                                new.pop(("fs", a[1] - q), None)
                            for q in range(1, 4):
                                if ("s", a[1] - q) in new:
                                    new[("s", a[1] - q)] = None
                            new[("s", a[1])] = st.get(rd + j) if size >= 4 else None
                        elif stores is not None and loc(b, at + 4 * j):
                            stores.add(loc(b, at + 4 * j))
            if ld:
                new[rd] = v
            if wb and rn != 15:
                new[rn] = plus(b, off) if off is not None else None
        elif cls == 1 and not 8 <= op <= 11:
            if op in (13, 15):
                new[rd] = ("k", _imm(w) if op == 13 else ~_imm(w) & 0xFFFFFFFF)
            elif op in (2, 4) and rn != 15:
                new[rd] = plus(st.get(rn), _imm(w) if op == 4 else -_imm(w))
        elif cls == 0 and (w & 0x0FEF0FF0) == 0x01A00000:
            new[rd] = st.get(w & 15)
        elif cls == 0 and op == 4 and not w & 0xFF0 and rn != 15 and (w & 15) != 15:
            a, b = st.get(rn), st.get(w & 15)
            new[rd] = plus(a, b[1]) if b and b[0] == "k" else plus(b, a[1]) if a and a[0] == "k" else None
        elif cls == 4 or cls == 6 and (w & 0xE00) == 0xA00:
            if cls == 4:
                rs = [r for r in range(16) if (w >> r) & 1]
                n = 4 * len(rs)
            else:
                rs, n = None, (w & 0xFF) * 4
            up, pre, wb, ld = (w >> 23) & 1, (w >> 24) & 1, (w >> 21) & 1, (w >> 20) & 1
            b = st.get(rn)
            if cls == 6 and pre and not wb:         # vldr / vstr
                rs, first, n = None, n if up else -n, 8 if (w >> 8) & 1 else 4
            else:
                first = (4 if pre else 0) if up else (0 if pre else 4) - n
                if cls == 6:
                    first = 0 if up else -n
            for j in range(n // 4):
                a = plus(b, first + 4 * j)
                if ld:
                    if rs and rs[j] != 15:
                        new[rs[j]] = _load(st, b, first + 4 * j)
                elif a and a[0] == "L":
                    new[("s", a[1])] = st.get(rs[j]) if rs else None
                    new.pop(("fs", a[1]), None)
                elif stores is not None and loc(b, first + 4 * j):
                    stores.add(loc(b, first + 4 * j))
            if wb and rn != 15 and not (cls == 6 and pre and up):
                new[rn] = plus(b, n if up else -n)
        if fl:
            _float(w, i, st, new, pool)
        new = {k: v for k, v in new.items() if v is not None or isinstance(k, tuple)}
    return join(st, new) if cond < 14 else new


def join(a, b):
    if a == b:
        return a
    out = {}
    for k in set(a) | set(b):
        x, y = a.get(k, X if isinstance(k, tuple) else None), b.get(k, X if isinstance(k, tuple) else None)
        if x == y and x is not None:
            out[k] = x
        elif isinstance(k, tuple):
            out[k] = None
    return out


def callkey(w, i, st, keys):
    if 4 * i in keys:
        return keys[4 * i]
    if (w & 0x0FFFFFF0) == 0x012FFF30:
        t = st.get(w & 15)
        return None if t is None or t == X else ("ind", t)
    return None


def flow(words, pool, keys, jt, ext=None, fl=False):
    """per word index the state before it (None: not reached)"""
    import gamemeaning as gm
    n = len(words)
    inn = [None] * n
    if not n:
        return inn
    inn[0] = {**{r: ("p", r) for r in range(4)}, 13: ("L", 0), **{"s%d" % r: ("pf", r) for r in range(16 if fl else 0)}}
    work = [0]
    while work:
        i = work.pop()
        w = words[i]
        out = step(w, i, inn[i], pool, keys, None, ext, fl)
        succ = gm._flow_succ(words, i)
        if (w & 0x0FFFFFF0) == 0x079FF100:
            t = (i + 2) * 4
            while t in jt:
                succ = succ + [jt[t] // 4]
                t += 4
        for t in succ:
            if not 0 <= t < n:
                continue
            m = out if inn[t] is None else join(inn[t], out)
            if inn[t] is None or m != inn[t]:
                inn[t] = m
                work.append(t)
    return inn


def _accesses(w, st):
    """[(base, offset, load, bytes)] of the memory words / halves / bytes W reads or writes off a known non-stack source; a
    transfer off a register whose source is not known gives (None, None, load, bytes)"""
    out, cls = [], (w >> 25) & 7
    if w >> 28 == 15:
        return out
    m = _mem(w)
    if (w & 0x0F800FF0) == 0x01800F90:       # ldrex / strex (b, h, d): the count-up of a shared object
        m = (w >> 16) & 15, 0, 1, 0, (w >> 20) & 1, (4, 8, 1, 2)[(w >> 21) & 3]
    if m:
        rn, off, pre, wb, ld, size = m
        if rn == 15:
            return out
        at = [(off if pre else 0) + 4 * j for j in range(2 if size == 8 else 1)] if off is not None else [None]
        size = min(size, 4)
    elif cls == 4 or cls == 6 and (w & 0xE00) == 0xA00 and (w & 0x0FE00000) != 0x0C400000:
        rn, up, pre, wb, ld, size = (w >> 16) & 15, (w >> 23) & 1, (w >> 24) & 1, (w >> 21) & 1, (w >> 20) & 1, 4
        if rn == 15:
            return out
        n = 4 * (bin(w & 0xFFFF).count("1") if cls == 4 else w & 0xFF)
        if cls == 6 and pre and not wb:                         # vldr / vstr
            at = [(n if up else -n) + 4 * j for j in range(2 if (w >> 8) & 1 else 1)]
        else:
            first = (0 if up else -n) if cls == 6 else ((4 if pre else 0) if up else (0 if pre else 4) - n)
            at = [first + 4 * j for j in range(n // 4)]
    else:
        return out
    b = st.get(rn)
    for a in at:
        v = plus(b, a) if a is not None else None
        if v is not None and v[0] in ("L", "k"):
            continue
        q = loc(b, a) if a is not None else None
        out.append((q[0], q[1], ld, size) if q else (None, None, ld, size))
    return out


def _table(words, i, inn, r, depth=4):
    """register R before word I is a place in a table (a pool address) or in the frame, plus an index that is not known: by its
    source, else by the last word in address order that sets it (a conditional pool load has no single source)"""
    import calltax
    v = _root((inn[i] or {}).get(r))
    if v and v != X:
        return v[0] in ("g", "L")
    for j in range(i - 1, max(-1, i - 24), -1):
        w = words[j]
        if iscall(w) and r in (0, 1, 2, 3, 12):
            return False
        if not iscall(w) and r in calltax.kdests(w):
            if (w & 0x0F7F0000) == 0x051F0000:                  # ldr rN, [pc, #k]
                return True
            if depth and (w >> 25) & 7 in (0, 1) and (w >> 21) & 15 == 4 and ((w >> 25) & 1 or (w & 0x90) != 0x90):
                return _table(words, j, inn, (w >> 16) & 15, depth - 1) or not (w >> 25) & 1 and _table(words, j, inn, w & 15, depth - 1)
            return False
    return False


def fields(words, inn):
    """g6t1207: ({(base, offset, load, bytes)} read / written off known sources, {(base, offset)} whose address the code hands
    on (an argument, a stored or computed-with value), {bytes loaded}, {bytes stored} off a source that is not known,
    {stack offsets loaded from or handed on as an address})"""
    acc, addr, unk, sp = set(), set(), set(), set()
    for i, w in enumerate(words):
        st = inn[i]
        if st is None or w >> 28 == 15:
            continue
        if iscall(w) or (w & 0x0F000000) == 0x0A000000:
            rs = range(4)
        elif _mem(w) or (w >> 25) & 7 in (4, 6) or (w & 0x0F800FF0) == 0x01800F90:
            for b, o, ld, n in _accesses(w, st):
                if b is None:
                    if not _table(words, i, inn, (w >> 16) & 15):
                        unk.add((ld, n))
                else:
                    acc.add((b, o, ld, n))
            m = _mem(w)
            rs = []
            if m and not m[4]:
                rs = [(w >> 12) & 15] + ([((w >> 12) & 15) + 1] if m[5] == 8 else [])
            elif m and m[4] and m[1] is not None:
                a = plus(st.get(m[0]), m[1] if m[2] else 0)
                if a and a[0] == "L":
                    sp |= {a[1] + 4 * j for j in range(2 if m[5] == 8 else 1)}
            elif (w >> 25) & 7 == 4 and not (w >> 20) & 1:
                rs = [r for r in range(16) if (w >> r) & 1]
            if not m and ((w >> 25) & 7 == 4 and (w >> 20) & 1 or (w >> 25) & 7 == 6):
                a = st.get((w >> 16) & 15)
                if a and a[0] == "L" and (w >> 16) & 15 != 13:
                    sp.add(a[1])
                elif a and a[0] == "L" and (w >> 25) & 7 == 6 and (w >> 20) & 1:
                    sp.add(a[1] + 4 * (w & 0xFF))
        elif (w >> 25) & 7 == 0 and (w & 0x0FEF0FF0) != 0x01A00000 and (w & 0x0FFFFFF0) != 0x012FFF10:
            rs = [w & 15, (w >> 16) & 15]                       # an address in register arithmetic
        elif (w >> 25) & 7 == 3:
            rs = [w & 15]
        else:
            continue
        for r in rs:
            v = st.get(r)
            if isinstance(v, tuple) and v[0] == "L" and r != 13:
                sp.add(v[1])
            q = loc(v, 0) if isinstance(v, tuple) and v != X else None
            if q:
                addr.add(q)
    return acc, addr, unk, sp


def set_floats(words, inn, jt=None, ext=None):
    """g6t8223: {index of a call or branch: the s0-s15 written since the last one and read by nothing between}: arguments of the
    call. Not one the function reads again behind the call: armcc knows what a function of the same file leaves alone and keeps
    values in s0-s15 over such a call (DllSequence:0x0000B914: s5, s6). EXT[("clob", offset)]: the registers the callee
    certainly writes, where nothing can be kept (what is read there is its result); EXT[("live", offset)]: those it takes"""
    out, got, ext = {}, set(), ext or {}
    for i, w in enumerate(words):
        if inn[i] is None:
            continue
        if iscall(w) or (w & 0x0F000000) == 0x0A000000 or (w & 0x0FFFFFF0) == 0x012FFF10 or _leaves(w):
            out[i], got = frozenset(got), set()
            continue
        f = vfp(w)
        if f:
            got -= set(f[2])
            got |= {r for r in f[1] if r < 16}
    for i in out:
        if out[i] and (iscall(words[i]) or 4 * i in (ext.get("keys") or ())):
            out[i] -= _kept(words, i, out[i] - _clob(words[i], i, ext), jt or {}, ext)
    return out


def _clob(w, i, ext):
    """the s0-s15 no compiler can keep over the call W at word I: a call through a register may write them all"""
    return frozenset(range(16)) if (w & 0x0FFFFFF0) == 0x012FFF30 else (ext or {}).get(("clob", 4 * i), frozenset())


def _succ(words, i, jt):
    import gamemeaning as gm
    s = gm._flow_succ(words, i)
    if (words[i] & 0x0FFFFFF0) == 0x079FF100:
        t = (i + 2) * 4
        while t in jt:
            s = s + [jt[t] // 4]
            t += 4
    return [t for t in dict.fromkeys(s) if 0 <= t < len(words)]


def _kept(words, i, regs, jt, ext):
    """those of REGS read (or taken by a later call) after the call at word I before anything writes them"""
    out, seen = set(), {}
    work = [(t, frozenset(regs)) for t in _succ(words, i, jt)]
    while work:
        t, left = work.pop()
        left = left - out - seen.get(t, frozenset())
        if not left:
            continue
        seen[t] = seen.get(t, frozenset()) | left
        w = words[t]
        if iscall(w) or (w & 0x0F000000) == 0x0A000000:
            out |= left & ext.get(("live", 4 * t), frozenset())
            left = left - (_clob(w, t, ext) if iscall(w) and w >> 28 == 14 else frozenset())
        f = vfp(w)
        if f:
            out |= left & set(f[2])
            left = left - (set(f[1]) if w >> 28 == 14 else set())
        work += [(q, left) for q in _succ(words, t, jt)]
    return out


def callee(words, jt):
    """g6t8223, of the game WORDS of a function: (the s0-s15 it certainly takes: used while they hold what the caller put there;
    a store that only saves them, or a double's worth of them moved, is no use: 'vpush {d0}' of 004F4318 says nothing of s1;
    True when what it returns is certainly not its own first argument: a place read from it or an address inside it on every way
    out; the s0-s15 it writes, None when it puts some back; the offsets of the calls and branches that leave it, None for one
    through a register)"""
    inn = flow(words, {}, {}, jt, None, True)
    live, back, wr, away, calls = set(), [], set(), [], False
    for i, w in enumerate(words):
        st = inn[i]
        if st is None:
            continue
        f = vfp(w)
        if f:
            dbl = (w >> 8) & 1
            sp = (w >> 25) & 7 == 6 and (w >> 21) & 1 and (w >> 16) & 15 == 13
            if not (dbl and (f[0] in ("store", "copy") or (w & 0x0FE00000) == 0x0C400000) or sp):
                live |= {st["s%d" % r][1] for r in f[2] if (st.get("s%d" % r) or X)[0] == "pf"}
            if wr is not None:
                wr |= {r for r in f[1] if r < 16}
                if sp and f[0] == "load" and min(f[1] or [16]) < 16:
                    wr = None
        out = (w & 0x0F000000) == 0x0A000000 and w >> 28 != 15 and not _inside(words, i)
        if iscall(w) or out:
            calls = calls or iscall(w)
            k = w & 0xFFFFFF
            away.append(None if (w & 0x0FFFFFF0) == 0x012FFF30 or w >> 28 == 15 else 4 * i + 8 + 4 * (k - 0x1000000 if k & 0x800000 else k))
        if out or (w & 0x0FFFFFF0) == 0x012FFF10 and w >> 28 != 15 or w >> 28 != 15 and (w & 0x0F000000) != 0x0A000000 and not iscall(w) and _leaves(w | 0xE0000000):
            v = st.get(0)
            back.append(not out and isinstance(v, tuple) and v[0] in ("m", "a") and _root(v) == ("p", 0))
    return frozenset(live), bool(back) and all(back) and not calls, None if wr is None else frozenset(wr), away


def _inside(words, i):
    """the branch at word I goes to another word of the function"""
    k = words[i] & 0xFFFFFF
    return 0 <= i + 2 + (k - 0x1000000 if k & 0x800000 else k) < len(words)


class Floats:
    """g6t8223: the float sources of one side, worked out only when a call takes a float. Where flow() forgets a value (two paths
    that disagree, a computed one) this flow names it: ("u", side, how, where, register) is one unknown value, the same wherever it
    turns up. So two fields read off one pointer nobody can name still have their distance (0x0054C1EC: the curve key found by a
    loop). ("f", operation, a, b) is arithmetic on known sources. AT: {call offset: state}"""

    def __init__(self, words, pool, keys, jt, ext):
        self.args, self._at, self.stores, self.eqs = (words, pool, keys, jt, ext), {}, set(), set()

    def at(self, tag):
        if self.args is None:
            return self._at
        import heapq
        words, pool, keys, jt, ext = self.args
        self.args = None
        n, pred = len(words), [[] for _ in words]
        succ = [_succ(words, i, jt) for i in range(n)]
        for i in range(n):
            for t in succ[i]:
                pred[t].append(i)
        regs = list(range(15)) + ["s%d" % r for r in range(32)]
        first = {**{r: ("p", r) for r in range(4)}, 13: ("L", 0), **{"s%d" % r: ("pf", r) for r in range(16)}}
        for r in regs:
            first.setdefault(r, ("u", tag, "ld", -1, r))
        inn, out, split, work, left = {}, {}, {}, [0] if n else [], 60 * n

        def one(i, st, w):
            new = step(w, i, st, pool, keys, None, ext, True)
            ld = (w >> 25) & 7 in (2, 3, 4, 6) and (w >> 20) & 1        # a value read back may be one already seen
            for k in regs:
                if new.get(k) is None:
                    new[k] = ("u", tag, "ld" if ld else "", i, k)
            return new

        def side_of(i, inn, taken):
            """the state behind one way out of the conditional branch at I: the words before it that run on its condition only did
            run on that way, and did not on the other ('vldreq s0, [r0, #4]; beq' leaves s0 alone where the call is)"""
            c, j = words[i] >> 28, i
            while j and pred[j] == [j - 1] and words[j - 1] >> 28 in (c, c ^ 1) and not iscall(words[j - 1]) and len(succ[j - 1]) == 1 \
                    and not ((words[j - 1] >> 25) & 7 in (0, 1) and (words[j - 1] >> 20) & 1) and (words[j - 1] & 0x0F100F10) != 0x0E100A10:
                j -= 1
            if j == i or j not in inn:
                return None
            st = inn[j]
            for q in range(j, i):
                if (words[q] >> 28 == c) == taken:
                    st = one(q, st, words[q] & 0x0FFFFFFF | 0xE0000000)
            return st
        while work:
            i = heapq.heappop(work)
            left -= 1
            if left < 0:
                return self._at             # no fixed point in reach: nothing known
            got = ([first] if i == 0 else []) + [out[p, i] for p in pred[i] if (p, i) in out]
            st = got[0]
            if len(got) > 1:
                st, phi = dict(got[0]), split.setdefault(i, set())
                for q in got[1:]:
                    phi |= {k for k in regs if q[k] != st[k]}
                    for k in [k for k in st if isinstance(k, tuple)]:
                        if k not in q or q[k] != st[k]:
                            st[k] = None
                    st.update({k: None for k in q if k not in st})
                st.update({k: ("u", tag, "", i, "phi", k) for k in phi})
            if i in inn and inn[i] == st:
                continue
            inn[i] = st
            new = one(i, st, words[i])
            for t in succ[i]:
                q = new
                if (words[i] & 0x0F000000) == 0x0A000000 and words[i] >> 28 < 14 and len(succ[i]) == 2:
                    q = side_of(i, inn, t != i + 1) or new
                if out.get((i, t)) != q:
                    out[i, t] = q
                    if t not in work:
                        heapq.heappush(work, t)
        for i, st in inn.items():
            w = words[i]
            if (w & 0x0FBE0E50) == 0x0EB40A40:                  # vcmp, against a register or 0
                rs = vfp(w)[2]
                if rs:
                    a, b = st["s%d" % rs[0]], ("k", 0) if (w >> 16) & 1 else st["s%d" % rs[len(rs) // 2]]
                    self.eqs |= {(a, b), (b, a)}
            step(w, i, st, pool, keys, self.stores, ext, True)
            if iscall(w) or 4 * i in keys:
                self._at[4 * i] = st
        return self._at


def side(words, pool, keys, jt, ext=None):
    """-> ([(offset, key, state, set_floats)] of the calls (and tail calls: a b listed in KEYS), stored locations, {(source, K)} compared, entry uses, fields(), .., Floats)"""
    inn = flow(words, pool, keys, jt, ext)
    import gamemeaning as gm
    calls, stores, eqs, use = [], set(), set(), set()
    fl = set_floats(words, inn, jt, {**(ext or {}), "keys": keys})
    for i, w in enumerate(words):
        st = inn[i]
        if st is None:
            if iscall(w):
                calls.append((4 * i, keys.get(4 * i, "<ind>"), None, frozenset()))
            continue
        if iscall(w) or 4 * i in keys and (w & 0x0F000000) == 0x0A000000:
            calls.append((4 * i, keys.get(4 * i, "<ind>"), st, fl.get(i, frozenset())))
            # an own argument moved to another register is passed on for certain, one still in its register maybe
            use |= {(st[r][1], st[r][1] != r) for r in range(4) if r in st and st[r][0] == "p"}
            continue
        if (w & 0x0FFF0000) != 0x092D0000 and (w & 0x0FEF0FF0) != 0x01A00000 and w >> 28 != 15:      # not the entry push, not a copy
            use |= {(st[r][1], True) for r in gm._reads(w) if r in st and st[r][0] == "p"}
        step(w, i, st, pool, keys, stores, ext)
        if (w & 0x0DF00000) == 0x01500000 or (w & 0x0DF00000) == 0x01300000:       # cmp / teq
            a = st.get((w >> 16) & 15)
            b = ("k", _imm(w)) if (w >> 25) & 1 else st.get(w & 15) if not w & 0xFF0 else None
            eqs |= {(a, b), (b, a)} if a and b else set()
        elif (w & 0x0DF00000) == 0x01700000 and (w >> 25) & 1:                       # cmn #k: equal to -k
            a = st.get((w >> 16) & 15)
            eqs |= {(a, ("k", -_imm(w) & 0xFFFFFFFF)), (("k", -_imm(w) & 0xFFFFFFFF), a)} if a else set()
        elif (w >> 20) & 1 and (w >> 25) & 7 in (0, 1) and (w & 0x0FEF0FF0) == 0x01A00000:       # movs: against 0
            a = st.get(w & 15)
            eqs |= {(a, ("k", 0)), (("k", 0), a)} if a else set()
    end = len(words) - 1        # g6t1211: a tail call of the function that follows is a NOP: (its state, as a call without a key)
    fall = [(4 * end, None, inn[end])] if end >= 0 and words[end] == 0xE1A00000 and inn[end] is not None else []
    if end >= 0 and inn[end] is not None and not fall and not _leaves(words[end]):
        fall = [(4 * end, None, None)]      # the code goes on past the table's end (0x0012742C): what it touches there is not known
    return calls, stores, eqs, frozenset(use), fields(words, inn), fall, Floats(words, pool, keys, jt, ext)


def _leaves(w):
    """W always goes elsewhere: b, bx, pop {.., pc}, ldr pc, mov pc"""
    return w >> 28 == 14 and ((w >> 24) & 15 == 10 or (w & 0x0FFFFFF0) == 0x012FFF10 or (w & 0x0E108000) == 0x08108000
                              or (w & 0x0C10F000) == 0x0410F000 or (w & 0x0DE0F000) == 0x01A0F000)


def _tainted(v, stores):
    if not isinstance(v, tuple):
        return False
    if v[0] == "m" and (v[1], v[2]) in stores:
        return True
    return any(_tainted(e, stores) for e in v[1:] if not (v[0] == "r"))


def differ(g, m, stores=(), eqs=()):
    """True when the game's source G and the draft's M are certainly different values"""
    if g == m or m is None or g == X or g is None:
        return False
    if m == X:
        return True
    if g[0] == "L" and m[0] == "L":
        return False
    if g[0] == "r" and m[0] == "r":
        a, b = g[1], m[1]
        if a == b:
            return False
        if g[2] is None or m[2] is None:
            return not (isinstance(a, tuple) or isinstance(b, tuple))
        return not (isinstance(a, tuple) and isinstance(b, tuple) and not differ(a[1], b[1], stores, eqs)) and g[2] != m and m[2] != g
    for a, b in ((g, m), (m, g)):       # a constructor / memcpy hands its first argument back
        if a[0] == "r" and (a[2] is None or len(a) < 4 and not differ(a[2], b, stores, eqs)):
            return False
    if (g, m) in eqs or _tainted(g, stores) or _tainted(m, stores):
        return False
    if {g[0], m[0]} == {"k", "g"}:
        return g[1] != m[1] and min(g[1], m[1]) < 0x1000
    if g[0] == m[0] and g[0] in ("a", "m"):
        if g[2] == m[2]:
            return differ(g[1], m[1], stores, eqs)
        return g[1] == m[1] or differ(g[1], m[1], stores, eqs)
    return True


def _root(b):
    while b and b[0] in ("m", "a"):
        b = b[1]
    return b


def _vars(v):
    """the unknown values ('u') in V"""
    return {v} if v and v[0] == "u" else {q for e in v if isinstance(e, tuple) for q in _vars(e)} if v and v[0] != "rf" else set()


def _split(v):
    return (v[1], v[2]) if v[0] == "a" else (v, 0)


def _pairs(g, m, out):
    """OUT: {(a pointer of the game nobody can name, one of the draft): {how much further on the draft's offsets are}}, from the
    same place of both expressions"""
    if g[0] == m[0] == "m":
        if g[1][0] == m[1][0] == "u":
            out.setdefault((g[1], m[1]), set()).add(m[2] - g[2])
        elif g[2] == m[2]:
            _pairs(g[1], m[1], out)
    elif g[0] == m[0] == "n":
        _pairs(g[1], m[1], out)
    elif g[0] == m[0] == "f" and g[1] == m[1] and len(g) == len(m):
        for q in [m[2:]] + ([m[:1:-1]] if g[1] in ("+", "*") else []):
            for a, b in zip(g[2:], q):
                _pairs(a, b, out)


def same(g, m, bind, stores=(), eqs=()):
    """g6t8223: True when the float sources G (game) and M (draft) are the same value, False when they certainly are not, else
    None. BIND: {(unknown pointer of the game, of the draft): how much further on the draft's offsets are}"""
    if g is None or m is None or X in (g, m) or "u" in (g[0], m[0]):
        return None
    no = None if (g, m) in eqs or _tainted(g, stores) or _tainted(m, stores) else False
    if g[0] == m[0] == "f":
        if g[1] != m[1] or len(g) != len(m):
            return None
        best = None
        for q in [m[2:]] + ([m[:1:-1]] if g[1] in ("+", "*") else []):
            r = [same(a, b, bind, stores, eqs) for a, b in zip(g[2:], q)]
            if all(r):
                return True
            if best is None or r.count(True) > best.count(True):
                best = r
        return no if best.count(False) == 1 and best.count(None) == 0 else None         # one operand, the rest the same
    if g[0] == m[0] == "n":
        return same(g[1], m[1], bind, stores, eqs)
    if "n" in (g[0], m[0]):                         # the same value, negated on one side only
        a, b = (g[1], m) if g[0] == "n" else (g, m[1])
        z = ("k", 0)
        return no if same(a, b, bind, stores, eqs) and (a, z) not in eqs and (b, z) not in eqs else None
    if "f" in (g[0], m[0]):
        return None
    if not _vars(g) and not _vars(m):
        if g == m or g[0] == m[0] == "k" and {g[1], m[1]} == {0, 0x80000000}:
            return True
        if "rf" in (g[0], m[0]):        # what a call left in s0: only another callee's result is certainly another (wrong_floats
            return False if g[0] == m[0] and g[2] == m[2] == 0 and g[1] != m[1] else None       # knows one case more)
        a, b = _root(g), _root(m)
        if a[0] == b[0] == "g" and a != b and abs(a[1] - b[1]) >= 0x10000:
            return None                 # a constant of the draft's own object is not where the game has it (0x00187894)
        return False if differ(g, m, stores, eqs) else None
    if g[0] != "m" or m[0] != "m":
        return None
    if g[1][0] == m[1][0] == "u":
        c = bind.get((g[1], m[1]))
        return None if c is None else True if m[2] - g[2] == c else no
    r = same(g[1], m[1], bind, stores, eqs)
    return (True if g[2] == m[2] else no) if r else no if r is False and g[2] == m[2] else None


def wrong_floats(rs, a, b, stores, eqs, counts=lambda k: False, ints=()):
    """g6t8223: the registers of RS whose value at a call certainly is another in the draft. A / B: the state of the game and of the
    draft (Floats.at). How far a pointer of the draft is from one of the game follows from the arguments themselves (INTS: the
    core registers both sides pass): of all distances the one with the fewest differences counts, so it is a lower bound.
    COUNTS(callee): both sides call it as often"""
    def leaf(g, m):
        r = same(g, m, bind, stores, eqs)
        if r is None and g and m:                   # the result of a call the draft makes too, but passes something else
            for x, y in ((g, m), (m, g)):
                if x[0] == "rf" and x[2] == 0 and y[0] in ("k", "pf") and counts(x[1]):
                    return False
        return r
    rs = [r for r in rs if a.get("s%d" % r) not in (None, X)]
    cand, ptr = {}, []
    for r in rs:
        g, m = a["s%d" % r], b.get("s%d" % r)
        if m and m != X:
            _pairs(g, m, cand)
    for r in ints:
        g, m = a.get(r), b.get(r)
        if g and m and X not in (g, m):
            (gb, go), (mb, mo) = _split(g), _split(m)
            if gb[0] == mb[0] == "u" and (gb, mb) in cand:
                cand[gb, mb].add(mo - go)
                ptr.append(((gb, mb), mo - go))
    ks = sorted(cand, key=repr)
    ways = 1
    for k in ks:
        ways *= len(cand[k])
    if ways > 256:
        return []
    best = None
    for pick in itertools.product(*[sorted(cand[k]) for k in ks]):
        bind = dict(zip(ks, pick))
        res = {r: leaf(a["s%d" % r], b.get("s%d" % r)) for r in rs}
        bad = [r for r in rs if res[r] is False or b.get("s%d" % r) == X and a["s%d" % r][0] != "u"]
        for r in rs:                                # another argument's value: swapped or repeated
            g, m = a["s%d" % r], b.get("s%d" % r)
            if res[r] is not None or not m or m == X or r in bad or m[0] not in ("f", "n", "m") or g[0] not in ("f", "n", "m"):
                continue
            for q in rs:
                h = a["s%d" % q]
                if q != r and h[0] == m[0] and h != g and _fixed(g, h) and same(h, m, bind, stores, eqs):
                    bad.append(r)
                    break
        n = sum(bind[k] != c for k, c in ptr)
        if best is None or (len(bad) + n, n) < best[0]:
            best = (len(bad) + n, n), bad
    return sorted(best[1])


def _fixed(g, h):
    """G and H, both of the game, can be told apart: they rest on at most one pointer nobody can name, and on no float that may be
    the other one again (a reload, the result of a call)"""
    def bare(v):
        return v[0] in ("rf", "r") or v[0] == "u" and v[2] == "ld" or v[0] in ("f", "n") and any(bare(e) for e in v[1:] if isinstance(e, tuple))

    def ptrs(v):
        return {q for e in v if isinstance(e, tuple) for q in (_vars(e) if v[0] == "m" else ptrs(e))}
    return len(ptrs(g) | ptrs(h)) <= 1 and not bare(g) and not bare(h)


def handed(calls, other, fall=()):
    """g6t1211: the sources whose address is in r0-r3 at a call (a tail call too) of CALLS that OTHER does not make as often"""
    import collections
    left, out = collections.Counter(c[1] for c in calls), set()
    left.subtract(c[1] for c in other)
    for c in list(calls) + list(fall):
        if (c[1] is None or left[c[1]] > 0) and c[2]:
            for r in range(4):
                q = loc(c[2].get(r), 0) if c[2].get(r) not in (None, X) else None
                if q:
                    out.add(q[0])
    return out


def wrong_fields(g, m, deep=False, gcalls=(), mcalls=(), gfall=()):
    """g6t1207: G / M = fields() of the game and the draft -> ([(base, dir, bytes, game offsets, draft offsets)], [(base, dir,
    bytes, game offsets the draft never touches)], [(base, dir, bytes, draft offsets the game never touches)]). Offsets are measured from the incoming argument, whatever add / sub the code
    puts between (0x004EF96C: 'sub r4, r0, #0x74; ldr [r4, #0x78]' is argument + 4). A place one side touches in any way (other
    size or direction, its address handed on) is not a difference; nor is one of an object the other side hands to a call this side
    does not make (0x0013BB30: the draft has the callee's body in line). DEEP: places behind a pointer read from the argument too"""
    def touched(q):
        t = {}
        for b, o, ld, n in q[0]:
            t.setdefault(b, set()).update(range(o, o + n))
        for b, o in q[1]:
            t.setdefault(b, set()).add(o)
        return t
    tg, tm = touched(g), touched(m)

    def only(q, other):
        out = {}
        for b, o, ld, n in q[0]:
            if b[0] != "p" and not (deep and (_root(b) or ("",))[0] == "p"):
                continue
            if not other.get(b, set()) & set(range(o, o + n)):
                out.setdefault((b, ld, n), set()).add(o)
        return out
    gh, mh = handed(gcalls, mcalls, gfall), handed(mcalls, gcalls)
    go = {k: v for k, v in only(g, tm).items() if k[0] not in mh and _root(k[0]) not in mh}
    mo = {k: v for k, v in only(m, tg).items() if k[0] not in gh and _root(k[0]) not in gh and not any(c[2] is None for c in gfall)}
    pairs = [(b, ld, n, sorted(go[b, ld, n]), sorted(mo[b, ld, n])) for b, ld, n in go if (b, ld, n) in mo]
    lack = [(b, ld, n, sorted(v)) for (b, ld, n), v in go.items() if (b, ld, n) not in mo and b in tm and (ld, n) not in m[2]]
    more = [(b, ld, n, sorted(v)) for (b, ld, n), v in mo.items() if (b, ld, n) not in go and b in tg and (ld, n) not in g[2]]
    return pairs, lack, more


def field_text(f):
    """-> (count, [text]) of a wrong_fields() result"""
    nm = lambda b, ld, n: "%s%d %s" % ("load" if ld else "store", n, show(b))
    hx = lambda v: "/".join("%+#x" % x for x in v[:3]) + ("/.." if len(v) > 3 else "")
    n = sum(max(len(p[3]), len(p[4])) for p in f[0]) + sum(len(p[3]) for q in f[1:] for p in q)
    return n, ["%s game %s draft %s" % (nm(*p[:3]), hx(p[3]), hx(p[4])) for p in f[0]] + ["%s %s not in the draft" % (nm(*p[:3]), hx(p[3])) for p in f[1]] \
        + ["%s %s not in the game" % (nm(*p[:3]), hx(p[3])) for p in f[2]]


def stackargs(g, m, slots, gregs, mregs, base):
    """g6t1207 / g6t1211: compare() with the stack arguments of a callee whose argument count is not known (or 4 and less) counted
    too, less BASE, its result without them: its own count, so that a kept draft's difference here never hides an argsrc one"""
    out, at = compare(g, m, slots, gregs, mregs, True)
    return {k: max(0, v - base[0].get(k, 0)) for k, v in out.items()}, [x for x in at if "sp+" in x and x not in base[1]]


def compare(g, m, slots, gregs, mregs, stack=False):
    """G / M: side() of the game and the draft; SLOTS(key) -> argument words of the callee or None; GREGS / MREGS: {call
    offset: argument registers set for the call} (used where the callee's count is unknown).
    -> ({callee: arguments from another place}, [text per difference]); a callee called another number of times is left out"""
    stores, eqs = g[1] | m[1], g[2] | m[2]
    G, M = {}, {}
    for q, side_ in ((G, g), (M, m)):
        for c in side_[0]:
            q.setdefault(c[1], []).append(c)
    out, at = {}, []

    def bad(a, b, n):
        if a[2] is None or b[2] is None:
            return ()
        rs = range(min(n, 4)) if n is not None else sorted(gregs.get(a[0], frozenset()) & mregs.get(b[0], frozenset()))
        r_ = ["r%d" % r for r in rs if differ(a[2].get(r), b[2].get(r), stores, eqs)
              or b[2].get(r) == X and a[2].get(r) is None and r in gregs.get(a[0], ())]
        sa, sb = a[2].get(13), b[2].get(13)
        if stack and (n is None or n <= 4) and sa and sb and sa[0] == sb[0] == "L":
            # g6t1207: the callee's argument count is not known (or its header is short): a word the game writes at [sp], [sp, #4]..
            # for this call, and never reads back or takes the address of, is a stack argument (DllField:0x00095AC8, the 0 the
            # draft no longer passes)
            for k in range(8):
                ga, ma = (("s", s[1] + 4 * k) for s in (sa, sb))
                if a[2].get(ga) is None or ga[1] in g[4][3]:        # (a register the entry pushed has no source)
                    break
                if ma not in b[2] or differ(a[2][ga], b[2][ma], stores, eqs):
                    r_.append("sp+%d" % (4 * k))
        if n is not None and n > 4:
            if sa and sb and sa[0] == sb[0] == "L":
                for k in range(n - 4):
                    ga, ma = (("s", s[1] + 4 * k) for s in (sa, sb))
                    if ga in a[2] and (ma not in b[2] or differ(a[2][ga], b[2][ma], stores, eqs)):
                        r_.append("sp+%d" % (4 * k))
        return r_
    for k in G:
        if len(G[k]) != len(M.get(k, ())):
            continue
        n, a, b = slots(k), G[k], M[k]
        cost = [[bad(x, y, n) for y in b] for x in a]
        if len(a) <= 5:
            pi = min(itertools.permutations(range(len(a))), key=lambda p: sum(len(cost[i][j]) for i, j in enumerate(p)))
        else:
            left, pi = set(range(len(b))), []
            for i in range(len(a)):
                j = min(left, key=lambda j: (len(cost[i][j]), abs(i - j)))
                left.discard(j)
                pi.append(j)
        out[str(k)] = sum(len(cost[i][j]) for i, j in enumerate(pi))
        for i, j in enumerate(pi):
            if cost[i][j]:
                nm = "@%08X" % k if isinstance(k, int) else str(k)
                at.append("%s %s: %s" % (nm, ",".join(cost[i][j]), "; ".join("game %s draft %s" % (show(_at(a[i][2], r)), show(_at(b[j][2], r))) for r in cost[i][j][:2])))
    return out, at


def floatargs(g, m, slots, gregs, mregs, floats=lambda k: frozenset()):
    """g6t8223: the float arguments (s0-s15) that certainly come from another place, in the form of compare() and counted by
    themselves: neither a core argument nor a float one may pay for the other. FLOATS(key): the s-registers the callee takes by
    its own game words (callee()); where that says nothing, those the game sets for the call. A lower bound: of all ways to pair
    the calls of one callee the one with the fewest differences"""
    stores, eqs = g[1] | m[1], g[2] | m[2]
    G, M = {}, {}
    for q, side_ in ((G, g), (M, m)):
        for c in side_[0]:
            q.setdefault(c[1], []).append(c)
    out, at = {}, []

    def often(k):
        return 0 < len(G.get(k, ())) == len(M.get(k, ()))
    for k in G:
        a, b = G[k], M.get(k, ())
        if len(a) != len(b):
            continue
        n, fl = slots(k), floats(k)
        out[str(k)] = 0
        rows = [(i, sorted(fl or x[3])) for i, x in enumerate(a) if x[2] is not None and (fl or x[3])]
        if not rows or any(y[2] is None for y in b):
            continue
        cost = [[()] * len(b) for _ in a]
        for i, fr in rows:
            fa = g[6].at("g").get(a[i][0])
            for j, y in enumerate(b):
                fb = m[6].at("m").get(y[0])
                if fa and fb:
                    rs = range(min(n, 4)) if n is not None else sorted(gregs.get(a[i][0], frozenset()) & mregs.get(y[0], frozenset()))
                    cost[i][j] = wrong_floats(fr, fa, fb, g[6].stores | m[6].stores | stores, g[6].eqs | m[6].eqs | eqs, often, rs)
        if len(a) <= 5:
            pi = min(itertools.permutations(range(len(a))), key=lambda p: sum(len(cost[i][j]) for i, j in enumerate(p)))
            out[str(k)] = sum(len(cost[i][j]) for i, j in enumerate(pi))
        else:
            pi = [min(range(len(b)), key=lambda j: (len(cost[i][j]), abs(i - j))) for i in range(len(a))]
            out[str(k)] = max(sum(min(map(len, q)) for q in cost), sum(min(map(len, q)) for q in zip(*cost)))
        for i, j in enumerate(pi):
            if cost[i][j]:
                gs, ms = g[6].at("g").get(a[i][0]), m[6].at("m").get(b[j][0])
                at.append("%s %s: %s" % ("@%08X" % k if isinstance(k, int) else k, ",".join("s%d" % r for r in cost[i][j]),
                                         "; ".join("game %s draft %s" % (show(gs.get("s%d" % r)), show(ms.get("s%d" % r))) for r in cost[i][j][:2])))
    return out, at


def _at(st, r):
    """the source in argument place R ('r2', 'sp+4') of the call state ST"""
    if r[0] == "r":
        return st.get(int(r[1:]))
    return st.get(("s", st[13][1] + int(r[3:])), X)


def show(v):
    if v is None:
        return "?"
    if v == X:
        return "nothing"
    if v[0] == "p":
        return "arg%d" % v[1]
    if v[0] in ("k", "g"):
        return "%s%X" % ("0x" if v[0] == "k" else "@", v[1])
    if v[0] == "L":
        return "&local"
    if v[0] == "u":
        return "?"
    if v[0] == "pf":
        return "farg%d" % v[1]
    if v[0] == "n":
        return "-" + show(v[1])
    if v[0] == "f":
        return "(%s %s %s)" % (show(v[2]), v[1], show(v[3])) if len(v) == 4 else "%s(%s)" % (v[1], show(v[2]))
    if v[0] in ("r", "rf"):
        return "ret(%s)" % ("%08X" % v[1] if isinstance(v[1], int) else "vcall" if isinstance(v[1], tuple) else v[1])
    return "%s%+d%s" % (("*(" if v[0] == "m" else "(") + show(v[1]), v[2], ")")
