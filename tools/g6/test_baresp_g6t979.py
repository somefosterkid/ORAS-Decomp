"""g6t979: m2c_draft.bare_sp (m2c's bare 'sp' table base -> &sp0)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)

SRC = """void f(void) {
    s32 sp0;
    s32 sp4;
    if (g(M2C_FIELD((sp + (temp_r4 * 4)), s32 *, 0), -1) != 0) {
        h((&sp0)[temp_r4], sp4);
    }
}"""


def test_bare_sp():
    got = md.bare_sp(SRC)
    assert "M2C_FIELD((((u8 *) &sp0) + (temp_r4 * 4)), s32 *, 0)" in got, got
    assert "(&sp0)[temp_r4], sp4)" in got and "s32 sp4;" in got, got
    no0 = SRC.replace("    s32 sp0;\n", "")
    assert md.bare_sp(no0) == no0       # no sp0 slot declared: left (still refused)


if __name__ == "__main__":
    test_bare_sp()
    print("test_baresp_g6t979 OK")
