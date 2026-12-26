#!/usr/bin/env python3
"""python3 tools/g6/test_formmoves.py: the texts formmoves.py writes (no compiler, no game data)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import formmoves as F     # noqa: E402

assert F.abs_text("if (x < 0.0f) {\n    x = -x;\n}") == "x = x >= 0.0f ? x : -x;"
assert F.abs_text("if (!(v >= 0.0f)) { v = - v; }") == "v = v >= 0.0f ? v : -v;"
assert F.abs_text("if (x < 0.0f) { y = -x; }") is None and F.abs_text("if (x < 1.0f) { x = -x; }") is None
A, B = "M2C_FIELD(p, s32 *, 0x210) = -1;", "M2C_FIELD((p + 0x210), s32 *, 4) = -1;"
assert F.wide_text(A, B) == F.wide_text(B, A) == "M2C_FIELD(p, long long *, 0x210) = -1;"
assert F.wide_text(A, "M2C_FIELD(p, s32 *, 0x214) = 0;") is None and F.wide_text(A, "M2C_FIELD(q, s32 *, 0x214) = -1;") is None
assert F.wide_text(A, "M2C_FIELD(p, s16 *, 0x214) = -1;") is None and F.wide_text(A, A) is None
print("ok")
