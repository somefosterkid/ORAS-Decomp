"""scout_g6t695 relptr (K2 census, g6t695): name the address of a self-relative offset before reading it.

k2_g6t695.py census (300 game-scope rows, code.bin 41-100 words): 19 rows hold a pre-indexed load only the game has
(ldr r3, [r1, #0xc8]! ; cmp r3, #0 ; addne r1, r1, r3 ; moveq r1, #0): the resource accessor 'offset is relative to
its own address, 0 = null' (T *p = off ? (T *)((u8 *)&off + off) : 0). Ghidra spells the address twice,
    iVar4 = *(int *)(param_1[1] + 200);  if (iVar4 != 0) { iVar4 = param_1[1] + 200 + iVar4; }
and armcc then folds K into the load and re-adds it later (ldr r3, [r2, #0xc8] ; addne r3, r3, #0xc8 ; addne r3, r3,
r2). The source computed the address once (the accessor's this); a local holding E + K gives the game's writeback
load and the single add. No existing module names an address whose base is an expression (subbase: identifiers only).
  rp<n>    the n-th site: 'rpN = E + K;' before the statement that first reads *(T *)(E + K), and every 'E + K' of that
           statement and the next WINDOW lines reads rpN (the local is declared at the top of the body, in E's own
           integer type: no new cast)
  rpall    every site
  rpos<n>, rposall   as rp<n> / rpall, and where the site is the whole accessor ('V = *(T *)(A); if (V != 0) { V = A +
           V; } else { V = 0; }') the offset is read into its own local: the result is then not the offset's register
           and the null arm stays (game: addne rV, rA, rO ; moveq rV, #0)
  rpg      only the sites whose K the game loads with writeback
Index form (pointer bases): 'iVar4 = piVar2[7]; .. (int)(piVar2 + 7) + iVar4' gets 'int *rpN = piVar2 + 7;', read as
rpN[0] and (rpN), in the base's own pointer type.
Sites: E + K spelled 2+ times in the window (one of them inside a dereference), E not assigned in between.
variants(text) -> [(label, text)] (beam and bucketrun compatible)."""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ORIGIN = "g6t695_relptr"
WINDOW = 8
MAXS = 8
INTS = ("int", "uint", "undefined4", "u32", "s32")
NUM = r"(?:0x[0-9a-fA-F]+|\d+)"
ATOM = r"(?:\*?[A-Za-z_]\w*(?:\[" + NUM + r"\])?)"
SITE = re.compile(r"\*\(\s*(?:const )?[A-Za-z_]\w*(?: [A-Za-z_]\w*)?\s*\*+\s*\)\((" + ATOM + r") \+ (" + NUM + r")\)")
ISITE = re.compile(r"(?<![\w\].>)])([A-Za-z_]\w*)\[(" + NUM + r")\]")
WB = re.compile(r"^ldr\w* \w+, \[\w+, #(" + NUM + r")\]!$")
_GAME = {}


def game_wb(where):
    """the offsets the game loads with writeback (None: function unknown)"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            out = set()
            for _, x in sorted(match.disasm(image.bytes(addr, ent[1]), addr).items()):
                m = WB.match(str(x).strip())
                if m:
                    out.add(int(m.group(1), 0))
    except (Exception, SystemExit):       # noqa: BLE001 - an unlocatable where: no game gate
        out = None
    _GAME[where] = out
    return out


def _head(lines, a):
    """first line of the function header that ends above the body line a (a header may wrap over lines)"""
    h = a - 1
    while h > 0 and "(" not in lines[h] and a - h < 6:
        h -= 1
    return max(h, 0)


def _body(lines):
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


def _int_type(text, e):
    """the integer type E + K is computed in ('int' ..), None when E is not an integer expression of the draft"""
    m = re.match(r"^(\*?)([A-Za-z_]\w*)(\[" + NUM + r"\])?$", e)
    if not m:
        return None
    star, name, idx = m.groups()
    d = re.search(r"(?:^|[(,;{]\s*)((?:const )?[A-Za-z_]\w*)\s*(\**)\s*\b" + re.escape(name) + r"\s*[;,)=]", text, re.M)
    if not d:
        return None
    t, stars = d.group(1).replace("const ", ""), d.group(2)
    if t not in INTS:
        return None
    if (star or idx) and stars == "*" and not (star and idx):
        return t
    if not star and not idx and not stars:
        return t
    return None


def _ptr_type(text, name):
    """'T *' of a pointer local or parameter with 4-byte integer elements, None otherwise"""
    d = re.search(r"(?:^|[(,;{]\s*)((?:const )?[A-Za-z_]\w*)\s*(\**)\s*\b" + re.escape(name) + r"\s*[;,)=]", text, re.M)
    if not d or d.group(2) != "*" or d.group(1).replace("const ", "") not in INTS:
        return None
    return d.group(1) + " *"


def _pat(e, k, isidx):
    """the spellings of the address (index form: P[n] reads it, (P + n) is it)"""
    if isidx:
        return re.compile(r"(?<![\w\].>)])" + re.escape(e) + r"\[" + re.escape(k) + r"\]|\(" + re.escape(e + " + " + k) + r"\)")
    return re.compile(r"(?<![\w\]])" + re.escape(e + " + " + k) + r"(?!\w)")


def sites(text):
    """[(first line, last line, E, K text, type)] in body order"""
    lines = text.split("\n")
    bz = _body(lines)
    if not bz:
        return lines, None, []
    a, z = bz
    out, taken = [], -1
    own = "\n".join(lines[_head(lines, a):z])      # the row's function only: a callee prototype may reuse the names
    for i in range(a + 1, z):
        if i <= taken:
            continue
        found = [(m.group(1), m.group(2), _int_type(own, m.group(1)), False) for m in SITE.finditer(lines[i])]
        found += [(m.group(1), m.group(2), _ptr_type(own, m.group(1)), True) for m in ISITE.finditer(lines[i])]
        for e, k, ty, isidx in found:
            if not ty:
                continue
            expr = e + " + " + k
            pat = _pat(e, k, isidx)
            if isidx and not any(("(" + expr + ")") in lines[j] for j in range(i, min(z, i + WINDOW + 1))):
                continue                # P[n] alone: no address is formed
            names = set(re.findall(r"[A-Za-z_]\w*", e))
            last, n, rel = i, 0, 0
            for j in range(i, min(z, i + WINDOW + 1)):
                rel += lines[j].count("{") - lines[j].count("}")
                if rel < 0:             # the block of the site ends: later lines may run without the assignment
                    break
                c = len(pat.findall(lines[j]))
                if c:
                    last, n = j, n + c
                # E changes here: the address is another one from the next line on
                if any(re.search(r"(?<![\w.>])" + re.escape(v) + r"\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*" + re.escape(v) + r"\b|\b"
                                 + re.escape(v) + r"\s*(?:\+\+|--)", lines[j]) for v in names):
                    break
                if re.match(r"^\s*(?:\w+:|case\b|default\b|do\b|while\b|for\b)", lines[j]) and j > i:
                    break
            if n >= 2:
                out.append((i, last, e, k, ty, isidx))
                taken = last
                break
    return lines, bz, out


def _split_offset(new, i, name, oname):
    """the accessor's two values: 'V = *(T *)(rp); if (V ..) { V = rp + V; } else { V = 0; }' (either arm order) reads
    the offset into its own local, so the result is not the offset register (game: addne rV, rA, rO ; moveq rV, #0).
    True when the 7 lines i..i+6 have that form and were rewritten."""
    m = re.match(r"^(\s*)([A-Za-z_]\w*) = (\*\(\s*(?:int|uint|undefined4|u32|s32) \*\)\(" + name + r"\));$", new[i].split("\n")[-1])
    if not m or i + 6 >= len(new):
        return False
    v = re.escape(m.group(2))
    cond = re.match(r"^\s*if \((?:!\(" + v + r" == 0\)|" + v + r" != 0|" + v + r" == 0)\) \{$", new[i + 1])
    if not cond or new[i + 3].strip() != "}" or new[i + 4].strip() != "else {" or new[i + 6].strip() != "}":
        return False
    arms = sorted([new[i + 2].strip(), new[i + 5].strip()], key=len)
    zero = "%s = 0;" % m.group(2)
    if arms[0] != zero or arms[1] not in ("%s = %s + %s;" % (m.group(2), name, m.group(2)),
                                          "%s = %s + %s;" % (m.group(2), m.group(2), name)):
        return False
    head = new[i].split("\n")
    head[-1] = "%s%s = %s;" % (m.group(1), oname, m.group(3))
    new[i] = "\n".join(head)
    new[i + 1] = re.sub(r"\b" + v + r"\b", oname, new[i + 1])
    for j in (i + 2, i + 5):
        if new[j].strip() != zero:
            new[j] = re.sub(r"^(\s*)" + v + r" = .*$", r"\g<1>%s = %s + %s;" % (m.group(2), name, oname), new[j])
    return True


def apply(lines, bz, ss, split=False):
    """the text with the sites ss named (split: the offset read into its own local where the accessor form allows)"""
    a, _ = bz
    new = list(lines)
    decls = []
    for n, (i, last, e, k, ty, isidx) in enumerate(ss):
        name = "rp%d_%d" % (i - a, n)
        pat = _pat(e, k, isidx)
        for j in range(i, last + 1):
            new[j] = pat.sub((lambda m: name + "[0]" if m.group(0).endswith("]") else "(" + name + ")") if isidx else name, new[j])
        if split and not isidx and _split_offset(new, i, name, "ro%d_%d" % (i - a, n)):
            decls.append("  int ro%d_%d;" % (i - a, n))
        ind = re.match(r"^\s*", lines[i]).group(0)
        new[i] = "%s%s = %s + %s;\n%s" % (ind, name, e, k, new[i])
        decls.append("  %s%s;" % (ty if ty.endswith("*") else ty + " ", name))
    new[a] = new[a] + "\n" + "\n".join(decls)
    return "\n".join(new)


def applies(text):
    return "M2C_FIELD" not in text and (SITE.search(text) is not None or ISITE.search(text) is not None)


def plan(text, wb=None):
    lines, bz, ss = sites(text)
    if not ss:
        return []
    # a statement that is the unbraced body of an if/else/loop cannot take a second statement in front
    ok = []
    for s in ss:
        prev = lines[s[0] - 1].rstrip() if s[0] > 0 else ""
        if prev.endswith((";", "{", "}", ":")) or not prev.strip():
            if re.match(r"^\s*(?:else\b|\})", lines[s[0]]) is None:
                ok.append(s)
    ss = ok[:MAXS]
    out, seen = [], {text}

    def add(lab, sel):
        if sel:
            t = apply(lines, bz, sel)
            if t not in seen:
                seen.add(t)
                out.append((lab, t))
    def add_split(lab, sel):
        if sel:
            t = apply(lines, bz, sel, split=True)
            if t not in seen and "  int ro" in t:
                seen.add(t)
                out.append((lab, t))
    if len(ss) > 1:
        add("rpall", ss)
    add_split("rposall", ss)
    if wb:
        add("rpg", [s for s in ss if int(s[3], 0) * (4 if s[5] else 1) in wb])
    for n, s in enumerate(ss):
        add("rp%d" % n, [s])
        add_split("rpos%d" % n, [s])
    return out


def variants(text):
    if not applies(text):
        return []
    m = re.search(r"^//! (\S+)", text, re.M)
    wb = game_wb(m.group(1)) if m else None
    try:
        return plan(text, wb)
    except (RecursionError, re.error, IndexError, ValueError):
        return []


if __name__ == "__main__":
    if len(sys.argv) >= 3 and sys.argv[1] == "show":
        vs = variants(Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace"))
        for lab, t in vs:
            if len(sys.argv) > 4 and sys.argv[3] == lab:
                Path(sys.argv[4]).write_text(t, encoding="utf-8")
            print("=====", lab, len(t))
        if vs and len(sys.argv) == 3:
            print(vs[0][1][-2600:])
    else:
        print(__doc__)
