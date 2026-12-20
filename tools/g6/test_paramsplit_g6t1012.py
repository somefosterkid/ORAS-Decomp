"""g6t1012: livesplit.split513 splits a reassigned PARAMETER web (m2c reused arg0's register as a loop counter) into a
new local; the argument's own web keeps the parameter. Run: $G6_ROOT/venv/bin/python -I tools/g6/test_paramsplit_g6t1012.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("livesplit_t", HERE / "livesplit.py")
L = importlib.util.module_from_spec(_s)
_s.loader.exec_module(L)

MSG = 'a value of type "int" cannot be assigned to an entity of type "Foo *"'
SRC = """void f(Foo *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    g(arg0);
    arg0 = 0;
    do {
        h(temp_r1 + (arg0 * 4));
        arg0 = arg0 + 1;
    } while (arg0 < 8);
}"""


def test_param_counter_web_split():
    lines = SRC.split("\n")
    fx = L.split513(lines, 6, MSG)
    assert fx == "split513", fx
    t = "\n".join(lines)
    assert lines[1].startswith("    int arg0_s"), lines[1]
    nv = lines[1].split()[1].rstrip(";")
    assert "g(arg0);" in t and "M2C_FIELD(arg0, s32 *, 8)" in t, t
    assert "%s = 0;" % nv in t and "%s = %s + 1;" % (nv, nv) in t and "(%s < 8)" % nv in t, t
    assert "f(Foo *arg0, s32 arg1) {" in lines[0]


def test_param_entry_value_reaching_refused():
    # the argument's value flows into the loop (no reassignment first): the web holding it cannot be renamed
    src = SRC.replace("    arg0 = 0;\n", "")
    lines = src.split("\n")
    n = [i for i, l in enumerate(lines) if "arg0 = arg0 + 1" in l][0] + 1
    assert L.split513(lines, n, MSG) is None
    assert "\n".join(lines) == src


def test_local_split_unchanged():
    src = """void f(Foo *a) {
    Foo *v;

    v = a;
    g(v);
    v = 0;
    do {
        v = v + 1;
    } while (v < 8);
}"""
    lines = src.split("\n")
    fx = L.split513(lines, 6, MSG)
    assert fx == "split513", fx
    assert lines[2].startswith("    int v_s"), lines


def test_slot_read_past_its_word_refused():
    src = """void f(Foo *a) {
    Foo *sp14;

    sp14 = a;
    g(&sp14);
    h(M2C_FIELD(&sp14, s32 *, 4));
    sp14 = 0;
    do {
        sp14 = sp14 + 1;
    } while (sp14 < 8);
}"""
    lines = src.split("\n")
    assert L.split513(lines, 7, MSG) is None


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
            print("ok", k)
