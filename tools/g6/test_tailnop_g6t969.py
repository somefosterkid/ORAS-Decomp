"""tailnop (g6t969): the fall-through NOP rewrite, on synthetic rows (no game bytes, no compile)."""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("tailnop_t", HERE / "tailnop.py")
tn = importlib.util.module_from_spec(spec)
spec.loader.exec_module(tn)


def row(where, nxt, code):
    tn._NEXT[where] = (nxt, int(nxt, 16))
    tn._CODE[where] = code
    tn._BEST = {}


GETTER = '//! 0x00100000 sub_main_00100000\nextern "C" s32 sub_main_00100000(u8 *a0) {\n    return *(s32 *)(a0 + 8);\n}\n'
VOIDF = '//! 0x00100010 sub_main_00100010\nextern "C" void sub_main_00100010(int *p, int q) {\n    p[1] = q;\n}\n'
LEAF = '//! 0x00100020 sub_main_00100020\nextern "C" s32 sub_main_00100020(s32 arg0) {\n    return arg0;\n}\n'


class T(unittest.TestCase):
    def test_getter_returns_next(self):
        row("0x00100000", "0x00100008", b"\x08\x00\x90\xe5\x00\x00\xa0\xe1")
        v = dict(tn.variants(GETTER))
        self.assertIn("return sub_main_00100008(*(s32 *)(a0 + 8));", v["tn_ret"])
        self.assertIn('extern "C" s32 sub_main_00100008(...);', v["tn_ret"])

    def test_void_appends_call_prefixes(self):
        row("0x00100010", "0x00100030", b"\x00" * 12 + b"\x00\x00\xa0\xe1")
        v = dict(tn.variants(VOIDF))
        self.assertEqual(sorted(v), ["tn_call0", "tn_call1", "tn_call2"])
        self.assertIn("sub_main_00100030(p, q);", v["tn_call2"])

    def test_mov_imm_leaf_gets_arity_from_game(self):
        row("0x00100020", "0x00100028", (0xE3A03002).to_bytes(4, "little") + b"\x00\x00\xa0\xe1")
        v = dict(tn.variants(LEAF))
        t = v["tn_imm"]
        self.assertIn("return sub_main_00100028(arg0, tn_arg1, tn_arg2, 2);", t)
        self.assertIn("sub_main_00100020(s32 arg0, s32 tn_arg1, s32 tn_arg2)", t)

    def test_no_nop_no_variant(self):
        tn._NEXT["0x00100040"] = None
        self.assertEqual(tn.variants(GETTER.replace("0x00100000 ", "0x00100040 ")), [])

    def test_already_calls_next(self):
        row("0x00100000", "0x00100008", b"")
        self.assertEqual(tn.variants(GETTER.replace("return", "sub_main_00100008(a0); return")), [])


if __name__ == "__main__":
    unittest.main()
