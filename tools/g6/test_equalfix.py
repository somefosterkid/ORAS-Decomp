"""equalfix.py's text steps (no compiler)"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import equalfix as E
import gototidy as G

t = E.unused_forms('typedef u32 code_t;\nstatic inline int H(int x) {\n    return x;\n}\nextern "C" void f(int *p) {\n    s32 spare;\n    *p = 0;\n}\n', "")
assert next(t).split() == 'extern "C" void f(int *p) { *p = 0; }'.split()

a = list(E.alias_forms("void f(S *s) {\n    s32 *at_1 = &s->m;\n    *at_1 = 2;\n}\n"))
assert a == ["void f(S *s) {\n    s->m = 2;\n}\n"], a
assert not list(E.alias_forms("void f(int b) {\n    int c = b;\n    c++;\n    g(c);\n}\n"))

a = next(E.expanded("void f(int x) {\n    if (x) {\n        g();\n        goto out;\n    }\n    h();\nout:\n    k();\n}\n"))
assert G.ngotos(a) == 0 and a.count("k();") == 1, a
assert E.plain("    goto check;\n    do {\n        i++;\ncheck:\n    } while (i < n);\n") == "    while (i < n) {\n        i++;\n    }\n"
print("ok")
