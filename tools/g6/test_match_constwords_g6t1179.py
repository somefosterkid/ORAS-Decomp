"""g6t1179: match.constant_words: a relocated word in this object's constant data (a pointer to member function) is
compared as an address, never as its addend; wrong target, wrong plain byte and unknown name are not equal."""
import importlib.util
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1])]
spec = importlib.util.spec_from_file_location("match", Path(__file__).resolve().parents[1] / "match.py")
M = importlib.util.module_from_spec(spec)
spec.loader.exec_module(M)
M.symbol_address = lambda name, image: {"good": (None, 0x22B2AC), "other": (None, 0x22B2B0)}.get(name)


class _Img:
    def __init__(self, name, blob, rel=None):
        self.name, self.blob, self.rel = name, blob, rel or {}

    def bytes(self, a, n):
        return self.blob[a:a + n]

    def word(self, a):
        return struct.unpack_from("<I", self.blob, a)[0]

    def reloc(self, a):
        return self.rel.get(a)


class _Obj:
    def __init__(self, name):
        self.relocs = {5: {8: (2, {"name": name})}}


GAME = struct.pack("<4I", 0x22B2AC, 0, 7, 9)
MINE = struct.pack("<2I", 0, 0)


def run(name, mine=MINE, game=GAME, image="code.bin", rel=None):
    r = M.constant_words(_Img(image, game, rel), 0, _Obj(name), 5, 8, mine)
    return r and r[0]


def test():
    assert run("good") is None
    assert run("other") == "diff"
    assert run("nobody") == "open"
    assert run("good", struct.pack("<2I", 0, 1)) == "diff"          # a plain word beside the pointer
    assert run("good", struct.pack("<2I", 4, 0)) == "diff"          # addend
    assert run("good", MINE, struct.pack("<2I", 0, 0)) == "diff"    # the game has no pointer there
    zero = struct.pack("<2I", 0, 0)
    assert run("good", MINE, zero, "DllX.cro", {0: ("here", 0x22B2AC)}) is None
    assert run("other", MINE, zero, "DllX.cro", {0: ("here", 0x22B2AC)}) == "diff"
    assert run("good", MINE, zero, "DllX.cro", {}) == "diff"
    # no relocation at all: plain bytes, as before
    o = _Obj("good"); o.relocs = {}
    assert M.constant_words(_Img("code.bin", GAME), 0, o, 5, 8, GAME[:8]) is None
    assert M.constant_words(_Img("code.bin", GAME), 0, o, 5, 8, MINE)[0] == "diff"


if __name__ == "__main__":
    test()
    print("ok")
