"""g6t1032 (tool:partargs): variadic calls given SOME but fewer arguments than the callee's proven count are meaning-wrong;
sub_main_X callees are looked up as code.bin; mwcensus --merge keeps the text kind 'dropped'."""
import importlib.util
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t1032", HERE / (name + ".py"))
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


PC = {"DllBattle:15F8": {"count": 3, "slots": 3, "src": "matched", "member": 0},
      "DllBattle:1700": {"count": 2, "slots": 2, "src": "call", "use": 2, "member": 0},
      "DllBattle:1800": {"count": 3, "slots": 3, "src": "call", "member": 0},
      "code.bin:124A10": {"count": 2, "slots": 2, "src": "matched", "member": 0}}
DECL = 'extern "C" s32 sub_DllBattle_000015F8(...);\nextern "C" s32 sub_DllBattle_00001700(...);\n' \
       'extern "C" s32 sub_DllBattle_00001800(...);\nextern "C" int sub_main_00124A10(...);\n'


def body(s):
    return DECL + "s32 f(s32 a, s32 *p) {\n" + s + "\n}\n"


class Partial(unittest.TestCase):
    def setUp(self):
        self.gm = load("gamemeaning")
        self.gm._PC = PC

    def test_short_matched(self):
        self.assertEqual(self.gm.dropped_args(body("return sub_DllBattle_000015F8(a, 1);")), ["sub_DllBattle_000015F8"])

    def test_short_call_use(self):         # call sites + the callee's own reads (use) prove 2
        self.assertEqual(self.gm.dropped_args(body("return sub_DllBattle_00001700(a);")), ["sub_DllBattle_00001700"])

    def test_call_without_use_not_flagged(self):
        self.assertEqual(self.gm.dropped_args(body("return sub_DllBattle_00001800(a);")), [])

    def test_main_prefix(self):            # sub_main_ = code.bin (was never looked up)
        self.assertEqual(self.gm.dropped_args(body("return sub_main_00124A10(a);")), ["sub_main_00124A10"])
        self.assertEqual(self.gm.dropped_args(body("return sub_main_00124A10(a, 4);")), [])

    def test_full_and_nested_accepted(self):
        self.assertEqual(self.gm.dropped_args(body("return sub_DllBattle_000015F8(a, sub_main_00124A10(a, 1), (p[1], 2));")), [])

    def test_wide_counts_two(self):        # a float promoted to double fills two registers
        self.assertEqual(self.gm.dropped_args(body("return sub_DllBattle_000015F8(a, (f32)p[0]);")), [])

    def test_byvalue_class_counts_two(self):   # codex1: a by-value pair may fill r1+r2 (fail closed)
        self.assertEqual(self.gm.dropped_args(body("Unk_F36Pair q; return sub_DllBattle_000015F8(a, q);")), [])
        self.assertEqual(self.gm.dropped_args(body("s32 q; return sub_DllBattle_000015F8(a, q);")), ["sub_DllBattle_000015F8"])
        self.assertEqual(self.gm.dropped_args(body("Unk_F36Pair *q; return sub_DllBattle_000015F8(a, q);")), ["sub_DllBattle_000015F8"])

    def test_comment_ignored(self):
        self.assertEqual(self.gm.dropped_args(body("/* sub_DllBattle_000015F8(a) */ return sub_DllBattle_000015F8(a, 1, 2);")), [])

    def test_verdict(self):                # restoring is accepted, a new short call is refused
        bad, good = body("return sub_DllBattle_000015F8(a, 1);"), body("return sub_DllBattle_000015F8(a, 1, 2);")
        do, dn = {"dropped": self.gm.dropped_args(bad)}, {"dropped": self.gm.dropped_args(good)}
        self.assertIsNone(self.gm.text_verdict(do, dn))
        self.assertIsNotNone(self.gm.text_verdict(dn, do))

    def test_call_args(self):
        self.assertEqual(self.gm.call_args("f(a, g(b, c), x[1])", 1), ["a", "g(b, c)", "x[1]"])
        self.assertEqual(self.gm.call_args("f()", 1), [])
        self.assertIsNone(self.gm.call_args("f(a, (b", 1))


class GameLeft(unittest.TestCase):
    """the game's own call leaves r1 from the previous bl: no proof the callee takes it (not flagged); a set r1 is flagged"""
    def run_with(self, ops):
        gm = load("gamemeaning")
        gm._PC = PC
        af = load("argfill")
        ins = [af.Ins(0x1000 + 4 * i, mn, op) for i, (mn, op) in enumerate(ops)]
        g = dict(ins=ins, labels=set(), delta=0, mod="DllBattle", start=0x1000, end=0x1000 + 4 * len(ins))
        af.game = lambda where: g
        af.sites = lambda g: {("DllBattle", 0x15F8): [len(ins) - 1]}
        sys.modules["argfill"] = af
        try:
            return gm.dropped_args("//! DllBattle:0x00001000 f\n" + body("return sub_DllBattle_000015F8(a, 1);"))
        finally:
            sys.modules.pop("argfill", None)

    def test_left_by_bl(self):
        self.assertEqual(self.run_with([("mov", "r1, #1"), ("bl", "#0x2000"), ("bl", "#0x15f8")]), [])

    def test_set_flagged(self):
        self.assertEqual(self.run_with([("bl", "#0x2000"), ("mov", "r2, #1"), ("bl", "#0x15f8")]), ["sub_DllBattle_000015F8"])


class Restore(unittest.TestCase):
    def test_partial_fill(self):           # argrestore asks argfill for the proven leading arguments of variadic calls
        ar = load("argrestore")
        seen = {}
        ar.argfill.fill = lambda t, **kw: seen.update(kw) or t
        ar.argfill.game = lambda where: {"ins": []}
        ar._need = lambda mod, main, name: 3
        ar.restore("//! DllBattle:0x00001000 f\n" + body("return sub_DllBattle_000015F8(a);"))
        self.assertTrue(seen.get("partial"))


class Merge(unittest.TestCase):
    def test_dropped_kept(self):
        mw = load("mwcensus")
        with tempfile.TemporaryDirectory() as d:
            d = Path(d)
            mw.SW, mw.OUT, mw.ARGSHIFT = d, d / "meaning_wrong.tsv", d / "mw_argshift.tsv"
            mw.DATASYM = d / "mw_datasym.tsv"       # g6t1113
            (d / "mw_shard_0.tsv").write_text("where\tkey\tkinds\terr\nA\tk1\twidth\t\nB\tk2\t\t\nC\tk9\t\t\n")
            mw.OUT.write_text("where\tkey\tkinds\terr\nA\tk1\tdropped\t\nB\tk2\tdropped\t\nC\tk3\tdropped\t\nD\tk4\tdropped\t\n")
            mw.merge()
            got = {l.split("\t")[0]: l.split("\t")[2] for l in mw.OUT.read_text().splitlines()[1:]}
        self.assertEqual(got, {"A": "width,dropped", "B": "dropped", "D": "dropped"})     # C: a newer key in a shard


if __name__ == "__main__":
    unittest.main()
