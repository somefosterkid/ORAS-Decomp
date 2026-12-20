"""g6t901: the Vec3 idioms of g6t891 as m2c_draft quirk variants (judged next to the plain draft; the best verdict wins).

m2c writes a game "vstmia rX, {s0, s1, s2}" as three f32 stores; the game source wrote one Vec3 operation:
  v3set    M2C_FIELD(B, f32 *, K) = a; ..K+4 = b; ..K+8 = c;  ->  M2C_FIELD(B, Vec3 *, K).Set(a, b, c);
           (Vec3::Set, out-of-line and inlined by armlink: "add r0, rX, #K; vstmia r0, {s0-s2}", include/Vec3.h g6t412)
  v3init   the same triple                                     ->  M2C_FIELD(B, Vec3 *, K) = Vec3Init(a, b, c);
  v3loc    f32 locals spK, spK+4, spK+8 stored in a row        ->  Vec3 spK; spK = Vec3Init(a, b, c);  other uses become
           spK.x / spK.y / spK.z (&spK -> &spK.x: every use keeps its type, no cast)
  v3locd   the same, declared at the store when nothing uses spK before it: Vec3Init spK(a, b, c);
           (game "mov rX, sp; vstmia rX, {s0-s2}" then ldm sp per use = a Vec3Init local, g6t891 DllSangoStaffroll:0x3AE4)
  v3copy   three f32 moves D+K..K+8 <- S+J..J+8 (any order)  ->  M2C_FIELD(D, Vec3 *, K) = M2C_FIELD(S, Vec3 *, J);
  the alias form "T = B + K; M2C_FIELD(B, f32 *, K) = a; M2C_FIELD(T, f32 *, 4) = b; .. 8 = c;" counts as one triple.
Only triples whose values do not read the stored fields are rewritten (the order of the three stores is then free)."""
import re

FIELD = re.compile(r"^(\s*)M2C_FIELD\((.+), f32 \*, (0x[0-9A-Fa-f]+|\d+)\) = (.+);$")
LOCAL = re.compile(r"^(\s*)sp([0-9A-F]+) = (.+);$")
DECL = re.compile(r"^\s*f32 sp([0-9A-F]+);$")


def _int(s):
    return int(s, 16) if s.lower().startswith("0x") else int(s)


def _hdr(text):
    if '#include "Vec3.h"' in text:
        return text
    m = re.search(r'^#include "types.h"\n', text, re.M)
    if m:
        return text[:m.end()] + '#include "Vec3.h"\n' + text[m.end():]
    return '#include "Vec3.h"\n' + text


ALIAS = re.compile(r"^\s*(temp_r\w+) = (.+) \+ (0x[0-9A-Fa-f]+|\d+);$")
# g6t933: m2c's byte-offset spelling of the same alias "T = (s32 *)((u8 *)(B) + K);" (63 triples in DllNuts:0x80EC)
ALIAS2 = re.compile(r"^\s*(temp_r\w+) = \((?:const )?\w+ \*+\)\(\(u8 \*\)\((.+)\) \+ (0x[0-9A-Fa-f]+|\d+)\);$")
# g6t933: the other spellings of the alias line in work drafts (census 12-19): "T = ((s32 *)((u8 *)&g + K));" (31),
# "T = (u8 *)(&g + K);" (20) and a declaration "u8 *T = B + K;" (6)
_K = r"(0x[0-9A-Fa-f]+|\d+)"
ALIASES = (ALIAS2,
           re.compile(r"^\s*(temp_r\w+) = \(\((?:const )?\w+ \*+\)\(\(u8 \*\)(&?\w+) \+ %s\)\);$" % _K),
           re.compile(r"^\s*(temp_r\w+) = \(u8 \*\)\((&\w+) \+ %s\);$" % _K),
           re.compile(r"^\s*(?:const )?\w+ ?\* ?(temp_r\w+) = (.+) \+ %s;$" % _K),
           ALIAS)


def field_triples(lines):
    """(i, indent, base, K, (a, b, c), alias) for three f32 M2C_FIELD stores at K, K+4, K+8 of one base in a row;
    g6t901: m2c's "add r3, r0, #K; vstmia r3" spelling "T = B + K; M2C_FIELD(B, f32 *, K) = a; M2C_FIELD(T, f32 *, 4)
    = b; M2C_FIELD(T, f32 *, 8) = c;" too (alias = T, its line just before the triple)"""
    out = []
    i = 0
    while i + 2 < len(lines):
        ms = [FIELD.match(lines[i + j]) for j in range(3)]
        if all(ms) and len({m.group(1) for m in ms}) == 1:
            k = [_int(m.group(3)) for m in ms]
            vals = [m.group(4) for m in ms]
            base = ms[0].group(2)
            bases = [m.group(2) for m in ms]
            alias = None
            if len(set(bases)) != 1 and bases[1] == bases[2] and i > 0:
                a = next((m for m in (x.match(lines[i - 1]) for x in ALIASES) if m), None)
                if a and a.group(1) == bases[1] and a.group(2) == base and _int(a.group(3)) == k[0] and k[1:] == [4, 8]:
                    alias, k = bases[1], [k[0], k[0] + 4, k[0] + 8]
            if (len(set(bases)) == 1 or alias) and k[1] == k[0] + 4 and k[2] == k[0] + 8 and \
                    not any("M2C_FIELD(%s," % b in v for v in vals for b in set(bases)):
                out.append((i, ms[0].group(1), base, ms[0].group(3), vals, alias))
                i += 3
                continue
        i += 1
    return out


SRCF = re.compile(r"^(?:\(f32\) )?M2C_FIELD\((.+), f32 \*, (0x[0-9A-Fa-f]+|\d+)\)$")


def copy_triples(lines):
    """g6t901: (i, indent, D, K, S, J): three f32 stores D+K..K+8 in any order whose values are the same offsets of one
    source S (S+J..J+8): a Vec3 copy the game does with vldmia/vstmia (m2c writes the three moves)"""
    out = []
    i = 0
    while i + 2 < len(lines):
        ms = [FIELD.match(lines[i + j]) for j in range(3)]
        if all(ms) and len({m.group(2) for m in ms}) == 1 and len({m.group(1) for m in ms}) == 1:
            ss = [SRCF.match(m.group(4).strip()) for m in ms]
            if all(ss) and len({s.group(1) for s in ss}) == 1:
                dk = [_int(m.group(3)) for m in ms]
                sk = [_int(s.group(2)) for s in ss]
                k0, j0 = min(dk), min(sk)
                if sorted(dk) == [k0, k0 + 4, k0 + 8] and all(d - k0 == s - j0 for d, s in zip(dk, sk)) and \
                        ss[0].group(1) != ms[0].group(2):
                    out.append((i, ms[0].group(1), ms[0].group(2), k0, ss[0].group(1), j0))
                    i += 3
                    continue
        i += 1
    return out


def copy_pairs(lines):
    """g6t953: (i, indent, D, K, S, J): two f32 moves D+K, D+K+4 <- S+J, S+J+4 (either order) that are not part of a
    longer run on D: a Vec2f copy (include/Vec2f.h). armcc copies an 8-byte all-float struct through core registers
    (ldr/ldr/str/str or ldm/stm), two f32 moves through s registers (vldr/vstr, or vldmia/vstmia when adjacent)."""
    out = []
    i = 0
    while i + 1 < len(lines):
        ms = [FIELD.match(lines[i + j]) for j in range(2)]
        if all(ms) and ms[0].group(2) == ms[1].group(2) and ms[0].group(1) == ms[1].group(1):
            ss = [SRCF.match(m.group(4).strip()) for m in ms]
            if all(ss) and ss[0].group(1) == ss[1].group(1) and ss[0].group(1) != ms[0].group(2):
                dk = [_int(m.group(3)) for m in ms]
                sk = [_int(x.group(2)) for x in ss]
                k0, j0 = min(dk), min(sk)
                nb = [FIELD.match(lines[x]) for x in (i - 1, i + 2) if 0 <= x < len(lines)]
                if sorted(dk) == [k0, k0 + 4] and all(d - k0 == x - j0 for d, x in zip(dk, sk)) and \
                        not any(n and n.group(2) == ms[0].group(2) for n in nb):
                    out.append((i, ms[0].group(1), ms[0].group(2), k0, ss[0].group(1), j0))
                    i += 2
                    continue
        i += 1
    return out


def _copies2(lines):
    pr = copy_pairs(lines)
    if not pr:
        return None
    new = list(lines)
    for i, ind, d, k, s, j in reversed(pr):
        new[i:i + 2] = ["%sM2C_FIELD(%s, Vec2f *, 0x%X) = M2C_FIELD(%s, Vec2f *, 0x%X);" % (ind, d, k, s, j)]
    return new


def _hdr2(text):
    if '#include "Vec2f.h"' in text:
        return text
    m = re.search(r'^#include "types.h"\n', text, re.M)
    if m:
        return text[:m.end()] + '#include "Vec2f.h"\n' + text[m.end():]
    return '#include "Vec2f.h"\n' + text


def _copies(lines):
    tr = copy_triples(lines)
    if not tr:
        return None
    new = list(lines)
    for i, ind, d, k, s, j in reversed(tr):
        new[i:i + 3] = ["%sM2C_FIELD(%s, Vec3 *, 0x%X) = M2C_FIELD(%s, Vec3 *, 0x%X);" % (ind, d, k, s, j)]
    return new


def local_triples(lines, decl):
    out = []
    i = 0
    while i + 2 < len(lines):
        ms = [LOCAL.match(lines[i + j]) for j in range(3)]
        if all(ms) and len({m.group(1) for m in ms}) == 1:
            o = [int(m.group(2), 16) for m in ms]
            names = ["sp%X" % x for x in o]
            vals = [m.group(3) for m in ms]
            if o[1] == o[0] + 4 and o[2] == o[0] + 8 and all(n in decl for n in names) and \
                    not any(re.search(r"\b(%s)\b" % "|".join(names), v) for v in vals):
                out.append((i, ms[0].group(1), names, vals))
                i += 3
                continue
        i += 1
    return out


def _fields(lines, kind):
    tr = field_triples(lines)
    if not tr:
        return None
    new = list(lines)
    gone = set()
    for i, ind, base, k, (a, b, c), alias in reversed(tr):
        if kind == "set":
            line = "%sM2C_FIELD(%s, Vec3 *, %s).Set(%s, %s, %s);" % (ind, base, k, a, b, c)
        else:
            line = "%sM2C_FIELD(%s, Vec3 *, %s) = Vec3Init(%s, %s, %s);" % (ind, base, k, a, b, c)
        new[i:i + 3] = [line]
        if alias and not any(re.search(r"\b%s\b" % alias, l) for n, l in enumerate(new) if n != i - 1 and not
                             re.match(r"^\s*\S[^=;]*\b%s;$" % alias, l)):
            new[i - 1:i] = []       # the alias is used nowhere else: its line and declaration go
            gone.add(alias)
    # g6t933: the declarations go after the loop: dropping one above the remaining (earlier) triples shifted their
    # line numbers by one, so every further alias triple replaced the wrong three lines
    if gone:
        new = [l for l in new if not any(re.match(r"^\s*\S[^=;]*\b%s;$" % g, l) for g in gone)]
    return new


def _locals(lines, at_decl):
    decl = {}
    for n, l in enumerate(lines):
        m = DECL.match(l)
        if m:
            decl["sp" + m.group(1)] = n
    tr = local_triples(lines, decl)
    if not tr:
        return None
    new = list(lines)
    drop = set()
    for i, ind, names, (a, b, c) in tr:
        x, y, z = names
        first_use = min(n for n, l in enumerate(lines) if n not in decl.values() and re.search(r"\b%s\b" % x, l))
        here = at_decl and first_use == i and len(ind) == 4
        for n, l in enumerate(lines):
            if n in (i, i + 1, i + 2) or n == decl[x] or n == decl[y] or n == decl[z]:
                continue
            l = re.sub(r"&%s\b" % x, "&%s.x" % x, l)
            l = re.sub(r"&%s\b" % y, "&%s.y" % x, l)
            l = re.sub(r"&%s\b" % z, "&%s.z" % x, l)
            l = re.sub(r"\b%s\b(?!\.)" % x, "%s.x" % x, l)
            l = re.sub(r"\b%s\b" % y, "%s.y" % x, l)
            l = re.sub(r"\b%s\b" % z, "%s.z" % x, l)
            if new[n] == lines[n]:
                new[n] = l
            else:       # an earlier triple rewrote this line already: apply on top of it
                new[n] = re.sub(r"\b%s\b(?!\.)" % x, "%s.x" % x, re.sub(r"\b%s\b" % y, "%s.y" % x, re.sub(r"\b%s\b" % z, "%s.z" % x, new[n])))
        if here:
            new[i] = "%sVec3Init %s(%s, %s, %s);" % (ind, x, a, b, c)
            drop.add(decl[x])
        else:
            new[i] = "%s%s = Vec3Init(%s, %s, %s);" % (ind, x, a, b, c)
            new[decl[x]] = lines[decl[x]].replace("f32 %s;" % x, "Vec3 %s;" % x)
        drop |= {i + 1, i + 2, decl[y], decl[z]}
    return [l for n, l in enumerate(new) if n not in drop]


ILIT = re.compile(r"^(\s*)M2C_FIELD\((&sp[0-9A-F]+), (?:M2C_UNK32|s32|u32) \*, (0x[0-9A-Fa-f]+|\d+)\) = "
                  r"(0|0x[0-9A-Fa-f]{1,8});$")


def _flit(v):
    """the f32 literal with the bits of int literal v, or None (NaN/inf/denormal or no exact short spelling)"""
    import struct
    b = _int(v)
    if b == 0:
        return "0.0f"
    f = struct.unpack("<f", struct.pack("<I", b & 0xFFFFFFFF))[0]
    if f != f or f in (float("inf"), float("-inf")) or abs(f) < 1.2e-38:
        return None
    r = repr(f)
    if struct.unpack("<f", struct.pack("<f", float(r)))[0] != f or len(r) > 12:
        return None
    return (r if "." in r or "e" in r else r + ".0") + "f"


def int_lit_triples(lines):
    """g6t953: m2c types a stack Vec3 built from float constants as three int stores of the constants' bits
    ('M2C_FIELD(&sp0, M2C_UNK32 *, 0) = 0;' x3, game 'vldr s16, =0.0; vmov; vstmia sp, {s0-s2}', 0x0034E514).
    Returns lines with each such consecutive K, K+4, K+8 triple on one &spN retyped to f32 stores of the same bits
    (0 -> 0.0f), or None. The words stored are unchanged; only the type the compiler moves them with."""
    out = list(lines)
    hit = False
    for i in range(len(lines) - 2):
        ms = [ILIT.match(lines[i + j]) for j in range(3)]
        if not all(ms) or len({m.group(2) for m in ms}) != 1:
            continue
        ks = sorted(_int(m.group(3)) for m in ms)
        if ks != [ks[0], ks[0] + 4, ks[0] + 8]:
            continue
        lits = [_flit(m.group(4)) for m in ms]
        if None in lits:
            continue
        for j, (m, lit) in enumerate(zip(ms, lits)):
            out[i + j] = "%sM2C_FIELD(%s, f32 *, %s) = %s;" % (m.group(1), m.group(2), m.group(3), lit)
        hit = True
    return out if hit else None


def variants(text):
    """[(label, new text)] for the Vec3 idioms found in a draft (empty when it has no f32 store triple)"""
    lines = text.split("\n")
    out = []
    il = int_lit_triples(lines)
    if il is not None:      # g6t953: int-typed constant triples on a stack object first become f32 stores
        for lab, t in variants("\n".join(il)):
            if t != text and t not in [o for _, o in out]:
                out.append(("i" + lab, t))
    for lab, fn in (("v3set", lambda: _fields(lines, "set")), ("v3init", lambda: _fields(lines, "init")),
                    ("v3loc", lambda: _locals(lines, False)), ("v3locd", lambda: _locals(lines, True)),
                    ("v3copy", lambda: _copies(lines))):
        try:
            new = fn()
        except (ValueError, KeyError):
            new = None
        if new is not None:
            t = _hdr("\n".join(new))
            if t != text and t not in [o for _, o in out]:
                out.append((lab, t))
    new = _copies2(lines)
    if new is not None:
        t = _hdr2("\n".join(new))
        if t != text and t not in [o for _, o in out]:
            out.append(("v2copy", t))
    return out
