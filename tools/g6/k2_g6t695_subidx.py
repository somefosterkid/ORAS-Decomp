"""k2_g6t695_subidx (K2 census, g6t695): the sub-object base for INDEX-form accesses. DEAD on the sample: 2 of 300
rows kept (0.7%, 7 units), so it is NOT a scout_*.py (beam would pick it up); kept as the measured record of the gap.

k2_g6t695.py census (300 rows, code.bin 41-100 words): the game-only 'add rX, rY, #K' block is the top non-frame
signature (41 rows of 300). subbase.py (g6t300) and scout_g6t227 give the base local only for '*(T *)(B + C)' and
M2C_FIELD sites; on 22 of the 50 signature rows they yield no variant because Ghidra spelled the object as a typed
pointer: param_1[5], ((int * *)param_1)[1], *(undefined1 *)(param_1 + 7), *(u8 *)((int)param_1 + 0x1d).
armcc 4.1 keeps a named local base in its own register (add r4, r5, #4; ldr r0, [r4]) and folds offsets only when the
source spells every access from the object (exemplar 0x0020FAC0: aligned 24 -> 15 with one local).
  si<K>_<B>@<line>   'T *B_iK = B + K/sizeof(T);' before the top-level statement holding the first access in
                     [K, next game base), every later access in that range rewritten to B_iK (index minus K/sizeof(T))
  si<K>_<B>top       the same local declared at the top of the body (after the declarations)
  siall              every K at once (first-access placement)
K comes from the game's code (subbase.game_bases: add rD, rN, #K and writeback forms). B is a pointer parameter or
local with 1/2/4-byte elements that the body never assigns after its declaration. No new types, no casts added: the
local has B's own type, so the landing passes see the same access shapes.
variants(text) -> [(label, text)] (beam and bucketrun compatible)."""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ORIGIN = "g6t695_subidx"
MAXV = 14
SIZES = {"undefined4": 4, "int": 4, "uint": 4, "u32": 4, "s32": 4, "undefined": 1, "undefined1": 1, "byte": 1,
         "char": 1, "u8": 1, "s8": 1, "uchar": 1, "sbyte": 1, "undefined2": 2, "short": 2, "ushort": 2, "u16": 2,
         "s16": 2, "float": 4, "f32": 4}
NUM = r"(0x[0-9a-fA-F]+|\d+)"
DECL = r"(?:^|[(,;{]\s*)((?:const )?[A-Za-z_]\w*)\s*(\*+)\s*\b%s\s*[;,)=]"


def elem_size(tname, stars):
    """element size of 'tname stars' as a pointer type, None when unknown"""
    if len(stars.replace(" ", "")) >= 2:
        return 4
    return SIZES.get(tname.replace("const ", "").strip())


def _head(lines, a):
    """first line of the function header that ends above the body line a (a header may wrap over lines)"""
    h = a - 1
    while h > 0 and "(" not in lines[h] and a - h < 6:
        h -= 1
    return max(h, 0)


def _body(lines):
    """(first body line, last body line) of the row's function: the last top-level '{' .. its '}'"""
    start = None
    for i, l in enumerate(lines):
        if l.startswith("{"):
            start = i
    if start is None:
        return None
    for j in range(start + 1, len(lines)):
        if lines[j].startswith("}"):
            return start, j
    return None


def _bases(text, lines, a, z):
    """{B: (type text, element size)} of the usable pointer bases"""
    out = {}
    body = "\n".join(lines[a + 1:z])
    head = "\n".join(lines[_head(lines, a):z])
    for b in sorted(set(re.findall(r"\b([A-Za-z_]\w*)\[" + NUM + r"\]", body)) | set(re.findall(r"\(([A-Za-z_]\w*) \+ " + NUM + r"\)", body))
                    | set(re.findall(r"\((?:int|uint)\)([A-Za-z_]\w*) \+ " + NUM, body))):
        b = b[0] if isinstance(b, tuple) else b
        m = re.search(DECL % re.escape(b), head, re.M)
        if not m:
            continue
        sz = elem_size(m.group(1), m.group(2))
        if not sz:
            continue
        # never assigned in the body (a parameter, or a local with an initializer only)
        if re.search(r"(?<![\w.>\]*])" + re.escape(b) + r"\s*(?:[-+*/|&^]|<<|>>)?=(?!=)", re.sub(DECL % re.escape(b), "", body)):
            continue
        if re.search(r"(?:\+\+|--)\s*" + re.escape(b) + r"\b|\b" + re.escape(b) + r"\s*(?:\+\+|--)", body):
            continue
        out[b] = (m.group(1) + " " + m.group(2).replace(" ", ""), sz)
    return out


def _rewrite(line, b, sz, k, end, new):
    """(line with the accesses of [k, end) through 'new', sites rewritten)"""
    n = [0]
    eb = re.escape(b)

    def cast_idx(m):                # ((T * *)B)[i]
        csz = elem_size(m.group(1), m.group(2))
        if not csz:
            return m.group(0)
        off = int(m.group(3), 0) * csz
        if not k <= off < end or (off - k) % csz:
            return m.group(0)
        n[0] += 1
        return "((%s %s)%s)[%d]" % (m.group(1), m.group(2), new, (off - k) // csz)

    def idx(m):                     # B[i]
        off = int(m.group(1), 0) * sz
        if not k <= off < end:
            return m.group(0)
        n[0] += 1
        return "%s[%d]" % (new, (off - k) // sz)

    def padd(m):                    # (B + i)
        off = int(m.group(1), 0) * sz
        if not k <= off < end:
            return m.group(0)
        n[0] += 1
        return "(%s + %d)" % (new, (off - k) // sz) if off != k else "(%s)" % new

    def iadd(m):                    # (int)B + off
        off = int(m.group(2), 0)
        if not k <= off < end:
            return m.group(0)
        n[0] += 1
        return "(%s)%s + %d" % (m.group(1), new, off - k)

    line = re.sub(r"\(\(((?:const )?[A-Za-z_]\w*)\s*((?:\*\s*)+)\)" + eb + r"\)\[" + NUM + r"\]", cast_idx, line)
    line = re.sub(r"(?<![\w.>)])" + eb + r"\[" + NUM + r"\]", idx, line)
    line = re.sub(r"\(" + eb + r" \+ " + NUM + r"\)", padd, line)
    line = re.sub(r"\((int|uint)\)" + eb + r" \+ " + NUM + r"(?!\s*[*/])", iadd, line)
    return line, n[0]


def _depth1(lines, a, i):
    """the line of the top-level statement (brace depth 1) that holds line i"""
    depth, start = 0, a + 1
    for j in range(a, i + 1):
        if depth == 1 and lines[j - 1].rstrip().endswith((";", "{", "}", ":")):
            start = j
        depth += lines[j].count("{") - lines[j].count("}")
    return start


def _after_decls(lines, a, z):
    """first line after the body's leading declarations"""
    i = a + 1
    while i < z and (re.match(r"^\s+(?:const )?[A-Za-z_]\w*(?: [A-Za-z_]\w*)?\s*\**\s*\w+(?:\s*\[\w+\])*;\s*$", lines[i]) or not lines[i].strip()):
        i += 1
    return i


def _one(lines, a, z, b, ty, sz, k, end, top):
    """the variant lines for one (B, K), or None"""
    if k % sz:
        return None
    new = "%s_i%X" % (b, k)
    first = None
    for i in range(a + 1, z):
        if _rewrite(lines[i], b, sz, k, end, new)[1]:
            first = i
            break
    if first is None:
        return None
    at = _after_decls(lines, a, z) if top else _depth1(lines, a, first)
    if at > first:
        at = _depth1(lines, a, first)
    # a label or case right before the statement: the declaration would be jumped over
    if re.match(r"^\s*(?:\w+:|case\b|default\b)", lines[at]) and not top:
        return None
    out, tot = list(lines[:at]), 0
    out.append("  %s%s = %s + %d;" % (ty if ty.endswith("*") else ty + " ", new, b, k // sz))
    for i in range(at, z):
        l, n = _rewrite(lines[i], b, sz, k, end, new)
        out.append(l)
        tot += n
    if tot < 2:
        return None
    return out + list(lines[z:])


def plan(text, ks):
    """[(label, text)] for the game bases ks"""
    lines = text.split("\n")
    bz = _body(lines)
    if not bz or not ks:
        return []
    a, z = bz
    if re.search(r"\bgoto\b|\bswitch\b", "\n".join(lines[a:z])):
        tops = (True,)              # a jump could cross a mid-body declaration with an initializer
    else:
        tops = (False, True)
    bases = _bases(text, lines, a, z)
    out, seen, allv = [], {text}, lines
    nall = 0
    for b, (ty, sz) in sorted(bases.items()):
        for j, k in enumerate(ks):
            end = next((x for x in ks[j + 1:] if x > k), k + 0x1000)
            for top in tops:
                v = _one(lines, a, z, b, ty, sz, k, end, top)
                if not v:
                    continue
                t = "\n".join(v)
                if t not in seen:
                    seen.add(t)
                    out.append(("si%X_%s%s" % (k, b, "top" if top else ""), t))
            bz2 = _body(allv)
            v = _one(allv, bz2[0], bz2[1], b, ty, sz, k, end, tops[0])
            if v:
                allv, nall = v, nall + 1
    if nall > 1:
        t = "\n".join(allv)
        if t not in seen:
            out.append(("siall", t))
    return out[:MAXV]


def applies(text):
    return "M2C_FIELD" not in text and re.search(r"\w\[(?:0x)?[0-9a-fA-F]+\]|\w \+ (?:0x)?[0-9a-fA-F]+\)", text) is not None


def variants(text):
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m:
        return []
    sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
    try:
        import subbase
        ks = subbase.game_bases(m.group(1))
    except (Exception, SystemExit):     # noqa: BLE001 - no game function: no candidates
        ks = None
    if not ks:
        return []
    try:
        return plan(text, ks)
    except (RecursionError, re.error, IndexError, ValueError):
        return []


if __name__ == "__main__":
    if len(sys.argv) == 3 and sys.argv[1] == "show":
        for lab, t in variants(Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")):
            print("=====", lab)
            print(t[-1800:])
    else:
        print(__doc__)
