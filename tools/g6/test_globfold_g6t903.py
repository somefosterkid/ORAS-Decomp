"""g6t903: globfold rewrites M2C_FIELD on a declared global to its member; refuses unknown offsets / other uses."""
import importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent


def load():
    spec = importlib.util.spec_from_file_location("globfold_t903", HERE / "globfold.py")
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m); return m


SRC = '''#include "types.h"
extern s32 data_DllBattle_00109364;
void f(void)
{
    if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) != 0x109D) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x109D;
    }
}
'''


def test_member():
    g = load()
    new, done = g.rewrite(SRC)
    assert done and done[0][0] == "data_DllBattle_00109364", done
    assert "M2C_FIELD" not in new and "extern s32 data_DllBattle_00109364;" not in new
    assert '#include "%s"' % done[0][1] in new
    assert ("data_DllBattle_00109364.m_step" in new) or ("data_DllBattle_00109364.m_64" in new), new


def test_unknown_offset_refused():
    g = load()
    src = SRC.replace("0x64", "0x7")
    new, done = g.rewrite(src)
    assert done == [] and new == src


def test_other_address_use_refused():
    g = load()
    src = SRC.replace("void f(void)\n{", "void f(void)\n{\n    g(&data_DllBattle_00109364);")
    new, done = g.rewrite(src)
    assert done == [] and new == src


if __name__ == "__main__":
    test_member(); test_unknown_offset_refused(); test_other_address_use_refused(); print("ok")
