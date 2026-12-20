"""g6t1025: stackagg record size from the game callee's reach through its pointer argument (extent_of)"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
_spec = importlib.util.spec_from_file_location("stackagg_t", HERE / "stackagg.py")
sa = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(sa)

# the shape of DllField:0x00086FA0 (the callee of DllUSGymFlight:0x00001838): record in r3, 0x2C bytes
CTOR = ["push {r4, lr}", "stm r0, {r1, r2}", "mov r4, r0", "ldrh r1, [r3]", "add ip, r3, #4", "strh r1, [r0, #8]!",
        "ldm ip, {r1, r2, ip}", "add ip, r3, #0x14", "add r3, r3, #0x20", "vldmia ip, {s0, s1, s2}",
        "ldm r3, {r1, r2, r3}", "stm r0, {r1, r2, r3}", "pop {r4, pc}"]


def test_derived_pointers():
    assert sa.extent_of(CTOR, 3) == 0x2C


def test_this_reach():
    assert sa.extent_of(CTOR, 0) >= 0xA


def test_value_arg_no_reach():
    assert sa.extent_of(CTOR, 1) == 0


def test_dies_at_bl():
    assert sa.extent_of(["bl #0x100", "ldr r1, [r0, #0x40]"], 0) == 0
    assert sa.extent_of(["mov r4, r0", "bl #0x100", "ldr r1, [r4, #0x40]"], 0) == 0x44


def test_overwrite_ends():
    assert sa.extent_of(["ldr r0, [r0, #4]", "ldr r1, [r0, #0x40]"], 0) == 8


def test_stops_at_return():
    assert sa.extent_of(["ldr r1, [r0]", "bx lr", "ldr r1, [r0, #0x40]"], 0) == 4


def test_callee_where_names():
    assert sa.callee_where("sub_00123456") == "0x00123456"
    assert sa.callee_where("memcpy") is None


BODY = """void f(void) {
    u32 sp0;
    u32 sp4;
    u32 sp8;
    u32 spC;
    u32 sp10;
    u32 sp14;
    sp0 = 1;
    sp4 = 2;
    sub_00200000(&sp0);
    sp10 = sp8 + spC;
    sub_00300000(sp10);
}
"""


def test_objects_grow_to_game_extent():
    sa._EXT[("0x00200000", 0)] = 0x10
    b = sa.body_start(BODY)
    o = sa.objects(BODY[b:])
    assert o and len(o[0][1]) >= 4, o


def test_objects_short_refused():
    sa._EXT[("0x00200000", 0)] = 0x40
    b = sa.body_start(BODY)
    o = sa.objects(BODY[b:])
    assert not o, o


def test_objects_no_game_word():
    sa._EXT[("0x00200000", 0)] = 0
    b = sa.body_start(BODY)
    o = sa.objects(BODY[b:])
    assert o, o


GAPBODY = """void f(void) {
    u32 sp0;
    u32 sp4;
    u32 spC;
    sp0 = 1;
    sp4 = 2;
    sub_00200000(&sp0);
    spC = 3;
    sub_00300000(spC);
}
"""


def test_gap_word_is_a_field():
    sa._EXT[("0x00200000", 0)] = 0x10
    b = sa.body_start(GAPBODY)
    o = sa.objects(GAPBODY[b:])
    assert o and o[0][1] == ["sp0", "sp4", "__gap8", "spC"], o
    new, hd = sa.apply(GAPBODY)
    h = list(hd.values())[0]
    assert "u32 m_8;" in h and "Unk_Rec16_00200000" in h, h
    assert "rec_0.m_C = 3;" in new and "__gap" not in new, new


def test_gap_outside_reach_not_taken():
    sa._EXT[("0x00200000", 0)] = 0x8
    b = sa.body_start(GAPBODY)
    o = sa.objects(GAPBODY[b:])
    assert o and "__gap8" not in o[0][1], o


if __name__ == "__main__":
    for _n, _f in sorted(globals().items()):
        if _n.startswith("test_") and callable(_f):
            _f()
    print("ok")
