"""g6t979: m2c_draft.orphan_untagged (untagged case/default labels outside the body's one switch)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_draft_t", str(HERE / "m2c_draft.py"))
md = importlib.util.module_from_spec(spec)
spec.loader.exec_module(md)

SRC = """void f(void *arg0) {
    if (var_hi) {
        switch (temp_r1) {
        case 1:
            g();
            return;
        }
    } else {
    default:
    case 0:
    }
}"""
WANT = """void f(void *arg0) {
    if (var_hi) {
        switch (temp_r1) {
            default: goto sw_default;
            case 0: goto sw_0;
        case 1:
            g();
            return;
        }
    } else {
sw_default:
sw_0:;
    }
}"""
OK = """void f(int x) {
    switch (x) {
    case 1:
        if (y) {
        case 2:
            g();
        }
    default:
        h();
    }
}"""
TWO = SRC.replace("g();", "switch (y) {\n case 3: break;\n }")


def test_orphan_untagged():
    assert md.orphan_untagged(SRC) == WANT, md.orphan_untagged(SRC)
    assert md.orphan_untagged(OK) == OK
    assert md.orphan_untagged(TWO) == TWO       # two switches: whose label is it? left alone
    irr = SRC.replace("switch (temp_r1) {", "switch (temp_r1) {                           /* irregular */")
    assert md.orphan_untagged(irr) == WANT.replace("switch (temp_r1) {", "switch (temp_r1) {                           /* irregular */")


if __name__ == "__main__":
    test_orphan_untagged()
    print("test_orphanu_g6t979 OK")
