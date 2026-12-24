"""g6t2874: a proven wrong reference counts 1 in the aligned distance; an unresolved one 0; the fast and the slow scorer agree"""
import random
import sys
import unittest
from pathlib import Path
from unittest import mock
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import aligned as A     # noqa: E402
import match            # noqa: E402


def line(t, ref=None, wrong=()):
    x = A.Line(t)
    x.ref, x.wrong = ref, frozenset(wrong)
    return x


def dp(g, m):
    row = list(range(len(m) + 1))
    for i, x in enumerate(g, 1):
        last, row = row, [i]
        for j, y in enumerate(m, 1):
            row.append(min(last[j] + 1, row[-1] + 1, last[j - 1] + (not A.same(x, y))))
    return row[-1]


class Image:
    version = "as-rev2"

    def __init__(self, name="code.bin", relocs=(), stubs=()):
        self.name, self.r, self.stubs = name, dict(relocs), dict(stubs)

    def reloc(self, a):
        return self.r.get(a)

    def in_code(self, a):
        return True

    def word(self, a):
        return self.stubs.get(a, 0xE3A00000)


class Distance(unittest.TestCase):
    def test_exact_against_plain_dp_and_search_path(self):
        import structsearch
        R = random.Random(5)
        for _ in range(400):
            refs = ["A", "B", "C"]
            g = [line("bl L", R.choice(refs)) if R.random() < .5 else R.choice("xyz") for _ in range(R.randint(0, 14))]
            m = [line("bl L", None, R.sample(refs, R.randint(0, 3))) if R.random() < .5 else R.choice("xyz") for _ in range(R.randint(0, 14))]
            d = A.lines_distance(g, m)
            self.assertEqual(d, dp(g, m))
            self.assertGreaterEqual(d, A.lines_distance(list(map(str, g)), list(map(str, m))))
            D, to, cost = structsearch.align(g, m)
            self.assertEqual(D, d)
            self.assertEqual(len(to), len(m))

    def test_one_point_per_place(self):
        g = ["push {R}", line("bl L", ("call", 16)), line("bl L", ("call", 32)), "pop {R}"]
        m = ["push {R}", line("bl L", 0, [("call", 16)]), line("bl L", 0, [("call", 32)]), "pop {R}"]
        self.assertEqual(A.lines_distance(g, m), 2)


class Wrong(unittest.TestCase):
    def ask(self, image, ours, game, table, imp=None):
        with mock.patch.object(match, "symbol_address", lambda n, i: table.get(n)), mock.patch.object(match, "import_call", lambda *a: imp), \
                mock.patch.object(match, "executable_address", lambda n, i: None):
            return A.is_wrong(image, ours, game)

    def test_calls(self):
        t, I = {"f": (None, 0x101000)}, Image(stubs={0x103000: 0xE51FF004, 0x103004: 0x101000})
        self.assertTrue(self.ask(I, ("call", "f"), ("call", 0x102000), t))
        self.assertFalse(self.ask(I, ("call", "f"), ("call", 0x101000), t))
        self.assertFalse(self.ask(I, ("call", "f"), ("call", 0x103000), t), "a stub that goes to f")
        self.assertFalse(self.ask(I, ("call", "unknown"), ("call", 0x102000), t), "no address: stays 0")
        M = Image("DllX.cro", stubs={0x3000: 0xE51FF004})
        self.assertFalse(self.ask(M, ("call", "f"), ("call", 0x3000), t), "an import nobody knows: stays 0")
        self.assertTrue(self.ask(M, ("call", "f"), ("call", 0x3000), t, (False, "g")))
        self.assertFalse(self.ask(M, ("call", "f"), ("call", 0x3000), t, (True, "f")))

    def test_pool(self):
        t, I, M = {"d": (None, 0x5000)}, Image(), Image("DllX.cro")
        self.assertTrue(self.ask(I, ("adr", "d", 4), ("word", 0x5000), t))
        self.assertFalse(self.ask(I, ("adr", "d", 4), ("word", 0x5004), t))
        self.assertFalse(self.ask(I, ("adr", "u", 0), ("word", 0x5004), t))
        self.assertFalse(self.ask(I, ("num", 7), ("word", 8), t), "two numbers are no references")
        self.assertTrue(self.ask(M, ("num", 0x5000), ("adr", 0, ("here", 0x5000)), t))
        self.assertTrue(self.ask(M, ("adr", "d", 0), ("adr", 0, ("here", 0x5008)), t))
        self.assertFalse(self.ask(M, ("adr", "d", 8), ("adr", 0, ("here", 0x5008)), t))
        self.assertFalse(self.ask(M, ("adr", "d", 0), ("adr", 0, ("far", ("DllY", 1, 2))), t))


class Version(unittest.TestCase):
    def test_stamp(self):
        import bestof
        r = dict(status="differ", key="k", aligned="3", diffs="9")
        r["alv"] = A.stamp(r)
        self.assertFalse(bestof._stale(r))
        for change in (dict(aligned="2"), dict(key="j"), dict(diffs="8"), dict(alv=""), dict(alv="1:k:3:9"), dict(alv=A.stamp(r, "words"))):
            self.assertTrue(bestof._stale(dict(r, **change)), change)
        self.assertFalse(bestof._stale(dict(r, status="match", alv="")))
        self.assertFalse(bestof._stale(dict(r, aligned="", alv="")))


if __name__ == "__main__":
    unittest.main()
