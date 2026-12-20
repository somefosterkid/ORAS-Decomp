"""g6t979: m2c_draft.pmf_vword retypes the PMF ptr word of the virtual arm as s32 (#852 drafts compile)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)

CASES = [
    ("x = M2C_FIELD((*temp_r2_2 + M2C_FIELD(temp_r0_4, s32 (**)(s32 *), 4)), s32 (**)(s32 *), 0);",
     "x = M2C_FIELD((*temp_r2_2 + M2C_FIELD(temp_r0_4, s32 *, 4)), s32 (**)(s32 *), 0);"),
    ("v = M2C_FIELD((M2C_FIELD((arg0 + (t >> 1)), s32 *, 0) + M2C_FIELD(t1, s32 (**)(), 0)), s32 (**)(), 0);",
     "v = M2C_FIELD((M2C_FIELD((arg0 + (t >> 1)), s32 *, 0) + M2C_FIELD(t1, s32 *, 0)), s32 (**)(), 0);"),
    # refused: a plain data field sum, a variable operand, a non-function outer type
    ("v = M2C_FIELD((a + M2C_FIELD(b, s32 *, 4)), s32 *, 0);", None),
    ("v = M2C_FIELD((*q + var_r2), s32 (**)(s32 *, u32), 0);", None),
    ("v = M2C_FIELD((a + M2C_FIELD(b, s32 (**)(), 4)), s32 *, 0);", None),
    ("v = M2C_FIELD((a + M2C_FIELD(b, s32 (**)(), 4)) + 1, s32 (**)(), 0);", None),
]


def test_pmf_vword():
    for src, want in CASES:
        got = md.pmf_vword(src)
        assert got == (want or src), (src, got)


VV = """    var_r2 = M2C_FIELD(temp_r0_4, s32 (**)(s32 *, u32), 0x101C);
    temp_r0_5 = M2C_FIELD(temp_r0_4, s32 *, 0x1020);
    if (temp_r0_5 & 1) {
        var_r2 = M2C_FIELD((*temp_r0_6 + var_r2), s32 (**)(s32 *, u32), 0);
    }"""


def test_pmf_vvar():
    got = md.pmf_vword(VV)
    assert "var_r2 = M2C_FIELD((*temp_r0_6 + M2C_FIELD(temp_r0_4, s32 *, 0x101C)), s32 (**)(s32 *, u32), 0);" in got, got
    moved = VV.replace("    temp_r0_5 =", "    temp_r0_4 = q;\n    temp_r0_5 =")
    assert md.pmf_vword(moved) == moved      # the base changed in between: not the same load


if __name__ == "__main__":
    test_pmf_vword()
    test_pmf_vvar()
    print("test_pmfvword_g6t979 OK")
