"""softfpfix (g6t266): __softfp on a callee whose game call sites pass floats in core registers / on the stack.

config/g6/softfp_callees.tsv (tools/g6/softfpscan.py: callees with soft call sites and no hard one) names the
callees; the variant marks the draft's declaration or definition of such a callee (sub_ADDR / sub_Module_ADDR)
__softfp when its parameter list has a float, with the //softfp-evidence line portlint wants. (...) lists and
lists without a float are left alone: __softfp changes nothing there. EDITS is picked up by quirkfix.py."""
import re
from pathlib import Path

TSV = Path(__file__).resolve().parent.parent.parent / "config" / "g6" / "softfp_callees.tsv"
_cache = []


def table():
    """{draft symbol: first caller address}"""
    if not _cache:
        d = {}
        try:
            for ln in TSV.read_text().split("\n")[1:]:
                f = ln.split("\t")
                if len(f) >= 4:
                    m, _, a = f[0].rpartition(":")
                    d["sub_%s_%s" % (m, a[2:]) if m else "sub_" + a[2:]] = (f[3].split(",")[0], m)
        except OSError:
            pass
        _cache.append(d)
    return _cache[0]


DECL = re.compile(r'^((?:extern "C" )?)((?:[A-Za-z_][\w:]*[ \t*&]+)+)(sub_\w+)\(([^()\n]*)\)', re.M)
FLOATP = re.compile(r"\b(?:f32|float)\b(?!\s*\*)")


def softfp(text):
    t = table()

    def one(m):
        n = m.group(3)
        if n not in t or "__softfp" in m.group(2) or not FLOATP.search(m.group(4)):
            return m.group(0)
        caller, mod = t[n]
        ev = "//softfp-evidence: %s 0x%06X passes this float in a core register or at [sp] before the bl\n" % (mod or "code.bin", int(caller, 16))
        return ev + m.group(1) + "__softfp " + m.group(0)[len(m.group(1)):]
    return DECL.sub(one, text)


EDITS = [("softfp", softfp)]
