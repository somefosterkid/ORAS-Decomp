"""g6t2961: openrefs.py binds a name only with a proof; a slot of another class needs the base's vtable to agree."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import openrefs


class Image:
    name = "code.bin"

    def __init__(self, words):
        self.words = words

    def word(self, at):
        return self.words.get(at, 0)

    def translate(self, at):
        return at


def test_inherited_slot():
    base = 0x005E0000
    image = Image({base + 8: 0x00111000, base + 12: 0x001048D7})
    cls = "24Unk_main_vtable_005E1000"
    assert openrefs.inherited_ok(image, cls, "_ZN24Unk_main_vtable_005E10003vf2Ev", 8, 0x222000)     # its own virtual
    assert openrefs.inherited_ok(image, cls, "_ZN24Unk_main_vtable_005E00003vf2Ev", 8, 0x111000)     # inherited
    assert not openrefs.inherited_ok(image, cls, "_ZN24Unk_main_vtable_005E00003vf3Ev", 12, 0x222000)    # overridden
    assert not openrefs.inherited_ok(image, cls, "_ZN3Foo3vf2Ev", 8, 0x222000)      # no base vtable to read


if __name__ == "__main__":
    test_inherited_slot()
    print("ok")
