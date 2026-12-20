"""tests of byvalfam's call-site run detection (g6t1043): synthetic ARM words, last word a bl"""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
sp = importlib.util.spec_from_file_location("byvalfam", str(HERE / "byvalfam.py"))
bv = importlib.util.module_from_spec(sp)
sp.loader.exec_module(bv)
BL = 0xEB000000


def run(*ws):
    ws = list(ws) + [BL]
    return bv.runs(bv.arg_values(ws, len(ws) - 1))


def test_ldr_pair():
    assert run(0xE5941000, 0xE5942004) == (1, 2, 0, "seq")      # ldr r1,[r4]; ldr r2,[r4,#4]


def test_ldm_pair():
    assert run(0xE8900006) == (1, 2, 0, "seq")                  # ldm r0,{r1,r2}


def test_field_owner():
    assert run(0xE594107C, 0xE1A02004) == (1, 2, 0x7C, "own")   # ldr r1,[r4,#0x7c]; mov r2,r4 (Field36)


def test_hoisted_field_owner():
    assert run(0xE594607C, 0xE1A01006, 0xE1A02004) == (1, 2, 0x7C, "own")   # ldr r6,..; mov r1,r6; mov r2,r4


def test_struct_copy_temp_refused():
    # ldm r0,{r0,r2,r3,ip}; stm lr,{r0,r2,r3}: r2/r3 are copy temps (DllField 0xBC1A8), not arguments
    assert run(0xE890100D, 0xE88E000D) is None


def test_base_rewritten_refused():
    # ldr r1,[r4]; add r4,r4,#8; ldr r2,[r4,#4]: a new base, not one record
    assert run(0xE5941000, 0xE2844008, 0xE5942004) is None


def test_barrier_stops_window():
    # ldr r1,[r4]; ldr r2,[r4,#4]; b; -> the loads before the branch are not this call's
    assert run(0xE5941000, 0xE5942004, 0xEA000000) is None


def test_loaded_owner_is_base():
    # ldr r4,[r0,#0x10c]; ldr r1,[r4,#0x7c]; mov r2,r4: the loaded owner is the field's base and the r2 argument
    assert run(0xE590410C, 0xE594107C, 0xE1A02004) == (1, 2, 0x7C, "own")


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
