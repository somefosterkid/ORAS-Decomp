"""g6t975: nw::math length/normalize helpers (include/NwMath.h) at the draft sites that spell them out.

    variants(text) -> [(label, text)]      (idiompass / beam form; one candidate with every rewrite applied)
    python3 -I tools/g6/nwnorm.py FILE      print the rewritten text

Rewrites (typed vector operands only; m2c/Ghidra scalar spellings are left alone, they carry no Vec3):
  nnorm   f32 I = 1.0f / sqrtf(V.x * V.x + V.y * V.y + V.z * V.z);  V.x *= I; V.y *= I; V.z *= I;
          -> nw::math::VEC3Normalize(&V, &V);   (V may be 'a.b', 'p->v', '(*p)'; '->' operands give (p, p))
  nhelp   a local 'static inline void <Name>(Vec3* v)' normalize helper -> removed, its calls -> VEC3Normalize(v, v)
  nlen    sqrtf(V.x * V.x + V.y * V.y + V.z * V.z) elsewhere -> nw::math::VEC3Len(&V)
The game's inline (vmul x, vmla y, vmla z, vsqrt, one vdiv 1.0f / len, a vmul per component) is what the header
helpers compile to; DllFieldEventEntranceIn:0xAA4 aligned 70 -> 65, words 114 -> 108.
"""
import re
import sys

_V = r"(?P<v>[A-Za-z_(][\w\[\]()*]*?(?:(?:\.|->)[A-Za-z_]\w*)*)(?P<s>\.|->)"
_SQ = r"sqrtf\(\s*" + _V + r"x \* (?P=v)(?P=s)x \+ (?P=v)(?P=s)y \* (?P=v)(?P=s)y \+ (?P=v)(?P=s)z \* (?P=v)(?P=s)z\s*\)"
NORM = re.compile(r"^(?P<ind>\s*)f32 (?P<i>\w+) = 1\.0f / " + _SQ + r";\n"
                  r"\s*(?P=v)(?P=s)x \*= (?P=i);\n\s*(?P=v)(?P=s)y \*= (?P=i);\n\s*(?P=v)(?P=s)z \*= (?P=i);\n", re.M)
LEN = re.compile(_SQ)
HELP = re.compile(r"^static inline void (\w+)\(Vec3 ?\* ?(\w+)\) \{\n"
                  r"\s*f32 (\w+) = 1\.0f / sqrtf\(\2->x \* \2->x \+ \2->y \* \2->y \+ \2->z \* \2->z\);\n"
                  r"\s*\2->x \*= \3;\n\s*\2->y \*= \3;\n\s*\2->z \*= \3;\n\}\n\n?", re.M)


def _addr(v, sep):
    return v if sep == "->" else "&" + v


def _include(text):
    if '#include "NwMath.h"' in text:
        return text
    m = re.search(r"^#include .*\n", text, re.M)
    if not m:
        return '#include "NwMath.h"\n' + text
    return text[:m.end()] + '#include "NwMath.h"\n' + text[m.end():]


def rewrite(text):
    out, n = text, 0
    for m in list(HELP.finditer(out))[::-1]:
        name = m.group(1)
        rest = out[:m.start()] + out[m.end():]
        calls = re.compile(r"\b%s\(([^(),]+)\);" % re.escape(name))
        if re.search(r"\b%s\b" % re.escape(name), calls.sub("", rest)):
            continue                                    # used in a form we do not rewrite: keep the helper
        out, k = calls.subn(lambda c: "nw::math::VEC3Normalize(%s, %s);" % (c.group(1), c.group(1)), rest)
        n += k + 1

    def norm(m):
        a = _addr(m.group("v"), m.group("s"))
        tail = out[m.end():]
        if re.search(r"\b%s\b" % re.escape(m.group("i")), tail.split("\n}\n", 1)[0]):
            return m.group(0)                           # the inverse is read later: keep the spelled form
        return "%snw::math::VEC3Normalize(%s, %s);\n" % (m.group("ind"), a, a)
    new = NORM.sub(norm, out)
    n += new != out
    out = new
    new = LEN.sub(lambda m: "nw::math::VEC3Len(%s)" % _addr(m.group("v"), m.group("s")), out)
    n += new != out
    out = new
    if not n:
        return text
    return _include(out)


def variants(text):
    new = rewrite(text)
    return [("nwnorm", new)] if new != text else []


if __name__ == "__main__":
    sys.stdout.write(rewrite(open(sys.argv[1]).read()))
