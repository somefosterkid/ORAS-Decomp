"""g6t2779: a data_<addr> a draft of the executable DEFINES stands at that address in the behaviour check, only when it is
proven like a declared one; and a callee name that cannot be read has a defined answer.
$G6_ROOT/venv/bin/python tools/g6/test_behave_defined_g6t2779.py   (needs unicorn, the compiler and the game's files)"""
import os
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import behaverule
behaverule.have_unicorn()
import behave
import config
import match

W = "0x004FA998"
DRAFT = """//@flags: fpreg
#include "Unk_FloatGlobals.h"
//! 0x004FA998 __sti__
Unk_FloatQuad data_0062F9F4(0.7f, 0.7f, 1.0f, 1.0f);
Unk_SetVec3 data_0062FA04(0.0f, 0.75f, 1.45f);
Unk_SetVec3 data_0062FA10(0.0f, -0.8f, 0.95f);
Unk_Angle data_0062FA1C[3] = {
    Unk_Angle(-45.0f, 30.0f, 90.0f),
    Unk_Angle(0.0f, 30.0f, 120.0f),
    Unk_Angle(45.0f, 30.0f, 90.0f),
};
"""


def verdict(text, where=W):
    with tempfile.TemporaryDirectory(prefix="behave_t2779_") as d:
        r = behave.check_text(where, text, d)
    return r["status"], r["kind"]


class Img:
    name, version = "code.bin", "as-rev2"
    base, rw, rw_size, bss_size = 0x100000, 0x5EC000, 0x1000, 0x1000

    def __init__(self, data=b""):
        self.data = data            # the bytes at rw

    def bytes(self, a, n):
        return self.data[a - self.rw:a - self.rw + n]


class Obj:
    def __init__(self, syms, kind=8):
        self.sections = [dict(kind=0), dict(kind=kind, size=0x100)]
        self.symbols = [dict(name=n, value=v, size=s, kind=k, section=1) for n, v, s, k in syms]


class Place(unittest.TestCase):
    def setUp(self):
        self.saved = match.symbol_address
        match.symbol_address = lambda name, image: (None, int(name[-8:], 16))

    def tearDown(self):
        match.symbol_address = self.saved

    def place(self, syms, image=None, kind=8):
        return behave.section_place(image or Img(), Obj(syms, kind), 1)

    def test_one_placement(self):
        a, b = ("data_005ED000", 0, 4, 1), ("data_005ED008", 8, 4, 1)
        self.assertEqual(self.place([a, b, (".bss", 0, 0x100, 3)]), (0x5ED000, [(0, 4), (8, 12)]))
        self.assertIsNone(self.place([a, ("data_005ED00C", 8, 4, 1)]))      # two placements
        self.assertIsNone(self.place([a, ("s_flag", 8, 4, 1)]))             # a global nobody can place
        self.assertIsNone(self.place([a, ("_ZN12_GLOBAL__N_113data_005ED008E", 8, 4, 1)]))
        self.assertIsNone(self.place([]))

    def test_only_zeroed_writable_memory(self):
        self.assertIsNone(self.place([("data_005ED000", 0, 4, 1)], kind=1))             # initialised: our bytes would go unread
        self.assertIsNone(self.place([("data_00200000", 0, 4, 1)]))                     # code or constants
        self.assertIsNone(self.place([("data_005EDFFE", 0, 4, 1)]))                     # past the end of .bss
        self.assertIsNone(self.place([("data_005EC000", 0, 4, 1)], Img(b"\0\0\1\0")))   # the game starts it at another value
        self.assertIsNotNone(self.place([("data_005EC000", 0, 4, 1)], Img(b"\0\0\0\0\1")))

    def test_modules_are_not_touched(self):
        m = Img()
        m.name = "DllField.cro"
        self.assertIsNone(self.place([("data_005ED000", 0, 4, 1)], m))

    def test_address_unknown(self):
        match.symbol_address = lambda name, image: None
        self.assertIsNone(self.place([("data_005ED000", 0, 4, 1)]))


@unittest.skipUnless((config.ROOT / "orig" / "as-rev2" / "exefs" / "code.bin").exists(), "no game files")
class Game(unittest.TestCase):
    def test_defined_globals_reach_the_games_addresses(self):
        self.assertEqual(verdict(DRAFT), ("equal", ""))

    def test_a_different_draft_is_still_unequal(self):
        def changed(*pairs):
            t = DRAFT
            for a, b in pairs:
                self.assertEqual(t.count(a), 1)
                t = t.replace(a, b)
            return t
        for what, t in (
                ("a value", changed(("1.45f", "1.5f"))),
                ("two values swapped", changed(("0.0f, -0.8f, 0.95f", "0.0f, 0.95f, -0.8f"))),
                ("one element less", changed(("data_0062FA1C[3]", "data_0062FA1C[2]"), ("    Unk_Angle(45.0f, 30.0f, 90.0f),\n", ""))),
                ("one wrong address", changed(("data_0062FA10", "data_0062FA14"))),
                ("all addresses moved", changed(("data_0062F9F4", "data_0062F9F8"), ("data_0062FA04", "data_0062FA08"),
                                                ("data_0062FA10", "data_0062FA14"), ("data_0062FA1C", "data_0062FA20"))),
                ("two globals' names exchanged", changed(("data_0062FA04", "data_X"), ("data_0062FA10", "data_0062FA04"), ("data_X", "data_0062FA10"))),
                ("a name without address", changed(("data_0062FA10", "g_offset")))):
            self.assertEqual(verdict(t)[0], "unequal", what)

    def test_an_unreadable_callee_name_is_no_pass(self):
        image = config.Image("code.bin", "as-rev2")
        a, b = "_ZN4pead14SafeStringBaseIwE8iteratorD1Ev", "_ZN4pead14SafeStringBaseIDsE8iteratorD1Ev"      # g6t2961: <char> has a symbols line now
        for n in (a, b, "_ZN3FooIiED0Ev", "_ZN99FooD1Ev", "_ZN3FooI3BarED2Ev"):
            at, known = behave.canon_name(image, n)
            self.assertFalse(known, n)
            self.assertTrue(behave.SYN <= at < behave.STK_LO, n)            # an address no game function has
        self.assertNotEqual(behave.canon_name(image, a)[0], behave.canon_name(image, b)[0])


class Names(unittest.TestCase):
    def test_a_long_name_ends(self):
        import subprocess
        name = ("_ZN4__rw9__rb_treeI1DSt4pairIKS1_iENS_11__select1stIS4_S1_EESt4lessIS1_ESaIS4_EE5eraseENS_14__rw_tree_iterIS4_iPS4_RS4_"
                "NS_17__rw_rb_tree_nodeIS9_S4_S1_S6_EEEESG_")
        code = "import sys; sys.path.insert(0, %r); import match; print(match.destructor_address(%r, 'code.bin'))" % (str(HERE.parent), name)
        r = subprocess.run([sys.executable, "-c", code], capture_output=True, text=True, timeout=20)
        self.assertEqual(r.stdout.strip(), "None")


class Stored(unittest.TestCase):
    def test_old_unequal_verdicts_are_computed_again(self):
        saved = behaverule._load
        row = lambda v, st: dict(status=st, kind="stores", v=v)
        declared = 'extern Vec3 data_0062FA04;\nvoid f() {\n    data_0062FA04.x = 1.0f;\n    return g(data_0062FA04);\n}\n'
        try:
            for where, text, v, st, kept in ((W, DRAFT, "6", "unequal", False), (W, DRAFT, "7", "unequal", True), (W, DRAFT, "6", "equal", True),
                                             (W, declared, "6", "unequal", True), ("DllField:0x00000100", DRAFT, "6", "unequal", True)):
                behaverule._load = lambda p: {(where, behaverule.text_key(text)): row(v, st)}
                self.assertEqual(behaverule.lookup(where, text) is not None, kept, (where, v, st))
        finally:
            behaverule._load = saved


if __name__ == "__main__":
    unittest.main()
