"""tests of tools/g6/fitfix.py on hand-made drafts and evidence (no compile): python3 -I tools/g6/fitfix_tests.py"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent)); sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import fitfix

HEAD = '//! 0x00100000 f\n#include "types.h"\nextern u32 data_a;\nextern u32 data_b;\n'


def fn(body):
    return HEAD + "extern \"C\" int f(u8 *p, int i)\n{\n" + body + "}\n"


def labs(vs):
    return [l for l, _ in vs]


def test():
    t = fn("    int x;\n    u8 buf[8];\n    if (i < 0x1f) return *(s32 *)(p + 0x12);\n    return ((int *)p)[12] + i;\n")
    ev = {"pairs": [("cmp r1, #0x1e", "cmp r1, #0x1f"), ("ldrh r0, [r0, #0x12]", "ldr r0, [r0, #0x12]"),
                    ("sub sp, sp, #0x10", "sub sp, sp, #0x8"), ("ldrb r0, [r0, #0xc]", "ldrb r0, [r0, #0x30]")],
          "missing": [], "extra": [], "pool": [(5, 7)], "pool_order": False}
    vs = dict(fitfix.variants(t, ev))
    assert "if (i <= 0x1E)" in vs["const:<31><=30"], vs.keys()
    assert not any(k.startswith("shape") for k in vs)       # g6t180: raw-cast retypes are off
    assert "frame:buf[16]" not in vs                          # g6t180: buf is never indexed: padding, not resized
    tb = t.replace("return ((int *)p)[12] + i;", "return buf[i] + ((int *)p)[12];")
    assert "u8 buf[16];" in dict(fitfix.variants(tb, ev))["frame:buf[16]"]
    assert "const:30>31" not in vs and not any(k.startswith("const:0x") for k in vs)
    assert "((int *)p)[3]" in vs["byte:12/4"], vs.keys()
    assert "frame:reverse" in vs
    assert "data:externreverse" not in vs            # no pool evidence
    ev2 = dict(ev, pool=[(0x00500000, 0)], pairs=[("add r0, r4, r0", "add r0, r4, r0, lsl #2")])
    vs2 = dict(fitfix.variants(t, ev2))
    assert vs2["data:externreverse"].index("data_b") < vs2["data:externreverse"].index("data_a")
    assert "*(s32 *)((u8 *)p + 0x12)" not in vs2.get("byte:u8:p", "")
    t3 = fn("    *(u32 *)(a + 4) = *(u32 *)(b + 8);\n    *(u32 *)(a + 8) = *(u32 *)(b + 12);\n    return 0;\n")
    ev3 = {"pairs": [], "missing": ["ldm r1, {r2, r3}", "stm r0, {r2, r3}"], "extra": [], "pool": []}
    vs3 = dict(fitfix.variants(t3, ev3))
    assert not any(k.startswith("sibling") for k in vs3)       # g6t180: no FitWordsN block copies
    t4 = fn("    return *(int *)(p + i);\n")
    vs4 = dict(fitfix.variants(t4, {"pairs": [("ldr r0, [r0, r1]", "ldr r0, [r0, r1, lsl #2]")], "pool": []}))
    assert "*(int *)((u8 *)p + i)" in vs4["byte:u8:p"]
    print("fitfix_tests: ok")


if __name__ == "__main__":
    test()
