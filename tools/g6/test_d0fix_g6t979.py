"""g6t979: two inline deletes in one body (DllBattle:0x000151F0): the second splice used a stale offset."""
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("d0fix", str(HERE / "d0fix.py"))
d0 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(d0)

SRC = '''#include "types.h"
extern "C" void _ZdlPv();

void f(u8 *a, u8 *b) {
    if (M2C_FIELD(a, s32 *, 0x84) != 0) {
        _ZdlPv();
        M2C_FIELD(a, s32 *, 0x84) = 0;
    }
    if (M2C_FIELD(b, s32 *, 0x84) != 0) {
        _ZdlPv();
        M2C_FIELD(b, s32 *, 0x84) = 0;
    }
}
'''


def test_two_inline_deletes():
    out, heads, why = d0._inline(SRC, False)
    assert why is None, why
    assert "M2C_FIELDif" not in out and "if (if" not in out, out
    assert out.count("operator delete(M2C_FIELD(a, void **, 0x84));") == 1, out
    assert out.count("operator delete(M2C_FIELD(b, void **, 0x84));") == 1, out
    assert "_ZdlPv" not in out, out
    assert out.count("if (M2C_FIELD(") == 2, out


def test_delete_with_arg():
    src = SRC.replace('extern "C" void _ZdlPv();', 'extern "C" void _ZdlPv();\nextern "C" void _ZdaPv(s32);').replace(
        "}\n}\n", "}\n    _ZdlPv(M2C_FIELD(b, s32 *, 0x10));\n    _ZdaPv(M2C_FIELD(b, s32 *, 0x14));\n}\n")
    out, heads, why = d0._inline(src, False)
    assert why is None, why
    assert "operator delete(M2C_FIELD(b, void **, 0x10));" in out, out
    assert "_ZdlPv" not in out, out
    assert "    _ZdaPv(M2C_FIELD(b, s32 *, 0x14));" in out, out      # no rewrite used it: its decl and calls stay


if __name__ == "__main__":
    test_two_inline_deletes()
    test_delete_with_arg()
    print("test_d0fix_g6t979 OK")
