"""scout_g6t466 tempcopy (g6t466): game-guided temp copy of a memory read held across a call.

g6t451 (temp copy was the #1 permuter win kind, 531 fns) and g6t456 (the game keeps floats in s16/s17 and ints in
r4-r11 across calls where our drafts re-read memory) point the same way. From the GAME function (disassembled once,
cached per row): the number of loads at each immediate offset, [rN, #off] by ldr*/vldr, sp/pc excluded. In the draft a
read expression (M2C_FIELD(base, T *, off) or *(T *)(base + off)) that is read D >= 2 times in straight-line code
while the game loads that offset G < D times (G >= 1) gets one local before its first use, the later reads use the
local:
  tc   'T tcN = <read>;' right before the first read's statement; later reads (same function, same expression)
       replaced. Only when between the first and last read: no store through memory (any lvalue deref / field / index),
       no assignment to the base, no block exit below the first read's depth, no label/goto/loop header, at least one
       call (the point: the value is held across it); the first read's line is a plain statement (no && || ?).
variants(text) -> [(label, text)]."""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

MARK = re.compile(r"(?m)^//! (\S+) (\S+)")
RD1 = re.compile(r"M2C_FIELD\(\s*(\w+)\s*,\s*([A-Za-z_][\w ]*?)\s*\*\s*,\s*(0x[0-9A-Fa-f]+|\d+)\s*\)")
RD2 = re.compile(r"\*\(\s*([A-Za-z_][\w ]*?)\s*\*\s*\)\s*\(\s*(\w+)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\s*\)")
LV = re.compile(r"^\s*(?:[+\-*/|&^]|<<|>>)?=(?!=)")
LDR = re.compile(r"^(?:ldr|vldr)\w*(?:\.\w+)?\s+[^,]+,\s*\[(\w+)(?:,\s*#(-?(?:0x)?[0-9a-fA-F]+))?\]")
CALLX = re.compile(r"\b(?:sub|FUN|func)_\w+\s*\(|\(\*\s*\w+\s*\)\s*\(")
STORE = re.compile(r"(?:M2C_FIELD\([^;]*\)|\*\s*\([^;]*\)|->\s*\w+|\]|\*\s*\w+)\s*(?:[+\-*/|&^]|<<|>>)?=(?!=)")
_GL = {}


def game_loads(key, thumb=False):
    """{offset: load count} of the game function of a row marker, or None"""
    if key in _GL:
        return _GL[key]
    res = None
    try:
        import match
        import functable
        w, sym = key
        image, addr, main = match.locate(match.canon_where(w))
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if 0 < tlen < 1 << 16:
            gd = match.disasm(image.bytes(addr, tlen), addr, thumb)
            res = {}
            for k in sorted(gd):
                m = LDR.match(gd[k].strip())
                if m and m.group(1) not in ("sp", "pc", "r13", "r15"):
                    off = int(m.group(2), 0) if m.group(2) else 0
                    res[off] = res.get(off, 0) + 1
    except Exception:   # noqa: no game words -> no guided variant
        res = None
    _GL[key] = res
    return res


def _func_span(lines, sym):
    pat = re.compile(r"\b%s\s*\(" % re.escape(sym))
    for i, l in enumerate(lines):
        if re.match(r"^[^\s#/]", l) and pat.search(l) and not l.rstrip().endswith(";"):
            for j in range(i, min(i + 6, len(lines))):
                if "{" in lines[j]:
                    d = 0
                    for k in range(j, len(lines)):
                        d += lines[k].count("{") - lines[k].count("}")
                        if d == 0:
                            return j, k
                    return None
    return None


def _reads(line):
    out = []
    for rx, order in ((RD1, (1, 2, 3)), (RD2, (2, 1, 3))):
        for m in rx.finditer(line):
            if LV.match(line[m.end():]):
                continue
            out.append((m.group(0), m.group(order[0]), m.group(order[1]).strip(), int(m.group(order[2]), 0)))
    return out


def tempcopy(text, game=None):
    m = MARK.search(text)
    if not m:
        return []
    sym = m.group(2)
    lines = text.split("\n")
    sp = _func_span(lines, sym)
    if sp is None:
        return []
    a, b = sp
    if game is None:
        game = game_loads((m.group(1), sym), "//@flags: thumb" in text[:200])
    if not game:
        return []
    occ = {}
    for i in range(a + 1, b):
        for (e, base, ty, off) in _reads(lines[i]):
            occ.setdefault(re.sub(r"\s+", " ", e), []).append((i, base, ty, off))
    outs = []
    for e, os_ in occ.items():
        ln = sorted({x[0] for x in os_})
        base, ty, off = os_[0][1:]
        if len(os_) < 2:
            continue
        if not 1 <= game.get(off, 0) < len(os_):
            continue
        if "*" in ty or ty == "void":
            continue
        i0, ilast = ln[0], ln[-1]
        l0 = lines[i0]
        r0 = l0.rstrip()
        if re.match(r"^\s*(?:\}|else|while|for|do|case|default|goto)\b", l0) or re.search(r"&&|\|\||\?", l0) \
                or not (r0.endswith(";") or r0.endswith("{")) or re.match(r"^\s*[+\-*/|&^?:,(]", l0) \
                or re.match(r"^\s*\w+:", l0):
            continue
        asg = re.compile(r"\b%s\s*(?:[+\-*/|&^]|<<|>>)?=(?!=)|[+-]{2}\s*%s\b|\b%s\s*[+-]{2}" % (base, base, base))
        if asg.search(l0):
            continue
        d, ok, call = 0, True, False
        for i in range(i0, ilast + 1):
            li = lines[i]
            if i > i0:
                if re.match(r"^\s*(?:\w+:|goto\b|while\b|for\b|do\b)", li) or "goto" in li or STORE.search(li) or asg.search(li):
                    ok = False
                    break
            if i > i0 and CALLX.search(li):
                call = True
            d += li.count("{") - li.count("}")
            if d < 0 and i < ilast:
                ok = False
                break
        if not ok or not call:
            continue
        nm = "tc%d" % (len(outs) + 1)
        if re.search(r"\b%s\b" % nm, text):
            continue
        new = list(lines)
        pat = re.compile(re.escape(e).replace(r"\ ", r"\s*"))
        for i in ln:
            new[i] = pat.sub(nm, lines[i])
        ind = re.match(r"\s*", l0).group(0)
        new.insert(i0, "%s%s %s = %s;" % (ind, ty, nm, e))
        outs.append(("tc", "\n".join(new)))
    return outs[:3]


DECL = re.compile(r"^(\s*)(?:const\s+)?([A-Za-z_][\w ]*?)\s+(\w+)\s*=\s*(.+?);\s*$")


def inline(text, game=None):
    """the reverse: 'T v = <read>;' used 2+ times where the game loads that offset as often as v is used -> v's uses
    read the memory again (same guards: no store, no assignment to the base between declaration and last use)"""
    m = MARK.search(text)
    if not m:
        return []
    sym = m.group(2)
    lines = text.split("\n")
    sp = _func_span(lines, sym)
    if sp is None:
        return []
    if game is None:
        game = game_loads((m.group(1), sym), "//@flags: thumb" in text[:200])
    if not game:
        return []
    a, b = sp
    outs = []
    for i in range(a + 1, b):
        dm = DECL.match(lines[i])
        if not dm:
            continue
        v, rhs = dm.group(3), dm.group(4)
        rd = _reads(rhs)
        if len(rd) != 1 or rd[0][0] != rhs.strip() or "*" in dm.group(2):
            continue
        base, off = rd[0][1], rd[0][3]
        vp = re.compile(r"(?<![\w.&])%s\b" % re.escape(v))
        uses = [j for j in range(i + 1, b) if vp.search(lines[j])]
        nuse = sum(len(vp.findall(lines[j])) for j in uses)
        if nuse < 2 or game.get(off, 0) < nuse:
            continue
        if any(re.search(r"\b%s\s*(?:[+\-*/|&^]|<<|>>)?=(?!=)|&\s*%s\b|[+-]{2}\s*%s\b|\b%s\s*[+-]{2}" % (v, v, v, v), lines[j]) for j in uses):
            continue
        asg = re.compile(r"\b%s\s*(?:[+\-*/|&^]|<<|>>)?=(?!=)|[+-]{2}\s*%s\b|\b%s\s*[+-]{2}" % (base, base, base))
        d, ok = 0, True
        for j in range(i + 1, uses[-1] + 1):
            lj = lines[j]
            if re.match(r"^\s*(?:\w+:|goto\b|while\b|for\b|do\b)", lj) or "goto" in lj or STORE.search(lj) or asg.search(lj) \
                    or re.search(r"\b%s\b" % re.escape(v), lj) and (STORE.search(lj) or "&&" in lj or "||" in lj or "?" in lj):
                ok = False
                break
            d += lj.count("{") - lj.count("}")
            if d < 0 and j < uses[-1]:
                ok = False
                break
        if not ok:
            continue
        new = list(lines)
        for j in uses:
            new[j] = vp.sub(lambda _m: "(" + rhs.strip() + ")" if not re.fullmatch(r"M2C_FIELD\(.*\)", rhs.strip()) else rhs.strip(), lines[j])
        del new[i]
        outs.append(("tcinl", "\n".join(new)))
    return outs[:2]


def variants(text):
    try:
        return tempcopy(text) + inline(text)
    except Exception:   # noqa: a parse failure only drops the variants
        return []


def test():
    t = ("//! 0x00100000 sub_main_00100000\n"
         "extern \"C\" void sub_main_00100000(u8 *a)\n{\n    sub_main_00100100(M2C_FIELD(a, s32 *, 0x10));\n"
         "    sub_main_00100104();\n    sub_main_00100108(M2C_FIELD(a, s32 *, 0x10));\n}\n")
    v = tempcopy(t, game={0x10: 1})
    assert len(v) == 1 and "s32 tc1 = M2C_FIELD(a, s32 *, 0x10);" in v[0][1] and v[0][1].count("M2C_FIELD") == 1, v
    assert tempcopy(t, game={0x10: 2}) == [] and tempcopy(t, game={}) == []
    t2 = t.replace("    sub_main_00100104();", "    M2C_FIELD(a, s32 *, 0x14) = 3;")
    assert tempcopy(t2, game={0x10: 1}) == []
    t3 = ("//! 0x00100000 sub_main_00100000\nextern \"C\" void sub_main_00100000(u8 *a)\n{\n    s32 v = M2C_FIELD(a, s32 *, 0x10);\n"
          "    sub_main_00100100(v);\n    sub_main_00100104();\n    sub_main_00100108(v);\n}\n")
    w = inline(t3, game={0x10: 2})
    assert len(w) == 1 and w[0][1].count("M2C_FIELD") == 2 and "s32 v" not in w[0][1], w
    assert inline(t3, game={0x10: 1}) == []
    print("scout_g6t466_tempcopy test ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        test()
