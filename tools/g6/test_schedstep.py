"""tests of tools/g6/schedstep.py (text level)
  python3 -I tools/g6/test_schedstep.py"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import schedstep

BODY = '''
    u8 *temp_r1;
    s32 twice;
    s32 early;
    s32 inner;
    s32 addr;

    early = c;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x50);
    twice = 1;
    if (c) { inner = c + 1; g(inner, 2); }
    g2(&addr);
    twice = twice + early;
    f4(M2C_FIELD(temp_r1, s32 *, 0), temp_r1 + 8, M2C_FIELD(arg0, u8 *, 0x22), *(int *)(arg0 + 4));
    if (c && f2(M2C_FIELD(arg0, s32 *, 8), 1)) { c = 2; }
    f2(g(c), M2C_FIELD(arg0, s32 *, 0xC));
    return twice + addr;
'''
SRC = '//! 0x00100000 sub_x\n#include "types.h"\nextern "C" s32 sub_x(u8 *arg0, s32 c) {' + BODY + '}\n'


def main():
    m = schedstep.declmerge(BODY)
    # merged: one write, every read after it in the write's block (also inside a nested block)
    assert "u8 * temp_r1 = M2C_FIELD(arg0, u8 **, 0x50);" in m and "u8 *temp_r1;" not in m, m
    assert "s32 early = c;" in m and "{ s32 inner = c + 1; g(inner, 2); }" in m
    # a later second write is fine (the declaration moves to the first one); refused: the first use is not a
    # statement-level write (addr: its address is taken first)
    assert "s32 twice = 1;" in m and "twice = twice + early;" in m and "s32 addr;" in m, m
    assert schedstep.declmerge(m) == m
    # refused: a function with goto (an initialisation may not be jumped over)
    g = BODY.replace("return twice", "goto out; out: return twice")
    assert schedstep.declmerge(g) == g
    d = dict(schedstep.argt(m))
    # the typed loads of one call, each alone and all in / against parameter order; the type comes from the load
    assert "{ s32 ld0 = M2C_FIELD(temp_r1, s32 *, 0); f4(ld0, temp_r1 + 8," in d["argt.s0.a0"], d["argt.s0.a0"]
    assert "{ u8 ld0 = M2C_FIELD(arg0, u8 *, 0x22); f4(M2C_FIELD(temp_r1, s32 *, 0), temp_r1 + 8, ld0," in d["argt.s0.a2"]
    assert "int ld0 = *(int *)(arg0 + 4);" in d["argt.s0.a3"]
    assert "s32 ld0 = M2C_FIELD(temp_r1, s32 *, 0); u8 ld1 = M2C_FIELD(arg0, u8 *, 0x22); int ld2 = *(int *)(arg0 + 4); f4(ld0, temp_r1 + 8, ld1, ld2);" in d["argt.s0.asc"]
    assert "int ld0 = *(int *)(arg0 + 4); u8 ld1 = M2C_FIELD(arg0, u8 *, 0x22); s32 ld2 = M2C_FIELD(temp_r1, s32 *, 0); f4(ld2, temp_r1 + 8, ld1, ld0);" in d["argt.s0.desc"]
    # refused: a call in a condition (the load would become unconditional), a call among the arguments (it may
    # write what the load reads)
    assert all("f2(ld" not in v and "f2(g(c), ld" not in v for v in d.values()), "unsafe hoist"
    assert len(d) == 5, sorted(d)
    # an argument under its own cast is named whole with the cast's type; a parenthesised operand is not a cast
    c = dict(schedstep.argt("\n    f3((Unk_a *)(*(int *)(p + 0xc) + 0xa4), (Unk_b *)(uint)*(byte *)(p + 4), (x + 1) * *(int *)(p + 8));\n"))
    assert "{ Unk_b * ld0 = (Unk_b *)(uint)*(byte *)(p + 4); f3((Unk_a *)(*(int *)(p + 0xc) + 0xa4), ld0, (x + 1)" in c["argt.s0.a1"], c
    assert ("{ Unk_a * ld0 = (Unk_a *)(*(int *)(p + 0xc) + 0xa4); Unk_b * ld1 = (Unk_b *)(uint)*(byte *)(p + 4); "
            "f3(ld0, ld1, (x + 1) * *(int *)(p + 8));") in c["argt.s0.asc"], c["argt.s0.asc"]
    assert sorted(c) == ["argt.s0.a0", "argt.s0.a1", "argt.s0.asc", "argt.s0.desc"]
    vs = schedstep.steps(SRC)
    labs = [k for k, v in vs]
    assert any(k.startswith("argt.s0") for k in labs) and len(labs) == len(set(v for k, v in vs))
    for k, v in vs:
        assert v.startswith("//! 0x00100000 sub_x") and "return twice + addr;" in v, k
    # the classifier of the measurement
    G = [("mov r4, r0", "mov R, R"), ("ldr r0, [r4]", "ldr R, [R]"), ("mov r1, #0", "mov R, #0"), ("bl #0x10", "bl")]
    assert schedstep.effect(G, G)[0] == "same"
    assert schedstep.effect(G, [("mov r5, r0", "mov R, R"), ("ldr r0, [r5]", "ldr R, [R]")] + G[2:]) == ("reg", 2)
    assert schedstep.effect(G, [G[0], G[2], G[1], G[3]])[0] == "order"
    assert schedstep.effect(G, G[:3])[0] == "other" and schedstep.effect(None, G)[0] == "error"
    print("test_schedstep: ok (%d variants)" % len(vs))


if __name__ == "__main__":
    main()
