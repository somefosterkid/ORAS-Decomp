"""tests of heldmoves.py: what each edit writes, and where it stays away"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import heldmoves as H       # noqa: E402
import srctree              # noqa: E402


def forms(fam, body, params=(("p", "u8 *"),)):
    S = srctree.Src(body, params)
    out = []
    for m in fam(S):
        t = [S.text(0, len(S.s))] if not m.edits else []
        out.append((m.kind, [n for _, _, n in m.edits]))
        assert not t
    return out


two = "M2C_FIELD(p, s32 *, 4) = 0;\nM2C_FIELD(p, s32 *, 8) = 0;\n"
got = forms(H.storeat, two)
assert ("storeat", ["{ s32 *at = &M2C_FIELD(p, s32 *, 4); *at ", " }"]) in got
assert any(len(e) == 3 and e[1] == "at[1] " for _, e in got), got                       # the run through one address
assert not any(len(e) == 3 for _, e in forms(H.storeat, two.replace("8)", "0xC)")))      # no neighbours
assert not forms(H.storeat, "M2C_FIELD(p, s32 *, 4) = f(p);\n")                          # a call runs before or after the address: not known

got = forms(H.constants, "f(p, 6, 0);\n")
assert ("constargs", ["s32 k = 6;\ns32 k_2 = 0;\n", "k", "k_2"]) in got
assert ("constref", ["const s32 &k = 6;\n", "k"]) in got
assert forms(H.constants, "M2C_FIELD(p, u8 *, 4) = 3;\n") == [("constref", ["const u8 &c = 3;\n", " c"])]
assert not any(k == "constargs" for k, _ in forms(H.constants, "f(p, 6);\n"))            # one alone is ordermoves.hold

got = forms(H.holdall, "f(M2C_FIELD(p, s32 *, 4), M2C_FIELD(p, f32 *, 8));\n")
assert got == [("holdall", ["s32 val = M2C_FIELD(p, s32 *, 4);\nf32 val_2 = M2C_FIELD(p, f32 *, 8);\n", "val", "val_2"])], got
assert not forms(H.holdall, "f(g(p), M2C_FIELD(p, f32 *, 8));\n")

D = 'extern "C" void g(u8 *, s32, f32);\nextern "C" void sub(u8 *a) {\n    g(a, 0, 1.0f);\n}\n'
v = dict(H.floatorder(D, ["vldr R, [pc]", "mov R, #0"], ["mov R, #0", "vldr R, [pc]"]))
assert list(v) == ["floatorder:g 1"]
assert "void g(u8 *, f32, s32);" in v["floatorder:g 1"] and "g(a, 1.0f, 0);" in v["floatorder:g 1"]
assert not H.floatorder(D, ["mov R, #0"], ["mov R, #1"])                                 # no float instruction differs
assert not H.floatorder(D.replace("0, 1.0f", "h(a), k(a)"), ["vldr R, [pc]"], ["mov R, #0"])     # two calls keep their order
print("ok")
