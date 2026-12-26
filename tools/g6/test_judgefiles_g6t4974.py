"""g6t4974: a pointer cut to 8 or 16 bits (gamemeaning.ptrcut)"""
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import gamemeaning as gm

AND_R1, UXTH_R1, UXTAB_R1, SMLAD_R1 = 0xE20410FF, 0xE6FF1071, 0xE6E81074, 0xE7012413      # and r1, r4, #0xff; uxth r1, r1; uxtab r1, r8, r4
LDR, STRB, INDEX, RET = 0xE5910004, 0xE5C10000, 0xE7D50001, 0xE12FFF1E      # ldr r0, [r1, #4]; strb r0, [r1]; ldrb r0, [r5, r1]; bx lr


def cut(*words):
    return gm.ptrcut(struct.pack("<%dI" % (len(words) + 1), *words, RET))


def test_ptrcut():
    assert cut(AND_R1, LDR) == 1 and cut(UXTH_R1, STRB) == 1
    assert cut(AND_R1, 0xE2811004, LDR) == 1, "add r1, r1, #4"
    assert cut(AND_R1, INDEX) == 0, "an index is no pointer"
    assert cut(AND_R1, 0xE2811601, LDR) == 0, "add r1, r1, #0x100000: an address"
    assert cut(AND_R1, 0xE0881101, LDR) == 0, "add r1, r8, r1, lsl #2: an address"


def test_ptrcut_media():
    """DllField:0x00083690, the only one of the game's 67,647 functions the first version flagged"""
    assert cut(AND_R1, UXTAB_R1, 0xE5D111C0) == 0
    assert cut(AND_R1, SMLAD_R1, LDR) == 0


def test_ptrcut_refuses():
    assert "ptrcut" in gm.wrongkinds({"ptrcut": 1}) and gm.text_verdict({}, {"ptrcut": 1}) and not gm.text_verdict({"ptrcut": 1}, {"ptrcut": 1})
    assert "ptrcut 1" in gm.alone({"ptrcut": 1})


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
