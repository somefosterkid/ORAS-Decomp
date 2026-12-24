#!/usr/bin/env python3
"""tests of stackctor.edit: declaration for constructor, no destructor calls, a block of its own only when statements follow"""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import stackctor as s  # noqa: E402

CT, DT = s.table()
HEAD = '''//! 0x00100000 sub_00100000
#include "types.h"
extern "C" s32 sub_0012B740(...);
extern "C" s32 sub_0012B7B4(s32 *);
extern "C" s32 sub_00200000(s32 *);
extern "C" s32 sub_00200004(...);

extern "C" void sub_00100000(u8 *arg0) {
    s32 sp8;
    s32 heap;
    heap = M2C_FIELD(arg0, s32 *, 4);
'''


def flat(t):
    return re.sub(r"\s+", " ", t)


def main():
    t, objs = s.edit(HEAD + "    sub_0012B740(&sp8, 0x20, heap);\n    sub_00200000(&sp8);\n    sub_0012B7B4(&sp8);\n}\n", CT, DT, True)
    f = flat(t)
    assert objs == [("Unk_main_vtable_005DE3BC", "sp8")], objs
    assert "Unk_main_vtable_005DE3BC sp8(0x20, heap); sub_00200000(&sp8); }" in f, f
    assert "Unk_main_Heap *heap; heap = M2C_FIELD(arg0, Unk_main_Heap **, 4);" in f, f
    assert "sub_00200000(Unk_main_vtable_005DE3BC *)" in f and "s32 sp8;" not in f, f
    body = HEAD + "    sub_0012B740(&sp8, 0x20, heap);\n    sub_0012B7B4(&sp8);\n    sub_00200004(1);\n}\n"
    f = flat(s.edit(body, CT, DT, True)[0])
    assert "{ Unk_main_vtable_005DE3BC sp8(0x20, heap); } sub_00200004(1); }" in f, f
    assert "{ Unk_main_vtable" not in flat(s.edit(body, CT, DT, False)[0]).split("heap = ")[1]
    for bad in ("    sub_0012B740(&sp8, 0x20, heap);\n    sp8 = 1;\n    sub_0012B7B4(&sp8);\n}\n",       # a word of the object is written
                "    sub_0012B740(&sp8, 0x20, heap);\n}\n",                                            # never destroyed
                "    sub_0012B740(&sp8);\n    sub_0012B7B4(&sp8);\n}\n"):                              # arguments lost by the draft
        try:
            s.edit(HEAD + bad, CT, DT, True)
        except s.Skip:
            continue
        raise AssertionError(bad)
    print("test_stackctor ok")


main()
