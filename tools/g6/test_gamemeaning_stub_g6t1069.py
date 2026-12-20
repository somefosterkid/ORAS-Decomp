"""tests: gamemeaning.dropped_args resolves a CRO import stub to its target's paramcount (g6t1069).
python3 -I tools/g6/test_gamemeaning_stub_g6t1069.py   (needs config/as-rev2/imports.csv + config/g6/paramcount.json)"""
import sys
from pathlib import Path
here = Path(__file__).resolve().parent
sys.path[:0] = [str(here), str(here.parent)]
import gamemeaning as g

assert g._stub_key("DllBattle", 0x958) == "code.bin:11CA2C"
assert g._stub_key("code.bin", 0x958) is None
assert g._stub_key("DllBattle", 0x1) is None
short = 'extern "C" s32 sub_DllBattle_00000958(void *);\nvoid f(void *p) {\n  sub_DllBattle_00000958(p);\n}\n'
full = 'extern "C" s32 sub_DllBattle_00000958(void *, s32, s32, s32);\nvoid f(void *p) {\n  sub_DllBattle_00000958(p, 1, 2, 3);\n}\n'
assert g.dropped_args(short) == ["sub_DllBattle_00000958"]       # target reads 4 registers, confirmed by its entry
assert g.dropped_args(full) == []
print("ok")
