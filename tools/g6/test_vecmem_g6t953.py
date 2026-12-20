"""g6t953: vecmem list-site classifier (sub-shapes, register counts, ours-at-offset kind)."""
import importlib.util
from pathlib import Path

_s = importlib.util.spec_from_file_location("vecmem_t", str(Path(__file__).resolve().parent / "vecmem.py"))
vm = importlib.util.module_from_spec(_s)
_s.loader.exec_module(vm)


def test_sites():
    assert vm.selftest()


def test_nregs():
    assert vm.nregs("d0-d1") == 4 and vm.nregs("s4-s6") == 3 and vm.nregs("d8, d9") == 4


def test_ours_kind():
    assert vm.ours_kind(["vldr s0, [r1, #0x10]", "vldr s1, [r1, #0x14]"], 0x10, 2, "ld") == "vfp"
    assert vm.ours_kind(["ldr r2, [r1, #0x10]", "ldr r3, [r1, #0x14]"], 0x10, 2, "ld") == "core"
    assert vm.ours_kind(["ldr r2, [sp, #0x10]"], 0x10, 2, "ld") == "none"
    assert vm.base_off(["add r0, r4, #0x18", "vldmia r0, {s0, s1}"], 1, "r0") == 0x18


if __name__ == "__main__":
    test_sites(); test_nregs(); test_ours_kind()
    print("ok")
