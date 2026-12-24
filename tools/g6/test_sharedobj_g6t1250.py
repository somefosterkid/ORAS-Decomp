"""tests of sharedobj.py: python3 tools/g6/test_sharedobj_g6t1250.py"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import sharedobj as X
sys.stdout.reconfigure(line_buffering=True)
C = "sub_DllBattle_0006FCC0"
assert X.tag_class(C, ["arg1", "0xB", "arg2"]) == "Btl_CmdKindB"
assert X.tag_class(C, ["arg1", "kind", "arg2"]) is None          # no constant tag: no class
assert X.tag_class("sub_main_00000000", ["a", "3"]) is None
class S:                                                         # two widths at one offset are a conflict, never a guess
    res = {"M": {1: {"acc": {(("r", 9), 4): {(1, "x")}, (("r", 9), 8): {(4, "f"), (4, "u")}}, "passes": []}}}
assert X.tag_fields(S, [("M", 1, 9)], set())[0] == {4: "u8"} and len(X.tag_fields(S, [("M", 1, 9)], set())[2]) == 1
assert X.uncast("(Foo *)(a->m_4)") == "a->m_4"
print("ok")
