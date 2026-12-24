#!/usr/bin/env python3
"""checkcache_trim.py: the newest rows stay readable, an open connection goes on, a small table is left alone."""
import os, sqlite3, sys, tempfile, unittest

sys.path.insert(0, os.path.dirname(os.path.realpath(__file__)))
import checkcache_trim as T


class Trim(unittest.TestCase):
    def test_trim(self):
        with tempfile.TemporaryDirectory() as d:
            p = d + "/check_cache.sqlite"
            c = sqlite3.connect(p)
            c.execute("PRAGMA journal_mode=WAL")
            c.execute("CREATE TABLE kept (key TEXT PRIMARY KEY, value TEXT)")
            c.executemany("INSERT INTO kept VALUES (?, ?)", [("%040x" % (i * 7919 % 100003), "v%d" % i) for i in range(5000)])
            c.commit()
            self.assertIsNone(T.trim(p, 100, 50))
            self.assertEqual(T.trim(p, 100, 0), 100)
            get = lambda i: c.execute("SELECT value FROM kept WHERE key = ?", ("%040x" % (i * 7919 % 100003),)).fetchone()
            self.assertEqual(get(4999), ("v4999",))
            self.assertEqual(get(4900), ("v4900",))
            self.assertIsNone(get(4899))
            c.execute("INSERT OR REPLACE INTO kept VALUES (?, ?)", ("new", "x"))        # match.py's own statement
            c.commit()
            self.assertEqual(T.trim(p, 1, 0), 1)
            self.assertEqual(c.execute("SELECT * FROM kept").fetchall(), [("new", "x")])
            c.close()


class Fold(unittest.TestCase):
    def test_fold(self):
        with tempfile.TemporaryDirectory() as d:
            p = d + "/check_cache.sqlite"
            c = sqlite3.connect(p, isolation_level=None)
            c.execute("PRAGMA journal_mode=WAL")
            c.execute("CREATE TABLE kept (key TEXT PRIMARY KEY, value TEXT)")
            c.execute("INSERT INTO kept VALUES ('a', ?)", ("x" * 50000,))
            self.assertIsNone(T.fold(p, 1))                     # short log: left alone
            r = sqlite3.connect(p, isolation_level=None)
            r.execute("BEGIN")
            r.execute("SELECT count(*) FROM kept").fetchone()   # a reader in the middle: not folded, nothing lost
            c.execute("INSERT INTO kept VALUES ('b', 'y')")
            self.assertIsNone(T.fold(p, 0))
            r.execute("COMMIT")
            self.assertGreater(T.fold(p, 0), 0.04)
            self.assertEqual(os.path.getsize(p + "-wal"), 0)
            self.assertEqual(c.execute("SELECT count(*) FROM kept").fetchone(), (2,))
            r.close()
            c.close()


if __name__ == "__main__":
    unittest.main()
