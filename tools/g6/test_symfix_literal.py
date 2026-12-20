"""g6t790: symfix.rewrite turns a bare '&data_X' call argument into the game's literal (cause literal) and leaves other uses."""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent.parent), str(Path(__file__).resolve().parent)]
import symfix

SRC = "extern s32 data_00113A78;\nvoid f() {\n    sub_main_00133218(&data_00113A78,0);\n}\n"


def test_literal_argument():
    out = symfix.rewrite(SRC, {"data_00113A78": "0xF4240"}, {"data_00113A78": "literal"})
    assert "sub_main_00133218( 0xF4240,0)" in out and "extern s32 data_00113A78" not in out


def test_other_use_kept():
    src = SRC + "int g() { return data_00113A78; }\n"
    out = symfix.rewrite(src, {"data_00113A78": "0xF4240"}, {"data_00113A78": "literal"})
    assert "return data_00113A78" in out and "extern s32 data_00113A78" in out


if __name__ == "__main__":
    test_literal_argument(); test_other_use_kept(); print("ok")
