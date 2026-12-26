"""python3 tools/g6/test_rhsfirst.py: the move rhsfirst (no compiler, no game data)"""
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import rhsfirst as R     # noqa: E402
import srctree     # noqa: E402


class Words(list):
    words, swapped = 2, True


def got(body, game=(), ours=Words()):
    S = srctree.Src(body, [("n", "s32"), ("p", "T *")])
    return [srctree.Src(S.edits_(mv.edits), []).pretty() for mv in R.moves(S, list(game), ours)]


def flat(texts):
    return [" ".join(t.split()) for t in texts]


class Move(unittest.TestCase):
    def test_right_operand_first(self):
        self.assertIn("s32 rhs = p->m_id; if (n == rhs) { g(); }", flat(got("if (n == p->m_id) {\ng();\n}\n")))
        self.assertIn("s32 rhs = f(n); x = n * rhs;", flat(got("x = n * f(n);\n")))

    def test_left_alone(self):
        self.assertEqual(got("x = *p;\ng(&n);\n"), [])                  # unary, not operators
        self.assertEqual(got("if (n == 0) {\ng();\n}\n"), [])           # a constant
        self.assertEqual(got("while (n < p->m_id) {\ng();\n}\n"), [])   # a loop reads it each round
        self.assertEqual(got("if (p && n == p->m_id) {\ng();\n}\n"), [])    # guarded
        self.assertEqual(got("if (f(n) == p->m_id) {\ng();\n}\n"), [])  # the read would cross the call

    def test_start_words(self):
        self.assertTrue(R.exchanged("cmp r0, r1", "cmp r1, r0"))
        self.assertTrue(R.exchanged("vmul.f32 s0, s1, s2", "vmul.f32 s0, s2, s1"))
        self.assertFalse(R.exchanged("cmp r0, r1", "cmp r0, r2"))
        self.assertFalse(R.exchanged("str r0, [r1]", "str r1, [r0]"))
        no = Words()
        no.swapped = False
        self.assertEqual(got("x = n * p->m_id;\n", ours=no), [])

    def test_start_mirrored(self):
        self.assertTrue(got("x = n < p->m_id;\n", ["movlt R, #1"], ["movgt R, #1"]))
        self.assertEqual(got("x = n < p->m_id;\n", ["movlt R, #1"], ["movge R, #1"]), [])


if __name__ == "__main__":
    unittest.main()
