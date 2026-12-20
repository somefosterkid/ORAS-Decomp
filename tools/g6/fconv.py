"""fconv (g6t823): per-site float->int conversion rewriter for Ghidra drafts (bucketrun module, origin fconv).

The game moves a float's bits (vmov r0, s0) where Ghidra writes '(int)fVar' / '(uint)*(float *)(p)' / 'iVar = fVar'; compiled,
the draft converts (vcvt.s32.f32), another meaning. scout_g6t808_fbits only knew float names declared alone ('float fVar;').
This module types names from every declaration list ('float fVar1, fVar2, *pfVar3;') and from float derefs, then rewrites:
  cast   (int|uint|u32|s32|undefined4) NAME            -> G6_fbits(NAME) / G6_ubits(NAME)
  deref  (int|uint|...) *(float *)(EXPR)               -> G6_fbits(*(float *)(EXPR))
  paren  (u32)(NAME)                                    -> G6_ubits(NAME)
  assign IVAR = FVAR;   (IVAR declared int/uint/undefined4) -> IVAR = G6_fbits(FVAR);
Labels: fcs (all sites), fcc (casts only), fca (assignments only). The guard (gamemeaning fconv) judges; origin = fconv.
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "fconv"
GHELP = "static inline int G6_fbits(float x) { return *(int *)&x; }\nstatic inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }\n"
_INT = r"(?:int|uint|u32|s32|undefined4|ulong)"
_DECL = re.compile(r"^[ \t]*(float|f32|int|uint|u32|s32|undefined4|ulong)\s+([^;(){}=]*(?:=[^;]*)?);", re.M)


def names(text):
    fl, it = set(), set()
    for m in re.finditer(r"^[ \t]*(float|f32|int|uint|u32|s32|undefined4|ulong)\s+([^;(){}]*);", text, re.M):
        for part in m.group(2).split(","):
            n = re.match(r"\s*\*?\s*(\w+)", part)
            if not n or part.strip().startswith("*"):
                continue
            (fl if m.group(1) in ("float", "f32") else it).add(n.group(1))
    for m in re.finditer(r"\b(?:float|f32)\s+(\w+)\s*[,)]", text):
        fl.add(m.group(1))      # parameters (in_s0 ...)
    return fl, it


def _bal(text, i):
    """index after the balanced (...) starting at text[i] == '(' or -1"""
    d = 0
    for j in range(i, len(text)):
        if text[j] == "(":
            d += 1
        elif text[j] == ")":
            d -= 1
            if d == 0:
                return j + 1
    return -1


def rewrite(text, fl, it, casts=True, assigns=True, paren=True):
    n = [0]
    if casts:
        def conv(m):
            nm = m.group(2) or m.group(3)
            if nm not in fl or text[max(0, m.start() - 1):m.start()].isalnum():
                return m.group(0)
            if m.group(3) and not paren:
                return m.group(0)
            n[0] += 1
            return ("G6_ubits(%s)" if m.group(1) in ("uint", "u32", "ulong") else "G6_fbits(%s)") % nm
        text = re.sub(r"\((%s)\)\s*(?:(\w+)(?!\s*[\[(.\w]|->)|\(\s*(\w+)\s*\)(?!\s*[\[(.\w]|->))" % _INT, conv, text)
        out, i = [], 0
        pat = re.compile(r"\((%s)\)\s*(\*\(float \*\))" % _INT)
        while True:
            m = pat.search(text, i)
            if not m:
                out.append(text[i:]); break
            j = m.end()
            while text[j] == " ":
                j += 1
            k = _bal(text, j) if text[j] == "(" else -1
            if k < 0:
                m2 = re.compile(r"\w+").match(text, j)
                k = m2.end() if m2 else -1
            if k < 0:
                out.append(text[i:m.end()]); i = m.end(); continue
            out.append(text[i:m.start()])
            out.append(("G6_ubits(%s%s)" if m.group(1) in ("uint", "u32", "ulong") else "G6_fbits(%s%s)") % (m.group(2), text[m.end():k]))
            n[0] += 1
            i = k
        text = "".join(out)
    if assigns:
        def asg(m):
            if m.group(1) in it and m.group(2) in fl:
                n[0] += 1
                return "%s = G6_fbits(%s);" % (m.group(1), m.group(2))
            return m.group(0)
        text = re.sub(r"\b(\w+) = (\w+);", asg, text)
    return text, n[0]


_STORE = re.compile(r"^(?P<ind>[ \t]*)(?P<lhs>[^=;{}\n]+?) = (?P<rhs>[^;\n]+);[ \t]*$", re.M)


def stores(text, fl, retype=False):
    """'LHS = RHS;' where RHS is a float (float variable, or a '(float)...' expression) and LHS is not a float lvalue: the
    store of a float's bits Ghidra spells as an assignment to an undefined4/uint (the compiled draft converts).
    retype: instead of wrapping the RHS, the local 'undefined4 NAME' / 'NAME[n]' of such stores becomes float"""
    n = [0]
    retyped = set()
    lines = []
    for m in _STORE.finditer(text):
        lhs, rhs = m.group("lhs").strip(), m.group("rhs").strip()
        if re.match(r"\*\((float|f32) \*\)", lhs) or lhs.startswith("float") or lhs.split("[")[0] in fl:
            continue
        isf = rhs in fl or (rhs.startswith("(float)") and not re.search(r"[?<>]|==|&&|\|\|", rhs))
        if not isf:
            continue
        if re.fullmatch(r"\w+(\[\w+\])?", lhs):
            retyped.add(lhs.split("[")[0])
        lines.append((m, lhs, rhs))
    if retype:
        for nm in retyped:
            text, k = re.subn(r"^([ \t]*)(?:undefined4|uint|int|u32|s32|ulong)(\s+%s\b)" % re.escape(nm), r"\1float\2", text, flags=re.M)
            n[0] += k
        return text, n[0]
    out, i = [], 0
    for m, lhs, rhs in lines:
        out.append(text[i:m.start("rhs")])
        out.append("G6_fbits(%s)" % rhs)
        n[0] += 1
        i = m.end("rhs")
    out.append(text[i:])
    return "".join(out), n[0]


_PROTO = re.compile(r'^extern (?:"C" )?[^\n(;]*?\b(\w+)\(([^)\n]*)\);', re.M)


def _split(a):
    out, d, cur = [], 0, ""
    for ch in a:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    out.append(cur)
    return out


def callargs(text, fl):
    """a float variable passed where the callee's prototype has an integer parameter: the game moves the bits (vmov r, s),
    the draft converts. The argument becomes G6_fbits/G6_ubits(NAME) (types of the callee's prototype, no variadic)"""
    protos = {}
    for m in _PROTO.finditer(text):
        ps = [x.strip() for x in _split(m.group(2))] if m.group(2).strip() not in ("", "void") else []
        if "..." not in m.group(2):
            protos[m.group(1)] = ps
    n = 0
    out, i = [], 0
    for m in re.finditer(r"\b(\w+)\(", text):
        nm = m.group(1)
        if nm not in protos or m.start() < i or text[max(0, m.start() - 6):m.start()].strip().endswith(("C\"", "int", "void")):
            continue
        k = _bal(text, m.end() - 1)
        if k < 0:
            continue
        args = _split(text[m.end():k - 1])
        ps = protos[nm]
        if len(args) != len(ps):
            continue
        new = []
        for a, pt in zip(args, ps):
            nmx = a.strip()
            if nmx in fl and not re.match(r"(float|f32|double)\b", pt) and "*" not in pt:
                a = a.replace(nmx, ("G6_ubits(%s)" if re.match(r"(uint|u32|undefined4|ulong)\b", pt) else "G6_fbits(%s)") % nmx)
                n += 1
            new.append(a)
        out.append(text[i:m.end()]); out.append(",".join(new)); i = k - 1
    out.append(text[i:])
    return "".join(out), n


_CMPS = re.compile(r"\((?:s32|int)\)(\w+) (>=|<=|>|<|==|!=) \((?:s32|int)\)\(?(-?\d+\.\d*f)\)?")


def cmps(text, fl):
    """m2c '(s32)x >= (s32)(0.0f)' for armcc's float compare: x >= 0.0f"""
    n = [0]

    def f(m):
        if m.group(1) not in fl:
            return m.group(0)
        n[0] += 1
        return "%s %s %s" % (m.group(1), m.group(2), m.group(3))
    return _CMPS.sub(f, text), n[0]


_HEXC = re.compile(r"0x[0-9a-fA-F]{8}\b")
_OPS = (">=", "<=", "==", "!=", ">", "<")


def exprcmp(text):
    """'(int)EXPR OP 0xBITS' / '0xBITS OP (int)EXPR' with EXPR a call or parenthesised expression and BITS a float pattern
    (0x30000000..0x4FFFFFFF: no integer converted from a float is compared with it): the float's bits, G6_fbits(EXPR)"""
    out, i, n = [], 0, 0
    for m in re.finditer(r"\((int|uint)\)\s*(?=[\w(])", text):
        if m.start() < i or text[max(0, m.start() - 1):m.start()].isalnum():
            continue
        j = m.end()
        w = re.compile(r"\w+").match(text, j)
        if w and w.end() < len(text) and text[w.end()] == "(":
            k = _bal(text, w.end())
        elif text[j] == "(":
            k = _bal(text, j)
        else:
            continue
        if k < 0:
            continue
        after = re.compile(r"\s*(>=|<=|==|!=|>|<)\s*(0x[0-9a-fA-F]{8})\b").match(text, k)
        before = re.compile(r"(0x[0-9a-fA-F]{8}) (>=|<=|==|!=|>|<) $").search(text[:m.start()])
        hit = after or before
        if not hit:
            continue
        lit = int((after.group(2) if after else before.group(1)), 16)
        if not 0x30000000 <= lit <= 0x4FFFFFFF:
            continue
        out.append(text[i:m.start()])
        out.append(("G6_ubits(%s)" if m.group(1) == "uint" else "G6_fbits(%s)") % text[j:k])
        i = k
        n += 1
    out.append(text[i:])
    return "".join(out), n


def variants(text):
    import re as _re
    if _re.search(r"M2C_BITWISE\((?!type)", text):
        import scout_g6t808_fbits       # m2c drafts: the float-bits compares / field reads / the bit-cast M2C_BITWISE itself
        return scout_g6t808_fbits.variants(text)
    if "G6_fbits" in text or "G6_ubits" in text or ("float" not in text and "f32" not in text and "(float)" not in text):
        return []
    fl, it = names(text)
    out, seen = [], {text}
    ext = []
    for lab, rt in (("fcb", False), ("fcr", True)):
        v, n = stores(text, fl, rt)
        if n:
            ext.append((lab, v))
            v2, n2 = rewrite(v, fl, it, True, True, True)
            if n2:
                ext.append((lab + "s", v2))
    for lab, fn in (("fcg", lambda t: callargs(t, fl)), ("fcq", lambda t: cmps(t, fl)), ("fcx", exprcmp)):
        v, n = fn(text)
        if n:
            ext.append((lab, v))
    for lab, v in ext:
        if v not in seen:
            seen.add(v)
            last = None
            for last in re.finditer(r"^#include [^\n]*\n|^typedef [^\n]*\n", v, re.M):
                pass
            at = last.end() if last else 0
            out.append((lab, v[:at] + GHELP + v[at:]))
    for lab, c, a, pa in (("fcs", True, True, True), ("fcc", True, False, False), ("fca", False, True, False), ("fcp", True, False, True)):
        v, n = rewrite(text, fl, it, c, a, pa)
        if n and v not in seen:
            seen.add(v)
            last = None
            for last in re.finditer(r"^#include [^\n]*\n|^typedef [^\n]*\n", v, re.M):
                pass
            at = last.end() if last else 0
            out.append((lab, v[:at] + GHELP + v[at:]))
    return out


def run(wheres, offer=False, jobs=4):
    """variants of the kept drafts of WHERES judged on both games; a variant the fconv guard passes (gamemeaning wrong_new has no
    fconv) is a correction: the nearest of them per row is offered under origin fconv (structural in bestof, ledger cause fconv)"""
    import time
    import bestof
    import gamemeaning
    t0 = time.time()
    best = bestof.table()
    items, base = [], {}
    for w in wheres:
        r = best.get(w)
        if not r or not Path(r["path"]).exists():
            continue
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = re.search(r"^//! \S+ (\S+)", text, re.M)
        if not m:
            continue
        base[w] = r
        for lab, v in variants(text):
            items.append((w, m.group(1), v))
    print("fconv: %d rows, %d variants (%.1f s)" % (len(base), len(items), time.time() - t0), flush=True)
    rows = [r for r in bestof.judge_pool(items, "fconv", workers=jobs) if r and r[1] in ("differ", "match", "match?")]
    print("fconv: %d compiled (%.1f s)" % (len(rows), time.time() - t0), flush=True)
    good = {}
    for r in rows:
        kinds = gamemeaning.wrong_new(r[0], r[4])
        if kinds is None or "fconv" in kinds:
            continue
        old = base[r[0]]
        if r[0] not in good or int(r[2]) < int(good[r[0]][2]):
            good[r[0]] = r
    print("fconv: %d rows with a variant free of fconv (%.1f s)" % (len(good), time.time() - t0), flush=True)
    kept = bestof.offer(list(good.values()), ORIGIN) if offer and good else 0
    print("fconv: kept %s (%.1f s)" % (kept, time.time() - t0), flush=True)
    return good


if __name__ == "__main__":
    if sys.argv[1] == "--run":
        a = sys.argv[2:]
        off = "--offer" in a
        run([x for x in a if not x.startswith("--")], offer=off)
        sys.exit(0)
    for p in sys.argv[1:]:
        t = Path(p).read_text(encoding="utf-8", errors="replace")
        for lab, v in variants(t):
            print(p, lab)
            for x, y in zip(t.split("\n"), v.split("\n")[len(v.split("\n")) - len(t.split("\n")):]):
                pass
            import difflib
            for l in difflib.unified_diff(t.split("\n"), v.split("\n"), lineterm="", n=0):
                if l[:1] in "+-" and l[:3] not in ("+++", "---"):
                    print("  ", l[:150])
