#!/usr/bin/env python3
"""python3 tools/g6/test_copyjoin.py"""
import sys
import unittest
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import copyjoin as C
import srctree

GAME = ["add r1, r0, #0x28", "ldm r1, {r1, r2, r3}", "add r4, r4, #0x10", "stm r4, {r1, r2, r3}"]
HEAD = "    u8 *t;\n    t = a + 0x28;\n"
W = "    M2C_FIELD(b, %s *, 0x1%s) = M2C_FIELD(%s, %s *, %s);\n"


def edits(body):
    S = srctree.Src(body, [("a", "u8 *"), ("b", "u8 *")])
    return [n for m in C.moves(S, C.copies(GAME)) for _, _, n in m.edits if n]


class T(unittest.TestCase):
    def words(self, ty="f32", mid=""):
        return HEAD + W % (ty, 0, "a", ty, "0x28") + W % (ty, 4, "t", ty, 4) + mid + W % (ty, 8, "t", ty, 8)

    def test_game(self):
        self.assertEqual(C.copies(GAME), [(0x28, 0x10, 3)])

    def test_two_bases(self):
        self.assertIn("M2C_FIELD(b, Vec3 *, 0x10) = M2C_FIELD(a, Vec3 *, 0x28);", edits(self.words()))

    def test_untyped_words_are_left(self):
        self.assertEqual(edits(self.words("s32")), [])

    def test_floats_proven_by_the_game(self):
        a, b = (type("Side", (), {"off": o}) for o in (0x10, 0x28))
        self.assertTrue(C.floats([(0x28, 0x10, "fff")], a, b, 3))
        self.assertTrue(C.floats([(None, 0x10, "ff")], a, b, 2))
        for recs in ([], [(0x28, 0x10, "ffp")], [(0x28, 0x10, "ff?")], [(0x28, 0x14, "fff")], [(None, None, "fff")],
                     [(0x28, 0x10, "fff"), (0x28, 0x10, "sss")]):
            self.assertFalse(C.floats(recs, a, b, 3))

    def test_pointer_words_are_left(self):
        self.assertEqual(edits(self.words("u8 *")), [])

    def test_store_or_call_between(self):
        self.assertFalse(any("0x10) = M2C_FIELD(a, Vec3" in e for e in edits(self.words(mid="    M2C_FIELD(b, f32 *, 0x14) = 1.0f;\n"))))
        self.assertFalse(any("0x10) = M2C_FIELD(a, Vec3" in e for e in edits(self.words(mid="    f(b);\n"))))


if __name__ == "__main__":
    unittest.main()
