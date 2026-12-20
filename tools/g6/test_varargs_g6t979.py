"""g6t979: m2c_draft.varargs_guess keeps the callee name (#40 on pointer-to-function returns)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)


def test_varargs_guess():
    assert md.varargs_guess("s32 f(s32, u8 *);", "f") == "s32 f(...);"
    assert md.varargs_guess("s32 *(***f(void))(u8 *, s32, s32);", "f") == "s32 *(***f(...))(u8 *, s32, s32);"
    assert md.varargs_guess("s32 g(s32);", "f") == "s32 g(...);"


if __name__ == "__main__":
    test_varargs_guess()
    print("test_varargs_g6t979 OK")
