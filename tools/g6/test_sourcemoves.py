"""tests of sourcemoves.py: what each change writes, and where it stays away"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import sourcemoves as M     # noqa: E402
import srctree              # noqa: E402


def forms(fam, body, *more, params=(("p", "u8 *"), ("i", "s32"))):
    """the whole body after each move"""
    S = srctree.Src(body, params)
    out = []
    for mv in fam(S, *more):
        t, at = "", 0
        for a, b, n in sorted(mv.edits, key=lambda e: e[:2]):
            t, at = t + S.text(at, a) + " " + n + " ", b
        out.append(" ".join((t + S.text(at, len(S.s))).split()))
    return out


W = "M2C_FIELD(p, s32 *, %s)"
A = W % "4"

got = forms(M.retlocal, "f(p);\n%s = 2;\nreturn 1;\n" % A, "s32")
assert got == ["f(p); s32 ret = 1; %s = 2; return ret;" % A, "s32 ret = 1; f(p); %s = 2; return ret;" % A], got
assert not forms(M.retlocal, "f(p);\nreturn i;\n", "s32")
assert not forms(M.retlocal, "return 1;\n", "s32")

got = forms(M.retone, "if (i) {\nf(p);\nreturn 0;\n}\ng(p);\nreturn 1;\n", "bool")
assert got == ["bool ret; if (i) { f(p); ret = 0; } else { g(p); ret = 1; } return ret;"], got
got = forms(M.retone, "if (i) {\nreturn 0;\n} else {\nreturn 1;\n}\n", "s32")
assert got == ["s32 ret; if (i) { ret = 0; } else { ret = 1; } return ret;"], got
assert any("else { if (p) { ret = 0; } else { ret = 1; } }" in t for t in forms(M.retone, "if (i) {\nreturn 0;\n}\nif (p) {\nreturn 0;\n}\nreturn 1;\n", "s32"))
assert not forms(M.retone, "if (i) {\nreturn 0;\n}\ng(p);\n", "s32")
assert not forms(M.retone, "if (i) {\nreturn 0;\n}\nL:\ng(p);\nif (p) {\ngoto L;\n}\nreturn 1;\n", "s32")

assert forms(M.emptyarm, "if (i != 9) {\nf(p);\n}\n") == ["if ( i == 9 ) {} else { f(p); }"]


F = "M2C_FIELD(p, f32 *, 4) = "
assert forms(M.floatk, F + "M2C_FIELD(p, f32 *, 8) * 0.5f;\n") == ["f32 k = 0.5f; %sM2C_FIELD(p, f32 *, 8) * k ;" % F]
assert not forms(M.floatk, F + "0.5f;\n")                                       # a plain store: heldmoves.constref

U, V = ["vcvt.f32.u32 R, R"], ["vcvt.f32.s32 R, R"]
assert forms(M.ucvt, F + "(f32) (i + 1);\n", U, V) == [F + "(f32) (u32) (i + 1);"]
assert forms(M.ucvt, F + "(f32) (s32) i;\n", U, V) == [F + "(f32) ( u32 ) i;"]
assert forms(M.ucvt, F + "(f32) (u32) i;\n", V, U) == [F + "(f32) ( s32 ) i;"]
assert not forms(M.ucvt, F + "(f32) i;\n", V, V)
