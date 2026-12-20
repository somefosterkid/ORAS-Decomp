"""g6t979: the BITWISE_BC prelude (bitcast pointer <-> float, #171) and its fix_errors trigger."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import m2c_bake
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)


def test_bitcast():
    src = "a\n" + m2c_bake.BITWISE + "\nb\n"
    assert md.bitcast_171(src, '"x.cpp", line 2: Error:  #171: invalid type conversion')
    assert not md.bitcast_171(src, '"x.cpp", line 4: Error:  #171: invalid type conversion')
    bc = m2c_bake.MACROS_BC + "\nint f(void) { return 1; }\n"
    assert m2c_bake.split_macros(bc)[1].strip().startswith("int f"), "the BC prelude is a known prelude"
    assert m2c_bake.real_prelude(bc) == bc, "real_prelude keeps the BC prelude"


if __name__ == "__main__":
    test_bitcast()
    print("test_bitcast_g6t979 OK")
