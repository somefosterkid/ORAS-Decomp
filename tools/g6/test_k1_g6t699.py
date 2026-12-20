"""tests of k1_g6t699 (run: python3 -I tools/g6/test_k1_g6t699.py)"""
import importlib.util
import sys
from pathlib import Path

spec = importlib.util.spec_from_file_location("k1_g6t699", Path(__file__).resolve().parent / "k1_g6t699.py")
k = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k)

A = """void f(int a) {
  uint *apuStack_24 [2];
  undefined4 auStack_30 [3];
  int aiStack_40 [2];
  byte abStack_50 [4];

  apuStack_24[0] = (uint *)0x0;
  g(apuStack_24,a);
  apuStack_24[0][0xd] = *apuStack_24[0] + apuStack_24[0][1];
  h(auStack_30); auStack_30[0] = 1;
  aiStack_40[0] = 2; aiStack_40[1] = 3;
  abStack_50[0] = 1; k((int)abStack_50 + 2);
}
"""


def test_scalar():
    out = k.scalarize(A)
    assert "  uint *apuStack_24;\n" in out, out
    assert "apuStack_24 = (uint *)0x0;" in out
    assert "g(&apuStack_24,a);" in out
    assert "apuStack_24[0xd] = *apuStack_24 + apuStack_24[1];" in out
    # refused: 12 bytes, a second element, pointer arithmetic
    assert "undefined4 auStack_30 [3];" in out and "h(auStack_30)" in out
    assert "int aiStack_40 [2];" in out and "aiStack_40[1] = 3" in out
    assert "byte abStack_50 [4];" in out and "(int)abStack_50 + 2" in out
    assert [n for _, n in k.scalar_sites(A)] == ["apuStack_24"]
    assert k.scalarize("void f() { int x; }") is None


def test_sizes():
    assert k.elem_size("uint *") == 4 and k.elem_size("undefined8 ") == 8 and k.elem_size("Foo ") is None
    assert k.elem_size("unsigned short ") == 2


B = """      uVar9 = *ctx;
      if ((uVar9 < ctx[1]) && (iVar2 = ctx[1] - uVar9, 0 < iVar2)) {
        uVar3 = ~(iVar2 - 1U) & 1;
        if (uVar3 == 1) {
          *(undefined4 *)(ctx[0x10] + uVar9 * 4) = k0;
        }
        uVar9 = (uint)(uVar3 == 1);
        if (uVar3 < ctx[1] - *ctx) {
          do {
            uVar3 = uVar3 + 2;
            *(undefined4 *)(ctx[0x10] + (*ctx + uVar9) * 4) = k0;
            *(undefined4 *)(ctx[0x10] + (*ctx + uVar9 + 1) * 4) = k0;
            uVar9 = uVar9 + 2;
          } while (uVar3 < ctx[1] - *ctx);
        }
      }
      next();
"""


def test_reroll():
    out = k.reroll(B)
    assert out == ("      if (*ctx < ctx[1]) {\n        for (uVar3 = 0; uVar3 < ctx[1] - *ctx; uVar3++) {\n"
                   "          ((undefined4 *)ctx[0x10])[*ctx + uVar3] = k0;\n        }\n      }\n      next();\n"), out
    assert k.reroll("int f() { return 1; }") is None


def test_variants():
    labels = [l for l, _ in k.variants(A)]
    assert labels == ["scalar"], labels
    assert k.variants("int f() { return 1; }") == []
    assert k.in_claim("DllBattle:0x00001000") and k.in_claim("0x00500000")
    assert not k.in_claim("DllBattleMatch:0x00001000") and not k.in_claim("0x00200000")


def test_bitinit():
    # ldr r0,=T ; ldr r1,[r0,#4] ; lsr/lsl #13 ; bic #0xF000000 ; orr #0x700 ; orr #0x52 ; orr #0x4000000 ; str ; bx lr ; pool
    ws = [0xE59F0020, 0xE5901004, 0xE1A016A1, 0xE1A01681, 0xE3C1140F, 0xE3811C07, 0xE3811052, 0xE3811301,
          0xE5801004, 0xE12FFF1E, 0x00600000]
    pool = {0x100028: 0x00600000}
    stores, why = k.decode_rmw(ws, 0x100000, lambda a: pool[a])
    assert stores == [(0x600004, [0x1FFF, 0x0F000000], [0x700, 0x52, 0x04000000])], (stores, why)
    assert k.word_fields(*stores[0][1:]) == [(0x1FFF, 0x752), (0x0F000000, 4)]
    # a set bit outside every cleared mask is its own all-ones field; a clear after a set starts a second group
    assert k.word_fields([0x3E0], [0x4C0]) == [(0x3E0, 6), (0x400, 1)]
    assert k.word_fields([0x3F, ("phase", [0x15]), 0x1FC0], [0x680]) == [(0x3F, 0x15), (0x1FC0, 0x1A)]
    assert k.runs(0x0FE00700) == [(8, 3), (21, 7)]
    src = k.bitinit_source("0x00100000", "sub_main_00100000", stores * 1 + [(0x600014, [0x1FFF], [0x11])] * 1, {0x600000})
    assert "data_00600000.s0[0].w0_0 = 0x752;" in src and "u32 r0_13:11;" in src and "//@flags" not in src, src
    assert "u32 head[1];" in src and "data_00600000.s0[4].w0_0 = 0x11;" in src, src
    # refused: a conditional word, a store of a value that was not loaded from that word
    assert k.decode_rmw([0x03A00001, 0xE12FFF1E], 0x100000, lambda a: 0)[0] is None
    assert k.decode_rmw([0xE59F0008, 0xE5901004, 0xE5801008, 0xE12FFF1E, 0x00600000], 0x100000, lambda a: 0x600000)[0] is None


if __name__ == "__main__":
    for name, fn in sorted(globals().items()):
        if name.startswith("test_") and callable(fn):
            fn()
            print("ok", name)
