"""g6t979: m2c_draft.header_funcs (callees an included header declares: the drafter's own decl is dropped, #311)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)


def test_header_funcs():
    hd = md.header_funcs(['#include "Unk_MainState.h"'])
    assert "sub_00126174" in hd, sorted(hd)[:10]
    hd2 = md.header_funcs(['#include "DllBattle/CmdPacketBuf.h"'])
    assert "sub_DllBattle_000003B8" in hd2, sorted(hd2)[:10]
    assert md.DECL_NAME.search('extern "C" u32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);').group(1) == "sub_DllBattle_000003B8"
    assert md.DECL_NAME.search('extern "C" Foo *sub_X_00000010(...);').group(1) == "sub_X_00000010"
    assert md.header_funcs(['#include "no_such_header_g6t979.h"']) == set()


if __name__ == "__main__":
    test_header_funcs()
    print("test_hdrdecl_g6t979 OK")
