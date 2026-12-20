"""g6t907: landlint_m2c.transform sees the definition shapes it skipped with no reason (scout '    }}' end,
Ghidra next-line brace, one-line body) and keeps the old '\\n}\\n' behaviour."""
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
spec = importlib.util.spec_from_file_location("landlint_m2c", HERE / "landlint_m2c.py")
L = importlib.util.module_from_spec(spec); spec.loader.exec_module(L)

def body_of(t):
    t = L.norm_defs(t)
    m = next(L.FDEF.finditer(t))
    e = L.close_brace(t, m.end() - 1)
    return t[m.end() + 1:e], t[e + 1:]

def test_collapsed_end():
    b, rest = body_of('extern "C" void f(u8 *a) {\n    if (a) {\n        g();\n    }}\nint z;\n')
    assert b.endswith("g();\n    }") and rest == "\nint z;\n"

def test_plain_end_unchanged():
    b, rest = body_of('extern "C" void f(u8 *a) {\n    g("}");\n}\n')
    assert b == '    g("}");\n' and rest == "\n"

def test_next_line_brace_and_one_line():
    assert body_of('extern "C" u32 * k(u8 *p)\n{\n  return 0;\n}\n')[0] == "  return 0;\n"
    assert body_of('extern "C" u8 g(u8 *a, s32 b) { return h(a); }\n')[0] == "    return h(a); "

def test_unbalanced():
    assert L.close_brace('{ { }', 0) == -1

if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"): f()
    print("ok")
