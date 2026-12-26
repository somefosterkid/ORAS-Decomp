#!/usr/bin/env python3
"""g6t7610: stkgrow never offers a local array larger than what the source uses."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import regfix2

B = "    s32 s1[3];\n    f(&s1);\n    s1[0] = 0;\n"
assert not regfix2.grow_body(B, 8), regfix2.grow_body(B, 8)
# accepted: the source already indexes the element the growth declares
B2 = "    s32 s1[3];\n    f(&s1);\n    s1[4] = 0;\n"
assert any("s1[5]" in nb for _, nb in regfix2.grow_body(B2, 8))
print("ok")
