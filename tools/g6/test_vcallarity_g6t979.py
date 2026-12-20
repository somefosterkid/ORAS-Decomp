"""g6t979: m2c_draft.vcall_arity (a slot call passing fewer arguments than m2c's slot type, #165)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)

CASES = [
    ("    M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32, s32 *), 0xAC)(temp_r5, 0);",
     "    M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0xAC)(temp_r5, 0);"),
    ("    x = M2C_FIELD(M2C_FIELD(a, u8 **, 0), s32 (**)(u8 *, s32), 8)(f(a, 1));",
     "    x = M2C_FIELD(M2C_FIELD(a, u8 **, 0), s32 (**)(u8 *), 8)(f(a, 1));"),
    # refused: full arity, more args, a variadic type, a data field, a field not called
    ("    M2C_FIELD(*p, s32 (**)(u8 **, s32), 0xAC)(p, 0);", None),
    ("    M2C_FIELD(*p, s32 (**)(u8 **), 0xAC)(p, 0);", None),
    ("    M2C_FIELD(*p, s32 (**)(u8 **, ...), 0xAC)(p);", None),
    ("    y = M2C_FIELD(p, s32 *, 4) + (q);", None),
    ("    y = M2C_FIELD(p, s32 (**)(u8 **, s32), 4);", None),
]


def test_vcall_arity():
    for src, want in CASES:
        got = md.vcall_arity(src)
        assert got == (want or src), (src, got)


if __name__ == "__main__":
    test_vcall_arity()
    print("test_vcallarity_g6t979 OK")
