"""scout_g6t162 (FAR VFP scout): source rewrites for FAR drafts of functions with VFP code, a variant source for
quirkfix.variants (like farfix). Causes found by hand on sampled rows (match.py check --asm):
  proto  a callee drafted as 'extern "C" R f(...)' (no prototype) called with a float argument or returning a float:
         a variadic call follows the base (soft-float) standard, so ours promotes the float to double and passes it
         in core registers (vcvt.f64.f32 d0; vmov r2, r3, d0) or reads the f32 result from r0 (vmov s0, r0), where
         the game passes s0 / reads s0. -> a prototype from the argument types at the call sites
         (declared locals/parameters, M2C_FIELD / *(T *) / cast types, literals, typed callees).
  fbits  m2c's 'M2C_BITWISE(s32, f) > 0x40800000' for armcc's fast-mode float compare against a constant
         (vmov r0, s0; cmp r0, #imm on the bit pattern): the macro is a value cast, so ours converts
         (vcvt.s32.f32). -> 'f > 4.0f' (s32 bits, positive constant: same order as the floats; u32 bits against a
         negative constant: the reverse order, 'M2C_BITWISE(u32, f) > -0x3F800000U' -> 'f < -4.0f').
variants(text) lists each class alone and both together; farfix.rescore judges them (origin scout_g6t162).
  python3 -I tools/g6/scout_g6t162.py --count [--all]                     # drafts each class rewrites (no compile)
  python3 -I tools/g6/scout_g6t162.py --rescore [--jobs=N] [--limit=N] [--all] [WHERE...]   # VFP FAR rows (or all)
  python3 -I tools/g6/scout_g6t162.py --land                              # bestof matches of this origin
"""
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "scout_g6t162"
LABEL = "vfp"
FLT = {"f32", "float", "f64", "double"}
KW = {"return", "goto", "case", "else", "delete", "new", "throw", "typedef", "using", "do", "if", "while", "for",
      "switch", "sizeof", "struct", "class", "union", "enum", "extern", "static", "inline"}
TYPEWORD = re.compile(r"^(?:const\s+)?(?:unsigned\s+|signed\s+)?[A-Za-z_]\w*(?:\s*\*+)?$")
BASIC = {"s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64", "int", "uint", "float", "double", "char",
         "short", "long", "bool", "byte", "ushort", "ulong", "uchar", "longlong", "ulonglong", "size_t", "void"}


def _close(s, i):
    """index of the ')' matching the '(' at s[i], or -1"""
    d = 0
    for j in range(i, len(s)):
        c = s[j]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def _split(s):
    out, d, cur = [], 0, ""
    for c in s:
        if c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
        if c == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += c
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out]


def _strip(e):
    e = e.strip()
    while e.startswith("(") and _close(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def _norm(t):
    return re.sub(r"\s*\*", " *", re.sub(r"\s+", " ", t.strip())).replace(" *", "*").replace("*", " *").strip() \
        if t else t


def _base(t):
    return t.replace("const ", "").strip()


def _isfloat(t):
    return t is not None and _base(t) in FLT


def decls(text):
    """{name: type} of every simple declaration (locals, file-scope data) and the parameters of the defined
    functions; {callee: return type} of the extern "C" declarations"""
    names, rets = {}, {}
    for m in re.finditer(r"^[ \t]*((?:const\s+)?(?:unsigned\s+|signed\s+)?[A-Za-z_]\w*(?:\s*\*+\s*|\s+))"
                         r"([A-Za-z_]\w*)\s*(?:=[^;]*)?;", text, re.M):
        t, n = m.group(1).strip(), m.group(2)
        if t.split()[0] in KW or n in KW:
            continue
        names.setdefault(n, _norm(t))
    for m in re.finditer(r"^extern\s+\"C\"\s+([\w\s\*]+?)\s*\b(\w+)\(([^()]*)\)\s*(\{|;)", text, re.M):
        rets[m.group(2)] = _norm(m.group(1))
        if m.group(4) == "{":
            for p in _split(m.group(3)):
                pm = re.match(r"^(.*?[\s\*])(\w+)$", p)
                if pm:
                    names.setdefault(pm.group(2), _norm(pm.group(1)))
    for m in re.finditer(r"^extern\s+([\w\s\*]+?)\s*\b(\w+)\s*;", text, re.M):
        names.setdefault(m.group(2), _norm(m.group(1)))
    return names, rets


def argtype(e, names, rets):
    e = _strip(e)
    if not e:
        return None
    if re.match(r"^[-+]?(\d+\.\d*|\.\d+)([eE][-+]?\d+)?[fF]?$", e) or re.match(r"^[-+]?\d+[eE][-+]?\d+[fF]?$", e):
        return "f32"
    if re.match(r"^[-+]?(0[xX][0-9a-fA-F]+|\d+)[lL]*$", e):
        return "s32"
    if re.match(r"^[-+]?(0[xX][0-9a-fA-F]+|\d+)[uU][lL]*$", e):
        return "u32"
    if re.match(r"^[A-Za-z_]\w*$", e):
        return names.get(e)
    m = re.match(r"^M2C_FIELD\(", e)
    if m and _close(e, 9) == len(e) - 1:
        a = _split(e[10:-1])
        if len(a) == 3 and a[1].endswith("*"):
            return _norm(a[1][:-1])
    if e.startswith("&"):
        t = argtype(e[1:], names, rets)
        return None if t is None else _norm(t + " *")
    if e.startswith("*(") and _close(e, 1) > 0:
        j = _close(e, 1)
        t = e[2:j].strip()
        if TYPEWORD.match(t) and t.endswith("*") and _strip(e[j + 1:]) != "" and _close(e[j + 1:].strip(), 0) in (-1, len(e[j + 1:].strip()) - 1):
            return _norm(t[:-1])
    if e.startswith("("):
        j = _close(e, 0)
        t = e[1:j].strip() if j > 0 else ""
        if t and TYPEWORD.match(t) and (t.endswith("*") or _base(t).split()[-1] in BASIC or _base(t) in names.values()):
            rest = e[j + 1:].strip()
            if rest and not re.match(r"^[-+*/%<>=!&|^?]", rest) and (re.match(r"^[\w(&*]", rest)):
                return _norm(t)
    m = re.match(r"^([A-Za-z_]\w*)\(", e)
    if m and _close(e, len(m.group(1))) == len(e) - 1:
        return rets.get(m.group(1))
    # arithmetic: a float operand makes it float; anything unknown or a pointer: unknown
    if re.search(r"[<>=!]=|&&|\|\||[<>?]", e):
        return None
    toks = re.findall(r"[A-Za-z_]\w*|\d+\.\d*[fF]?|\.\d+[fF]?", e)
    if any(re.match(r"^\d*\.\d*[fF]?$", t) for t in toks) or any(_isfloat(names.get(t)) for t in toks):
        if any(names.get(t, "").endswith("*") for t in toks if t in names):
            return None
        return "double" if any(_base(names.get(t, "")) in ("double", "f64") for t in toks) else "f32"
    return None


def _merge(a, b, ea, eb):
    if a == b:
        return a
    lit0 = lambda e: _strip(e) in ("0", "0U", "0u")
    if a and a.endswith("*") and lit0(eb):
        return a
    if b and b.endswith("*") and lit0(ea):
        return b
    return None


def proto(text):
    """prototypes for the (...) callees whose calls carry a float or that return one"""
    names, rets = decls(text)
    out = text
    for m in re.finditer(r"^(extern\s+\"C\"\s+([\w\s\*]+?)\s*\b(\w+))\(\.\.\.\);[^\n]*$", text, re.M):
        head, ret, f = m.group(1), _norm(m.group(2)), m.group(3)
        sites = []
        for c in re.finditer(r"(?<![\w.>])" + re.escape(f) + r"\(", text):
            if c.start() == m.start(3):
                continue
            j = _close(text, c.end() - 1)
            if j < 0:
                sites = None
                break
            sites.append(_split(text[c.end():j]))
        if not sites or len({len(s) for s in sites}) != 1:
            continue
        types, ok = [], True
        for k in range(len(sites[0])):
            t, e0 = None, None
            for s in sites:
                tk = argtype(s[k], names, rets)
                if tk is None:
                    ok = False
                    break
                t, e0 = (tk, s[k]) if t is None else (_merge(t, tk, e0, s[k]), e0)
                if t is None:
                    ok = False
                    break
            if not ok:
                break
            types.append(t)
        if not ok or not (any(_isfloat(t) for t in types) or _isfloat(ret)):
            continue
        new = "%s(%s);" % (head, ", ".join(types))
        out = out.replace(m.group(0), new, 1)
    return out


FB = re.compile(r"M2C_BITWISE\(\s*(s32|u32|int|uint)\s*,\s*([^()]*(?:\([^()]*\)[^()]*)*)\)\s*(>=|<=|>|<|==|!=)\s*"
                r"(-?)\s*(0[xX][0-9A-Fa-f]+|\d+)[uU]?\b")
REV = {">": "<", ">=": "<=", "<": ">", "<=": ">=", "==": "==", "!=": "!="}


def _flit(bits):
    f = struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]
    if f != f or f in (float("inf"), float("-inf")):
        return None
    for p in range(1, 10):
        s = "%.*g" % (p, f)
        if struct.unpack("<f", struct.pack("<f", float(s)))[0] == f:
            break
    if "e" not in s and "." not in s:
        s += ".0"
    return s + "f"


def fbits(text):
    def sub(m):
        kind, expr, op, neg, num = m.groups()
        v = int(num, 0)
        v = (-v if neg else v) & 0xFFFFFFFF
        lit = _flit(v)
        if lit is None:
            return m.group(0)
        if kind in ("s32", "int"):
            if v & 0x80000000:          # a negative s32 constant: the order of negative floats is reversed
                return m.group(0)
            return "%s %s %s" % (_strip(expr), op, lit)
        if not v & 0x80000000 or op in ("==", "!="):
            return m.group(0) if op not in ("==", "!=") else "%s %s %s" % (_strip(expr), op, lit)
        return "%s %s %s" % (_strip(expr), REV[op], lit)
    return FB.sub(sub, text)


FDECL = re.compile(r"^extern\s+(?:const\s+)?(float|f32|double|f64)\s+(data_([0-9A-Fa-f]{6,8}))\s*;[^\n]*\n?", re.M)


def _pool(text):
    """(image, start, end) of the draft's function in the image Ghidra read (its data_ names are addresses there)"""
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m:
        return None
    import match
    import functable
    try:
        image, addr, main = match.locate(match.canon_where(m.group(1)))
    except Exception:       # noqa
        return None
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = functable.table().get(module, {}).get(main)
    end = image.translate_end(ent[0]) if ent else addr + 0x400
    return image, addr, end if addr < end <= addr + 0x10000 else addr + 0x400


def fconst(text):
    """a float literal-pool word of the function Ghidra kept as 'extern float data_<its address>;': the game loads
    it pc-relative (vldr s1, [pc, #N]), ours loads the address first (ldr r0, =data; vldr s1, [r0]). -> the
    constant itself (read from the image; a word the loader relocates is an address, not a float)."""
    decl = list(FDECL.finditer(text))
    if not decl:
        return text
    rng = _pool(text)
    if not rng:
        return text
    image, lo, hi = rng
    for m in decl:
        typ, name, a = m.group(1), m.group(2), int(m.group(3), 16)
        wide = typ in ("double", "f64")
        if not lo <= a < hi or a % 4:
            continue
        try:
            if image.reloc(a) is not None:
                continue
            raw = image.bytes(a, 8 if wide else 4)
        except Exception:   # noqa
            continue
        if wide:
            v = struct.unpack("<d", raw)[0]
            lit = None if v != v or abs(v) == float("inf") else repr(v)
        else:
            lit = _flit(struct.unpack("<I", raw)[0])
            v = struct.unpack("<f", raw)[0]
        if lit is None or (v != 0 and not 1e-7 <= abs(v) <= 1e9):
            continue                        # not a plausible float constant
        body = text[m.end():]
        nm = re.escape(name)
        if re.search(r"&\s*%s\b|\b%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)|\b%s\s*\[" % (nm, nm, nm), body):
            continue                        # assigned / address taken: a real variable
        if lit.startswith("-"):
            lit = "(" + lit + ")"
        text = text[:m.start()] + re.sub(r"\b%s\b" % nm, lambda _: lit, body) if not text[:m.start()].count(name) \
            else text.replace(m.group(0), "", 1).replace(name, lit)
    return text


EDITS = [("proto", proto), ("fbits", fbits), ("fconst", fconst)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels 'vfp' + class)"""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
            nc = ed(cur)
        except Exception:       # noqa: a draft the light parser does not follow
            continue
        if new not in seen:
            seen.add(new)
            out.append(("vfp" + lab, new))
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append(("vfp" + "+".join(labs), cur))
    return out


def _vfp(r):
    return r.get("g_vfp") not in ("", "0", None)


def count(every):
    import collections
    import time
    import bestof
    import farfix
    t0 = time.time()
    bucket = {r["where"] for r in farfix._rows(None) if every or _vfp(r)}
    c, n = collections.Counter(), 0
    for r in bestof.table().values():
        if r["where"] not in bucket or r["status"] not in ("differ", "error"):
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        n += 1
        for lab, _ in variants(text):
            c[lab] += 1
    print("%s --count: %d drafts; %s (%.1f s)" % (ORIGIN, n, dict(c), time.time() - t0))


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    if "--land" in sys.argv:
        import loopfix
        loopfix.land(ORIGIN)
        return
    if "--count" in sys.argv:
        count("--all" in sys.argv)
        return
    if "--rescore" in sys.argv:
        import farfix
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(workers, lim[0] if lim else 0, set(only) or None, True, src=sys.modules[__name__],
                       rowpred=None if "--all" in sys.argv else _vfp)
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w) if not w.startswith("--") else None
        if row:
            text = Path(row["path"]).read_text()
            for lab, new in variants(text):
                print("=====", lab)
                import difflib
                print("\n".join(l for l in difflib.unified_diff(text.split("\n"), new.split("\n"), lineterm="", n=0)
                                if l[:1] in "+-" and l[:3] not in ("+++", "---")))


if __name__ == "__main__":
    main()
