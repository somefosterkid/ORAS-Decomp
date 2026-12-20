"""g6t451 dataptr: a scalar extern whose address is taken at two or more sites of one function ('&data_X') goes into one
local pointer ('T *p_data_X = &data_X;') and the sites read the pointer. Mined from the permbest wins (101 of 659
edit-only wins, 554 words: vtable-pointer stores in ctors/dtors, '&data_X + 0x48' beside '&data_X', 7 -> 3, 3 -> 2
words): armcc then keeps one literal-pool address instead of one per site.
  dp   the declaration goes right before the statement of the first use (when no use leaves its block), else at the
       function's top
variants(text) -> [(label, text)]; apply(text) is the draftrules variant."""
import re

ADDR = r"(?<![&\w])&(data_\w+)\b(?!\s*\[)"
SKIP = re.compile(r"^\s*(?:typedef|#|//|struct|class|namespace|template)")


def _func_start(lines):
    for i, l in enumerate(lines):
        if SKIP.match(l) or not l.strip() or "(" not in l or l.rstrip().endswith(";"):
            continue
        if re.match(r"^\S", l):
            return i
    return None


def _open(lines, i):
    """index of the line holding the function's '{'"""
    for j in range(i, min(i + 6, len(lines))):
        if "{" in lines[j]:
            return j
    return None


def variants(text, where=None, sym=None):
    lines = text.split("\n")
    fs = _func_start(lines)
    if fs is None:
        return []
    ob = _open(lines, fs)
    if ob is None:
        return []
    body = "\n".join(lines[ob + 1:])
    syms = {}
    for m in re.finditer(ADDR, body):
        syms[m.group(1)] = syms.get(m.group(1), 0) + 1
    out = []
    for s, k in sorted(syms.items()):
        if k < 2:
            continue
        d = re.search(r"^extern\s+((?:const\s+)?[A-Za-z_][\w:]*)\s*(\*?)\s*%s\s*;" % re.escape(s), text, re.M)
        if not d:
            continue
        ty = (d.group(1) + " " + (d.group(2) or "")).strip() + " *"
        pn = "p_" + s
        if re.search(r"\b%s\b" % re.escape(pn), text):
            continue
        uses = [i for i in range(ob + 1, len(lines)) if re.search(ADDR.replace("(data_\\w+)", "(%s)" % re.escape(s)), lines[i])]
        first, last = uses[0], uses[-1]
        depth = 0
        ok = True
        for i in range(first, last + 1):
            depth += lines[i].count("{") - lines[i].count("}")
            if depth < 0 or (i > first and depth < 0):
                ok = False
        # the first use must start a statement line (not the middle of a multi-line expression)
        st = lines[first]
        at = first if (ok and re.match(r"^\s*\S", st) and (st.rstrip().endswith(";") or st.rstrip().endswith("{")) and st.strip()[0] not in "+-*/|&?:,(") else None
        pat = re.compile(r"(?<![&\w])&%s\b(?!\s*\[)" % re.escape(s))
        new = list(lines)
        for i in uses:
            new[i] = pat.sub(pn, new[i])
        if at is not None:
            ind = re.match(r"\s*", st).group(0)
            new.insert(at, "%s%s%s = &%s;" % (ind, ty, pn, s))
        else:
            new.insert(ob + 1, "    %s%s = &%s;" % (ty, pn, s))
        out.append(("dp", "\n".join(new)))
    if len(out) > 1:   # every symbol at once, too
        pass
    return out[:1] if len(out) == 1 else out[:2]


def apply(text):
    v = variants(text)
    return v[0][1] if v else text


if __name__ == "__main__":
    t = """extern s32 data_005DFCDC;
extern "C" void f(u8 *arg0) {
    u8 *x;
    x = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg0, s32 **, 0) = &data_005DFCDC;
    M2C_FIELD(arg0, u8 **, 0x74) = (u8 *) (&data_005DFCDC + 0x48);
}
"""
    for l, v in variants(t):
        print(v)
