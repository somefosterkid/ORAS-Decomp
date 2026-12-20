"""g6t1012: draftfix.fix513 retypes a phi local (only 0 or a pointer assigned) instead of splitting it into int + _p.
Run: $G6_ROOT/venv/bin/python -I tools/g6/test_phiretype_g6t1012.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("draftfix_t", HERE / "draftfix.py")
D = importlib.util.module_from_spec(_s)
_s.loader.exec_module(D)

MSG = 'a value of type "%s" cannot be assigned to an entity of type "s32"'


def run(body, n, src="u8 *"):
    lines = body.split("\n")
    fx = D.fix513(lines, n, MSG % src, "\n".join(lines))
    return fx, lines


PHI = """void f(u8 *arg0) {
    u8 *temp_sb;
    s32 temp_r1;
    s32 var_r0;

    temp_sb = arg0;
    temp_r1 = M2C_FIELD(temp_sb, s32 *, 0x1C);
    if (temp_r1 != 0) {
        var_r0 = temp_sb + 0x1C + temp_r1;
    } else {
        var_r0 = 0;
    }
    g(var_r0 + (temp_r1 * 4));
}"""


def test_phi_byte_pointer_retyped():
    fx, lines = run(PHI, 9)
    assert fx == "phiretype", fx
    assert lines[3] == "    u8 *var_r0;", lines[3]
    assert lines[8] == "        var_r0 = temp_sb + 0x1C + temp_r1;", lines[8]
    assert not any("var_r0_p" in l for l in lines)


def test_nonbyte_pointer_offset_goes_u8():
    body = PHI.replace("    s32 temp_r1;", "    s32 temp_r1;\n    Foo *q;").replace("temp_sb + 0x1C + temp_r1", "q")
    fx, lines = run(body, 10, "Foo *")
    assert fx == "phiretype", fx
    assert lines[4] == "    u8 *var_r0;", lines[4]
    assert lines[9] == "        var_r0 = (u8 *)(q);", lines[9]


def test_nonbyte_pointer_not_offset_takes_type():
    body = PHI.replace("    s32 temp_r1;", "    s32 temp_r1;\n    Foo *q;").replace("temp_sb + 0x1C + temp_r1", "q") \
        .replace("g(var_r0 + (temp_r1 * 4));", "h(var_r0);")
    fx, lines = run(body, 10, "Foo *")
    assert fx == "phiretype", fx
    assert lines[4] == "    Foo *var_r0;", lines[4]


def test_int_assignment_still_splits():
    fx, lines = run(PHI.replace("var_r0 = 0;", "var_r0 = temp_r1;"), 9)
    assert fx == "split", fx
    assert "var_r0_p" in lines[3]


def test_int_use_still_splits():
    fx, lines = run(PHI.replace("g(var_r0 + (temp_r1 * 4));", "g(var_r0 >> 2);"), 9)
    assert fx == "split", fx


def test_disabled_by_env():
    import os
    os.environ["G6_DF_PHIRETYPE"] = "0"
    try:
        fx, _ = run(PHI, 9)
    finally:
        del os.environ["G6_DF_PHIRETYPE"]
    assert fx == "split", fx


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
            print("ok", k)
