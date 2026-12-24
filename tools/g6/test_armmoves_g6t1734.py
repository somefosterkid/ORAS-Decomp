"""g6t1734: the structmoves armtail / armhoist"""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import srctree
import structmoves as M


def made(fam, body):
    S = srctree.Src(body, ())
    out = []
    for mv in fam(S):
        (a, b, new), = mv.edits
        out.append(" ".join((S.text(0, a) + " " + new + " " + S.text(b, len(S.s))).split()))
    return out


got = made(M.armtail, "if (c) { p[0] = 1; } else { p[0] = 2; } f(p);")
assert len(got) == 1 and got[0].count("f(p)") == 2, got
assert not made(M.armtail, "if (c) { return; } else { p[0] = 2; } f(p);")
assert not made(M.armtail, "if (c) { p[0] = 1; } else { p[0] = 2; } s32 x = 1;")
got = made(M.armhoist, "if (c) { p[0] = 1; f(p); } else { p[0] = 2; f(p); }")
assert len(got) == 1 and got[0].count("f(p)") == 1, got
assert not made(M.armhoist, "if (c) { f(p); } else { g(p); }")
print("ok")
