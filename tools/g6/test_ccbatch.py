"""ccbatch.py: items that share compiler starts get what they would get alone; a killed worker loses nothing (g6t4113)"""
import os
import sys
import tempfile
import unittest
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import _needs
_needs.require("toolchain")
import ccbatch
import poolsize

GOOD, BAD = "int f%d() { return %d; }\n", "int g%d() { return zz%d; }\n"


def job(n):
    """three rounds of compiles that depend on the one before; -> (n, what each text gave, starts and files so far)"""
    if n < 0 and not os.path.exists(FLAG):
        open(FLAG, "w").close()
        os._exit(3)
    got, k = [], abs(n)
    with tempfile.TemporaryDirectory() as ram:
        for _ in range(3):
            ts = [(BAD if (k + i) % 3 == 0 else GOOD) % (k, i) for i in range(2)]
            with ccbatch.compiled(ts, ram) as done:
                for name, obj, log in done:
                    size = os.path.getsize(obj) > 100 if obj else None
                    got.append((size, log.count("Error"), log.count(".cpp\"") == log.count(name + '"')))
            k += sum(g[0] is None for g in got)
    assert ccbatch.in_main(lambda: n + 1) == n + 1
    try:
        ccbatch.in_main(lambda: 1 // 0)
        raise AssertionError("no error came back")
    except ZeroDivisionError:
        pass
    assert ccbatch.cpu() >= 0
    return n, got, ccbatch.stats["starts"], ccbatch.stats["files"]


class Shared(unittest.TestCase):
    def test_same_as_alone(self):
        alone = {r[0]: r[1] for r in map(job, range(8))}
        self.assertTrue(all(own for got in alone.values() for _, _, own in got))
        rs = list(poolsize.imap(poolsize.gated(job, 100), range(8), 1, live=4))
        self.assertEqual({r[0]: r[1] for r in rs}, alone)

    def test_killed_worker(self):
        global FLAG
        with tempfile.TemporaryDirectory() as d:
            FLAG = d + "/flag"
            rs = list(poolsize.imap(job, [1, 2, -5, 3], 1, live=3, dead=lambda j, why: (j, why)))
        self.assertEqual(sorted(r[0] for r in rs), [-5, 1, 2, 3])
        self.assertTrue(all(len(r) == 4 for r in rs))


if __name__ == "__main__":
    unittest.main()
