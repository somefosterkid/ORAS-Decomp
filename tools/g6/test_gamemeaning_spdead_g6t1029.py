"""g6t1029: a register a store reads as data keeps its value (an ext argument, not a narrow one: DllField:0x0003BC08
ldr r2/str r2 record copy read as a 2nd argument of a 1-argument call); sp marks unchanged (g6t994: stm base then call
is f(&tmp))"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
_spec = importlib.util.spec_from_file_location("gm_spdead", HERE / "gamemeaning.py")
gm = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(gm)

BL, RET = 0xEBFFFFFE, 0xE12FFF1E
ADD_R3_SP10, STM_R3, ADD_R1_SP30, MOV_R0_R4 = 0xE28D3010, 0xE8830007, 0xE28D1030, 0xE1A00004
VLDMIA_R1 = 0xEC910A03


def sp(words):
    return [sorted(s) for s in gm._arity_cfg(words, sp=True)]


def test_pending_stack_address_counts():
    # mutant: r3 = sp + 0x10 left pending at the call is a real (wrong) argument and must still be seen
    assert sp([ADD_R1_SP30, ADD_R3_SP10, MOV_R0_R4, BL, RET]) == [[1, 3]]


def test_base_read_stack_address_counts():
    # the game's vldmia r1 (base read, value kept) leaves r1 an argument candidate: still marked
    assert sp([ADD_R1_SP30, VLDMIA_R1, MOV_R0_R4, BL, RET]) == [[1]]


def test_overwritten_stack_address_dropped():
    # r1 = sp + 0x30 then r1 = r4: no stack address left in r1
    assert sp([ADD_R1_SP30, 0xE1A01004, MOV_R0_R4, BL, RET]) == [[]]


LDR_R2_SP48, STR_R2_R4, BEQ_2, LDR_R1_R4 = 0xE59D2048, 0xE5842158, 0x0A000000, 0xE5941000


def ar(words):
    return [(int(a), e) for a, e in zip(gm._arity_cfg(words), gm._arity_ext(words))]


def test_stored_copy_temp_is_ext_only():
    # ldr r2 / str r2 record copy, a conditional branch, then f(r4): r2 is no narrow argument (ext keeps it)
    assert ar([LDR_R2_SP48, STR_R2_R4, BEQ_2, MOV_R0_R4, BL, RET]) == [(1, 2)]


def test_unstored_pending_register_still_counts():
    # mutant: the loaded r2 never stored stays a narrow argument
    assert ar([LDR_R2_SP48, LDR_R1_R4, BEQ_2, MOV_R0_R4, BL, RET])[0][0] == 3


def test_store_base_is_not_data():
    # str r1, [r1]: r1 is the base (and _baseuse's), not stored data
    assert gm._storedata(0xE5811000) == set()
    assert gm._storedata(STR_R2_R4) == {2}
    assert gm._storedata(0xE1C420F0) == {2, 3}      # strd r2, r3, [r4]
    assert gm._storedata(0xE1C420B0) == {2}         # strh r2, [r4]
    assert gm._storedata(0xE5942000) == set()       # ldr r2, [r4]


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
