#!/usr/bin/env python3
"""ledger.write leaves a file with the same rows alone (g6t1400)."""
import os
import sys
import tempfile
import unittest

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ledger
import ramdir


class Ledger(unittest.TestCase):
    def test_same_rows_not_written(self):
        with tempfile.TemporaryDirectory(dir=ramdir.tmp()) as d:
            p = os.path.join(d, "m.csv")
            rows = [("DllB:0x10", "b, \"q\"", "src/b.cpp", "k2"), ("0x20", "a", "src/a.cpp", "k1")]
            ledger.write(p, rows)
            text = open(p, "rb").read()
            self.assertEqual(text, b'where,symbol,source,key\n0x00000020,a,src/a.cpp,k1\nDllB:0x00000010,"b, ""q""",src/b.cpp,k2\n')
            ino = os.stat(p).st_ino, os.stat(p).st_mtime_ns
            ledger.write(p, reversed(rows))
            self.assertEqual((os.stat(p).st_ino, os.stat(p).st_mtime_ns), ino)
            ledger.write(p, rows[:1])
            self.assertEqual(open(p, "rb").read().count(b"\n"), 2)
            self.assertEqual(os.listdir(d), ["m.csv"])


if __name__ == "__main__":
    unittest.main()
