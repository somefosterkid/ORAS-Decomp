#!/usr/bin/env python3
"""newexpr.nullforms: the variants keep the new-expression once and normalise its result."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import newexpr

src = "    v = (__typeof__(v))(void*)new (h) Cls((void*)(f(a)));\n    w = (__typeof__(w))v;\n"
out = newexpr.nullforms(src)
assert out["n0"].count("new (h) Cls") == 1 and "v = made ? (__typeof__(v))(void*)made : 0;" in out["n0"]
assert "if (!v) v = 0;" in out["j0"] and "if (made) w = " in out["p0"]
assert newexpr.nullforms("    x = renew(a);\n") == {}
print("OK")
