#!/usr/bin/env python3
"""g6t2588: formclean.py's text rewrites"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import formclean as F
import gototidy as G


def fn(body, sig='extern "C" void f(u8 *arg0) {'):
    return '#include "types.h"\n' + sig + "\n" + body + "}\n"


def body(t):
    return G.split_func(t)[1]


# norm: copies of the first parameter and a pointer constant of the vtable go, calls keep their parentheses
t = F.norm(fn("    s32* p = &data_X_00000010;\n    u8 * c = arg0;\n    M2C_FIELD(c, s32 **, 0) = &(*p);\n    g(c);\n"))
assert "M2C_FIELD(arg0, s32 **, 0) = &data_X_00000010;" in t and "g(arg0);" in t and " c" not in t, t
# a store through this is no copy of it, a variable set twice stays
t = F.norm(fn("    *arg0 = &data_X_00000010;\n    u8 *c = arg0;\n    c = 0;\n    g(c);\n"))
assert "*arg0 = &data_X_00000010;" in t and "g(c);" in t, t
# goto shapes
b = body(fn("    if (a) goto L;\n    if (b) goto L;\n    g();\nL:\n    h();\n"))
assert F._merge(b) == 1 and b[0] == "if ((a) || (b)) goto L;", b
b = body(fn("    if (a) {\n        if (b) goto L;\n    } else {\nL:\n        h();\n    }\n"))
assert F._orelse(b) == 1 and b[0]["arms"] == [["if ((!(a)) || (b)) {", ["h();"]]], b
b = body(fn("    goto L;\n    do {\n        g();\nL:\n    } while (a);\n"))
assert F._entry(b) == 1 and b[0]["arms"] == [["while (a) {", ["g();"]]], b
# unused locals: a pure value goes, a call stays
log = '"x.cpp", line 3: Warning:  #177-D: variable "v" was declared but never referenced\n' \
      '"x.cpp", line 4: Warning:  #550-D: variable "w" was set but never used\n'
t = F.drop_unused(fn("    s32 v;\n    s32 w = g(arg0);\n    h();\n"), log)
assert "s32 v;" not in t and "g(arg0)" in t and "h();" in t, t
print("test_formclean ok")
