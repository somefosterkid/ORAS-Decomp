"""vecfloat (g6t203, float round 2): source rewrites for float calls and float aggregates in FAR drafts, a variant
source for quirkfix.variants (like scout_g6t162). Classes:
  vcall  an indirect call through a variadic function-pointer type (m2c 'M2C_FIELD(b, R (**)(...), off)(args)',
         Ghidra '(**(code **)(X))(args)') carrying a float argument or returning a float: a variadic call follows
         the base (soft-float) standard, so ours promotes the float to double in core registers and reads an f32
         result from r0, where the game passes / reads s0. -> the pointer type gets the prototype from the argument
         types at the site (scout_g6t162.argtype); m2c's '(f32) <call>' (an s32 result converted) becomes an f32
         result.
variants(text) lists each class alone and all together; farfix.rescore judges them (origin vecfloat).
  python3 -I tools/g6/vecfloat.py --count [--all]
  python3 -I tools/g6/vecfloat.py --rescore [--all] [--limit=N] [WHERE...]
  python3 -I tools/g6/vecfloat.py --land
  python3 -I tools/g6/vecfloat.py WHERE...                  # show the variant diffs of a bestof row
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import scout_g6t162 as S   # noqa: E402

ORIGIN = "vecfloat"
LABEL = "vf"
FCAST = re.compile(r"\(\s*(?:f32|float)\s*\)\s*$")


def _site_types(args, names, rets):
    ts = []
    for a in args:
        t = S.argtype(a, names, rets)
        if t is None:
            return None
        ts.append("f32" if t == "float" else t)
    return ts


def vcall(text):
    """typed prototypes for variadic indirect calls with a float argument or result"""
    names, rets = S.decls(text)
    edits = []          # (start, end, replacement)
    for m in re.finditer(r"M2C_FIELD\(", text):
        i = m.end() - 1
        j = S._close(text, i)
        if j < 0:
            continue
        parts = S._split(text[i + 1:j])
        if len(parts) != 3:
            continue
        mt = re.match(r"^(.*?)\s*\(\*\*\)\((\.\.\.)?\)$", parts[1])
        if not mt:
            continue
        k = j + 1
        while k < len(text) and text[k] in " \t":
            k += 1
        if k >= len(text) or text[k] != "(":
            continue
        e = S._close(text, k)
        if e < 0:
            continue
        args = S._split(text[k + 1:e])
        if not args and mt.group(2) is None:
            continue
        ret = mt.group(1).strip()
        pre = FCAST.search(text, 0, m.start())
        fret = S._isfloat(ret) or (pre is not None and ret in ("s32", "u32", "int"))
        ts = _site_types(args, names, rets)
        if ts is None or not (fret or any(S._isfloat(t) for t in ts)):
            continue
        newret = "f32" if fret and not S._isfloat(ret) else ret
        typ = "%s (**)(%s)" % (newret, ", ".join(ts) if ts else "void")
        body = text[m.start():i + 1] + ", ".join([parts[0], typ, parts[2]]) + ")"
        st = pre.start() if (pre is not None and fret and not S._isfloat(ret)) else m.start()
        edits.append((st, j + 1, body))
    for m in re.finditer(r"\(\*\*\(code \*\*\)", text):
        o = S._close(text, m.start())
        if o < 0:
            continue
        k = o + 1
        while k < len(text) and text[k] in " \t\n":
            k += 1
        if k >= len(text) or text[k] != "(":
            continue
        e = S._close(text, k)
        if e < 0:
            continue
        args = S._split(text[k + 1:e])
        pre = FCAST.search(text, 0, m.start())
        ts = _site_types(args, names, rets)
        if ts is None or not (pre is not None or any(S._isfloat(t) for t in ts)):
            continue
        typ = "%s (**)(%s)" % ("f32" if pre is not None else "int", ", ".join(ts) if ts else "void")
        st = pre.start() if pre is not None else m.start()
        edits.append((st, m.end(), "(**(" + typ + ")"))
    if not edits:
        return text
    edits.sort()
    out, pos = [], 0
    for s, e, rep in edits:
        if s < pos:
            continue
        out.append(text[pos:s] + rep)
        pos = e
    return "".join(out) + text[pos:]


BSS = 0x40000000            # ghidra_run.py / m2c place a CRO's .bss here (a made-up address, no data_ name)
FLIT = r"-?(?:\d+\.\d*|\.\d+)(?:[eE][-+]?\d+)?[fF]?"


def _addr(e, temps):
    """byte address of a draft pointer expression built from bss literals, temps and offsets (m2c's typed pointer
    arithmetic is by bytes in its output: '(f32 *)0x40000000 + 0x10' is what 'add r0, #0x10' computed), or None"""
    e = S._strip(e)
    m = re.match(r"^M2C_FIELD\(", e)
    if m and S._close(e, 9) == len(e) - 1:
        return None
    e = re.sub(r"\(\s*(?:const\s+)?\w+\s*\*+\s*\)", "", e)
    if not re.match(r"^[\w\s+()x]*$", e):
        return None
    try:
        v = eval(re.sub(r"\b([A-Za-z_]\w*)\b", lambda t: str(temps[t.group(1)]) if t.group(1) in temps else "?", e),
                 {"__builtins__": {}})
    except Exception:
        return None
    return v if isinstance(v, int) else None


def _lval(e, temps):
    e = S._strip(e)
    if e.startswith("M2C_FIELD(") and S._close(e, 9) == len(e) - 1:
        a = S._split(e[10:-1])
        if len(a) == 3 and re.match(r"^(f32|float)\s*\*$", a[1]):
            b, o = _addr(a[0], temps), _addr(a[2], {})
            return None if b is None or o is None else b + o
        return None
    m = re.match(r"^\*\s*\(\s*(?:f32|float)\s*\*\s*\)\s*(.*)$", e, re.S)
    return _addr(m.group(1), temps) if m else None


def bssvec(text):
    """a function that only stores float constants to CRO .bss words at made-up 0x4000xxxx addresses (a static
    initializer of file-scope Vec3s: game 'ldr r0, =a; vldr; vstr [r0, #n]', ours 'mov r0, #0x40000000') -> stores
    into one file-static f32 array over those words (the judge checks a static's pool word points at .bss)"""
    m = re.search(r"^(extern \"C\" void (\w+)\(void\)\s*\{\n)(.*?)^\}", text, re.M | re.S)
    if not m:
        return text
    temps, stores = {}, []
    for st in [s.strip() for s in m.group(3).split(";")]:
        if not st:
            continue
        if re.match(r"^(?:u8|s8|f32|s32|u32|void)\s*\*\s*\w+$", st):
            continue
        lhs, eq, rhs = st.partition("=")
        if not eq or rhs.startswith("="):
            return text
        lhs, rhs = lhs.strip(), rhs.strip()
        if re.match(r"^\w+$", lhs):
            v = _addr(rhs, temps)
            if v is None:
                return text
            temps[lhs] = v
            continue
        a = _lval(lhs, temps)
        if a is None or not re.match("^" + FLIT + "$", rhs) or not BSS <= a < BSS + 0x100000 or a & 3:
            return text
        stores.append((a, rhs))
    if len(stores) < 3:
        return text
    lo = min(a for a, _ in stores)
    n = (max(a for a, _ in stores) - lo) // 4 + 1
    name = "s_bss_%X" % lo
    body = "".join("    %s[%d] = %s;\n" % (name, (a - lo) // 4, v) for a, v in stores)
    decl = "static f32 %s[%d];    // CRO .bss words (drafted at made-up %08X..)\n\n" % (name, n, lo)
    return text[:m.start()] + decl + m.group(1) + body + text[m.end(3):]


EDITS = [("vcall", vcall), ("bssvec", bssvec)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels 'vf' + class)"""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
            nc = ed(cur)
        except Exception:       # noqa: a draft the light parser does not follow
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append((LABEL + "+".join(labs), cur))
    return out


def main():
    S.ORIGIN, S.LABEL, S.EDITS, S.variants = ORIGIN, LABEL, EDITS, variants   # reuse the scout's driver
    S.main()


if __name__ == "__main__":
    main()
