"""scout_g6t704_stkvec (g6t704, K2 signature 'game vldr / vmov.f32 / vstmia {s0-s2}, ours none'): m2c's under-sized
stack word that is really a Vec3 (or a Vec3 table) becomes one, and its three float stores one Set(x, y, z).

k2_g6t704 census (300 rows of 101-300 words, Battle/Field): 95 rows have fewer VFP instructions than the game
(vldr 354, vmov.f32 350, vstr 169, vstmia 130 words). m2c declares the stack object by its first word
('s32 sp40;') and writes the rest through it: M2C_FIELD(&sp40, f32 *, 8), a neighbour word (sp4C) or a temp
('temp_r0_2 = &sp40 + 0x18; M2C_FIELD(temp_r0_2, f32 *, 4) = ..'). The object is 4 bytes for armcc, so the stores
are out of bounds, the frame is short and '&sp40 + 0x18' even scales by 4. 742 kept m2c drafts (88k words) have such
an object, 276 with f32 access. stackobj groups 2-4 word objects and vec3set needs a typed base; neither sees these.
Rewrite (all the function's float triples at once):
  * a temp assigned once as '&spN [+ K]' is folded into its uses (K in bytes, as the game's 'add r0, rX, #K');
  * three consecutive statements storing f32 words o, o+4, o+8 through ONE of those bases are a Vec3 at o (a store
    is M2C_FIELD(&spN, f32 *, K) = E, 'spN = E' of an f32 word, or an integer literal with float bits stored through
    an int word: the game's 'mov r0, #0x3f800000; str'-free vstmia has the same bits); triples
    12 bytes apart chain into one object starting at a declared stack word:  Vec3 spN[n];  (n = 1: Vec3 spN;)
  * the stores become  spN[i].Set(a, b, c);  (label sv; Vec3::Set is the game's out-of-line setter, vec3set.py;
    offered only when the game function has a Set site, see game_has_set) or stay three member stores (label svm);
  * every other use is rewritten in place: M2C_FIELD(&spN, f32 *, K) -> spN[i].y, &spN + K / &spM -> (T *)&spN[i]
    (T the type the expression had). Any other use of a word of the object (a bare read, a non-float access, a
    right-hand side that calls or reads the object) leaves that object alone.
  python3 -I tools/g6/scout_g6t704_stkvec.py FILE...     # print the objects and labels
"""
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
MARK = re.compile(r"^//! (\S+)", re.M)
ORIGIN = "stkvec"
LABEL = "sv"
EDITS = [("sv", None), ("svm", None)]
NUM = r"(0x[0-9A-Fa-f]+|\d+)"
DECL = re.compile(r"^([ \t]+)([A-Za-z_]\w*) (\**)(sp[0-9A-F]+);[ \t]*$")
ALIAS = re.compile(r"^[ \t]+([A-Za-z_]\w*) = &(sp[0-9A-F]+)(?: \+ %s)?;[ \t]*$" % NUM)
STORE = re.compile(r"^([ \t]*)M2C_FIELD\(&(sp[0-9A-F]+), f32 \*, %s\) = (.+);[ \t]*$" % NUM)
BARE = re.compile(r"^([ \t]*)(sp[0-9A-F]+) = (.+);[ \t]*$")
INTW = ("s32", "u32", "M2C_UNK32")
ISTORE = re.compile(r"^([ \t]*)M2C_FIELD\(&(sp[0-9A-F]+), (s32|u32|M2C_UNK32) \*, %s\) = (.+);[ \t]*$" % NUM)
INTLIT = re.compile(r"0x[0-9A-Fa-f]+U?|\d+U?")
CALL = re.compile(r"\b(?!M2C_FIELD\b|M2C_BITWISE\b)[A-Za-z_]\w*\s*\(")
SP = re.compile(r"\bsp[0-9A-F]+\b")


def _off(name):
    return int(name[2:], 16)


def _flit(tok):
    """the float literal of an integer literal's bits (0 -> 0.0f), or None when the bits are no plausible float"""
    bits = int(tok, 0) & 0xFFFFFFFF
    v = struct.unpack("<f", struct.pack("<I", bits))[0]
    if bits and (v != v or not 1e-6 <= abs(v) <= 1e9):
        return None
    s = "%.9g" % v
    if not re.search(r"[.e]", s):
        s += ".0"
    return "(%sf)" % s if s.startswith("-") else s + "f"


LOAD = re.compile(r"^(?:\((?:s32|u32|M2C_UNK32)\) ?)?(?:\*\((s32|u32|M2C_UNK32) \*\)(\(.+\))|"
                  r"M2C_FIELD\((.+), (s32|u32|M2C_UNK32) \*, %s\))$" % NUM)


def _closed(e):
    d = 0
    for ch in e:
        d += ch == "("
        d -= ch == ")"
        if d < 0:
            return False
    return d == 0


def _fload(rhs):
    """a whole-word int load ('*(s32 *)(E)', 'M2C_FIELD(E, s32 *, K)', an int cast in front) read as f32 instead:
    the same four bytes moved, now through a VFP register; None for anything else"""
    m = LOAD.match(rhs.strip())
    if not m:
        return None
    if m.group(1):
        inner = m.group(2)
        if not (inner.startswith("(") and _closed(inner[1:-1])):
            return None
        return "*(f32 *)%s" % inner
    if not _closed(m.group(3)) or "," in re.sub(r"\([^()]*\)", "", re.sub(r"\([^()]*\)", "", m.group(3))):
        return None
    return "M2C_FIELD(%s, f32 *, %s)" % (m.group(3), m.group(5))


def _fint(rhs):
    r = rhs.strip()
    if INTLIT.fullmatch(r):
        return _flit(r)
    return _fload(r)


def store_of(ln, decl):
    """(indent, base, byte offset, float rhs) of a statement that stores one f32 word of a declared stack word:
    M2C_FIELD(&spN, f32 *, K) = E;   spN = E; (spN declared f32)   and, with an integer literal E whose bits are a
    float or a whole-word int load E ('*(s32 *)(X)', 'M2C_FIELD(X, s32 *, K)': m2c types the first word of a float
    copy int), spN = E; / M2C_FIELD(&spN, s32|u32|M2C_UNK32 *, K) = E; (the same bits, moved as f32)"""
    m = STORE.match(ln)
    if m:
        return (m.group(1), m.group(2), int(m.group(3), 0), m.group(4)) if m.group(2) in decl else None
    m = BARE.match(ln)
    if m and m.group(2) in decl:
        if decl[m.group(2)] == "f32":
            return m.group(1), m.group(2), 0, m.group(3)
        if decl[m.group(2)] in INTW and _fint(m.group(3)):
            return m.group(1), m.group(2), 0, _fint(m.group(3))
        return None
    m = ISTORE.match(ln)
    if m and m.group(2) in decl and _fint(m.group(5)):
        return m.group(1), m.group(2), int(m.group(4), 0), _fint(m.group(5))
    return None


def _fold_aliases(lines, decl):
    """temps assigned once as '&spN [+ K]' (spN a declared scalar stack word) folded into their uses"""
    text = "\n".join(lines)
    al = {}
    for i, ln in enumerate(lines):
        m = ALIAS.match(ln)
        if not m or m.group(2) not in decl:
            continue
        t = m.group(1)
        if len(re.findall(r"(?<![\w.>])%s\s*(?:=(?!=)|\+\+|--|[-+*/|&^]=)" % re.escape(t), text)) != 1:
            continue
        if re.search(r"&\s*%s\b" % re.escape(t), text):
            continue
        first = re.search(r"\b%s\b(?!\s*;)" % re.escape(t), text)       # first non-declaration mention is the assignment
        if not first or text.count("\n", 0, first.start()) != i:
            continue
        al[t] = (i, m.group(2), int(m.group(3), 0) if m.group(3) else 0)
    if not al:
        return lines
    drop = {v[0] for v in al.values()}
    out = []
    for i, ln in enumerate(lines):
        if i in drop:
            continue
        if re.match(r"^[ \t]+[\w ]+\*+\s*(\w+);[ \t]*$", ln) and re.match(r"^[ \t]+[\w ]+\*+\s*(\w+);", ln).group(1) in al:
            continue                                    # the temp's declaration
        for t, (_, sp, k) in al.items():
            if t not in ln:
                continue
            ln = re.sub(r"M2C_FIELD\(%s, (\w+ \*+), %s\)" % (re.escape(t), NUM),
                        lambda m: "M2C_FIELD(&%s, %s, 0x%X)" % (sp, m.group(1), k + int(m.group(2), 0)), ln)
            ln = re.sub(r"(?<![\w.>])%s\b" % re.escape(t), ("(&%s + 0x%X)" % (sp, k)) if k else "&%s" % sp, ln)
        out.append(ln)
    return out


def plan(text):
    """(lines after alias folding, [object]) with object = dict(base, start, n, triples {abs offset: (i, indent, [rhs])},
    names); only objects every use of which is a known form"""
    lines = text.split("\n")
    decl = {}
    for i, ln in enumerate(lines):
        m = DECL.match(ln)
        if m and not m.group(3):
            decl[m.group(4)] = m.group(2)
    if not decl or "f32 *" not in text:
        return lines, []
    lines = _fold_aliases(lines, decl)
    trip = {}
    i = 0
    while i + 2 < len(lines):
        ms = [store_of(lines[i + j], decl) for j in range(3)]
        if all(ms) and len({m[1] for m in ms}) == 1:
            offs = [_off(m[1]) + m[2] for m in ms]
            rhs = [m[3] for m in ms]
            if offs[1] == offs[0] + 4 and offs[2] == offs[0] + 8 and offs[0] not in trip \
                    and not any(CALL.search(r) or SP.search(r) or re.search(r"\+\+|--|(?<![=!<>])=(?!=)", r) for r in rhs):
                trip[offs[0]] = (i, ms[0][0], rhs)
                i += 3
                continue
        i += 1
    objs = []
    starts = sorted(trip)
    k = 0
    while k < len(starts):
        s = starts[k]
        n = 1
        while k + n < len(starts) and starts[k + n] == s + 12 * n:
            n += 1
        k += n
        base = "sp%X" % s
        if base not in decl:
            continue
        names = {nm for nm in decl if s <= _off(nm) < s + 12 * n}
        objs.append(dict(base=base, start=s, n=n, names=names,
                         triples={o: trip[o] for o in range(s, s + 12 * n, 12)}))
    return lines, [o for o in objs if _uses_ok(lines, o, decl)]


def _elem(o, off):
    i, m = divmod(off - o["start"], 12)
    return ("%s[%d]" % (o["base"], i) if o["n"] > 1 else o["base"]), "xyz"[m // 4], m


def _rewrite_line(ln, o, decl):
    """the line with every known use of the object's words rewritten (object name spelled @B@), or None"""
    end = o["start"] + 12 * o["n"]
    bad = []

    def field(m):
        off = _off(m.group(1)) + int(m.group(3), 0)
        if m.group(1) not in o["names"]:
            return m.group(0)
        if m.group(2) != "f32 *" or not o["start"] <= off < end or off % 4:
            bad.append(1)
            return m.group(0)
        e, mem, _ = _elem(o, off)
        return "%s.%s" % (e.replace(o["base"], "@B@"), mem)

    def ptr(m):
        nm = m.group(1)
        if nm not in o["names"]:
            return m.group(0)
        off = _off(nm) + (int(m.group(2), 0) if m.group(2) else 0)
        if not o["start"] <= off < end or off % 4:
            bad.append(1)
            return m.group(0)
        e, mem, r = _elem(o, off)
        e = e.replace(o["base"], "@B@")
        return "(%s *)&%s" % (decl[nm], e if r == 0 else "%s.%s" % (e, mem))

    ln = re.sub(r"M2C_FIELD\(&(sp[0-9A-F]+), (\w+ \*+), %s\)" % NUM, field, ln)
    ln = re.sub(r"\(&(sp[0-9A-F]+) \+ %s\)" % NUM, ptr, ln)
    ln = re.sub(r"&(sp[0-9A-F]+) \+ %s" % NUM, ptr, ln)
    ln = re.sub(r"&(sp[0-9A-F]+)\b()", ptr, ln)

    def bare(m):                    # a float-declared word used by name: the member
        nm = m.group(1)
        if nm not in o["names"] or decl[nm] != "f32":
            return m.group(0)
        e, mem, _ = _elem(o, _off(nm))
        return "%s.%s" % (e.replace(o["base"], "@B@"), mem)
    ln = re.sub(r"(?<![&\w@])(sp[0-9A-F]+)\b", bare, ln)
    if bad or any(nm in o["names"] for nm in SP.findall(ln)):
        return None
    return ln


def _uses_ok(lines, o, decl):
    skip = set()
    for i, _, _ in o["triples"].values():
        skip.update((i, i + 1, i + 2))
    for i, ln in enumerate(lines):
        if i in skip or not any(nm in ln for nm in o["names"]):
            continue
        m = DECL.match(ln)
        if m and m.group(4) in o["names"]:
            continue
        if _rewrite_line(ln, o, decl) is None:
            return False
    return True


def rewrite(text, use_set=True):
    lines, objs = plan(text)
    if not objs:
        return text
    decl = {}
    for ln in lines:
        m = DECL.match(ln)
        if m and not m.group(3):
            decl[m.group(4)] = m.group(2)
    for o in objs:
        first = {i: (off, ind, rhs) for off, (i, ind, rhs) in o["triples"].items()}
        gone = set()
        for i in first:
            gone.update((i + 1, i + 2))
        out = []
        for i, ln in enumerate(lines):
            if i in gone:
                out.append(None)
                continue
            if i in first:
                off, ind, rhs = first[i]
                e = _elem(o, off)[0]
                if use_set:
                    out.append("%s%s.Set(%s);" % (ind, e, ", ".join(rhs)))
                else:
                    out.append("\n".join("%s%s.%s = %s;" % (ind, e, c, r) for c, r in zip("xyz", rhs)))
                continue
            m = DECL.match(ln)
            if m and m.group(4) in o["names"]:
                out.append("%sVec3 %s%s;" % (m.group(1), o["base"], "[%d]" % o["n"] if o["n"] > 1 else "")
                           if m.group(4) == o["base"] else None)
                continue
            if any(nm in ln for nm in o["names"]):
                ln = _rewrite_line(ln, o, decl).replace("@B@", o["base"])
            out.append(ln)
        lines = out          # indexes stay aligned (None = dropped) for the next object
        lines = [x if x is not None else "\x00" for x in lines]
    new = "\n".join(x for x in lines if x != "\x00")
    if '#include "Vec3.h"' not in new:
        new2 = re.sub(r'(#include "types.h"\n)', r'\1#include "Vec3.h"\n', new, count=1)
        new = new2 if new2 != new else (new.replace("\n", '\n#include "Vec3.h"\n', 1) if new.startswith("//!")
                                        else '#include "Vec3.h"\n' + new)
    return new


def game_has_set(where):
    """does the game function have an in-place Vec3::Set site ('add r0, rX, #K; vstmia r0, {s0-s2}', vec3set's scan)?
    Without one the game stores the three words itself and Set() would be a call the game does not make (the meaning
    guard refuses it: 'calls [] -> [Set]; stores [o:0, o:4, o:8] -> []', 28 offers of the first full run)."""
    sys.path[:0] = [p for p in (str(HERE), str(HERE.parent)) if p not in sys.path]
    try:
        import vec3init as V
        kind, V.KIND = V.KIND, "inplace"
        try:
            return bool(V.game_sites(where))
        finally:
            V.KIND = kind
    except Exception:       # noqa: BLE001  (no evidence: no Set variant)
        return False


def variants(text):
    if "M2C_FIELD(" not in text or "f32 *" not in text:
        return []
    out, seen = [], {text}
    m = MARK.search(text)
    kinds = [("svm", False)]
    if m and plan(text)[1] and game_has_set(m.group(1)):
        kinds.insert(0, ("sv", True))
    for lab, s in kinds:
        try:
            new = rewrite(text, s)
        except Exception:       # noqa: BLE001  (a draft the line parser does not follow)
            continue
        if new not in seen and new.count("{") == text.count("{") and new.count("(") == new.count(")"):
            seen.add(new)
            out.append((lab, new))
    return out


def main():
    for f in sys.argv[1:]:
        text = Path(f).read_text()
        _, objs = plan(text)
        print(f, [lab for lab, _ in variants(text)], ["%s x%d" % (o["base"], o["n"]) for o in objs])


if __name__ == "__main__":
    main()
