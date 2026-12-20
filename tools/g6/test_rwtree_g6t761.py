"""g6t761: rwtree catalog rules (loaded by path)"""
import importlib.util, os, re, sys, tempfile, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent


def load():
    spec = importlib.util.spec_from_file_location("rwtree_g6t761", HERE / "rwtree.py")
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


class RwTree(unittest.TestCase):
    def test_rows_and_types(self):
        m = load()
        self.assertEqual(len(m.ROWS), 15)
        self.assertEqual(sorted(set(m.ROWS.values())), ["i", "r"])
        for tn, rows in m.ROWTYPE.items():
            self.assertIn(tn, m.TYPES)
            for w in rows:
                self.assertIn(w, m.ROWS)

    def test_gen_game_class_types_never_compare(self):
        """a per-row type built on a game class gets no context that needs operator< (find, insert, count, erase(key))"""
        m = load()
        with tempfile.TemporaryDirectory() as d:
            m.D = Path(d)
            files = m.gen("^(map_Xi|map_iA)$")
            self.assertTrue(files)
            for p in files:
                t = p.read_text()
                self.assertNotRegex(t, r"m\.find|m\.insert|m\.count|const K& k")
            self.assertTrue(any("m.erase(" in p.read_text() for p in files))
            a = [p for p in files if p.name.startswith("map_iA__e.")][0].read_text()
            self.assertIn('extern "C" void sub_main_0018E2F0(Val_0018E2F0*);', a)
            self.assertIn("typedef std::map<K, V> T;", a)

    def test_generic_type_contexts(self):
        m = load()
        with tempfile.TemporaryDirectory() as d:
            m.D = Path(d)
            names = {p.stem for p in m.gen("^set_i$")}
        self.assertIn("set_i__e", names)
        self.assertIn("set_i__Ee", names)
        self.assertFalse([n for n in names if "b" in n.split("__")[1]])      # no operator[] on a set


if __name__ == "__main__":
    unittest.main()
