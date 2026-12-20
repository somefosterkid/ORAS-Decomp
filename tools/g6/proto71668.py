"""proto71668 (g6t864): the DllBattle sub_DllBattle_00071668 family prototype (g6t850: 343 differ rows call it).

The callee returns a full word (ldr r0,[r0,#0xc4]); the game masks at the use (and r1,r0,#0xff into the u8 parameter of
sub_DllBattle_00058C4C arg 2 / sub_DllBattle_0006FCC0 arg 3, uxth into u16 locals). Drafts declare it u8/u16/u32 or
variadic, so the mask vanishes or moves. Variants (drafts that declare it themselves):
  p71668a   sub_DllBattle_00071668 declared 's32 (s32)'
  p71668b   a + the callees' own declarations typed from the game: 58C4C (void *, u8), 6FCC0 (void *, s32, u8)
            where the draft declares them with (...)
g6t850 hand rows: 7 matches + 2 closer of 23 tried. variants(text) [(label, text)].
"""
import re

LABEL = "p71668"
_D = re.compile(r'^extern "C" [^\n;]*\bsub_DllBattle_00071668\s*\([^)\n]*\)\s*;', re.M)
_C = {}   # p71668b (callee decls typed (void *, u8) etc.): 0 better of 50, 33 compile errors on the g6t864 sample: dropped
NEW = 'extern "C" s32 sub_DllBattle_00071668(s32);'


def variants(text):
    if "sub_DllBattle_00071668" not in text:
        return []
    a = _D.sub(NEW, text)
    out = []
    if a != text:
        out.append(("p71668a", a))
    b = a
    for sym, par in _C.items():
        b = re.sub(r'^(extern "C" [^\n;(]*\b' + sym + r')\s*\(\.\.\.\)\s*;', lambda m: m.group(1) + par + ";", b, flags=re.M)
    if b != a:
        out.append(("p71668b", b))
    return out


if __name__ == "__main__":
    import sys
    for lab, t in variants(open(sys.argv[1]).read()):
        print(lab, len(t))
