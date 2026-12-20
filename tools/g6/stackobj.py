"""stackobj (g6t820, rule:stackobj): m2c stack OBJECTS typed from the callee that fills them.

m2c names a stack word by the game's sp offset and declares each word as its own scalar: 'f(&sp10, a)' fills an object
whose other words are the unrelated locals sp14 / sp18. For armcc 'sp10' is then a 4-byte object (the callee writes past
it: a port bug), the other words are uninitialised scalars it places anywhere, and a whole-object copy (ldm/stm) is one
live word and dead stores. g6t808 / g6t818: the game makes 896 block copies into stack objects, our drafts 109.

The object's type comes from the GAME callee: record(addr, reg) reads the callee's body and lists the fields it stores
through its pointer argument (str = u32, vstr = f32, strb/strh, stm / vstmia runs). Fields contiguous from offset 0
make a record: all floats -> Vec2 / Vec3 / Vec4, anything else -> a generated header include/Unk_Rec<size>_<addr>.h
(fields typed by the storing instruction; named by the callee, like Unk_Rec16_0016BE00). A callee that stores an
address constant through the pointer (a vtable: a class with virtuals) gives no record.

apply(text): for every 'f(.., &spK, ..)' whose callee gives a record T
  - 'D spK;' becomes 'T spK;' and the declarations of the words inside it go;
  - a use of an inner word is the field ('sp14' -> 'sp10.y') when the draft's word type is the field's type, else the
    same word through the object ('M2C_FIELD(&sp10, s32 *, 4)': the bits, never a value conversion);
  - a run of word copies that covers T and starts at a T object is ONE assignment; the other side becomes a T as well
    (a stack object: retyped; a member: 'M2C_FIELD(p, T *, off)'), to a fixpoint;
  - the draft's extern of every callee that takes '&spK' gets 'T *' at that parameter (no cast anywhere).
The locals keep m2c's order (ascending sp: armcc gives the earlier local the lower slot, g6t818).
m2c_draft.cxx calls apply on every new draft (G6_STACKOBJ=0 turns it off); variants() offers the same edit for kept
m2c drafts (label sto).
  python3 -I tools/g6/stackobj.py FILE...            # print the typed objects of each draft
  python3 -I tools/g6/stackobj.py --headers FILE...  # write the missing include/Unk_Rec*.h of the drafts' callees
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parent.parent
INC = ROOT / "include"

ORIGIN, LABEL = "stackobj", "sto"
NUM = r"(0x[0-9a-fA-F]+|\d+)"
MAXWORDS = 16
SZ = {"s32": 4, "u32": 4, "f32": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1, "f64": 8, "s64": 8, "u64": 8}
# (ctype, header, field names by offset) of the all-float records
VECS = {2: ("Vec2f", "Vec2f.h", ("x", "y")), 3: ("Vec3", "Vec3.h", ("x", "y", "z")), 4: ("Vec4", "MathTypes.h", ("x", "y", "z", "w"))}
_REC = {}
_IMG = {}
_TGT = {}
_TAB = []


class Fields(list):
    """scan()'s result; loads: some word is only read by the callee (never stored)"""
    loads = False


def _image(mod="code.bin"):
    if mod not in _IMG:
        import config
        _IMG[mod] = config.Image(mod, "as-rev2")
    return _IMG[mod]


def target(name, module=None):
    """(image name, Rev 2 address) of the game function a draft calls NAME, or None. A draft's names carry
    MAIN-version addresses (image.translate); a module's far stub (ldr pc, [pc, #-4]) is the static function it
    jumps to, any other module callee is that module's own function."""
    m = re.fullmatch(r"(?:sub|FUN|f)_(?:(\w+?)_)?([0-9A-Fa-f]{6,8})", name)
    if not m:
        return None
    mod, a = m.group(1) or module, int(m.group(2), 16)
    if not mod or mod in ("main", "code"):
        mod = "code.bin"
    key = (mod, a)
    if key not in _TGT:
        out = None
        try:
            im = _image(mod)
            r = im.translate(a)
            if r is not None and mod == "code.bin":
                out = (mod, r)
            elif r is not None and im.word(r) == 0xE51FF004:
                rl = im.reloc(r + 4)
                out = ("code.bin", (rl[1][1] >> 4) + 0x100000) if rl and rl[0] == "far" and rl[1][0] == "|static|" else None
            elif r is not None:
                out = (mod, r)
        except (Exception, SystemExit):
            out = None
        _TGT[key] = out
    return _TGT[key]


def tag(tgt):
    """the callee's name part: '004C6430' (static module) or 'DllField_0000ABCD'"""
    return "%08X" % tgt[1] if tgt[0] == "code.bin" else "%s_%08X" % (tgt[0], tgt[1])


def scan(lines, reg, fwd=None):
    """fields [(offset, size, ctype)] the instruction LINES store through the pointer that arrives in register REG, or
    None (an address constant stored through it, a store with a register offset, writeback on the pointer). The scan is
    linear to the first return; a copy of the pointer (mov rX, rP / add rX, rP, #K) is followed, a call drops r0-r3."""
    alias, lit, out, got, ld = {reg: 0}, set(), {}, {}, {}

    def put(off, size, ty):
        if off >= 0 and out.get(off, (size, ty))[0] >= size:
            out.setdefault(off, (size, ty))
        elif off >= 0:
            out[off] = (size, ty)
    for t in lines:
        t = t.strip()
        mn, _, ops = t.partition(" ")
        mc = re.match(r"(v?str[bh]?|stm(?:ia)?|vstmia)(eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)$", mn)
        if mc:
            mn = mc.group(1)
            t = mn + " " + ops
        if fwd is not None and mn in ("bl", "b") and re.fullmatch(r"#0x[0-9a-f]+", ops.strip()):
            # the pointer handed on unchanged in an argument register: that callee's record is this one's (fields())
            fwd.extend((int(ops.strip()[1:], 16), r) for r in ("r0", "r1", "r2", "r3") if alias.get(r) == 0)
        if mn in ("bx", "pop") and ("lr" in ops or "pc" in ops) or mn == "b":
            break
        m = re.match(r"(?:ldr \w+, \[pc|adr\w* \w+|add \w+, pc)", t)
        if m:
            r = ops.split(",")[0]
            alias.pop(r, None)
            lit.add(r)
            continue
        m = re.match(r"(v?str[bh]?|vstr) (\w+), \[(\w+)(?:, #" + NUM + r")?\](!?)$", t)
        if m and m.group(3) in alias:
            if m.group(5) or m.group(2) in lit:
                return None
            off = alias[m.group(3)] + (int(m.group(4), 0) if m.group(4) else 0)
            if mn == "vstr":
                put(off, 8 if m.group(2).startswith("d") else 4, "f64" if m.group(2).startswith("d") else "f32")
            else:
                put(off, {"str": 4, "strh": 2, "strb": 1}[mn], {"str": "u32", "strh": "u16", "strb": "u8"}[mn])
            continue
        if re.match(r"v?str\w* \w+, \[(\w+)", t) and re.match(r"v?str\w* \w+, \[(\w+)", t).group(1) in alias:
            return None         # register offset / post-index on the pointer
        m = re.match(r"(stm(?:ia)?|vstmia) (\w+)(!?), \{([^}]*)\}$", t)
        if m and m.group(2) in alias:
            regs = [x.strip() for x in m.group(4).split(",")]
            if m.group(3) or any(x in lit for x in regs) or any(x.startswith("d") for x in regs):
                return None
            for i, x in enumerate(regs):
                put(alias[m.group(2)] + 4 * i, 4, "f32" if mn == "vstmia" else "u32")
            continue
        if got and re.search(r"\[(%s)\b" % "|".join(got), ops) and not mn.startswith(("push", "pop")):
            return None         # a word of the object is used as an address: a pointer field, no honest u32
        m = re.match(r"(ldr[bh]?|ldrs[bh]|vldr) (\w+), \[(\w+)(?:, #" + NUM + r")?\](!?)$", t)
        if m and m.group(3) in alias:
            if m.group(5):
                return None
            off = alias[m.group(3)] + (int(m.group(4), 0) if m.group(4) else 0)
            d = m.group(2)
            if mn == "vldr":
                size, ty = (8, "f64") if d.startswith("d") else (4, "f32")
            else:
                size, ty = {"ldr": (4, "u32"), "ldrh": (2, "u16"), "ldrb": (1, "u8"), "ldrsh": (2, "s16"), "ldrsb": (1, "s8")}[mn]
                alias.pop(d, None)
                lit.discard(d)
                if mn == "ldr":
                    got[d] = off
            if off >= 0 and ld.get(off, (size, ty))[0] >= size:
                ld.setdefault(off, (size, ty))
            continue
        m = re.match(r"(ldm(?:ia)?|vldmia) (\w+)(!?), \{([^}]*)\}$", t)
        if m and m.group(2) in alias:
            regs = [x.strip() for x in m.group(4).split(",")]
            if m.group(3) or "pc" in regs or any(x.startswith("d") for x in regs):
                return None
            base = alias[m.group(2)]
            for i, x in enumerate(regs):
                ld.setdefault(base + 4 * i, (4, "f32" if mn == "vldmia" else "u32"))
            if mn != "vldmia":
                for i, x in enumerate(regs):
                    alias.pop(x, None)
                    lit.discard(x)
                    got[x] = base + 4 * i
            continue
        if mn in ("bl", "blx"):
            got.clear()
            for r in ("r0", "r1", "r2", "r3", "ip", "lr"):
                alias.pop(r, None)
                lit.discard(r)
            continue
        m = re.match(r"mov (\w+), (\w+)$", t)
        if m:
            alias.pop(m.group(1), None)
            lit.discard(m.group(1))
            got.pop(m.group(1), None)
            if m.group(2) in got:
                got[m.group(1)] = got[m.group(2)]
            if m.group(2) in alias:
                alias[m.group(1)] = alias[m.group(2)]
            elif m.group(2) in lit:
                lit.add(m.group(1))
            continue
        m = re.match(r"add (\w+), (\w+), #" + NUM + "$", t)
        if m and m.group(2) in alias:
            k = alias[m.group(2)] + int(m.group(3), 0)
            alias.pop(m.group(1), None)
            alias[m.group(1)] = k
            continue
        if mn.startswith(("cmp", "cmn", "tst", "teq", "push", "vcmp", "vstr", "str", "stm", "vstm", "vpush")):
            continue
        d = ops.split(",")[0].strip()
        if mn.startswith(("ldm", "vldm")):
            for x in re.findall(r"\w+", ops.partition("{")[2]):
                alias.pop(x, None)
                lit.discard(x)
            if d.endswith("!") and d[:-1] in alias:
                return None
            continue
        alias.pop(d.rstrip("!"), None)
        lit.discard(d)
        got.pop(d, None)
    stored = set(out)
    for o, v in ld.items():         # a word the callee only reads: the load's type; read and stored: the store's
        out.setdefault(o, v)
    offs = sorted(out)
    end, flds = 0, []
    for o in offs:
        if o != end:
            break
        flds.append((o, out[o][0], out[o][1]))
        end = o + out[o][0]
    if end % 4 or not 8 <= end <= 4 * MAXWORDS:
        return None
    flds = Fields(flds)
    flds.loads = any(o not in stored for o, _, _ in flds)
    return flds


def fields(tgt, reg="r0", depth=0):
    """scan() of the game function TGT = (image name, Rev 2 address) (ARM), or None. A function that only hands the
    pointer on (a wrapper: no access of its own) has the record of the first callee that gives one (two levels)."""
    import match
    im = _image(tgt[0])
    if match.code_mode(im, tgt[1]) not in (None, "arm"):
        return None
    d = match.disasm(im.bytes(tgt[1], 0x400), tgt[1], False, skipdata=True)
    fwd = []
    out = scan([str(d[o]) for o in sorted(d)], reg, fwd)
    if out is None and depth < 2 and not _touches([str(d[o]) for o in sorted(d)], reg):
        for addr, r in fwd[:3]:
            nxt = (tgt[0], addr)
            try:
                if tgt[0] != "code.bin" and im.word(addr) == 0xE51FF004:
                    rl = im.reloc(addr + 4)
                    if not (rl and rl[0] == "far" and rl[1][0] == "|static|"):
                        continue
                    nxt = ("code.bin", (rl[1][1] >> 4) + 0x100000)
                out = fields(nxt, r, depth + 1)
            except (Exception, SystemExit):
                out = None
            if out is not None:
                break
    return out


def _touches(lines, reg):
    """True when the function (to its first return) reads or writes memory through REG or a copy of it"""
    names = {reg}
    for t in lines:
        mn, _, ops = t.partition(" ")
        if mn in ("bx", "pop") and ("lr" in ops or "pc" in ops) or mn == "b":
            return False
        m = re.match(r"mov (\w+), (\w+)$", t)
        if m and m.group(2) in names:
            names.add(m.group(1))
            continue
        if re.search(r"\[(%s)\b" % "|".join(names), ops) or (mn.startswith(("ldm", "stm", "vldm", "vstm")) and ops.split(",")[0].rstrip("!") in names):
            return True
    return False


def record(tgt, reg="r0"):
    """the record the game function TGT fills / reads through register REG: (ctype, header, [(off, size, ftype,
    fname)], size) or None. Cached."""
    key = (tgt, reg)
    if key in _REC:
        return _REC[key]
    out = None
    try:
        out = shape(fields(tgt, reg), tgt, reg)
    except (Exception, SystemExit):
        out = None
    _REC[key] = out
    return out


def table():
    """{(address, register): type name} of tools/g6/stackobj_types.tsv: the callees that copy plain words (ldm/stm:
    no field type in the callee) whose callers hold every word as a float (--census writes the votes)"""
    if not _TAB:
        _TAB.append({})
        p = HERE / "stackobj_types.tsv"
        if p.is_file():
            for line in p.read_text(encoding="utf-8").splitlines()[1:]:
                f = line.split("\t")
                if len(f) >= 3:
                    _TAB[0][(f[0], f[1])] = f[2]
    return _TAB[0]


def _vec(n):
    ty, hdr, names = VECS[n]
    return ty, hdr, [(4 * i, 4, "f32", names[i]) for i in range(n)], 4 * n


def shape(flds, tgt, reg="r0"):
    """the record type of the fields: floats only -> Vec2f / Vec3 / Vec4 / Mtx34 / Mtx44; words only -> the type the
    callers voted (table), else None; mixed -> Unk_Rec<size>_<addr>. None when there is no honest type."""
    if not flds:
        return None
    size = flds[-1][0] + flds[-1][1]
    kinds = {t for _, _, t in flds}
    n = len(flds)
    if kinds == {"f32"}:
        if n in VECS:
            return _vec(n)
        if n in (12, 16):
            ty = "Mtx34" if n == 12 else "Mtx44"
            return ty, "MathTypes.h", [(4 * i, 4, "f32", "m[%d][%d]" % (i // 4, i % 4)) for i in range(n)], size
        return None
    if kinds == {"u32"}:
        v = table().get((tag(tgt), reg))
        return _vec(n) if v and n in VECS and VECS[n][0] == v else None
    if getattr(flds, "loads", False):
        return None         # a mixed record the callee (partly) only reads may be the head of a larger class: no type
    ty = "Unk_Rec%d_%s" % (size, tag(tgt))
    return ty, ty + ".h", [(o, s_, t, "m_%X" % o) for o, s_, t in flds], size


def header_text(rec, tgt, reg):
    ty, hdr, flds, size = rec
    g = ty.upper() + "_H"
    body = "".join("    %s %s;\n" % (t, n) for _, _, t, n in flds)
    return ("#ifndef %s\n#define %s\n\n#include \"types.h\"\n\n"
            "// g6t820 (tools/g6/stackobj.py): the %d-byte record the function at %s fills through the pointer in %s.\n"
            "// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the\n"
            "// name and the field meanings are unknown: named by that function.\n"
            "struct %s {\n%s};\n\n#endif\n" % (g, g, size, tag(tgt).replace("_", " 0x") if "_" in tag(tgt) else "0x" + tag(tgt), reg, ty, body))


def have(rec):
    return rec is not None and (INC / rec[1]).is_file()


# ---------------------------------------------------------------- the draft
DECL = re.compile(r"^([ \t]+)([A-Za-z_]\w*(?:[ \t]*\*+)?)[ \t]*\b(sp([0-9A-F]+))((?:[ \t]*\[\d+\])?);[ \t]*\n", re.M)
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_NOTFN = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_ERROR"}
_BAL = r"(?:[^(),]|\((?:[^()]|\((?:[^()]|\([^()]*\))*\))*\))+"
_FLD = r"M2C_FIELD\((" + _BAL + r"), (\w+) \*, " + NUM + r"\)"
_SIDE = r"(?:" + _FLD + r"|(sp[0-9A-F]+))"
_RUN = re.compile(r"^([ \t]*)" + _SIDE + r" = (?:\((\w+)\) ?)?" + _SIDE + r";[ \t]*$")


def body_start(text):
    i = text.rfind('\nextern "C"')
    j = text.find("{", i if i >= 0 else 0)
    return j if j >= 0 else len(text)


def split_args(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "([{":
            depth += 1
        elif ch in ")]}":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def calls(body):
    """(name, [args], start, end) of every direct call in BODY"""
    out = []
    for m in re.finditer(r"\b([A-Za-z_]\w*)\(", body):
        if m.group(1) in _NOTFN:
            continue
        depth, j = 1, m.end()
        while j < len(body) and depth:
            depth += body[j] == "("
            depth -= body[j] == ")"
            j += 1
        if depth == 0:
            out.append((m.group(1), split_args(body[m.end():j - 1]), m.start(), j))
    return out


def extern_of(head, name):
    """(match, [parameter texts]) of the draft's own extern of NAME, or (None, None)"""
    m = re.search(r'(?m)^(extern "C" [^\n(]*\b%s\()([^\n]*)(\);)[ \t]*$' % re.escape(name), head)
    if not m:
        return None, None
    return m, split_args(m.group(2))


def _side(m, i):
    """(kind, base, off, type) of side I (0 left, 1 right) of a _RUN match: ('sp', None, K, None) for a stack word,
    ('mem', base, off, type) for a member word"""
    b = 2 if i == 0 else 7
    base, ty, off, sp = m.group(b), m.group(b + 1), m.group(b + 2), m.group(b + 3)
    if sp:
        return ("sp", None, int(sp[2:], 16), None)
    k = int(off, 0)
    ms = re.fullmatch(r"&(sp[0-9A-F]+)", base.strip())
    if ms:
        return ("sp", None, int(ms.group(1)[2:], 16) + k, ty)
    return ("mem", base.strip(), k, ty)


def seeds(head, body, module):
    """{K: (record, callee address)} from the calls that take '&spK' at an integer argument register"""
    out, bad = {}, set()
    for name, args, _, _ in calls(body):
        hit = [(i, a) for i, a in enumerate(args[:4]) if re.fullmatch(r"&sp[0-9A-F]+", a)]
        if not hit:
            continue
        tgt = target(name, module)
        if tgt is None:
            continue
        _, ps = extern_of(head, name)
        for i, a in hit:
            if ps and any(re.search(r"\b(f64|s64|u64|double)\b", p) for p in ps[:i]):
                continue
            rec = record(tgt, "r%d" % i)
            k = int(a[3:], 16)
            if not have(rec):
                continue
            if k in out and out[k][0][:1] + out[k][0][3:] != rec[:1] + rec[3:]:
                bad.add(k)
            if k not in out or rec[3] > out[k][0][3]:
                out[k] = (rec, tgt)
    for k in bad:
        out.pop(k, None)
    return out


def _objof(objs, k):
    for a, rec in objs.items():
        if a <= k < a + rec[3]:
            return a
    return None


def fold_runs(body, objs, skip=()):
    """one pass over BODY: a run of word copies that covers the record of a typed stack object on one side becomes one
    assignment; an untyped stack run on the other side becomes an object of that type. Returns (body, changed)."""
    lines = body.split("\n")
    out, i, changed = [], 0, False
    # m2c's second name of a member address: 'temp = p + 0x28;' (assigned once) then M2C_FIELD(temp, T *, 4)
    asg = {}
    for m in re.finditer(r"(?m)^[ \t]*(\w+) = ([^;\n]*);", body):
        asg.setdefault(m.group(1), []).append(m.group(2))
    al = {}
    for v, es in asg.items():
        m = re.fullmatch(r"(\w+) \+ " + NUM, es[0]) if len(es) == 1 else None
        if m and len(asg.get(m.group(1), [])) <= 1 and not re.search(r"\b%s(?:\+\+|--| [-+]= )" % v, body):
            al[v] = (m.group(1), int(m.group(2), 0))

    def norm(sd):
        if sd[0] == "mem" and sd[1] in al:
            return ("mem", al[sd[1]][0], al[sd[1]][1] + sd[2], sd[3])
        return sd
    while i < len(lines):
        m = _RUN.match(lines[i])
        done = False
        if m:
            l0, r0 = norm(_side(m, 0)), norm(_side(m, 1))
            for me, other in ((l0, r0), (r0, l0)):
                rec = objs.get(me[2]) if me[0] == "sp" else None
                if rec is None or rec[3] % 4:
                    continue
                n = rec[3] // 4
                run = [m]
                for j in range(1, n):
                    mj = _RUN.match(lines[i + j]) if i + j < len(lines) else None
                    if not mj:
                        break
                    lj, rj = norm(_side(mj, 0)), norm(_side(mj, 1))
                    if (lj[0], lj[1], lj[2]) != (l0[0], l0[1], l0[2] + 4 * j) or (rj[0], rj[1], rj[2]) != (r0[0], r0[1], r0[2] + 4 * j):
                        break
                    run.append(mj)
                if len(run) != n:
                    continue
                if other[0] == "sp":
                    o = _objof(objs, other[2])
                    if o is None:
                        if other[2] in skip or any(_objof(objs, other[2] + 4 * j) is not None for j in range(n)):
                            continue
                        objs[other[2]] = rec
                    elif o != other[2] or objs[o][0] != rec[0]:
                        continue
                    ot = "sp%X" % other[2]
                else:
                    ot = "M2C_FIELD(%s, %s *, 0x%X)" % (other[1], rec[0], other[2])
                mine = "sp%X" % me[2]
                out.append("%s%s = %s;" % (m.group(1), mine if me is l0 else ot, ot if me is l0 else mine))
                i += n
                done = changed = True
                break
        if not done:
            out.append(lines[i])
            i += 1
    return "\n".join(out), changed


_PTR = r"(?:const )?(?:s32|u32|u8|s8|u16|s16|f32|void|int|float|uint|char|unsigned int|undefined4|undefined|undefined1|byte|ushort|short) ?\*(?: ?\w+)?"
GH = re.compile(r"\b((?:local|[a-z]{1,3}Stack)_([0-9a-f]+))\b")
GHTY = {"float": "f32", "uint": "u32", "int": "s32", "undefined4": "u32", "f32": "f32", "u32": "u32", "s32": "s32"}


def conflicts(head, body, objs):
    """the objects of OBJS whose address the draft uses where a T * can not go: outside a direct call argument /
    M2C_FIELD base, to a callee the draft has no extern for, or to a callee another site calls with something else"""
    bad = set()
    seen = {k: len(re.findall(r"M2C_FIELD\(&sp%X\b" % k, body)) for k in objs}
    cs = calls(body)
    for name, args, _, _ in cs:
        for i, a in enumerate(args):
            ms = re.fullmatch(r"&sp([0-9A-F]+)", a)
            k = int(ms.group(1), 16) if ms else None
            if k not in objs:
                continue
            seen[k] += 1
            m, ps = extern_of(head, name)
            if m is None or (ps != ["..."] and (i >= len(ps) or not (re.fullmatch(_PTR, ps[i]) or ps[i].strip() == objs[k][0] + " *"))):
                bad.add(k)
                continue
            if ps == ["..."]:
                continue
            for n2, a2, _, _ in cs:
                if n2 != name:
                    continue
                m2 = re.fullmatch(r"&sp([0-9A-F]+)", a2[i]) if i < len(a2) else None
                k2 = int(m2.group(1), 16) if m2 else None
                if k2 not in objs or objs[k2][0] != objs[k][0]:
                    bad.add(k)
    for k in objs:
        if seen[k] != len(re.findall(r"&sp%X\b" % k, body)):
            bad.add(k)
    return bad


def apply(text, module=None, only=None, fold=True):
    """TEXT with its callee-typed stack objects, or TEXT itself when there is none; see the module docstring.
    ONLY: the seed objects (sp offsets) to type, default all; FOLD=False keeps the word copies as they are."""
    gh = None
    if "&sp" not in text:
        # a Ghidra draft: its stack words are named by their distance below the entry sp (fStack_d0 is followed by
        # fStack_cc); the same edit on the names spK = TOP - distance, then the names go back
        gh = {}
        for m in GH.finditer(text):
            gh.setdefault(int(m.group(2), 16), set()).add(m.group(1))
        if not gh or any(len(v) > 1 for v in gh.values()) or re.search(r"\bsp[0-9A-F]+\b", text):
            return text
        top = (max(gh) + 3) & ~3
        back = {"sp%X" % (top - o): min(v) for o, v in gh.items()}
        fwd = {v: k for k, v in back.items()}
        src = GH.sub(lambda m: fwd[m.group(1)], text)
        if "&sp" not in src:
            return text
    else:
        src = text
    skip = set()
    for _ in range(6):
        new, bad = _apply(src, module, skip, only, fold, gh is not None)
        if not bad:
            if new == src:
                return text
            return re.sub(r"\bsp[0-9A-F]+\b", lambda m: back.get(m.group(0), m.group(0)), new) if gh is not None else new
        skip |= bad
    return text


def _apply(text, module, skip, only=None, fold=True, gh=False):
    if module is None:
        mk = _MARK.search(text)
        module = mk.group(1) if mk else None
    b = body_start(text)
    head, body = text[:b], text[b:]
    sd = seeds(head, body, module)
    if only is not None:
        sd = {k: v for k, v in sd.items() if k in only}
    if not sd:
        return text, set()
    decl = {int(m.group(4), 16): m for m in DECL.finditer(body)}
    # a word declared twice or inside a nested block (a kept draft some tool scoped): its object is left alone
    cnt = {}
    first = re.search(r"\n([ \t]+)\S", body)
    ind = first.group(1) if first else "    "
    for m in DECL.finditer(body):
        j = int(m.group(4), 16)
        cnt[j] = cnt.get(j, 0) + (1 if m.group(1) == ind else 2)
    odd = {j for j, c in cnt.items() if c != 1}
    objs = {}
    for k in sorted(sd):
        rec = sd[k][0]
        if k in skip or (k in decl and decl[k].group(5).strip()) or re.search(r"\bsp%X\[" % k, body):
            continue        # an array m2c or stkobj sized: not ours
        inner = [j for j in decl if k <= j < k + rec[3]]
        if any(decl[j].group(5).strip() or "*" in decl[j].group(2) for j in inner):
            continue
        if _objof(objs, k) is not None or any(k < a < k + rec[3] for a in sd if a != k):
            continue
        if any(k <= j < k + rec[3] for j in odd):
            continue
        objs[k] = rec
    if not objs:
        return text, set()
    for _ in range(8 if fold else 0):
        body, ch = fold_runs(body, objs, skip)
        if not ch:
            break
    bad = conflicts(head, body, objs)
    if bad:
        return text, bad
    decl = {int(m.group(4), 16): m for m in DECL.finditer(body)}
    for k in list(objs):       # an object a run typed: its words must be plain scalars too
        inner = [j for j in decl if k <= j < k + objs[k][3]]
        if any(j in odd or decl[j].group(5).strip() or "*" in decl[j].group(2) for j in inner):
            return text, {k}
    wty = {j: decl[j].group(2).strip() for j in decl}
    raw = dict(wty)
    if gh:
        wty = {j: GHTY.get(t, t) for j, t in wty.items()}
    # g6t471 declare_slots gives a word m2c reads but never declared the default s32 (no evidence): an s32 word the
    # draft never assigns (only the callee fills it) has the type of its field. An integer use of it then fails to
    # compile or shows as a float conversion the game lacks (the guard's fconv kind).
    for j in decl:
        if (raw[j] in ("int", "undefined4") if gh else wty[j] == "s32") and _objof(objs, j) is not None and not re.search(r"\bsp%X\b\s*(?:[-+*/|&^]|<<|>>)?=(?!=)" % j, body):
            wty[j] = None
    # declarations
    for k, rec in objs.items():
        if k not in decl:
            at = body.find("\n") + 1
            body = body[:at] + "    %s @OBJ%X@;\n" % (rec[0], k) + body[at:]
        for j in sorted((j for j in decl if k <= j < k + rec[3]), reverse=True):
            m = next(x for x in DECL.finditer(body) if int(x.group(4), 16) == j)
            body = body[:m.start()] + ("%s%s @OBJ%X@;\n" % (m.group(1), rec[0], k) if j == k else "") + body[m.end():]
    # uses of the words (the whole-object assignments fold_runs wrote stay)
    whole = set()
    for m in re.finditer(r"(?m)^[ \t]*(sp[0-9A-F]+) = (sp[0-9A-F]+);[ \t]*$", body):
        a, c = int(m.group(1)[2:], 16), int(m.group(2)[2:], 16)
        if a in objs and c in objs:
            whole.add(m.start(1)); whole.add(m.start(2))
    for m in re.finditer(r"(?m)^[ \t]*(sp[0-9A-F]+) = M2C_FIELD\([^\n]*;[ \t]*$|= (sp[0-9A-F]+);[ \t]*$", body):
        g = 1 if m.group(1) else 2
        k = int(m.group(g)[2:], 16)
        if k in objs and re.search(r", %s \*, " % re.escape(objs[k][0]), m.group(0) if g == 1 else body[:m.start()].rsplit("\n", 1)[-1]):
            whole.add(m.start(g))
    parts, last = [], 0
    for m in re.finditer(r"(&?)\b(sp[0-9A-F]+)\b", body):
        if m.start(2) in whole:
            continue
        j = int(m.group(2)[2:], 16)
        k = _objof(objs, j)
        if k is None or (j == k and m.group(1)):
            continue
        amp, rec = m.group(1), objs[k]
        f = next((x for x in rec[2] if x[0] == j - k), None)
        if f is not None and wty.get(j) == f[2]:
            new = "%ssp%X.%s" % (amp, k, f[3])
        elif wty.get(j) is None:
            if f is None:
                return text, {k}
            new = "%ssp%X.%s" % (amp, k, f[3])
        elif gh:
            return text, {k}        # a Ghidra draft has no spelling for a word's bits through the object
        else:
            new = "%sM2C_FIELD(&sp%X, %s *, 0x%X)" % (amp, k, wty[j], j - k)
        parts.append(body[last:m.start()] + new)
        last = m.end()
    body = "".join(parts) + body[last:]
    body = re.sub(r"@OBJ([0-9A-F]+)@", r"sp\1", body)
    # externs: every callee that takes the object's address
    incs = []
    for name, args, _, _ in calls(body):
        for i, a in enumerate(args):
            ms = re.fullmatch(r"&sp([0-9A-F]+)", a)
            if not ms or int(ms.group(1), 16) not in objs:
                continue
            rec = objs[int(ms.group(1), 16)]
            m, ps = extern_of(head, name)
            if m is None or i >= len(ps) or ps == ["..."]:
                continue
            if not re.fullmatch(_PTR, ps[i]):
                continue
            ps[i] = rec[0] + " *"
            head = head[:m.start(2)] + ", ".join(ps) + head[m.end(2):]
    for rec in objs.values():
        inc = '#include "%s"' % rec[1]
        if inc not in head and inc not in incs:
            incs.append(inc)
    if incs:
        at = head.find('\nextern "C"')
        at = at + 1 if at >= 0 else 0
        head = head[:at] + "".join(i + "\n" for i in incs) + head[at:]
    return head + body, set()


def variants(text):
    """sto: every object; stn: the objects without the copy folding; st<K>: one seed object alone (at most six)"""
    if "&sp" not in text:
        new = apply(text)       # a Ghidra draft: the whole edit only
        return [(LABEL, new)] if new != text else []
    out, seen = [], {text}

    def add(label, new):
        if new not in seen:
            seen.add(new)
            out.append((label, new))
    add(LABEL, apply(text))
    if not out:
        return []
    add("stn", apply(text, fold=False))
    mk = _MARK.search(text)
    b = body_start(text)
    ks = sorted(seeds(text[:b], text[b:], mk.group(1) if mk else None))
    if 1 < len(ks) <= 6:
        for k in ks:
            add("st%X" % k, apply(text, only={k}))
    return out


def sites(text):
    """[(callee name, target, register, spK, record or None)] of TEXT: every '&spK' call argument (census)"""
    mk = _MARK.search(text)
    module = mk.group(1) if mk else None
    b = body_start(text)
    out = []
    for name, args, _, _ in calls(text[b:]):
        for i, a in enumerate(args[:4]):
            if re.fullmatch(r"&sp[0-9A-F]+", a):
                tgt = target(name, module)
                out.append((name, tgt, "r%d" % i, a[1:], record(tgt, "r%d" % i) if tgt else None))
    return out


def main():
    args = sys.argv[1:]
    write = "--headers" in args
    n = 0
    for f in (a for a in args if not a.startswith("--")):
        text = Path(f).read_text(encoding="utf-8", errors="replace")
        for name, tgt, reg, sp, rec in sites(text):
            if not write:
                print(f, name, tag(tgt) if tgt else None, reg, sp, rec and (rec[0], rec[3], "have" if have(rec) else "no header"))
            elif rec and not have(rec) and rec[0].startswith("Unk_Rec"):
                (INC / rec[1]).write_text(header_text(rec, tgt, reg), encoding="utf-8")
                n += 1
        if not write:
            print("  labels", [l for l, _ in variants(text)])
    if write:
        print("headers written", n)


if __name__ == "__main__":
    main()
