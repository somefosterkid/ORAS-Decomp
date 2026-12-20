"""g6t1029: bitfield.py rewrites mask read-modify-write chains into bitfield writes. run: python3 -I tools/g6/test_bitfield_g6t1029.py"""
import importlib.util
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
_spec = importlib.util.spec_from_file_location("bitfield_t", HERE / "bitfield.py")
bf = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(bf)

SRC = """//! 0x0043E394 sub_main_0043E394
#include "types.h"
extern "C" void sub_main_0043E394(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & ~0x7F000000) | 0x8C000000);
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) ((((((M2C_FIELD(arg0, s32 *, 0x8C) & ~0x4000 & ~0x3F80) | (arg1 << 7)) & ~0x400000 & ~0x3F8000) | (arg2 << 0xF)) & ~0x40) | (arg3 << 6));
    M2C_FIELD(arg0, s16 *, 0x90) = (s16) arg4;
}
"""


SRC2 = SRC.replace("| (arg2 << 0xF)", "| (arg2 << 0x10)").replace("~0x400000 & ~0x3F8000", "~0x7F0000")


def run(src, narrow=True):
    with tempfile.TemporaryDirectory() as td:
        new, why = bf.apply(src, "0x0043E394", td, narrow)
        hdrs = {p.name: p.read_text() for p in (Path(td) / "bits").glob("*.h")} if new else {}
    return new, why, hdrs


def test_byte_aligned_group_refused():
    new, why, _ = run(SRC.replace("| (arg2 << 0xF)", "| (arg2 << 0x10)").replace("~0x400000 & ~0x3F8000", "~0xFF0000"))
    assert new is None and "byte-aligned" in why        # m_b16_8 = arg2 would be a strb


def test_call_container_refused():
    src = SRC.replace("M2C_FIELD(arg0, s32 *, 0x8C)", "M2C_FIELD(sub_1(arg0), s32 *, 0x8C)")
    new, why, _ = run(src.replace("| (arg2 << 0xF)", "| (arg2 << 0xE)").replace("~0x400000 & ~0x3F8000", "~0x3FC000"))
    assert new is None and "calls" in why


def test_split_bic_is_one_field():
    new, why, hdrs = run(SRC2)
    assert ".m_b7_8 = arg1;" in new and ".m_b16_7 = arg2;" in new and ".m_b6_1 = arg3;" in new
    h = hdrs["Unk_Bits_main_43E394_8C.h"]
    assert "u32 m_b7_8 : 8;" in h and "u32 m_b6_1 : 1;" in h and "u32 m_pad1 : 1;" in h and "u32 m_pad2 : 9;" in h
    assert "G6_LONE_LAYOUT" in h


def test_const_outside_group_is_own_field():
    new, why, hdrs = run(SRC2)
    assert ".m_b24_7 = 0xC;" in new and ".m_b31_1 = 0x1;" in new


def test_narrow_params_only_single_use():
    new, _, _ = run(SRC2)
    assert "u8 arg1, s32 arg2, bool arg3, s32 arg4" in new      # arg2 fills a 7-bit field: no type says it fits
    wide, _, _ = run(SRC2, narrow=False)
    assert "s32 arg1, s32 arg2, s32 arg3" in wide


def test_includes_after_types():
    new, _, _ = run(SRC2)
    assert '#include "types.h"\n#include "bits/Unk_Bits_main_43E394_0.h"\n' in new


def test_temp_chain_folded():
    src = """//! 0x1000 f
#include "types.h"
extern "C" void f(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    temp_r0 = (M2C_FIELD(arg0, u8 *, 0x15) & ~0xF) | (M2C_FIELD(arg1, u8 *, 0x1B) & 0xF);
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) ((temp_r0 & ~0x30) | 0x10);
}
"""
    with tempfile.TemporaryDirectory() as td:
        new, why = bf.apply(src, "0x00001000", td)
    assert "temp_r0" not in new, new
    assert ".m_b0_4 = M2C_FIELD(arg1, u8 *, 0x1B);" in new and ".m_b4_2 = 0x1;" in new


def test_temp_with_other_use_refused():
    src = """//! 0x1000 f
#include "types.h"
extern "C" s32 f(u8 *arg0) {
    s32 temp_r0;
    temp_r0 = (M2C_FIELD(arg0, u8 *, 0x15) & ~0xF) | 3;
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) temp_r0;
    return temp_r0;
}
"""
    with tempfile.TemporaryDirectory() as td:
        new, why = bf.apply(src, "0x00001000", td)
    assert new is None


def test_noncontiguous_mask_refused():
    src = SRC.replace("~0x40) | (arg3 << 6)", "~0x50) | (arg3 << 4)")
    new, why, _ = run(src)
    assert new is None and "not one run" in why


def test_partition():
    assert bf.partition([(4, 4), (4, 3), (0, 4)], 8) == [(0, 4, True), (4, 3, True), (7, 1, True)]


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
