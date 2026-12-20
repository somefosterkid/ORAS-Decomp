"""vthis (g6t762): give an argument-less virtual call its object argument.

Why (armcc 4.1 temp registers, reports/g6t762.txt): a scratch value takes the lowest free one of r0-r3/r12. The game
loads the function pointer of a virtual call into r1 (ldr r1,[r0]; ldr r1,[r1,#k]; blx r1) because r0 holds the
object the call receives; a draft whose call has no argument (m2c: M2C_FIELD(*p, s32 (**)(), k)(); Ghidra:
(**(code **)(*p + k))();) lets armcc reuse r0 (ldr r0,[r0]; ldr r0,[r0,#k]; blx r0). Same instructions, other
registers: 'aligned 0' rows that can never match. The fix is the true call: the object is the first argument.
  all        every argument-less virtual call of the draft gets its object
  s<k>       only the k-th one (up to 6), for drafts where some calls really take nothing
  python3 -I tools/g6/vthis.py --test
  python3 -I tools/g6/vthis.py FILE.cpp            # list the sites
Variant module for bucketrun/beam: variants(text) -> [(label, text)].
"""
import re
import sys
from pathlib import Path

ORIGIN = "vthis"
LABEL = "vt"
M2C = re.compile(r"M2C_FIELD\(\*(\w+), ([\w ]+?)\(\*\*\)\((?:void)?\), ((?:0x)?[0-9A-Fa-f]+)\)\(\)")
GH = "(**(code **)"
CALLISH = re.compile(r"[A-Za-z_0-9]\s*\(")


def _close(s, i):
    """index of the parenthesis closing the one at s[i]"""
    d = 0
    for k in range(i, len(s)):
        d += s[k] == "("
        d -= s[k] == ")"
        if d == 0:
            return k
    return -1


def _pure(b):
    return not CALLISH.search(b) and "++" not in b and "--" not in b and "=" not in b


def sites(text):
    """[(start, end, replacement)] of the argument-less virtual calls"""
    out = []
    for m in M2C.finditer(text):
        out.append((m.start(), m.end(), "M2C_FIELD(*%s, %s(**)(...), %s)(%s)" % (m.group(1), m.group(2), m.group(3), m.group(1))))
    i = text.find(GH)
    while i >= 0:
        j = i + len(GH)
        if text[j:j + 1] == "(":
            e = _close(text, j)
            inner = text[j + 1:e] if e > 0 else ""
        else:
            x = re.match(r"\*[A-Za-z_]\w*", text[j:])
            inner, e = (x.group(0), j + x.end() - 1) if x else ("", -1)
        if e > 0 and text[e + 1:e + 4] == ")()" and inner.startswith("*"):
            d, cut = 0, None
            for k in range(len(inner) - 1, 0, -1):
                c = inner[k]
                d += c in ")]"
                d -= c in "(["
                if d == 0 and inner[k - 1:k + 2] == " + ":
                    cut = k - 1
                    break
            b = inner[1:cut] if cut else inner[1:]
            b = b.strip()
            if b and _pure(b):
                out.append((e + 2, e + 4, "(%s)" % b))
        i = text.find(GH, i + 1)
    return sorted(out)


def _variants(text):
    st = sites(text)
    if not st:
        return []

    def apply(sel):
        t = text
        for a, e, new in sorted(sel, reverse=True):
            t = t[:a] + new + t[e:]
        return t
    out = [("all", apply(st))]
    if 1 < len(st) <= 6:
        out += [("s%d" % k, apply([s])) for k, s in enumerate(st)]
    return out



def variants(text):
    """the variants, each without the m2c prelude helpers nothing reaches (preludetrim: an untrimmed draft that becomes
    code-identical is judged 'hack', not 'match')"""
    try:
        import preludetrim
    except ImportError:
        return _variants(text)
    return [(lab, preludetrim.apply(new)) for lab, new in _variants(text)]

def _test():
    a = "  M2C_FIELD(*temp_r0, s32 (**)(), 4)();\n  M2C_FIELD(*temp_r0_2, s32 (**)(...), 0x18)(temp_r0_2);\n"
    v = dict(variants(a))
    assert v["all"] == "  M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);\n  M2C_FIELD(*temp_r0_2, s32 (**)(...), 0x18)(temp_r0_2);\n", v
    b = "  (**(code **)(**(int **)(param_1 + 0x50) + 0x58))();\n  (**(code **)(*piVar2 + 4))();\n  (**(code **)*piVar3)();\n"
    v = dict(variants(b))
    assert "(**(code **)(**(int **)(param_1 + 0x50) + 0x58))(*(int **)(param_1 + 0x50));" in v["all"], v["all"]
    assert "(**(code **)(*piVar2 + 4))(piVar2);" in v["all"] and "(**(code **)*piVar3)(piVar3);" in v["all"], v["all"]
    assert set(v) == {"all", "s0", "s1", "s2"} and v["s1"].count("))();") == 1 and "(piVar2);" in v["s1"]
    assert variants("  (**(code **)(iVar1 + -8))();\n") == [], "a call through a plain function pointer has no object"
    assert variants("  (**(code **)(*next(p) + 4))();\n") == [], "an object expression with a call is not repeated"
    assert variants("  (**(code **)(*p + 4))(p, 3);\n") == [], "a call that has arguments stays"
    assert "(**(code **)(*(int *)piVar2[0x427] + 4))((int *)piVar2[0x427]);" in dict(variants("  (**(code **)(*(int *)piVar2[0x427] + 4))();\n"))["all"]
    print("vthis tests ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        _test()
    else:
        t = Path(sys.argv[1]).read_text()
        for a, e, new in sites(t):
            print(t[max(0, a - 60):e].replace("\n", " "), "->", new)
