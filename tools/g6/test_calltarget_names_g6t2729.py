"""g6t2729: (1) the DllSequence stub name _ZN24Unk_main_vtable_005DDB28C1Ev is accepted at its own stub only: wrong names
and wrong addresses are refused by match.compare; (2) match.destructor_address refuses a name it cannot read (templates:
pead::SafeStringBase<char>::iterator) instead of crashing. Needs the game files (config/<v>, orig/) like the other judge tests."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
import csv
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "g6")]
import config  # noqa: E402
import match  # noqa: E402

NAME, STUB, VERSIONS = "_ZN24Unk_main_vtable_005DDB28C1Ev", 0x2F0, ("as-rev2", "or-rev2")


def stubs(v):
    with open(ROOT / "config" / v / "imports.csv", newline="") as f:
        return {int(r["stub"], 16): r for r in csv.DictReader(f) if r["module"] == "DllSequence"}


def judged(image, name, stub):
    """match.compare of one 'bl name' placed where the word reaches the stub at STUB."""
    at = image.translate(stub) + 0x1000
    word = 0xEB000000 | (((image.translate(stub) - at - 8) >> 2) & 0xFFFFFF)

    class Img:                      # the module, with that one word at AT
        def __getattr__(self, a):
            return getattr(image, a)

        def word(self, a):
            return word if a == at else image.word(a)

        def bytes(self, a, n):
            return struct.pack("<I", word) if (a, n) == (at, 4) else image.bytes(a, n)

    sym = {"name": name, "section": 0, "bind": 1, "value": 0}
    return match.compare(Img(), at, struct.pack("<I", 0xEBFFFFFE), {0: (match.R_ARM_CALL, sym)}, None)


def wrong_names():
    out = [NAME.replace("C1Ev", "D1Ev"), NAME.replace("C1Ev", "D0Ev"), NAME.replace("C1Ev", "C1Ei"),
           NAME.replace("005DDB28", "005D4794"), NAME.replace("005DDB28", "005DD9BC"), NAME.replace("005DDB28", "005DDD00"),
           NAME.replace("005DDB28", "005DDB2C"), "_ZN37Unk_DllFatalErrorProc_vtable_0000105CC2Ev", "__aeabi_memclr4",
           "_ZnwjP13Unk_main_Heap", "__cxa_guard_acquire", "__cxa_guard_release", "_ZdlPv", "sub_003016E0", "sub_001235A8",
           "sub_0037A354", "sub_0037A38C", "_ZN4__rw13__rw_allocateEji", "_ZN4Vec33SetEfff", "sub_main_One",
           "_ZN4pead14SafeStringBaseIcE8iteratorD1Ev", "_ZN8Vec3InitC1Efff", "FUN_0007364c", "_Z11sub_removedi",
           "_ZN47Unk_DllPhotoSaverSecretBase_vtable_00003320_BufD1Ev"]
    return out


def test_name_at_its_stub_is_accepted():
    for v in VERSIONS:
        image = config.Image("DllSequence.cro", v)
        assert judged(image, NAME, STUB) == [], (v, judged(image, NAME, STUB))


def test_wrong_names_and_addresses_are_refused():
    for v in VERSIONS:
        image = config.Image("DllSequence.cro", v)
        others = [s for s in sorted(stubs(v)) if s != STUB]
        cases = [(n, STUB) for n in wrong_names()] + [(NAME, s) for s in others]
        cases += [(NAME, STUB + d) for d in (-8, 8, 16, 0x100)]
        assert len(cases) >= 50, len(cases)
        accepted = [(n, hex(s)) for n, s in cases if not judged(image, n, s)]
        assert not accepted, (v, accepted)


# g6t2961: the <wchar_t> iterator: the <char> one has a proven symbols line now, an address by name, not by reading it
UNREADABLE = ["_ZN4pead14SafeStringBaseIwE8iteratorD%dEv" % i for i in (0, 1, 2)] + [
    "_ZN4pead10FixedArrayIiLi4EED1Ev", "_ZN3sead6BufferIiE4nodeD2Ev", "_ZN2nn3fnd4ListIvE8IteratorD1Ev",
    "_ZN3FooIiE3BarD1Ev", "_ZN1AIbE1BD0Ev", "_ZN9ShortD1Ev", "_ZN99FooD1Ev", "_ZN3FooXD1Ev", "_ZN0D1Ev",
    "_ZN3Foo0D2Ev", "_ZN5A<B>CD1Ev", "_ZN12Outer_vectorIjE5InnerD1Ev", "_ZN3VecIfLi3EE4ItemD2Ev"]


def test_destructor_address_refuses_what_it_cannot_read():
    for name in UNREADABLE:
        assert match.destructor_address(name, "code.bin") is None, name
    for v in VERSIONS:
        image = config.Image("code.bin", v)
        for name in UNREADABLE:
            assert match.symbol_address(name, image) is None, (v, name)


if __name__ == "__main__":
    for t in (test_name_at_its_stub_is_accepted, test_wrong_names_and_addresses_are_refused,
              test_destructor_address_refuses_what_it_cannot_read):
        t()
        print("ok", t.__name__)
    print(len(wrong_names()), "wrong names,", len([s for s in stubs("as-rev2") if s != STUB]) + 4, "wrong addresses,", len(UNREADABLE), "unreadable names")
