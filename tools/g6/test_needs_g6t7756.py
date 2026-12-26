"""g6t7756: samecode.needs does not count an unused typedef of undefined3 or an M2C_FIELD statement as something missing"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import landready, samecode


def test_unused_typedef():
    t = 'typedef u32 undefined3;\nextern "C" void f(int a) {\n}\n'
    assert "undefined3" not in landready.tidy(t)
    assert samecode.needs(t)["placeholder"] == 0


def test_used_typedef_stays():
    t = 'typedef u32 undefined3;\nextern "C" void f(undefined3 *a) {\n    *a = 0;\n}\n'
    assert "typedef u32 undefined3;" in landready.tidy(t)
    assert samecode.needs(t)["placeholder"] == 1


def test_field_statement_is_no_callee():
    t = 'extern "C" void f(u8 *a) {\n    M2C_FIELD(a, void **, 0) = 0;\n    M2C_FIELD(a, void **, 4) = 0;\n}\n'
    assert samecode.needs(t)["callees"] == 0


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
