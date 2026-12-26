"""rotables (g6t1017): constant tables the game copies rodata -> stack become local array initialisers.

armcc compiles 'T a[N] = {k0, k1, ...};' (a local array with a constant initialiser) as a copy from an anonymous
rodata table: 'ldr rX, =table; ldm rX, {..}; stm sp-reg, {..}' (ldm!/stm! runs for longer tables). Ghidra and m2c
drafts spell the copy as N scalar stores (or reads of the table symbol). This pass finds the game's copies from the
game's own bytes (the pool word, relocated for a CRO, points into constant data; the table words are read at draft
time, never committed beyond the function's own initialiser) and gives the draft variants where the stack slots the
copy fills become one local array with the game's values.

  python3 -I tools/g6/rotables.py census            # work rows with game rodata->stack copies (no compile)
  python3 -I tools/g6/rotables.py show WHERE        # the game's copies of one row
  python3 -I tools/g6/rotables.py FILE.cpp          # print the variants of one draft
  python3 -I tools/g6/rotables.py --test
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.dirname(HERE))

SP = 13


def _imm(w):
    rot = ((w >> 8) & 15) * 2
    v = w & 0xFF
    return ((v >> rot) | (v << (32 - rot))) & 0xFFFFFFFF


def _ro_target(image, at):
    """(image offset of the constant data a pool word at 'at' points to) or None"""
    if image.name == "code.bin":
        v = image.word(at)
        ro = getattr(image, "ro", 0)
        if ro and ro <= v < ro + getattr(image, "ro_size", 0):
            return v
        return None
    try:
        r = image.reloc(at)
    except Exception:
        return None
    if not r or r[0] != "here":
        return None
    try:
        if image.target_kind(at) != 1:
            return None
    except Exception:
        return None
    return r[1]


def scan(words, base, image):
    """game copies [(stack offset, table address, n words)] of one body (words: list of ints, base: address of
    words[0]); stack offsets are from sp after the prologue's sub sp."""
    regs = {}          # reg -> ('lit', addr) | ('sp', off) | ('val', addr)
    frame = 0
    stores = {}        # stack offset -> table address of the word stored there
    order = []
    for i, w in enumerate(words):
        pc = base + 4 * i
        cond = w >> 28
        if cond != 14:
            # conditional: anything it writes becomes unknown
            if (w & 0x0C000000) == 0:
                regs.pop((w >> 12) & 15, None)
            continue
        op = w & 0x0FFFFFFF
        if (op & 0x0F000000) in (0x0A000000, 0x0B000000) or (op & 0x0FFFFFF0) == 0x012FFF30:   # b/bl/blx
            if (op & 0x0F000000) != 0x0A000000:
                for r in (0, 1, 2, 3, 12, 14) + tuple("s%d" % k for k in range(16)):
                    regs.pop(r, None)
            else:
                regs.clear()
            continue
        if (op & 0x0F7F0000) == 0x051F0000 and (op >> 20) & 1 and not (op >> 22) & 1:   # ldr rt, [pc, #k]
            k = op & 0xFFF
            at = pc + 8 + (k if (op >> 23) & 1 else -k)
            rt = (op >> 12) & 15
            t = None
            try:
                t = _ro_target(image, at)
            except Exception:
                t = None
            if t is None:
                regs.pop(rt, None)
            else:
                regs[rt] = ("lit", t)
            continue
        if (op & 0x0FE00000) in (0x02800000, 0x02400000):                         # add/sub rd, rn, #imm
            rn, rd = (op >> 16) & 15, (op >> 12) & 15
            v = _imm(op) * (1 if (op & 0x0FE00000) == 0x02800000 else -1)
            if rd == SP and rn == SP:
                if v < 0:
                    frame += -v
                regs.pop(rd, None)
                continue
            src = ("sp", -0) if rn == SP else regs.get(rn)
            if src and src[0] in ("sp", "lit"):
                regs[rd] = (src[0], src[1] + v)
            else:
                regs.pop(rd, None)
            continue
        if (op & 0x0FEF0FF0) == 0x01A00000:                                        # mov rd, rm
            rd, rm = (op >> 12) & 15, op & 15
            src = ("sp", 0) if rm == SP else regs.get(rm)
            if src:
                regs[rd] = src
            else:
                regs.pop(rd, None)
            continue
        if (op & 0x0E000000) == 0x08000000:                                        # ldm/stm
            rn = (op >> 16) & 15
            lst = [r for r in range(16) if (op >> r) & 1]
            load, wb, pu = (op >> 20) & 1, (op >> 21) & 1, (op >> 23) & 3
            src = ("sp", 0) if rn == SP else regs.get(rn)
            if pu != 1 or src is None or rn == SP and wb:
                for r in lst if load else ():
                    regs.pop(r, None)
                if wb:
                    regs.pop(rn, None)
                continue
            if load:
                for j, r in enumerate(lst):
                    regs[r] = ("val", src[1] + 4 * j) if src[0] == "lit" else None
                    if regs[r] is None:
                        del regs[r]
            elif src[0] == "sp":
                for j, r in enumerate(lst):
                    v = regs.get(r)
                    if v and v[0] == "val":
                        off = src[1] + 4 * j
                        if off not in stores:
                            order.append(off)
                        stores[off] = v[1]
            if wb and rn not in lst:
                regs[rn] = (src[0], src[1] + 4 * len(lst))
            continue
        if (op & 0x0E100000) == 0x04000000 and not (op >> 22) & 1 and (op >> 24) & 1:   # str rt, [rn, #imm]
            rn, rt = (op >> 16) & 15, (op >> 12) & 15
            k = op & 0xFFF
            src = ("sp", 0) if rn == SP else regs.get(rn)
            v = regs.get(rt)
            if src and src[0] == "sp" and v and v[0] == "val" and not (op >> 21) & 1:
                off = src[1] + (k if (op >> 23) & 1 else -k)
                if off not in stores:
                    order.append(off)
                stores[off] = v[1]
            continue
        if (op & 0x0E1000F0) == 0x000000F0 and (op >> 22) & 1 and (op >> 24) & 1:      # strd rt, [rn, #imm]
            rn, rt = (op >> 16) & 15, (op >> 12) & 15
            k = ((op >> 4) & 0xF0) | (op & 15)
            src = ("sp", 0) if rn == SP else regs.get(rn)
            if src and src[0] == "sp" and not (op >> 21) & 1:
                for j in (0, 1):
                    v = regs.get(rt + j)
                    if v and v[0] == "val":
                        off = src[1] + (k if (op >> 23) & 1 else -k) + 4 * j
                        if off not in stores:
                            order.append(off)
                        stores[off] = v[1]
            continue
        if (op & 0x0F800F00) == 0x0C800A00:                                        # vldmia/vstmia of sN..: 8-word blocks (g6t3863)
            rn, n = (op >> 16) & 15, op & 0xFF
            s0 = "s%d", ((op >> 12) & 15) * 2 + ((op >> 22) & 1)
            src = ("sp", 0) if rn == SP else regs.get(rn)
            wb = (op >> 21) & 1
            for j in range(n):
                r = s0[0] % (s0[1] + j)
                if (op >> 20) & 1:
                    regs.pop(r, None)
                    if src and src[0] == "lit":
                        regs[r] = ("val", src[1] + 4 * j)
                elif src and src[0] == "sp" and not (rn == SP and wb) and regs.get(r, " ")[0] == "val":
                    off = src[1] + 4 * j
                    if off not in stores:
                        order.append(off)
                    stores[off] = regs[r][1]
            if wb:
                if src and rn != SP:
                    regs[rn] = (src[0], src[1] + 4 * n)
                else:
                    regs.pop(rn, None)
            continue
        if (op & 0x0C000E00) == 0x0C000A00:                                        # other VFP: its first register is written
            regs.pop("s%d" % (((op >> 12) & 15) * 2 + ((op >> 22) & 1)), None)
        if (op & 0x0C000000) == 0x04000000 and (op >> 20) & 1:                      # ldr*: rt written
            regs.pop((op >> 12) & 15, None)
            if (op >> 21) & 1 or not (op >> 24) & 1:
                regs.pop((op >> 16) & 15, None)
            continue
        if (op & 0x0C000000) == 0:                                                 # data processing / mul / misc
            if (op & 0x0FC000F0) == 0x00000090:                                    # mul/mla: rd in 19-16
                regs.pop((op >> 16) & 15, None)
            elif (op & 0x0E1000F0) == 0x001000F0 or (op & 0x0E1000F0) == 0x001000B0 or (op & 0x0E1000F0) == 0x001000D0:
                regs.pop((op >> 12) & 15, None)
            elif (op & 0x01900000) != 0x01000000:                                  # not tst/cmp/teq/cmn
                regs.pop((op >> 12) & 15, None)
            continue
        if (op & 0x0F000000) == 0x0E000000 and (op & 0x00100010) == 0x00100010:  # mrc
            regs.pop((op >> 12) & 15, None)
            continue
        if (op & 0x0FBF0F00) == 0x0EB00A00 or (op & 0x0FB00F00) == 0x0D100A00:    # vldm/vldr: no core regs
            continue
        if (op & 0x0FF00F10) == 0x0E100A10:                                        # vmov rt, sN
            regs.pop((op >> 12) & 15, None)
            continue
    # runs: consecutive offsets with consecutive table addresses
    runs = []
    for off in sorted(stores):
        a = stores[off]
        if runs and runs[-1][0] + 4 * runs[-1][2] == off and runs[-1][1] + 4 * runs[-1][2] == a:
            runs[-1][2] += 1
        else:
            runs.append([off, a, 1])
    return [tuple(r) for r in runs if r[2] >= 2], frame


def game_copies(where):
    """(copies [(stack offset, [table words]), ...], frame size) of the game's body of a row"""
    import match
    import csv
    image, addr, main = match.locate(where)
    size = 0
    try:
        import beam  # noqa: F401
    except Exception:
        pass
    size = _size(where) or 0x400
    code = image.bytes(addr, size)
    words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) - 3, 4)]
    runs, frame = scan(words, addr, image)
    out = []
    for off, a, n in runs:
        tab = [image.word(a + 4 * j) if image.name == "code.bin" else struct.unpack_from("<I", image.data, a + 4 * j)[0]
               for j in range(n)]
        # a table word the loader relocates is a pointer: not a constant initialiser this pass can spell
        if image.name != "code.bin" and any(image.reloc(a + 4 * j) for j in range(n)):
            continue
        out.append((off, tab))
    return out, frame


_SIZES = None


def _size(where):
    global _SIZES
    if _SIZES is None:
        import csv
        _SIZES = {}
        p = f"{_G6_ROOT}/cache/sweep/best.tsv"
        if os.path.exists(p):
            for r in csv.DictReader(open(p), delimiter="\t"):
                try:
                    _SIZES[r["where"]] = int(r["size"] or 0)
                except ValueError:
                    pass
    return _SIZES.get(where)


def prologue_frame(words):
    """bytes the prologue puts below the entry sp (push + vpush + sub sp): Ghidra's local_XX / xStack_XX names are
    entry-sp offsets, so a post-prologue offset off is name offset frame - off"""
    fr = 0
    for w in words[:24]:
        if w >> 28 != 14 or (w & 0x0E000000) == 0x0A000000:     # the first conditional / branch ends the prologue
            break
        op = w & 0x0FFFFFFF
        if (op & 0x0FFF0000) == 0x092D0000:                        # push {list}
            fr += 4 * bin(op & 0xFFFF).count("1")
        elif (op & 0x0FBF0F00) == 0x0D2D0B00:                      # vpush {dN..}
            fr += 4 * (op & 0xFF)
        elif (op & 0x0FBF0F00) == 0x0D2D0A00:                      # vpush {sN..}
            fr += 4 * (op & 0xFF)
        elif (op & 0x0FFFF000) == 0x024DD000:                      # sub sp, sp, #imm
            fr += _imm(op)
    return fr


DECL = re.compile(r"^(?P<ind>[ \t]*)(?P<t>(?:const |unsigned |signed )?\w+(?: \*+| )\s*\**)\s*(?P<v>\w+)\s*(?:\[\s*(?P<n>\d+)\s*\])?\s*;[ \t]*$", re.M)
GH = re.compile(r"^(?:local|[a-z]+Stack)_([0-9a-f]+)$")
M2 = re.compile(r"^sp([0-9A-F]+)$")


def slots(text, frame):
    """{var: (post-prologue offset, words, type)} of the draft's stack variables (m2c spXX, Ghidra local_XX /
    xStack_XX), from their declarations"""
    out = {}
    for m in DECL.finditer(text):
        v, t = m.group("v"), m.group("t").strip()
        g, h = M2.match(v), GH.match(v)
        if g:
            off = int(g.group(1), 16)
        elif h and frame:
            off = frame - int(h.group(1), 16)
        else:
            continue
        if "*" in t or t in ("s8", "u8", "s16", "u16", "char", "short", "byte", "undefined", "undefined2", "bool",
                             "ushort", "uchar", "s64", "u64", "double", "f64", "undefined8", "longlong", "ulonglong"):
            continue
        n = int(m.group("n") or 1)
        for u in re.finditer(r"M2C_FIELD\(&%s(?:\[0\])?, [\w ]+\*, (0x[0-9A-Fa-f]+|\d+)\)" % v, text):
            n = max(n, int(u.group(1), 0) // 4 + 1)
        for u in re.finditer(r"CopyBlockTo<[\w ]+?, ?(\d+)>\(\([\w ]+\*\) ?&M2C_FIELD\(&%s(?:\[0\])?, [\w ]+\*, (0x[0-9A-Fa-f]+|\d+)\)" % v, text):
            n = max(n, int(u.group(2), 0) // 4 + int(u.group(1)))
        out[v] = (off, n, t, m)
    return out


def _lit(t, w):
    if t in ("f32", "float"):
        f = struct.unpack("<f", struct.pack("<I", w))[0]
        if f != f or f in (float("inf"), float("-inf")):
            return None
        s = repr(f)
        if "e" not in s and "." not in s:
            s += ".0"
        return s + "f"
    if t in ("s32", "int", "long") and w >= 0x80000000:
        return "-0x%X" % (0x100000000 - w) if w != 0x80000000 else None
    return "0x%X" % w if w > 9 else str(w)


STMT = re.compile(r"^[ \t]*(?P<lhs>[^=;{}()\n]*?(?:\([^;\n]*?\))?[^=;{}\n]*?)[ \t]*=[ \t]*(?P<rhs>[^;\n]*);[ \t]*$", re.M)


# a copy store's value: literals, reads of a data symbol (the table) or of an m2c temp that holds its address; no
# call and no other variable
TYPEWORDS = frozenset("s8 u8 s16 u16 s32 u32 f32 int uint float undefined4 M2C_UNK32 M2C_FIELD const unsigned".split())


def _constrhs(rhs, text):
    if re.search(r"\w\s*\(", rhs.replace("M2C_FIELD(", "")):
        return False
    for tok in re.findall(r"\b[A-Za-z_]\w*", re.sub(r"\b0x[0-9A-Fa-f]+\b|\b\d+(?:\.\d*)?(?:e[-+]?\d+)?[fFuU]*", "", rhs)):
        if tok in TYPEWORDS or tok.startswith("data_"):
            continue
        if tok.startswith("temp_") and re.search(r"^\s*%s = [^;]*data_\w+[^;]*;" % re.escape(tok), text, re.M) and \
                not re.search(r"^\s*%s = [^;]*\w\(" % re.escape(tok), text.replace("M2C_FIELD(", "M2C_FIELD ("), re.M):
            continue
        return False
    return True


CBSTMT = re.compile(r"^[ \t]*CopyBlockTo<(?P<t>[\w ]+?), ?(?P<k>\d+)>\(\([\w ]+\*\) ?&(?P<dst>M2C_FIELD\(&?\w+(?:\[0\])?, [\w ]+\*, (?:0x[0-9A-Fa-f]+|\d+)\)), \(const [\w ]+\*\) ?&?(?P<src>.*)\);[ \t]*$", re.M)
LOOPY = re.compile(r"\b(?:goto|while|for|do)\b|^\s*\w+:", re.M)


def _slot_of(lhs, names, view):
    """(slot offset) an assignment target writes, for the run's variables; None otherwise"""
    lhs = lhs.strip()
    m = re.match(r"^M2C_FIELD\(&?(\w+)(?:\[(\d+)\])?, [\w ]+\*, (0x[0-9A-Fa-f]+|\d+)\)$", lhs)
    if m and m.group(1) in names:
        return view[m.group(1)] + 4 * int(m.group(2) or 0) + int(m.group(3), 0)
    m = re.match(r"^(\w+)(?:\[(\d+)\])?$", lhs)
    if m and m.group(1) in names:
        return view[m.group(1)] + 4 * int(m.group(2) or 0)
    m = re.match(r"^\(&(\w+)\[0\]\)\[(\d+)\]$", lhs)
    if m and m.group(1) in names:
        return view[m.group(1)] + 4 * int(m.group(2))
    return None


def rewrite(text, copies, frame, top=True):
    """the draft with each stack variable a copy fills made an initialised local array; None when nothing applies"""
    jobs = []
    sl = slots(text, frame)
    for off, tab in copies:
        n = len(tab)
        vs = {v: s for v, s in sl.items() if s[0] < off + 4 * n and s[0] + 4 * s[1] > off}
        # m2c / Ghidra may declare overlapping views of a reused frame slot: keep only the outermost
        vs = {v: s for v, s in vs.items() if not any(u != v and t[0] <= s[0] < t[0] + 4 * t[1] and
                                                          (t[0], -t[1]) < (s[0], -s[1]) for u, t in vs.items())}
        inside = sorted(((v, s) for v, s in vs.items() if s[0] >= off and s[0] + 4 * s[1] <= off + 4 * n),
                        key=lambda e: e[1][0])
        group = []
        for v, s in inside + [(None, None)]:
            single = s is not None and s[1] == 1 and not re.search(r"\[\s*\d+\s*\]\s*;", s[3].group(0))
            if single and group and group[-1][1][0] + 4 == s[0] and group[-1][1][2] == s[2]:
                group.append((v, s))
                continue
            if len(group) > 1:      # consecutive one-word scalars: one array
                j = (group[0][1][0] - off) // 4
                jobs.append((group, tab[j:j + len(group)]))
            group = [(v, s)] if single else []
            if s is not None and not single:
                j = (s[0] - off) // 4
                jobs.append(([(v, s)], tab[j:j + s[1]]))
    out, done = text, 0
    for group, vals in jobs:
        r = _one(out, group, vals, top)
        if r:
            out, done = r, done + 1
    if done:
        # m2c's temps of the table address the copy used are dead now
        for tm in set(re.findall(r"^\s*(temp_\w+) = [^;\n]*data_\w+[^;\n]*;[ \t]*$", out, re.M)):
            if len(re.findall(r"\b%s\b" % tm, out)) == 2:
                out = re.sub(r"^[ \t]*%s = [^;\n]*;[ \t]*\n" % tm, "", out, flags=re.M)
                out = re.sub(r"^[ \t]*[\w ]+\**\s*%s;[ \t]*\n" % tm, "", out, flags=re.M)
    return out if done else None


def _one(out, group, vals, top):
    """one initialised array for the stack variables of group [(var, slot)] (one array variable, or consecutive
    one-word scalars), the copy's stores dropped"""
    off, n, t = group[0][1][0], len(vals), group[0][1][2]
    if n < 2:
        return None
    if t in ("M2C_UNK32",):
        t = "u32"
    lits = [_lit(t, w) for w in vals]
    if None in lits:
        return None
    name = "rot%X" % off
    if re.search(r"\b%s\b" % name, out):
        return None
    view = {v: s[0] for v, s in group}
    dels, seen = [], set()
    cands = [(m, _slot_of(m.group("lhs"), view, view), 1, m.group("rhs")) for m in STMT.finditer(out)]
    cands += [(m, _slot_of(m.group("dst"), view, view), int(m.group("k")), m.group("src")) for m in CBSTMT.finditer(out)]
    cands.sort(key=lambda c: c[0].start())
    for m, sl_, k, rhs in cands:
        if sl_ is None or not off <= sl_ < off + 4 * n or any(sl_ + 4 * j in seen for j in range(k)):
            continue
        seen.update(sl_ + 4 * j for j in range(k))
        if _constrhs(rhs.strip(), out):
            dels.append(m)
    if len(seen) != n or sum(int(m.group("k")) if "k" in m.groupdict() else 1 for m in dels) != n:
        return None
    body = out[:dels[0].start()].split("//! ")[-1]
    body = body.split(") {", 1)[-1] if ") {" in body else body.split("{", 1)[-1]
    if top and LOOPY.search(body):
        return None
    decl = "%s %s[%d] = {%s};" % (t, name, n, ", ".join(lits))
    pieces, last = [], 0
    for m in dels:
        pieces.append(out[last:m.start()])
        if m is dels[0] and not top:
            pieces.append(re.match(r"[ \t]*", m.group(0)).group(0) + decl)
        else:
            pieces.append("\x00DEL")
        last = m.end()
    pieces.append(out[last:])
    out = re.sub(r"\x00DEL\n?", "", "".join(pieces))
    for i, (v, s) in enumerate(group):
        pat = re.compile(r"^([ \t]*)[\w ]+?\**\s*%s\s*(?:\[\s*\d+\s*\])?\s*;[ \t]*$" % re.escape(v), re.M)
        m = pat.search(out)
        if not m:
            return None
        out = out[:m.start()] + (m.group(1) + decl + "\n" if top and i == 0 else "") + out[m.end() + 1:]
    for v, s in group:
        j = (s[0] - off) // 4
        arr = re.search(r"\[\s*\d+\s*\]\s*;", s[3].group(0))
        rep = "%s[%d]" % (name, j) if not arr else ("(&%s[%d])" % (name, j) if j else name)
        out = re.sub(r"\b%s\b" % re.escape(v), rep, out)
    out = out.replace("%s[0][0]" % name, "%s[0]" % name)
    return out


_GAME = {}


def _game(where):
    if where not in _GAME:
        import match
        try:
            image, addr, main = match.locate(where)
            size = _size(where) or 0x400
            code = image.bytes(addr, size)
            words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) - 3, 4)]
            _GAME[where] = (game_copies(where)[0], prologue_frame(words))
        except Exception:
            _GAME[where] = ([], 0)
    return _GAME[where]


def _where(text):
    g = re.search(r"^//! (\S+) (\S+)", text, re.M)
    return g.group(1) if g else None


def applies(text):
    w = _where(text)
    return bool(w and _game(w)[0])


def variants(text):
    w = _where(text)
    if not w:
        return []
    copies, frame = _game(w)
    if not copies:
        return []
    out = []
    for lab, top in (("rt", True), ("rtm", False)):
        t = rewrite(text, copies, frame, top)
        if t and t != text and all(t != o[1] for o in out):
            out.append((lab, t))
    return out


def census():
    import csv
    import time
    import workscope
    t0 = time.time()
    n, hits = 0, []
    for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t"):
        if r["status"] != "differ" or not workscope.in_work_scope(r["where"]):
            continue
        n += 1
        try:
            c = _game(r["where"])[0]
        except Exception:
            continue
        if c:
            hits.append((int(r["aligned"] or 0), r["where"], r["origin"], ["%#x:%d" % (o, len(t)) for o, t in c]))
    hits.sort(reverse=True)
    print("rows %d with game rodata->stack copies %d aligned %d (%.1f s)" % (n, len(hits), sum(h[0] for h in hits),
                                                                         time.time() - t0))
    for h in hits:
        print(h[1], h[2], h[0], " ".join(h[3]), sep="\t")


def main(argv):
    if argv[:1] == ["--test"]:
        import runpy
        runpy.run_path(os.path.join(HERE, "test_rotables_g6t1017.py"), run_name="__main__")
    elif argv[:1] == ["census"]:
        census()
    elif argv[:1] == ["show"] and len(argv) == 2:
        for off, tab in _game(argv[1])[0]:
            print("%#x" % off, " ".join("%#x" % w for w in tab))
        print("frame", _game(argv[1])[1])
    elif len(argv) == 1:
        for lab, t in variants(open(argv[0]).read()):
            print("=====", lab)
            print(t)
    else:
        print(__doc__)


if __name__ == "__main__":
    main(sys.argv[1:])
