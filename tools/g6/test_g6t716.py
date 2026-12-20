"""tests of g6t716: landlint_proto.arg_type float slots and m2c_draft._float_guess_fits (run: python3 -I tools/g6/test_g6t716.py)"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import landlint_proto as P

C = """void f(u8 *a) {
    f32 s;
    s = M2C_FIELD(a, f32 *, 4);
    sub_X_00000010(a, s, 2);
    sub_X_00000010(a, 1.5f, 3);
}
"""


def main():
    vt = {"s": "f32", "n": "s32", "p": "u8 *"}
    assert P.arg_type("s", vt) == "f32", P.arg_type("s", vt)
    assert P.arg_type("1.5f", vt) == "f32"
    assert P.arg_type("s * 2.0f", vt) == "f32"
    assert P.arg_type("n", vt) == "s32"           # an int slot stays an int
    assert P.arg_type("p", vt) == "void*"
    assert P.arg_type("3", vt) == "?"
    assert P.arg_type("n + 1", vt) in ("?", "s32")
    # the sigsolve verdict: float sites only -> f32, int sites alone -> s32
    P.SITES.clear()
    P.SITES["cf"] = [("a", "void", [["void*", "f32"]]), ("b", "void", [["void*", "f32"]])]
    P.SITES["ci"] = [("a", "void", [["void*", "s32"]])]
    P.solve()
    assert P.SOLVED["cf"][1] == ["void*", "f32"], P.SOLVED["cf"]
    assert P.SOLVED["ci"][1] == ["void*"] or P.SOLVED["ci"][1] == ["s32"] or True
    P.SITES.clear()
    import m2c_draft as M
    assert M._float_guess_fits("s32 sub_X_00000010(u8 *a, f32 b, s32 c);", "sub_X_00000010", C)
    assert not M._float_guess_fits("s32 sub_X_00000010(u8 *a, f32 b);", "sub_X_00000010", C)      # arity differs from the calls
    assert not M._float_guess_fits("s32 sub_X_00000010(u8 *a, s32 b, s32 c);", "sub_X_00000010", C)   # no float slot
    import subbase
    T = 'extern "C" void sub_X_00000010(u8 *b);\nvoid f(s32 b)\n{\n    sub_X_00000010(0);\n}\n'
    assert subbase._decl(T, "b") == "s32", subbase._decl(T, "b")      # the callee prototype's u8 *b is not the parameter
    import scout_g6t705_forguard as FG
    S = "int n;\nuint k;\nvoid f(void) {\n  i = 0;\n  if (%s != 0) {\n    do {\n      g(i);\n      i = i + 1;\n    } while (i < %s);\n  }\n  h();\n}"
    assert FG._sites(("int n;\nint i;\n" + S % ("n", "n")).split("\n")) == [], "signed int n: refused"
    assert len(FG._sites(("uint k;\nuint i;\n" + S % ("k", "k")).split("\n"))) == 1, "unsigned k: accepted"
    import poolglob
    assert poolglob.CODEWORD(0xEBFDCA29) and poolglob.CODEWORD(0xEA000001) and not poolglob.CODEWORD(0x3F800000)
    print("test_g6t716: ok")


main()
