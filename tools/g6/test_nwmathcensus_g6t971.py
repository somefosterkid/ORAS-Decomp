"""g6t971: nwmathcensus.shapes on hand-written game-shaped listings (run: python3 tools/g6/test_nwmathcensus_g6t971.py)."""
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("nwmathcensus", HERE / "nwmathcensus.py")
m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)

SINCOS = ["vcvt.u32.f32 s1, s0", "vmov r1, s1", "uxth r1, r1", "and r1, r1, #0xff", "add r1, r8, r1, lsl #4", "vldr s4, [r1]"]
ACOS = ["vmov r0, s0", "cmp r0, #0x3f800000", "vmovge.f32 s0, s19", "bge #0x10", "cmp r0, r8", "vldrhs s0, [sb]", "bllo #0x1708"]
NORM = ["vmul.f32 s2, s0, s0", "vsqrt.f32 s3, s2", "vldr s4, [pc, #0x18]", "vdiv.f32 s2, s4, s3"]


def test_shapes():
    assert m.shapes(SINCOS) == (1, 0, 0)
    assert m.shapes(ACOS) == (0, 1, 0)
    assert m.shapes(NORM) == (0, 0, 1)
    # no vcvt.u32 before the index: a plain 16-byte record index, not the sample table
    assert m.shapes(SINCOS[3:]) == (0, 0, 0)
    # a cmp against 1.0f bits with no bllo after it is not the acos guard
    assert m.shapes(ACOS[:4]) == (0, 0, 0)


if __name__ == "__main__":
    test_shapes()
    print("ok")
