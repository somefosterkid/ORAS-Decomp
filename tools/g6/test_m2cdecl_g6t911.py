"""g6t911: m2c_draft declaration fixes (#101 already declared): home_params drops a pointer / commented slot
declaration, SP_DECL sees a function-pointer slot. Run: $G6_ROOT/venv/bin/python -I tools/g6/test_m2cdecl_g6t911.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("m2c_draft_t", HERE / "m2c_draft.py")
M = importlib.util.module_from_spec(_s)
_s.loader.exec_module(M)


def test_home_params_commented_pointer_slot():
    c = ("void f(s32 *arg0, u32 arg1) {\n    Unk_A *sp4;                                        /* compiler-managed */\n"
         "    u32 sp8;\n    sp4 = arg1;\n    g(sp4);\n}\n")
    out = M.home_params(c)
    assert "sp4" not in out and out.count("arg1") == 2, out


def test_sp_decl_function_pointer():
    for s in ("    s32 (**sp2C)(s32 *);", "    u32 sp2C;", "    s32 *sp2C;", "    u8 sp2C[4];"):
        assert re.search(M.SP_DECL % "sp2C", s, re.M), s
    for s in ("    sp2C = g(x);", "    if (sp2C) g();", "    return sp2C;"):
        assert not re.search(M.SP_DECL % "sp2C", s, re.M), s


if __name__ == "__main__":
    for _k, _f in sorted(globals().items()):
        if _k.startswith("test_"):
            _f()
    print("test_m2cdecl_g6t911 ok")
