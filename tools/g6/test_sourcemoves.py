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

T, C = ["teq R, #1"], ["cmp R, #1"]
assert forms(M.teqxor, "if (i == 1) {\nf(p);\n}\n", T, C) == [
    "s32 teq; if ( (teq = (i) ^ 1, teq == 0) ) { f(p); }", "s32 teq; teq = (i) ^ 1; if ( teq == 0 ) { f(p); }"]
got = forms(M.teqxor, "if (p != 0 && g(p) != 1) {\nf(p);\n}\n", T, C)
assert got == ["s32 teq; if (p != 0 && (teq = (g(p)) ^ 1, teq != 0) ) { f(p); }"], got
assert forms(M.teqxor, "if (i == 1) {\nf(p);\n}\n", T, T) == []
assert not forms(M.teqxor, "if (i == 0) {\nf(p);\n}\n", T, C)
assert any("(i) ^ j" in t for t in forms(M.teqxor, "g(i != j);\n", T, C, params=(("i", "s32"), ("j", "s32"))))
assert not forms(M.teqxor, "if (i == j) {\n}\n", T, C, params=(("i", "u64"), ("j", "u64")))


class Moved:
    @staticmethod
    def of(S, a, b):
        return [["moveq R, #1"]]


got = forms(M.boolif, "bool r = false;\nif (i != 2) {\nr = true;\n}\nf(r);\n", Moved)
assert "bool r; if (i == 2) r = false; else r = true; f(r);" in got, got
got = forms(M.boolif, "bool r = i != 2;\nf(r);\n", Moved)
assert "bool r; if (i == 2) r = false; else r = true; f(r);" in got, got
assert not forms(M.boolif, "s32 r = i + 2;\nf(r);\n", Moved)
assert not forms(M.boolif, "bool r = false;\nif (r) {\nr = true;\n}\n", Moved)
assert any("teq = (i) ^ true" in x for x in forms(M.teqxor, "if (i != true) {\n}\n", T, C))
got = forms(M.teqxor, "bool r;\nif (!r) {\nf(p);\n}\n", T, C)
assert len(got) == 2 and all("(r) ^ 1" in x and "!= 0" in x for x in got), got
got = forms(M.teqxor, "if (i ^ 1) {\n}\n", T, C)
assert len(got) == 1 and "teq = i ^ 1; if ( teq != 0" in got[0], got
got = forms(M.teqxor, "if (p && nw::ut::CheckFlag<u32>(i, 1U)) {\n}\n", T, C)
assert len(got) == 1 and "(teq = (nw::ut::CheckFlag<u32>(i, 1U)) ^ 1, teq == 0)" in got[0], got
assert not forms(M.teqxor, "if (i) {\n}\nif (f(p)) {\n}\n", T, C)

# g6t2969: rejoin
got = forms(M.rejoin, "s32 r;\nr = 0;\nif (p != 0) {\nr = g(p);\n}\nif (r == 0) {\nf(p);\n}\n")
assert any("{ const s32 &jt1 = 0; r = jt1; }" in t and "const s32 &jt2 = g(p); r = jt2;" in t for t in got), got
got = forms(M.rejoin, "s32 r = p ? g(p) : 0;\nif (!r) {\nf(p);\n}\n")
assert any("const s32 &r = p ? g(p) : 0;" in t for t in got), got
got = forms(M.rejoin, "if (ask(p) == 0) {\nf(p);\n}\n")
assert got == ["const int &jt = ask(p); if ( jt == 0) { f(p); }"], got
assert not forms(M.rejoin, "if (i != 0 && ask(p) == 0) {\nf(p);\n}\n", params=(("i", "const s32 &"),))
assert M.threaded({0: "cmp r0, #0", 4: "beq #0x10c", 8: "blx r1", 12: "cmp r0, #0"}, 0x100) == 1
assert M.threaded({0: "cmp r0, #0", 4: "beq #0x110", 8: "blx r1", 12: "cmp r0, #0"}, 0x100) == 0

# locals3 (g6t3467): the three parts of a vector are worked out first; never past a call or a part written before
got = forms(M.locals3, "p->x = q->x * 2.0f;\np->y = q->y * 2.0f;\np->z = q->z * 2.0f;\n", params=(("p", "Vec3 *"), ("q", "Vec3 *")))
assert got == ["f32 part0 = q->x * 2.0f; f32 part1 = q->y * 2.0f; f32 part2 = q->z * 2.0f; p->x = part0; p->y = part1; p->z = part2;"], got
assert not forms(M.locals3, "p->x = f(1);\np->y = q->y * 2.0f;\np->z = q->z;\n", params=(("p", "Vec3 *"), ("q", "Vec3 *")))
assert not forms(M.locals3, "p->x = q->x * 2.0f;\np->y = p->x * 2.0f;\np->z = q->z;\n", params=(("p", "Vec3 *"), ("q", "Vec3 *")))
assert not forms(M.locals3, "p[0] = i + 1;\np[1] = i;\np[2] = 3;\n", params=(("p", "s32 *"), ("i", "s32")))
# setvec (g6t3863): the three parts written through the out-of-line setter; never past a call or a part written before
got = forms(M.setvec, "v.x = q->x;\nv.y = 0.0f;\nv.z = q->z * 2.0f;\n", params=(("v", "Vec3 &"), ("q", "Vec3 *")))
assert got == ["v.Set(q->x, 0.0f, q->z * 2.0f);"], got
assert not forms(M.setvec, "v.x = f(1);\nv.y = 0.0f;\nv.z = q->z;\n", params=(("v", "Vec3 &"), ("q", "Vec3 *")))
assert not forms(M.setvec, "v.x = q->x;\nv.y = v.x;\nv.z = q->z;\n", params=(("v", "Vec3 &"), ("q", "Vec3 *")))
# localsn (g6t3705): neighbouring words of one object are loaded first, then stored; never past a call or a word written before
W2 = (("p", "s32 *"), ("q", "s32 *"))
got = forms(M.localsn, "p[1] = q[4];\np[2] = q[5];\n", params=W2)
assert len(got) == 1 and got[0].index("q[5]") < got[0].index("p[1] ="), got
assert not forms(M.localsn, "p[1] = q[4];\np[3] = q[5];\n", params=W2)
assert not forms(M.localsn, "p[1] = q[4];\np[2] = p[1];\n", params=W2)
assert not forms(M.localsn, "p[1] = q[4];\np[2] = f(1);\n", params=W2)
assert len(forms(M.localsn, "p[1] = -1;\np[2] = -1;\n", params=W2)) == 1

# loopfor (g6t3693): do .. while <-> for / while; for -> do only with literal bounds that run once
got = forms(M.loopfor, "s32 j = 0;\ndo {\nf(p, j);\nj++;\n} while (j < i);\n")
assert got == ["s32 j = 0; for (; j < i; j++) { f(p, j); }"], got
got = forms(M.loopfor, "do {\nf(p);\n} while (g(p));\n")
assert got == ["while (g(p)) { f(p); }"], got
got = forms(M.loopfor, "for (s32 j = 0; j < 8; j++) {\nf(p, j);\n}\n")
assert got == ["{ s32 j = 0; do { f(p, j); j++; } while (j < 8); }"], got
assert not forms(M.loopfor, "for (s32 j = 0; j < i; j++) {\nf(p, j);\n}\n")
assert not forms(M.loopfor, "s32 j = 0;\ndo {\nif (j) continue;\nj++;\n} while (j < i);\n")
