"""g6t2965: match.py checks two references it left open: a module word the loader fills from ANOTHER module against the
name's proven address there, and a code.bin reference into the object's own .bss against the data global defined there.
equal = pass, unequal = diff, unknown name / module / segment / place = open."""
import importlib.util
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1])]
spec = importlib.util.spec_from_file_location("match", Path(__file__).resolve().parents[1] / "match.py")
M = importlib.util.module_from_spec(spec)
spec.loader.exec_module(M)

ABS = M.R_ARM_ABS32


class _Cro:
    # code, constant data, data, .bss (which starts at 0 in the file)
    segments = [(0x100, 0x1000, 0), (0x2000, 0x100, 1), (0x3000, 0x100, 2), (0, 0x80, 3)]


class _Img:
    def __init__(self, name, words=(), rel=None):
        self.name, self.version = name, "t"
        self.data = struct.pack("<%dI" % len(words), *words)
        self._cro, self._rel = _Cro(), rel or {}

    def reloc(self, a):
        return self._rel.get(a)

    def word(self, a):
        return struct.unpack_from("<I", self.data, a)[0]

    def translate(self, a):
        return a


class _Obj:
    def __init__(self, symbols=()):
        self.sections = [{"name": ""}, {"name": ".bss"}, {"name": ".data"}]
        self.symbols, self.relocs = list(symbols), {}

    def content(self, i):
        return b""


def sym(name, section=0, value=0, size=0, bind=1):
    return dict(name=name, section=section, value=value, size=size, bind=bind, kind=1)


M._images["Src", "t"] = _Img("Src")
M._symbols = {("Src", "vt"): 0x2010, ("Src", "bad_bss"): 0x10, ("Other", "elsewhere"): 0x2010, (None, "bare"): 0x2010}
M._marks.clear()
M._marks["marked"] = ("Src", 0x2010)


def far(name, tag, addend=0, mine=0, source="Src", s=None):
    image = _Img("Dst", [0], {0: ("far", (source, tag, addend))})
    out = M._compare(image, 0, struct.pack("<I", mine), {0: (ABS, s or sym(name))}, _Obj())
    return out[0][1] if out else None


def tag(segment, offset):
    return offset << 4 | segment


def test_far():
    assert far("vt", tag(1, 0x10)) is None
    assert far("vt", tag(1, 0x8), addend=8) is None
    assert far("vt", tag(1, 0x10), addend=8, mine=8) is None
    assert far("vt", tag(1, 0x14)) == "diff"
    assert far("vt", tag(1, 0x10), mine=8) == "diff"
    assert far("nobody", tag(1, 0x10)) == "open"
    assert far("bare", tag(1, 0x10)) == "open"          # a code.bin line says nothing about a module
    assert far("marked", tag(1, 0x10)) == "open"        # the judged file's own //! marker is no proof
    assert far("data_00002010", tag(1, 0x10)) == "open"
    assert far("elsewhere", tag(1, 0x10)) == "open"     # proven in another module than the loader's
    assert far("vt", tag(1, 0x10), source="Missing") == "open"
    assert far("vt", tag(2, 0x10)) == "diff"            # wrong segment
    assert far("bad_bss", tag(3, 0x10)) == "open"       # .bss offsets overlap other addresses
    assert far("vt", tag(9, 0x10)) == "open"            # no such segment
    assert far("vt", tag(1, 0x200)) == "open"           # outside the section
    assert far("vt", tag(1, 0x10), addend=0x1000) == "open"
    assert far("vt", tag(1, 0x10), s=sym("vt", 2, 0, 4, bind=0)) == "open"   # this file's own static


M.symbol_address = lambda name, image: {"data_A": (None, 0x5000), "data_B": (None, 0x5010), "data_C": (None, 0x5018),
                                        "data_far": (None, 0x9000), "odd": ("Src", 0x5018)}.get(name)
BSS = sym(".bss", 1, 0, 0x20, bind=0)
A, B, C = sym("data_A", 1, 0, 16), sym("data_B", 1, 16, 8), sym("data_C", 1, 24, 4)


def bss(game, mine, globals_=(A, B, C), s=BSS, image="code.bin"):
    out = M._compare(_Img(image, [game]), 0, struct.pack("<I", mine), {0: (ABS, s)}, _Obj(globals_))
    return out[0][1] if out else None


def test_bss():
    assert bss(0x5000, 0) is None
    assert bss(0x5008, 8) is None
    assert bss(0x5014, 20) is None
    assert bss(0x6000, 0) == "diff"
    assert bss(0x5010, 20) == "diff"
    assert bss(0x5040, 0x40) == "open"                  # outside every global
    assert bss(0x5000, 0xFFFFFFFC) == "open"
    assert bss(0x5000, 0, GLOBALS_LOCAL) == "open"
    assert bss(0x5000, 0, (A, B, C), sym(".data", 2, 0, 16, bind=0)) == "open"


GLOBALS_LOCAL = (sym("data_A", 1, 0, 16, bind=0),)


def test_bss_neighbours():
    """g6t2968's mutants: the referenced global alone is right, another object of the section is not."""
    swapped = (A, sym("data_C", 1, 16, 4), sym("data_B", 1, 24, 8))
    assert bss(0x5000, 0, swapped) == "diff"
    assert bss(0x5000, 0, (A, sym("data_far", 1, 16, 8), C)) == "diff"
    assert bss(0x5000, 0, (A, sym("g_unknown", 1, 16, 8), C)) == "open"
    assert bss(0x5000, 0, (A, sym("data_B", 1, 16, 8, bind=0), C)) == "open"
    assert bss(0x5000, 0, (A, sym("odd", 1, 24, 4))) == "open"          # an address in another program
    # 0x004FB390: two globals the game cannot both have; the reference is a difference, never a nearer row
    assert bss(0x5000, 0, (A, sym("data_far", 1, 16, 8), sym("g_unknown", 1, 24, 4))) == "diff"


def test_far_segment():
    """the name itself must lie in the target's segment: name + offset running into the next one is not equal"""
    assert far("vt", tag(2, 0x10), mine=0x1000) == "diff"
    out = M._compare(_Img("Dst", [0], {0: ("far", ("Src", tag(1, 0x14), 0))}), 0, struct.pack("<I", 0),
                     {0: (ABS, sym("vt"))}, _Obj())
    assert out[0][2].endswith("of module Src")          # symfix.py / nearfix.py must not read it


if __name__ == "__main__":
    test_far()
    test_bss()
    test_bss_neighbours()
    test_far_segment()
    print("ok")
