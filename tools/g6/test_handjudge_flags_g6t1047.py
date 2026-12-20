"""g6t1047: hand_judge judges only the flag sets keep rule A / flags_gap allow (never offers a refused O2 set as best).
run: python3 -I tools/g6/test_handjudge_flags_g6t1047.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('hand_judge', os.path.join(HERE, 'hand_judge.py'))
hj = importlib.util.module_from_spec(spec); spec.loader.exec_module(hj)
b = hj.bestof


class T(unittest.TestCase):
    def setUp(self):
        self.saved = (b.table, b.flags_gap, b._nop_verdict)
        b.table = lambda: {"M:0x1": {"status": "differ", "path": ""}}
        b.flags_gap = lambda t: []

    def tearDown(self):
        b.table, b.flags_gap, b._nop_verdict = self.saved

    def test_o2_refused_on_nop_row(self):
        b._nop_verdict = lambda w, s, t, o: "refuse" if "O2" in t else None
        self.assertEqual(hj.allowed_sets("M:0x1", "int f();\n"), [None, "fpreg"])

    def test_all_sets_when_rule_a_allows(self):
        b._nop_verdict = lambda w, s, t, o: None
        self.assertEqual(hj.allowed_sets("M:0x1", "int f();\n"), [None] + list(hj.FLAGSETS))

    def test_undefined_set_skipped(self):
        b._nop_verdict = lambda w, s, t, o: None
        b.flags_gap = lambda t: ["fpregO2"] if "fpregO2" in t else []
        self.assertNotIn("fpregO2", hj.allowed_sets("M:0x1", "int f();\n"))


if __name__ == "__main__":
    unittest.main()
