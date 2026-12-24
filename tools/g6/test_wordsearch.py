#!/usr/bin/env python3
"""tests of the words key (structsearch.Lines) and wordsearch.py (no compiler, no game bytes)"""
import os
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import aligned0regs  # noqa: E402
import structsearch as SS  # noqa: E402
import wordsearch  # noqa: E402


def lines(ls, words, cost):
    out = SS.Lines(ls)
    out.words, out.cost = words, cost
    return out


class Key(unittest.TestCase):
    G = ["mov R, R", "add R, R, R", "bx R"]

    def test_aligned0_counts_words(self):
        D, to, cost = SS.align(self.G, lines(self.G, 2, [1.0, 1.0, 0.0]))
        self.assertEqual((D, to, cost), (2, [0, 1, 2], [1.0, 1.0, 0.0]))

    def test_an_instruction_outweighs_words(self):
        near = SS.align(self.G, lines(self.G, 3, [1.0] * 3))[0]
        far = SS.align(self.G, lines(["mov R, R", "sub R, R, R", "bx R"], 1, [0.0, 1.0, 0.0]))[0]
        self.assertGreater(far, near)
        self.assertGreaterEqual(far, SS.WORDS)

    def test_plain_lists_unchanged(self):
        self.assertEqual(SS.align(self.G, list(self.G))[0], 0)
        self.assertEqual(SS.align(self.G, self.G[:2])[0], 1)


class Kinds(unittest.TestCase):
    def test_parameter_moves_need_equality(self):
        for k in ("regtrace.paramsub", "regtrace.paramperm", "param.paramsub", "regflow.param"):
            self.assertTrue(k.startswith(wordsearch.MEANING), k)
        self.assertFalse("regfix2.pcopy".startswith(wordsearch.MEANING))

    def test_census_kinds(self):
        k = lambda *p: aligned0regs.kind([(i * 4, g, m) for i, (g, m) in enumerate(p)])[:3]     # noqa: E731
        self.assertEqual(k(("add r0, r1, r2", "add r0, r2, r1")), ("commute", "-", 1))
        self.assertEqual(k(("mov r4, r0", "mov r5, r0"), ("mov r5, r1", "mov r4, r1")), ("swap", "saved", 2))
        self.assertEqual(k(("ldr r2, [r0]", "ldr r1, [r0]")), ("partial1", "scratch", 1))
        self.assertEqual(k(("mov r4, r0", "mov r4, r0"))[2], 0)


class Disk(unittest.TestCase):      # g6t2749: what the offer writes
    def test_goto_equal_is_not_offered(self):
        items = [("a", "s", "x: goto x;"), ("b", "s", "return;"), ("c", "s", "goto c;")]
        self.assertEqual([w for w, _, _ in wordsearch.tidied(items, {"a", "b"}, 1)], ["b", "c"])

    def test_offer_keeps_objects_in_memory(self):
        import objcache
        before, seen, real = objcache.CACHE, [], SS.offer
        SS.offer = lambda a: seen.append((str(objcache.CACHE), os.environ.get("G6_OBJCACHE")))
        try:
            wordsearch.offer(None)
        finally:
            SS.offer = real
        self.assertEqual(seen[0][0], seen[0][1])
        self.assertTrue(seen[0][0].startswith("/dev/shm/"))
        self.assertEqual(objcache.CACHE, before)
        self.assertFalse(Path(seen[0][0]).exists())


if __name__ == "__main__":
    unittest.main()
