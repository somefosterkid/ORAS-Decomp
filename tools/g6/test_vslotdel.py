#!/usr/bin/env python3
"""vslotdel.py: the slot-1 call forms of the drafts become 'delete'; other calls stay (g6t1214: DllField 10CF4 family)"""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import vslotdel

HEAD = '#include "types.h"\nvoid f(u8 *p, int *q)\n{\n'
for call, obj in [("M2C_FIELD(*temp, s32 (**)(u8 **), 4)(temp);", "temp"),
                  ("M2C_FIELD(M2C_FIELD(v, u8 **, 0), s32 (**)(u8 *), 4)(v);", "v"),
                  ("(**(code **)(*piVar + 4))(piVar);", "piVar"),
                  ("(**(code **)(*(int *)p[9] + 4))((int *)p[9]);", "p[9]"),
                  ("(**(code **)(**(int **)(p + 8) + 4))(*(int **)(p + 8));", "*(int **)(p + 8)"),
                  ("m_88->vf1();", "m_88")]:
    assert vslotdel.find_calls("    " + call) == obj, (call, vslotdel.find_calls(call))
for call in ["(**(code **)(*piVar + 8))(piVar);", "(**(code **)(*piVar + 4))(other);", "x = M2C_FIELD(*v, u8 **(**)(u8 **), 4)(v);",
             "(**(code **)(*piVar + 4))(piVar, 1);", "m_88->vf3();"]:
    assert vslotdel.find_calls(call) is None, call
v = vslotdel.variants(HEAD + "    if (q != 0) {\n        (**(code **)(*q + 4))(q);\n    }\n}\n")
assert "if (q != 0) {\n        delete (Unk_Deletable *)(q);" in v["delete"]
assert "    delete (Unk_Deletable *)(q);\n}" in v["unguard"] and "if (q" not in v["unguard"]
assert '#include "Unk_Deletable.h"' in v["delete"]
assert vslotdel.variants(HEAD + "    f(p, q);\n}\n") == {}
print("ok")
