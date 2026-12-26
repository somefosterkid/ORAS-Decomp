#!/usr/bin/env python3
"""g6t4259: parameter types without the name; the pointer repairs of protofit.draft (what they write and what they leave alone)"""
import sys, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / "scripts")]
import ownerclass as O, protofit as F

def log(line, msg, note=""):
    return "x.cpp:%d:5: error: %s\n%s" % (line, msg, "include/h.h:3:1: note: candidate function not viable: %s\n" % note if note else "")

class T(unittest.TestCase):
    def test_ptype(self):
        for q, w in (("C *name", "C *"), ("C* name", "C*"), ("const C *p", "const C *"), ("unsigned int", "unsigned int"), ("u32 a", "u32"),
                     ("u8 a[4]", "u8 *"), ("C **pp", "C **"), ("struct C", "struct C"), ("...", "...")):
            self.assertEqual(O.ptype(q), w, q)
    def test_variable_takes_the_pointer(self):
        t = "void g() {\n    s32 v;\n    f(v);\n}\n"
        self.assertIn("void *v;", F.pointers(t, log(3, "no matching function for call to 'f'", "no known conversion from 's32' (aka 'int') to 'void *' for 1st argument")))
    def test_never_a_cast_of_an_integer(self):
        t = "void g(C *p) {\n    f(p->m_4);\n}\n"
        self.assertEqual(F.pointers(t, log(2, "no matching function for call to 'f'", "no known conversion from 's32' (aka 'int') to 'void *' for 1st argument")), t)
    def test_class_to_class_stays(self):
        t = "void g(C *p) {\n    f(p);\n}\n"
        self.assertEqual(F.pointers(t, log(2, "no matching function for call to 'f'", "no known conversion from 'C *' to 'D *' for 1st argument")), t)

if __name__ == "__main__":
    unittest.main()
