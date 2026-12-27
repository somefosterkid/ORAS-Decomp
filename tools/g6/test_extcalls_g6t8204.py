"""g6t8204: a call leaving a module is one callee whether it is named by the game's import stub or by the target, and a weak
callee of the draft is a call only where the game's function calls that address"""
import sys
import unittest
from pathlib import Path
from unittest import mock

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argsrc
import gamemeaning as g
import match


class Image:
    name = "DllX.cro"


SYMS = {"ctor": (None, 0x1000), "alias": (None, 0x1000), "other": (None, 0x2000), "local": ("DllX", 0x1000)}


def patched():
    return mock.patch.object(match, "symbol_address", lambda n, image: SYMS.get(n))


class ExtCalls(unittest.TestCase):
    def test_stub_and_target_get_one_tag(self):
        with patched():
            gext, mext = g.outside_calls(Image(), [(0, ("i", "ctor", 0xC18))], [(0, "alias", 0x1000), (4, "stubname", 0xC18)])
        self.assertEqual([gext[0], mext[0], mext[4]], ["ext:00001000"] * 3)

    def test_other_callee_and_local_function_keep_their_own(self):
        with patched():
            mext = g.outside_calls(Image(), [(0, ("i", "ctor", 0xC18))], [(0, "other", 0x2000), (4, "local", 0x1000), (8, "nowhere", None)])[1]
        self.assertEqual(mext, {})

    def test_own_function_named_by_its_address(self):
        """g6t8223: a header template's name is in no symbol table: its address comes off the name, without a module"""
        im = Image()
        with mock.patch.object(match, "symbol_address", lambda n, image: (None, 0x1000)):
            self.assertEqual(g.symbol_at(im, ("i", "_Z17sub_DllX_00001000I3FooEvPT_")), (0x1000, False))
            for n in ("_Z17sub_DllY_00001000I3FooEvPT_", "_Z12sub_00001000I3FooEvPT_", "ctor"):
                self.assertEqual(g.symbol_at(im, ("i", n)), (("code", 0x1000), True))

    def test_address_inside_another_name_is_not_the_function(self):
        """review g6t8227: a weak helper whose name, template argument or argument type holds the address is no call of the game's;
        an extern callee (a constructor of a class with an address name) keeps the address, as before"""
        for name, own in (("DllX.cro", "sub_DllX_00001000"), ("code.bin", "sub_main_00001000")):
            im = Image()
            im.name = name
            mg = lambda n, rest="I3FooEvPT_": "_Z%d%s%s" % (len(n), n, rest)
            with mock.patch.object(match, "symbol_address", lambda n, image: (None, 0x1000)), mock.patch.object(match, "rev2_stubs", lambda image: {}):
                for n in (mg(own), own, "ctor"):
                    self.assertTrue(g.own_name(im, n), n)
                self.assertEqual(g.symbol_at(im, ("i", mg(own))), (0x1000, False))
                for n in (mg("Then_" + own), mg(own + "_twice"), mg(own + "_old"), mg("Reset", "I22%s_Arg0EvPT_" % own), "_ZN22%s_Task4DropEv" % own,
                          mg("Later", "IXadL_Z%d%sI3FooEvPT_EEEvv" % (len(own), own)), "Then_" + own):
                    self.assertFalse(g.own_name(im, n), n)
                    with mock.patch.object(match, "_symbols", {(None, n): 0x1000}):
                        self.assertTrue(g.own_name(im, n), n)
        im = Image()
        with mock.patch.object(match, "symbol_address", lambda n, image: (None, 0x461B94)):
            self.assertEqual(g.symbol_at(im, ("i", "_ZN16Unk_sub_00461B94D1Ev")), (("code", 0x461B94), True))
        with mock.patch.object(match, "symbol_address", lambda n, image: (None, 0x1000)):       # code.bin's function with a type of the module
            self.assertEqual(g.symbol_at(im, ("i", "_Z12sub_00001000I22sub_DllX_00001000_Arg0EvPT_")), (("code", 0x1000), True))

    def test_return_value_is_named_by_the_tag(self):
        words = [0xEB000000, 0xEB000000]
        st = lambda ext: argsrc.side(words, {}, {0: 0xC18, 4: 0x5000}, {}, ext)[0][1][2][0]
        game, right, wrong = st({0: "ext:00001000"}), st({0: "ext:00001000"}), st({0: "ext:00002000"})
        self.assertFalse(argsrc.differ(game, right))
        self.assertTrue(argsrc.differ(("r", game[1], None), ("r", wrong[1], None)))
        self.assertEqual(st(None)[1], 0xC18)


if __name__ == "__main__":
    unittest.main()
