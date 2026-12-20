"""scout_g6t818_byval (g6t818, rule:byvalue): a struct returned BY VALUE and copied as one object.

The game: 'add r0, sp, #K; bl f; add rX, sp, #K; ldm rX, {r0-r3}; stm sp, {r0-r3}; mov r1, sp; bl g': f returns a record
through the hidden pointer, the caller copies the whole record into a second stack object and hands that to g. Ghidra
shows the record as separate words:
    f(&uStack_40, a);
    uStack_50[0] = uStack_40;  uStack_4c = uStack_3c;  uStack_48 = uStack_38;  uStack_44 = uStack_34;
    g(p, &uStack_50[0], n);
For armcc these are unrelated scalars: only the word whose address escapes is copied, the other stores are dead and
the callee writes past a 4-byte object (a port bug as well). g6t808 census: 560 such returns in the game, 82 in ours.
Rewrite (the callee's record type comes from TYPES, keyed by the callee's address in the static module):
    T cp0;
    T rv0 = f(a);
    cp0 = rv0;
    g(p, &cp0, n);
and the extern of f returns T (its first parameter, the hidden pointer, goes). A site whose words are used anywhere
else in the function is left alone (no field is guessed), as is a callee without a type.
The same record in m2c's spelling (M2C_FIELD(&spB, T *, 4k) = M2C_FIELD(&spA, T *, 4k), k words) and in the
Unk_Words<n> block-copy spelling of two arrays is rewritten the same way. A consumer that takes '&copy' gets 'T *' in
its extern (never a cast).
v3 (m2c): three consecutive word copies of words the function holds as floats are one Vec3 copy (see veccopy).
Labels: bv (the copy declared first: the lower stack slot, as the game has it), bvr (declared after), bvt (m2c: the
function's own spA / spB declarations become T, the statements are assignments).
  python3 -I tools/g6/scout_g6t818_byval.py FILE...       # print the sites: callee target, words, typed or not
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout_g6t818_byval", "bv"
# callee address in the static module (Rev 2) -> (words, returned type, header, type of the local copy); every type is
# a shared header with its evidence. Vec3Ret is the Vec3 a callee returns through the hidden pointer (Vec3.h, g6t750):
# the four callees below copy three words from a batch job's +0x28 (floats: 0x004C6470 adds them with vadd) into *r0.
_V3 = (3, "Vec3Ret", "Vec3.h", "Vec3")
# an OUT parameter, not a return (returned type None): the callee's first argument is the address of the result and the
# call keeps it. Three floats stored through r0 by: 0x00144CC8 (3x4 matrix * vector), 0x00195C40 (3x3 matrix * vector),
# 0x002DBE24 (cross product of two vectors). g6t808's list counted these as hidden-pointer returns.
_V3OUT = (3, None, "Vec3.h", "Vec3")
_V4 = (4, "Unk_Vec4f", "Unk_Vec4f.h", "Unk_Vec4f")
TYPES = {
    0x0016BE00: (4, "Unk_Rec16_0016BE00", "Unk_Rec16_0016BE00.h", "Unk_Rec16_0016BE00"),
    0x004C6430: _V3, 0x004C62B8: _V3, 0x004C4B48: _V3, 0x004C6554: _V3,
    0x00144CC8: _V3OUT, 0x00195C40: _V3OUT, 0x002DBE24: _V3OUT,
    # four floats returned through r0: 'add r1, r1, #K; vldmia r1, {s0-s3}; vstmia r0, {s0-s3}; bx lr' (Unk_Vec4f's own
    # copy, K = 0x18 / 0x1B8 / 0x18) and 0x00371828 (the four bytes of a colour word, each scaled to a float)
    0x004E74FC: _V4, 0x004E7780: _V4, 0x004E7848: _V4, 0x00371828: _V4,
}
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_CALL = re.compile(r"^([ \t]*)((?:sub|FUN|f)_\w+)\(&(\w+)(\[0\])?[ \t]*(?:,[ \t]*(.*))?\);[ \t]*$")
_COPY = re.compile(r"^[ \t]*(\w+)(\[0\])?[ \t]*=[ \t]*(\w+)(\[0\])?;[ \t]*$")
_SUF = re.compile(r"^(\w*?_)([0-9a-fA-F]+)$")
_IMGS = {}


def target(name, module=None):
    """the static-module Rev 2 address of callee NAME, or None. A draft's names carry MAIN-version addresses
    (m2c_bake.main_addr): 'sub_DllField_00005290' is the module's far stub at Rev 2 0x5288, 'sub_main_004C6634' is
    0x004C6430 in Rev 2."""
    m = re.fullmatch(r"(?:sub|FUN|f)_(?:(\w+?)_)?([0-9A-Fa-f]{6,8})", name)
    if not m:
        return None
    mod, a = m.group(1) or module, int(m.group(2), 16)
    if not mod or mod in ("main", "code"):
        mod = "code.bin"
    key = (mod, a)
    if key not in _IMGS:
        try:
            import config
            im = _IMGS.get(mod) or _IMGS.setdefault(mod, config.Image(mod, "as-rev2"))
            r = im.translate(a)
            if mod == "code.bin":
                _IMGS[key] = r
            else:
                rl = im.reloc(r + 4) if r is not None and im.word(r) == 0xE51FF004 else None
                _IMGS[key] = (rl[1][1] >> 4) + 0x100000 if rl and rl[0] == "far" and rl[1][0] == "|static|" else None
        except Exception:
            _IMGS[key] = None
    return _IMGS[key]


def _step(prev, cur):
    """is CUR the stack word after PREV (Ghidra names a stack word by its distance from the frame top)"""
    a, b = _SUF.match(prev), _SUF.match(cur)
    return bool(a and b and a.group(1) == b.group(1) and int(a.group(2), 16) - 4 == int(b.group(2), 16))


def _join(lines):
    out, i = [], 0
    while i < len(lines):
        l = lines[i]
        if re.match(r"^[ \t]*(?:sub|FUN|f)_\w+\(", l) and not l.rstrip().endswith(";"):
            j = i + 1
            while j < len(lines) and j < i + 6 and not lines[j - 1].rstrip().endswith(";"):
                j += 1
            if lines[j - 1].rstrip().endswith(";"):
                out.append(" ".join(x.strip() if q else x.rstrip() for q, x in enumerate(lines[i:j])))
                i = j
                continue
        out.append(l)
        i += 1
    return out


_WORDS = re.compile(r"^[ \t]*\*\(Unk_Words<(\d+)> \*\)(\w+) = \*\(Unk_Words<\d+> \*\)(\w+);[ \t]*$")
_CALLA = re.compile(r"^([ \t]*)((?:sub|FUN|f)_\w+)\((\w+)[ \t]*(?:,[ \t]*(.*))?\);[ \t]*$")
_MF = r"M2C_FIELD\(&(\w+), \w+ \*, (0x[0-9A-Fa-f]+|\d+)\)"
_MCOPY = re.compile(r"^[ \t]*%s = (?:\(\w+\) )?%s;[ \t]*$" % (_MF, _MF))
_MCOPY0 = re.compile(r"^[ \t]*(\w+) = (?:\(\w+\) )?(\w+);[ \t]*$")
_PLAIN = re.compile(r"^[ \t]*\w+ = [^;()&]*;[ \t]*$")       # a statement that may stand between the call and the copy


_LHS = re.compile(r"^[ \t]*(?:M2C_FIELD\(((?:[^(),]|\((?:[^()]|\([^()]*\))*\))+), \w+ \*, (0x[0-9A-Fa-f]+|\d+)\)|(sp[0-9A-F]+)) = (?:\(\w+\) )?(.*);[ \t]*$")
_RHS = re.compile(r"^(?:M2C_FIELD\(&(\w+), \w+ \*, (0x[0-9A-Fa-f]+|\d+)\)|(\w+))$")
_SP = re.compile(r"^sp([0-9A-F]+)$")


def _spstep(first, cur, k):
    """m2c names a stack word by its sp offset: is CUR the word 4*K after FIRST"""
    a, b = _SP.match(first), _SP.match(cur)
    return bool(a and b and int(a.group(1), 16) + 4 * k == int(b.group(1), 16))


def _m2c_copies(lines, cs, a0):
    """the copy of the record at A0 that starts at line CS in m2c's spelling -> (form, [src words], [dst], k) or None.
    Source word k: M2C_FIELD(&A0, T *, 4k), or the stack word 4k after A0 by name. Destination, the same for every
    word: an object (M2C_FIELD(&B, T *, 4k): 'm2c'), a place behind a pointer (M2C_FIELD(E, T *, d + 4k): 'mem'),
    or stack words by name (spN, spN+4, ...: 'word')."""
    k, form, src, dst, d0 = 0, None, [a0], [], 0
    while cs + k < len(lines):
        l = _LHS.match(lines[cs + k])
        r = _RHS.match(l.group(4).strip()) if l else None
        if not r:
            break
        if r.group(1):
            if r.group(1) != a0 or int(r.group(2), 0) != 4 * k:
                break
        elif k == 0:
            if r.group(3) != a0:
                break
        else:
            if not _spstep(a0, r.group(3), k):
                break
            src.append(r.group(3))
        if l.group(3):
            f, d, off = "word", l.group(3), None
        elif re.fullmatch(r"&\w+", l.group(1).strip()):
            f, d, off = "m2c", l.group(1).strip()[1:], int(l.group(2), 0)
        else:
            f, d, off = "mem", l.group(1).strip(), int(l.group(2), 0)
        if k == 0:
            form, d0 = f, off
            dst.append(d)
        elif f != form:
            break
        elif f == "word":
            if not _spstep(dst[0], d, k):
                break
            dst.append(d)
        elif d != dst[0] or off != (d0 or 0) + 4 * k:
            break
        if f == "m2c" and off != 4 * k:
            break
        if f == "mem" and re.search(r"\b%s\b" % re.escape(a0), d):
            break
        k += 1
    if k < 2 or dst[0] == a0:
        return None
    if form == "mem":
        dst = [dst[0], "0x%X" % d0]
    return form, src, dst, k


def sites(lines):
    """[(line index, n words, indent, callee, rest args, [src words], [dst words], dst form, copy lines)]: the three
    spellings of 'f(&A, ...); B = A (whole record)': Ghidra's word scalars ('' / 'arr': B's first word is B[0]),
    its Unk_Words<n> block copy of two arrays ('blk'), m2c's M2C_FIELD(&spB, T *, 4k) words ('m2c')"""
    out = []
    for i, l in enumerate(lines):
        m = _CALL.match(l)
        if not m:
            a = _CALLA.match(l)
            w = _WORDS.match(lines[i + 1]) if a and i + 1 < len(lines) else None
            if w and w.group(3) == a.group(3):
                out.append((i, int(w.group(1)), a.group(1), a.group(2), a.group(4) or "", [a.group(3)], [w.group(2)], "blk", 1, i + 1))
            continue
        if not m.group(4):
            cs = i + 1      # the first copy line: up to two plain statements may stand before it
            while cs < len(lines) and cs < i + 3 and _PLAIN.match(lines[cs]) and not re.search(r"\b%s\b" % re.escape(m.group(3)), lines[cs]):
                cs += 1
            got = _m2c_copies(lines, cs, m.group(3))
            if got:
                form, src, dst, k = got
                out.append((i, k, m.group(1), m.group(2), m.group(5) or "", src, dst, form, k, cs))
                continue
        src, dst, arr = [m.group(3)], [], False
        j = i + 1
        while j < len(lines):
            c = _COPY.match(lines[j])
            if not c or c.group(4):
                break
            k = j - i - 1
            if k == 0:
                if c.group(3) != src[0]:
                    break
                arr = bool(c.group(2))
            else:
                if c.group(2) or not _step(src[-1], c.group(3)) or not _step(dst[-1], c.group(1)):
                    break
                src.append(c.group(3))
            dst.append(c.group(1))
            j += 1
        if len(dst) >= 2:
            out.append((i, len(dst), m.group(1), m.group(2), m.group(5) or "", src, dst, "arr" if arr else "", len(dst), i + 1))
    return out


def _decl(text, name, ty, hdr):
    m = re.search(r'^extern "C" [^\n(]*?\b' + re.escape(name) + r"\(([^)]*)\);", text, re.M)
    if not m:
        return None
    args = m.group(1).strip()
    if args != "...":
        parts = [a.strip() for a in args.split(",")]
        args = ", ".join(parts[1:]) if len(parts) > 1 else "..."
    t = text[:m.start()] + 'extern "C" %s %s(%s);' % (ty, name, args) + text[m.end():]
    if '#include "%s"' % hdr not in t:
        t = t.replace('#include "types.h"', '#include "types.h"\n#include "%s"' % hdr, 1)
    return t


_NOTFN = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_ERROR"}


def _argof(body, at):
    """(function name, argument index) of the call whose argument starts at AT, or None (nested in an expression)"""
    depth, idx, i = 0, 0, at - 1
    while i >= 0:
        c = body[i]
        if c == ")":
            depth += 1
        elif c == "(":
            if depth == 0:
                m = re.search(r"([A-Za-z_]\w*)[ \t\n]*$", body[:i])
                # the argument must be the whole of this parameter
                if not m or m.group(1) in _NOTFN or not re.match(r"[\s(,]", body[at - 1]):
                    return None
                return m.group(1), idx
            depth -= 1
        elif c == "," and depth == 0:
            idx += 1
        elif c in ";{}":
            return None
        i -= 1
    return None


def _consumers(body, names, tyname):
    """every use of '&NAME' must be a whole call argument; the callee's extern gets 'T *' there. -> text or None"""
    fix = {}
    for m in re.finditer(r"&(%s)\b(?![\[.])" % "|".join(map(re.escape, names)), body):
        if not re.match(r"[ \t\n]*[,)]", body[m.end():]):
            return None
        c = _argof(body, m.start())
        if c is None:
            return None
        fix.setdefault(c[0], set()).add(c[1])
    for fn, idxs in fix.items():
        d = re.search(r'^(extern "C" [^\n(]*?\b' + re.escape(fn) + r")\(([^)]*)\);", body, re.M)
        if not d:
            return None
        if d.group(2).strip() == "...":
            continue
        parts = [a.strip() for a in d.group(2).split(",")]
        for k in idxs:
            if k >= len(parts) or "(" in d.group(2):
                return None
            parts[k] = tyname + " *"
        body = body[:d.start()] + "%s(%s);" % (d.group(1), ", ".join(parts)) + body[d.end():]
    return body


_ANYDECL = r"^[ \t]*[A-Za-z_]\w*(?:[ \t]*\*+)?[ \t]+%s(?:[ \t]*\[\d+\])?;[ \t]*$"


def _include(text, hdr):
    if '#include "%s"' % hdr in text:
        return text
    return text.replace('#include "types.h"', '#include "types.h"\n#include "%s"' % hdr, 1)


def rewrite(text, mode="first"):
    """-> (new text, sites rewritten). MODE first: fresh locals, the copy declared before the returned record (armcc
    4.1 gives the earlier local the lower stack slot; the game has the copy below the returned record in 7 of 7 sites
    of DllField:0x00008F54); after: the copy declared after it; top (m2c): the function's own 'T spK;' declarations
    take the record type and the two statements are assignments (no initialised local a goto could jump over)."""
    mk = _MARK.search(text)
    module = mk.group(1) if mk else None
    lines = _join(text.split("\n"))
    plan = []
    for q, (i, n, ind, callee, rest, src, dst, form, nl, cs) in enumerate(sites(lines)):
        ty = TYPES.get(target(callee, module))
        if ty is None or ty[0] != n:
            continue
        if mode == "top" and not (form == "m2c" and len(src) == 1 and ty[1] == ty[3] and src[0].startswith("sp") and dst[0].startswith("sp")):
            continue
        plan.append((q, i, n, ind, callee, rest, src, dst, form, nl, ty, cs))
    if not plan:
        return text, 0
    rets, drop, locs, hdrs = {}, set(), {}, set()
    gotos = bool(re.search(r"\bgoto\b", text))
    starts = [p[1] for p in plan] + [len(lines)]
    for z, (q, i, n, ind, callee, rest, src, dst, form, nl, ty, cs) in enumerate(plan):
        rv, cp = "rv%d" % q, "cp%d" % q
        hdrs.add(ty[2])
        if mode == "top":
            lines[i] = "%s%s = %s(%s);" % (ind, src[0], callee, rest)
            lines[cs] = "%s%s = %s;" % (ind, dst[0], src[0])
            locs[src[0]] = locs[dst[0]] = ty[3]
            rets[callee] = ty
        else:
            if ty[1] is None:       # an OUT parameter: the call keeps the address, now of a whole record
                call = "%s%s %s;\n%s%s(&%s%s);" % (ind, ty[3], rv, ind, callee, rv, ", " + rest if rest else "")
                locs[rv] = ty[3]
            else:
                call = "%s%s %s = %s(%s);" % (ind, ty[1], rv, callee, rest)
                rets[callee] = ty
            if form == "mem":
                lines[i] = call
                lines[cs] = "%sM2C_FIELD(%s, %s *, %s) = %s;" % (ind, dst[0], ty[3], dst[1], rv)
            elif mode == "first":
                lines[i] = "%s%s %s;\n%s" % (ind, ty[3], cp, call)
                lines[cs] = "%s%s = %s;" % (ind, cp, rv)
            else:
                lines[i] = call
                lines[cs] = "%s%s %s = %s;" % (ind, ty[3], cp, rv)
            if form != "mem":
                d0 = re.escape(dst[0])
                pat = re.compile(r"&%s\[0\]|(?<![\w&.])%s(?![\w\[])" % (d0, d0) if form in ("arr", "blk") else r"&%s\b(?!\[)" % d0)
                for j in range(cs + nl, starts[z + 1]):
                    lines[j] = pat.sub("&" + cp, lines[j])
                locs[cp] = ty[3]
        for j in range(cs + 1, cs + nl):
            drop.add(j)
        if mode != "top" and gotos:
            # an initialised local in a function with gotos (m2c): armcc refuses a jump over it (#546), so the
            # record lives in a block of its own, from the call to its last use, when no label or scope edge is inside
            last = max([cs] + [j for j in range(cs + nl, starts[z + 1]) if re.search(r"\b(?:%s|%s)\b" % (rv, cp), lines[j])])
            depth, ok = 0, True
            for j in range(i + 1, last + 1):
                if j in drop:
                    continue
                if re.match(r"^[ \t]*(?:\w+:|case\b.*:|default:)[ \t]*$", lines[j]):
                    ok = False
                depth += lines[j].count("{") - lines[j].count("}")
                ok = ok and depth >= 0
            if ok and depth == 0:
                lines[i] = "%s{\n%s" % (ind, lines[i])
                lines[last] = "%s\n%s}" % (lines[last], ind)
    used = set()
    for p in plan:
        used.update(p[6])
        if p[8] != "mem":
            used.update(p[7])
    if mode == "top":
        mine = re.compile(r"^[ \t]*(?:%s) = " % "|".join(map(re.escape, used)))
        for nm in used:     # the function's declaration of the word becomes the record
            hit = [j for j, l in enumerate(lines) if j not in drop and re.match(r"^[ \t]*[A-Za-z_]\w*[ \t]+%s;[ \t]*$" % re.escape(nm), l)]
            if len(hit) != 1:
                return text, 0
            lines[hit[0]] = re.sub(r"^([ \t]*)[A-Za-z_]\w*[ \t]+", lambda m: m.group(1) + locs[nm] + " ", lines[hit[0]])
    body = "\n".join(l for j, l in enumerate(lines) if j not in drop)
    # the words of a rewritten record must have no other use: no field is guessed
    for nm in used:
        for m in re.finditer(r"(?<![\w.])%s\b" % re.escape(nm), body):
            ls = body.rfind("\n", 0, m.start()) + 1
            le = body.find("\n", m.end())
            line = body[ls:le if le >= 0 else len(body)]
            if re.match(_ANYDECL % re.escape(nm), line):
                continue
            if mode != "top" and "=" not in line and not line.rstrip().endswith(";") \
                    and re.search(r"\w[ \t*]+%s[ \t]*[,)]" % re.escape(nm), line):
                continue        # m2c's name for a stack word it took for a parameter: its place in the signature
            if mode == "top" and (mine.match(line) or body[m.start() - 1:m.start()] == "&"):
                continue
            return text, 0
    for t in sorted(set(locs.values())):
        body = _consumers(body, [k for k, v in locs.items() if v == t], t)
        if body is None:
            return text, 0
    for callee, ty in rets.items():
        body = _decl(body, callee, ty[1], ty[2])
        if body is None:
            return text, 0
    for h in sorted(hdrs):
        body = _include(body, h)
    return body, len(plan)


_FLD = r"M2C_FIELD\(((?:[^(),]|\((?:[^()]|\([^()]*\))*\))+), (\w+) \*, (0x[0-9A-Fa-f]+|\d+)\)"
_RUN = re.compile(r"^([ \t]*)%s = (?:\(\w+\) )?%s;[ \t]*$" % (_FLD, _FLD))


def _floats(text, base, off, nw=3):
    """how many of the NW words at BASE + OFF are read or written as f32 somewhere in TEXT"""
    n, m = 0, re.fullmatch(r"&sp([0-9A-F]+)", base)
    for k in range(nw):
        o = off + 4 * k
        if re.search(r"M2C_FIELD\(%s, f32 \*, (?:0x%X|%d)\)" % (re.escape(base), o, o), text):
            n += 1
        elif m and re.search(r"^[ \t]+f32 sp%X;" % (int(m.group(1), 16) + o), text, re.M):
            n += 1
    return n


VECS = {3: ("Vec3", "Vec3.h", "xyz"), 4: ("Vec4", "MathTypes.h", "xyzw")}


def veccopy(text, words=True, nw=3):
    """m2c: three consecutive word copies 'M2C_FIELD(D, T *, d + 4k) = M2C_FIELD(S, T *, s + 4k)' (either side may be
    three stack words by name: 'sp10 = M2C_FIELD(p, f32 *, 0x20); sp14 = ...; sp18 = ...', a member copied into a
    local the game keeps on the stack: 277 three-word 'ldm member; stm sp' in the game) whose words the
    function reads or writes as f32 on one side (two of the three at least) are one Vec3 copy (the game: ldm / stm of
    three registers). A stack side '&spB' becomes a real object: 'f32 spB; f32 spB+4; f32 spB+8;' -> 'Vec3 spB;', the
    words '.x / .y / .z' (m2c's first-word-only object would be written past its end). NW 4: four words, all but one held as
    floats, are a Vec4 (MathTypes.h, the implicit copy). -> (text, runs) """
    ty, hdr, fl = VECS[nw]
    if "M2C_FIELD(" not in text:
        return text, 0
    lines = text.split("\n")
    runs, i = [], 0

    # m2c's name for the address of a member: 'temp_r0 = var_r4 + 0x28;' (assigned once), then the first word is read as
    # M2C_FIELD(var_r4, f32 *, 0x28) and the others as M2C_FIELD(temp_r0, f32 *, 4): one base for the run
    alias, nasg = {}, {}
    for j, l in enumerate(lines):
        am = re.match(r"^[ \t]*(\w+) = ", l)
        if am:
            nasg[am.group(1)] = nasg.get(am.group(1), 0) + 1
            am2 = re.match(r"^[ \t]*(\w+) = (\w+) \+ (0x[0-9A-Fa-f]+|\d+);[ \t]*$", l)
            if am2 and am2.group(1) != am2.group(2):
                alias[am2.group(1)] = (am2.group(2), int(am2.group(3), 0), j)

    def side(e, at=0):
        """('fld', base, offset, type) or ('sp', name, 0, declared type) of one side of a word copy"""
        e = re.sub(r"^\(\w+\) ", "", e.strip())
        m = re.fullmatch(_FLD, e)
        if m:
            base, off = m.group(1).strip(), int(m.group(3), 0)
            al = alias.get(base)
            if al and nasg.get(base) == 1 and 0 < at - al[2] <= 8 and re.search(r"^[ \t]+\w[\w \t*]*\b%s;" % re.escape(base), text, re.M) \
                    and not any(re.match(r"^[ \t]*%s = " % re.escape(al[0]), lines[j]) for j in range(al[2], at)):
                base, off = al[0], al[1] + off
            return ("fld", base, off, m.group(2))
        if _SP.match(e):
            d = re.search(r"^[ \t]+([A-Za-z_]\w*)[ \t]+%s;" % e, text, re.M)
            return ("sp", e, 0, d.group(1) if d else "")
        return None

    def nxt(first, cur, k):
        if first[0] != cur[0]:
            return False
        if first[0] == "fld":
            return first[1] == cur[1] and cur[2] == first[2] + 4 * k
        return _spstep(first[1], cur[1], k)

    def evid(sd):
        """float evidence for the three words that start at side SD[0]"""
        if sd[0][0] == "fld":
            return _floats(text, sd[0][1], sd[0][2], nw)
        return sum(1 for x in sd if x[3] == "f32")

    while i < len(lines):
        m = re.match(r"^([ \t]*)([^=;]+?) = ([^=;]+);[ \t]*$", lines[i])
        a0, b0 = (side(m.group(2), i), side(m.group(3), i)) if m else (None, None)
        if not a0 or not b0 or (a0[0] == "sp" and b0[0] == "sp") or (not words and "sp" in (a0[0], b0[0])):
            i += 1
            continue
        da, sa, k = [a0], [b0], 1
        while i + k < len(lines):
            m2 = re.match(r"^[ \t]*([^=;]+?) = ([^=;]+);[ \t]*$", lines[i + k])
            a, b_ = (side(m2.group(1), i + k), side(m2.group(2), i + k)) if m2 else (None, None)
            if not a or not b_ or not nxt(a0, a, k) or not nxt(b0, b_, k):
                break
            da.append(a); sa.append(b_)
            k += 1
        # (a copy m2c typed f32 went through VFP registers in the game; still judged: 9 of 25 such rows came out closer)
        if k == nw and max(evid(da), evid(sa)) >= nw - 1:
            runs.append((i, m.group(1), "&" + a0[1] if a0[0] == "sp" else a0[1], a0[2], "&" + b0[1] if b0[0] == "sp" else b0[1], b0[2]))
        i += k
    if not runs:
        return text, 0
    objs, drop = set(), set()
    for i, ind, d, do, sr, so in runs:
        side = []
        for base, off in ((d, do), (sr, so)):
            m = re.fullmatch(r"&(sp[0-9A-F]+)", base)
            if m:
                if off != 0:
                    return text, 0
                objs.add(m.group(1))
                side.append(m.group(1))
            else:
                side.append("M2C_FIELD(%s, %s *, 0x%X)" % (base, ty, off))
        lines[i] = "%s%s = %s;" % (ind, side[0], side[1])
        drop.update((i + 1, i + 2))
    lines = [l for j, l in enumerate(lines) if j not in drop]
    for nm in sorted(objs):
        b = int(nm[2:], 16)
        w = ["sp%X" % (b + 4 * k) for k in range(nw)]
        if any(x in objs for x in w[1:]):
            return text, 0
        seen = False
        for j, l in enumerate(lines):
            if l is None:
                continue
            dm = re.match(r"^([ \t]+)([A-Za-z_]\w*)[ \t]+(sp[0-9A-F]+);[ \t]*$", l)
            if dm and dm.group(3) in w:
                if dm.group(3) == nm:
                    lines[j], seen = "%s%s %s;" % (dm.group(1), ty, nm), True
                elif dm.group(2) != "f32":
                    return text, 0      # a word of the object the function holds as something else
                else:
                    lines[j] = None
                continue
            if re.match(r"^[ \t]+[A-Za-z_]\w*[ \t*]+(?:%s)\b" % "|".join(w), l):
                return text, 0          # an array or pointer declaration over the object's words
            if re.match(r"^[ \t]*(?:%s) = (?:M2C_FIELD\(.*, %s \*, 0x[0-9A-F]+\)|sp[0-9A-F]+);$" % (nm, ty), l) and l.strip().split(" = ")[0] == nm \
                    or re.match(r"^[ \t]*(?:M2C_FIELD\(.*, %s \*, 0x[0-9A-F]+\)|sp[0-9A-F]+) = %s;$" % (ty, nm), l):
                continue                # the copy itself: the whole object
            for q in range(1, nw):
                l = re.sub(r"(?<![\w.&])%s\b" % w[q], "%s.%s" % (nm, fl[q]), l)
                l = re.sub(r"&%s\b" % w[q], "&%s.%s" % (nm, fl[q]), l)
            l = re.sub(r"(?<![\w.])&?%s\b(?!\.)" % nm, lambda q: q.group(0) + ".x", l)
            lines[j] = l
        if not seen:
            return text, 0
    body = "\n".join(l for l in lines if l is not None)
    # an object handed to a function whose extern types that parameter otherwise ('s32 *', 'f32 *'): the parameter is
    # the Vec3 (armcc #167 on '&spB.x' against 's32 *'); a call without such an extern keeps the first float's address
    fix = {}
    for nm in sorted(objs):
        for m in reversed(list(re.finditer(r"&%s\.x\b" % nm, body))):
            c = _argof(body, m.start()) if re.match(r"[ \t\n]*[,)]", body[m.end():]) else None
            d = re.search(r'^extern "C" [^\n(]*?\b' + re.escape(c[0]) + r"\(([^()]*)\);", body, re.M) if c else None
            if not d or d.group(1).strip() == "..." or c[1] >= len(d.group(1).split(",")):
                continue
            if re.fullmatch(r"(?:const )?(?:f32|float)[ \t]*\*(?:[ \t]*\w+)?", d.group(1).split(",")[c[1]].strip()):
                continue        # already a float pointer
            fix.setdefault(c[0], set()).add(c[1])
            body = body[:m.start()] + "&" + nm + body[m.end():]
    for fn, idxs in fix.items():
        d = re.search(r'^(extern "C" [^\n(]*?\b' + re.escape(fn) + r")\(([^()]*)\);", body, re.M)
        parts = [x.strip() for x in d.group(2).split(",")]
        for k in idxs:
            parts[k] = ty + " *"
        body = body[:d.start()] + "%s(%s);" % (d.group(1), ", ".join(parts)) + body[d.end():]
    return _include(body, hdr), len(runs)


def variants(text):
    out, seen = [], set()
    for lab, mode in (("bv", "first"), ("bvr", "after"), ("bvt", "top")):
        if mode == "top" and "M2C_FIELD(&sp" not in text:
            continue
        new, n = rewrite(text, mode)
        if n and new not in seen:
            seen.add(new)
            out.append((lab, new))
    for lab, words, nw in (("v3", True, 3), ("v3f", False, 3), ("v4", True, 4)):     # v3f: M2C_FIELD on both sides only
        new, n = veccopy(text, words, nw)
        if n and new not in seen:
            seen.add(new)
            out.append((lab, new))
    return out


def main():
    for f in sys.argv[1:]:
        text = Path(f).read_text()
        mk = _MARK.search(text)
        for i, n, ind, callee, rest, src, dst, form, nl, cs in sites(_join(text.split("\n"))):
            t = target(callee, mk.group(1) if mk else None)
            print("%s\t%s\t%s\t%d\t%s\t%s" % (Path(f).name, callee, "%08X" % t if t else "?", n, form or "words", "typed" if t in TYPES else "untyped"))


if __name__ == "__main__":
    main()
