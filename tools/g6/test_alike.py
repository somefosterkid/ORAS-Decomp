"""alike.py: names and numbers of a carried edit, other values refused"""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import alike


class Carry(unittest.TestCase):
    def fit(self, old, new, there, mates=True):
        src = alike.Text("0x1", "\n".join(old) + "\nint q;")
        dst = alike.Text("0x2", there)
        g = dict(row="0x1", set="s", round=1, old=old, new=new, adds=[], gain=1)
        got, _ = alike.carry([g], {"0x1": src, "0x2": dst}, {"0x1": {"0x2"}} if mates else {})
        return [n for es in got.get("0x2", []) for _, n in es]

    def test_names(self):
        self.assertIn("return sub_9(r);", self.fit(["sub_1(a);", "return;"], "return sub_1(a);", "sub_9(r);\nreturn;\n"))

    def test_shape_differs(self):
        self.assertEqual(self.fit(["sub_1(a);", "return;"], "return sub_1(a);", "sub_9(r, 1);\nreturn;\n"), [])

    def test_one_name_for_one(self):
        self.assertEqual(self.fit(["a->x = a->y;"], "a->y = a->x;", "b->x = c->y;"), [])

    def test_unknown_name(self):
        self.assertEqual(self.fit(["f(a, b, c);"], "f(a, b, q);", "g(k, l, m);"), [])

    def test_other_value_only_among_mates(self):
        e = (["p->m_10 = 0x12C;"], "p->m_10 = 0;", "s->m_20 = 0x64;")
        self.assertIn("s->m_20 = 0;", self.fit(*e))
        self.assertEqual(self.fit(*e, mates=False), [])

    def test_other_index_refused(self):
        self.assertFalse(alike.form_only(["p[4] = 7;"], "p[7] = 7;", alike.Text("0x2", "")))
        self.assertFalse(alike.form_only(["p[1] = v;"], "", alike.Text("0x2", "")))

    def test_order_kept_values(self):
        self.assertTrue(alike.form_only(["a->x = b;", "a->y = 0;"], "a->y = 0;\na->x = b;", alike.Text("0x2", "")))

    def test_groups(self):
        self.assertEqual(sorted(map(sorted, alike.grouped({("a", "b"): .9, ("b", "c"): .85, ("d", "e"): .8}))), [["a", "b", "c"], ["d", "e"]])


class Solved(unittest.TestCase):
    def test_solved(self):
        ranked = {"a": [(0.9, "m1"), (0.79, "m2")], "b": [(1.0, "m3"), (0.85, "m1")], "c": [(0.8, "m4")], "d": [(0.5, "m4")]}
        pts = dict(a=1, b=2, c=3, d=4)
        self.assertEqual(alike.solved_of(["a", "b"], ranked, 0.8), [["m3", 1.0], ["m1", 0.9]])
        out = alike.with_solved([(["a", "b"], "shape")], ranked, pts, 0.8)
        self.assertEqual([(g["rows"], g["kind"], g["solved"]) for g in out], [(["a", "b"], "shape", "m3"), (["c"], "solved", "m4")])


if __name__ == "__main__":
    unittest.main()
