"""g6t979: struct_ptr_math does not read a product of m2c variables as a pointer declaration."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)


def test_product_not_decl():
    c = "    s32 sp30;\n    x = (var_r5 * sp30) + 2;\n    y = (sp30 - 1);\n"
    assert md.struct_ptr_math(c) == c, md.struct_ptr_math(c)
    c2 = "    Foo *p;\n    y = p + 8;\n"
    assert "((Foo *) &M2C_FIELD(p, u8 *, 8))" in md.struct_ptr_math(c2), md.struct_ptr_math(c2)


if __name__ == "__main__":
    test_product_not_decl()
    print("test_spmvar_g6t979 OK")
