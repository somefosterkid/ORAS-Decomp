"""scout_g6t808_fbits (g6t808, rule:content): m2c's float-bits comparisons written as the float comparisons they are.

armcc (--fpmode=fast) compares a float with a positive constant in core registers: 'vmov r0, s0; cmp r0, #0x3f800000'
is 'x > 1.0f'. m2c shows it as  M2C_BITWISE(s32, x) > 0x3F800000  and the valid-syntax prelude defines
M2C_BITWISE(type, expr) as ((type)(expr)): a VALUE conversion. The kept draft therefore converts the float to an
integer (vcvt.s32.f32; (s32)1.5f is 1) and compares that with 1065353216: another meaning, and one of the sources of
the 2,803 float conversions our drafts have and the game does not (g6t808 census; 183 work-scope m2c differ rows carry
552 M2C_BITWISE uses, 377 of them such comparisons).
Edits (the literal is rewritten as the float with exactly those bits, scout_g6t808_vecset.float_literal):
  M2C_BITWISE(s32, E) OP 0xBITS   (bits of a float >= +0.0)       ->  E OP <float>f        OP: > >= < <= == !=
  M2C_BITWISE(u32, E) OP 0xBITS   (sign bit set, e.g. 0xBF800000)  ->  E PO <float>f        the order of negative floats'
                                                                      bit patterns is reversed: > becomes <, >= becomes <=
  M2C_BITWISE(f32, M2C_FIELD(B, s32 *, K))                         ->  M2C_FIELD(B, f32 *, K)   (the same four bytes)
The signed comparison of the bits against a positive constant orders exactly as the floats do (a negative float has
the sign bit: a negative integer); NaN and -0.0 differ, which fast mode does not promise either.
  fbx: the prelude's M2C_BITWISE itself becomes the bit cast it is named for (a header-style inline template reading
       the value's bytes as the other type: 'vmov r0, s0' for a float in a register), every use keeps its place. This
       is the meaning m2c intended at all 552 uses (also f32 from integer bits, masks of the sign bit).
Labels: fb (all), fbc (comparisons only), fbf (field reads only), fbx (bit-cast macro), fbxf (fbx + field reads).
Ghidra drafts spell the same compare '0x3f800000 < (int)fVar7' (a C value conversion again; 52 work-scope differ rows,
89 uses): gfc writes the float comparison ('1.0f < fVar7'), gfx the bit cast through one inline helper (G6_fbits).
Only a float-typed operand (declared float / f32 in the draft) and a literal in the float-bits range 0x30000000..
0x4FFFFFFF (2.3e-10 .. 8.6e9), where no integer converted from a float would be compared.
  python3 -I tools/g6/scout_g6t808_fbits.py FILE...
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
from scout_g6t808_vecset import float_literal      # noqa: E402

ORIGIN, LABEL = "scout_g6t808_fbits", "fb"
_HEAD = re.compile(r"M2C_BITWISE\((s32|u32), ")
_TAIL = re.compile(r"^ (>=|<=|>|<|==|!=) (0x[0-9A-Fa-f]+|\d+)([uU]?)(?![\w.])")
_FLIP = {">": "<", ">=": "<=", "<": ">", "<=": ">="}
_FIELD = re.compile(r"M2C_BITWISE\(f32, M2C_FIELD\(((?:[^()]|\((?:[^()]|\([^()]*\))*\))*), (?:s32|u32) \*, (0x[0-9A-Fa-f]+|\d+)\)\)")


def _close(s, i):
    """index of the ')' closing the '(' whose content starts at i, or -1"""
    depth = 1
    while i < len(s):
        c = s[i]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                return i
        elif c in ";{}":
            return -1
        i += 1
    return -1


def compares(text):
    out, pos, n = [], 0, 0
    while True:
        m = _HEAD.search(text, pos)
        if not m:
            break
        end = _close(text, m.end())
        t = _TAIL.match(text[end + 1:]) if end > 0 else None
        new = None
        if t:
            bits, op, typ = int(t.group(2), 0), t.group(1), m.group(1)
            lit = float_literal(bits) if 0 <= bits <= 0xFFFFFFFF else None
            expr = text[m.end():end]
            if lit and typ == "s32" and bits < 0x80000000:
                new = "%s %s %s" % (expr if re.match(r"^[\w.>\-\[\]]+$|^\w+\(.*\)$", expr) else "(" + expr + ")", op, lit)
            elif lit and typ == "u32" and bits > 0x80000000 and op in _FLIP:
                new = "%s %s %s" % (expr if re.match(r"^[\w.>\-\[\]]+$|^\w+\(.*\)$", expr) else "(" + expr + ")", _FLIP[op], lit)
        if new is None:
            out.append(text[pos:m.end()])
            pos = m.end()
            continue
        out.append(text[pos:m.start()] + new)
        pos = end + 1 + t.end()
        n += 1
    out.append(text[pos:])
    return "".join(out), n


def fields(text):
    return _FIELD.subn(r"M2C_FIELD(\1, f32 *, \2)", text)


_DEF = re.compile(r"^#define M2C_BITWISE\(type, expr\) \(\(type\)\(expr\)\)[ \t]*$", re.M)
_LAST = re.compile(r"^#define M2C_TAS_B\(a\) \(0\)[ \t]*\n", re.M)
# placed AFTER m2c's prelude, which stays byte-identical (m2c_bake.split_macros and every tool that finds the prelude
# by its text keep working); the drafter-source fix is the same definition in m2c_bake.REAL
BITCAST = ("#undef M2C_BITWISE\n"
           "template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }\n"
           "#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))\n")


def bitcast_prelude(head):
    """HEAD (the text up to the function bodies) with the bit-cast definition after m2c's prelude, or None"""
    if "M2C_bitcast" in head or not _DEF.search(head):
        return None
    m = None
    for m in _LAST.finditer(head):
        pass
    if m is None:
        return None
    rest = head[m.end():]
    blank = len(rest) - len(rest.lstrip("\n"))
    at = m.end() + blank
    return head[:at] + BITCAST + head[at:]


def variants(text):
    if "M2C_BITWISE(" not in text:
        return ghidra(text)
    m = None
    for m in _LAST.finditer(text):
        pass
    if m is not None:
        b = m.end()
    else:
        b = text.rfind("#define M2C_BITWISE")
        b = text.find("\n", b) if b >= 0 else 0
    head, body = text[:b], text[b:]
    if "M2C_BITWISE(" not in body or "M2C_bitcast" in text:
        return []
    c, nc = compares(body)
    f, nf = fields(body)
    both, _ = fields(c)
    out, seen = [], {body}
    for lab, v in (("fb", both), ("fbc", c), ("fbf", f)):
        if v not in seen:
            seen.add(v)
            out.append((lab, head + v))
    x = bitcast_prelude(text)
    if x is not None:
        out.append(("fbx", x))
        if f != body and "M2C_BITWISE(" in f:
            out.append(("fbxf", bitcast_prelude(head + f)))
    return out


_GA = re.compile(r"\((?:int|uint)\)\s*(\w+) (>=|<=|>|<|==|!=) (0x[0-9A-Fa-f]{8})\b(?![\w.])")
_GB = re.compile(r"\b(0x[0-9A-Fa-f]{8}) (>=|<=|>|<|==|!=) \((?:int|uint)\)\s*(\w+)\b(?!\s*[\[(.])")
GHELP = "static inline int G6_fbits(float x) { return *(int *)&x; }\n"


def _isfloat(text, name):
    return bool(re.search(r"\b(?:float|f32)\s+%s\s*[;,=)]" % re.escape(name), text))


def ghidra(text):
    """[(label, text)] for a Ghidra draft: '(int)fVar OP 0xBITS' / '0xBITS OP (int)fVar' with fVar a float"""
    if "M2C_FIELD" in text or "G6_fbits" in text:
        return []
    hit = [0]

    def lit_ok(h):
        v = int(h, 16)
        return float_literal(v) if 0x30000000 <= v <= 0x4FFFFFFF else None

    def mk(bitcast):
        def a(m):
            lit = lit_ok(m.group(3))
            if not lit or not _isfloat(text, m.group(1)) or text[max(0, m.start() - 1):m.start()].isalnum():
                return m.group(0)
            hit[0] += 1
            return ("G6_fbits(%s) %s %s" % (m.group(1), m.group(2), m.group(3))) if bitcast else "%s %s %s" % (m.group(1), m.group(2), lit)

        def b(m):
            lit = lit_ok(m.group(1))
            if not lit or not _isfloat(text, m.group(3)):
                return m.group(0)
            hit[0] += 1
            return ("%s %s G6_fbits(%s)" % (m.group(1), m.group(2), m.group(3))) if bitcast else "%s %s %s" % (lit, m.group(2), m.group(3))
        return _GB.sub(b, _GA.sub(a, text))
    out = []
    c = mk(False)
    if c != text:
        out.append(("gfc", c))
    x = mk(True)
    if x != text:
        m = re.search(r"^//! ", x, re.M)
        last = None
        for last in re.finditer(r"^#include [^\n]*\n|^typedef [^\n]*\n", x, re.M):
            pass
        at = last.end() if last else 0
        out.append(("gfx", x[:at] + GHELP + x[at:]))
    # g6t821 gfa: every remaining '(int)fVar' / '(uint)fVar' of a float variable (Ghidra spells the register moved as an int the
    # same way as a conversion): the bit cast, comparisons rewritten first (gfx)
    base = x if x != text else text
    uh = "static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }\n"

    def conv(m):
        if not _isfloat(text, m.group(2)) or base[max(0, m.start() - 1):m.start()].isalnum():
            return m.group(0)
        return ("G6_fbits(%s)" if m.group(1) == "int" else "G6_ubits(%s)") % m.group(2)
    a = re.sub(r"\((int|uint)\)\s*(\w+)\b(?!\s*[\[(.]|->)", conv, base)
    if a != base:
        if "G6_fbits" not in x:
            last = None
            for last in re.finditer(r"^#include [^\n]*\n|^typedef [^\n]*\n", a, re.M):
                pass
            at = last.end() if last else 0
            a = a[:at] + GHELP + a[at:]
        last = None
        for last in re.finditer(r"^static inline int G6_fbits[^\n]*\n", a, re.M):
            pass
        at = last.end() if last else 0
        out.append(("gfa", a[:at] + uh + a[at:]))
    return out


def main():
    for p in sys.argv[1:]:
        text = Path(p).read_text(encoding="utf-8", errors="replace")
        vs = dict(variants(text))
        print(p, sorted(vs))
        if "fb" in vs:
            a, b = text.split("\n"), vs["fb"].split("\n")
            for x, y in zip(a, b):
                if x != y:
                    print("  -", x.strip()[:150]); print("  +", y.strip()[:150])


if __name__ == "__main__":
    main()
