"""g6t1000: gamemeaning.recip_keys pairs the game's power-of-two divisor with the draft's exact reciprocal
(vdiv.f64 by 128.0 against vmul.f64 by 1/128), and nothing else.  python3 tools/g6/test_recip_g6t1000.py"""
import importlib.util
import struct
from pathlib import Path

spec = importlib.util.spec_from_file_location("gamemeaning", str(Path(__file__).resolve().parent / "gamemeaning.py"))
gm = importlib.util.module_from_spec(spec)
spec.loader.exec_module(gm)

VDIV = struct.pack("<I", 0xEE800B01)     # vdiv.f64 d0, d0, d1
VMUL = struct.pack("<I", 0xEE200B01)     # vmul.f64 d0, d0, d1
VADD = struct.pack("<I", 0xEE300B01)     # vadd.f64 d0, d0, d1
HI128, HIR128, HI3, HIR3 = 0x40600000, 0x3F800000, 0x40080000, 0x3FD55555
g = {("pool", HI128), ("pool", 0)}
m = {("pool", HIR128), ("pool", 0)}
assert gm.recip_keys(VDIV, VMUL, g, m) == {("pool", HI128), ("pool", HIR128)}
# the game multiplies too (no vdiv): a different constant, kept
assert gm.recip_keys(VMUL, VMUL, g, m) == set()
# the draft divides by another constant: kept
assert gm.recip_keys(VDIV, VADD, g, m) == set()
# a wrong constant (0.25 for 1/128) is no reciprocal: kept
assert gm.recip_keys(VDIV, VMUL, g, {("pool", 0x3FD00000)}) == set()
# 3.0 is no power of two (its reciprocal is not exact): kept
assert gm.recip_keys(VDIV, VMUL, {("pool", HI3)}, {("pool", HIR3)}) == set()
# f32: vdiv.f32 by 16.0f against vmul.f32 by 0.0625f
assert gm.recip_keys(struct.pack("<I", 0xEE800A01), struct.pack("<I", 0xEE200A01), {("vf", 0x41800000)},
                     {("vf", 0x3D800000)}) == {("vf", 0x41800000), ("vf", 0x3D800000)}
print("test_recip_g6t1000: ok")
