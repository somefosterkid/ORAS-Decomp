"""g6t1417: besttable.py: no row lost by parallel writers, kill -9, a reboot, a full disk or an old tool that writes the file."""
import fcntl
import os
import random
import resource
import shutil
import signal
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import besttable as B  # noqa: E402

COLS = ["where", "origin", "status", "diffs", "size", "key", "path", "aligned"]
N = 3000
# the write path of every bestof.py before g6t1417, word for word
OLD = '''
import csv, fcntl, os, sys
from pathlib import Path
COLS = ["where", "origin", "status", "diffs", "size", "key", "path", "aligned"]
def old_set(tsv, ch):
    TSV = Path(tsv)
    with open(TSV.parent / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        try:
            with open(TSV, encoding="utf-8", newline="") as f:
                t = {r["where"]: r for r in csv.DictReader(f, delimiter="\\t")}
        except OSError:
            t = {}
        for w, k in ch:
            t.setdefault(w, {"where": w})["key"] = k
        tmp = TSV.with_suffix(".tmp")
        with open(tmp, "w", encoding="utf-8", newline="\\n") as f:
            f.write("\\t".join(COLS) + "\\n")
            for w in sorted(t):
                f.write("\\t".join(str(t[w].get(c, "")) for c in COLS) + "\\n")
        os.replace(tmp, TSV)
'''
NEW = '''
import fcntl, os, sys
sys.path.insert(0, %r)
import besttable as B
def new_set(tsv, ch):
    with open(os.path.dirname(tsv) + "/best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        t = B.table(tsv)
        for w, k in ch:
            t[w]["key"] = k
        return B.write(tsv, t, list(next(iter(t.values()))))
''' % str(HERE)
exec(OLD)
exec(NEW)


def name(i):
    return "0x%08X" % (0x100000 + 4 * i)


class T(unittest.TestCase):
    def setUp(self):
        self.d = tempfile.mkdtemp(prefix="besttable", dir="/dev/shm" if os.path.isdir("/dev/shm") else None)
        os.makedirs(self.d + "/cache/sweep")
        os.makedirs(self.d + "/ram")
        self.env = dict(os.environ, G6_BEST_RAM=self.d + "/ram", G6_ROOT=self.d)
        os.environ["G6_BEST_RAM"] = self.d + "/ram"
        self.tsv = self.d + "/cache/sweep/best.tsv"
        rows = {name(i): (name(i), "m2c", "differ", str(i % 50), "40", "%016x" % i, "/x/%d.cpp" % i, "") for i in range(N)}
        self.text = B.dump(COLS, rows)
        Path(self.tsv).write_text(self.text)
        self.out = os.dup(1)
        n = os.open(os.devnull, os.O_WRONLY)
        os.dup2(n, 1)
        os.close(n)
        self.assertEqual(B.on(self.tsv), 0)

    def tearDown(self):
        os.dup2(self.out, 1)
        os.close(self.out)
        os.environ.pop("G6_BEST_RAM")
        shutil.rmtree(self.d)

    def child(self, code, **k):
        return subprocess.Popen([sys.executable, "-I", "-c", OLD + NEW + code, self.tsv], env=self.env, stdout=subprocess.PIPE,
                                stderr=subprocess.PIPE, text=True, **k)

    def keys(self):
        """what the three kinds of reader see: database, new tool, plain open()"""
        db = {w: r[5] for w, r in B._db(self.tsv)[1].items()}
        self.assertEqual({w: r["key"] for w, r in B.table(self.tsv).items()}, db)
        self.assertEqual({w: r[5] for w, r in B.parse(B._read(self.tsv))[1].items()}, db)
        self.assertEqual(len(db), N)
        return db

    def reboot(self):
        shutil.rmtree(B.ram(self.tsv))

    def test_on_off_identical(self):
        self.assertTrue(os.path.islink(self.tsv))
        self.assertEqual(B._read(self.tsv), self.text)
        self.assertEqual(B.table(self.tsv)[name(7)]["path"], "/x/7.cpp")
        new_set(self.tsv, [(name(1), "aa")])
        self.assertEqual(B.off(self.tsv), 0)
        self.assertFalse(os.path.islink(self.tsv) or os.path.islink(self.d + "/cache/sweep/best.lock") or B.active(self.tsv))
        self.assertEqual(B._read(self.tsv), self.text.replace("%016x" % 1 + "\t", "aa\t"))
        old_set(self.tsv, [(name(2), "bb")])
        self.assertEqual(B.on(self.tsv), 0)
        k = self.keys()
        self.assertEqual((k[name(1)], k[name(2)]), ("aa", "bb"))

    def test_on_twice_does_not_wait_for_itself(self):
        r = subprocess.run([sys.executable, "-I", str(HERE / "besttable.py"), "on"], env=self.env, capture_output=True, timeout=180)
        self.assertEqual(r.returncode, 0)
        self.keys()

    def test_reader_during_off_makes_no_empty_database(self):
        B.off(self.tsv)                 # a reader that looked before off() opens the database only now
        with self.assertRaises(B.sqlite3.OperationalError):
            B._db(self.tsv)
        self.assertFalse(B.active(self.tsv))
        self.assertEqual(len(B.table(self.tsv)), N)

    def test_check_wants_the_lock_link(self):
        lock = self.d + "/cache/sweep/best.lock"
        self.assertEqual(B.check(self.tsv), 0)
        B._put(lock, "")
        self.assertEqual(B.check(self.tsv), 1)

    def test_small_change_small_write(self):
        w = self.d + "/cache/sweep/best.db-wal"
        new_set(self.tsv, [(name(5), "k")])
        a, s = os.path.getsize(w), B._sig(self.tsv, w)
        self.assertEqual(new_set(self.tsv, [(name(5), "k")]), 0)        # the same content: nothing written
        self.assertEqual(B._sig(self.tsv, w), s)
        self.assertEqual(new_set(self.tsv, [(name(9), "k")]), 1)
        self.assertLessEqual(os.path.getsize(w) - a, 2 * (B.PAGE + 24))

    def test_link_replaced_while_reading(self):
        """an old tool's file took the link's place between islink and readlink: OSError 22 (gate of g6t1466)"""
        text = B._read(self.tsv)
        os.unlink(self.tsv)
        self.assertEqual(B._state(self.tsv), "gone")
        with open(self.tsv, "w") as f:
            f.write(text)
        real = os.path.islink
        with mock.patch("os.path.islink", lambda p: True if p == self.tsv else real(p)):
            self.assertEqual(B._state(self.tsv), "foreign")
        self.assertEqual(len(B.table(self.tsv)), N)

    def test_parallel_old_and_new(self):
        code = '''
i = int(%r)
for j in range(12):
    ch = [("0x%%08X" %% (0x100000 + 4 * (i * 100 + j)), "w%%d_%%d" %% (i, j))]
    (old_set if (i + j) %% 4 == 0 else new_set)(sys.argv[1], ch)
'''
        ps = [self.child(code % str(i)) for i in range(20)]
        while any(p.poll() is None for p in ps):
            self.assertEqual(len(B.parse(B._read(self.tsv))[1]), N)     # a plain reader never sees half a table
            self.assertEqual(len(B.table(self.tsv)), N)
        for p in ps:
            self.assertEqual(p.communicate()[1], "")
        B.table(self.tsv)
        k = self.keys()
        self.assertEqual([k[name(i * 100 + j)] for i in range(20) for j in range(12)], ["w%d_%d" % (i, j) for i in range(20) for j in range(12)])

    def test_kill9_random(self):
        code = '''
j = int(%r)
while True:
    j += 1
    (old_set if j %% 5 == 0 else new_set)(sys.argv[1], [("0x%%08X" %% (0x100000 + 4 * (j %% 3000)), "r%%d" %% j)])
    print(j, flush=True)
'''
        rnd, want, j = random.Random(3), {}, 0
        for _ in range(25):
            p = self.child(code % str(j))
            time.sleep(0.12 + rnd.random() * 0.25)
            p.send_signal(signal.SIGKILL)
            done = [int(x) for x in p.communicate()[0].split()]
            for j in done:
                want[name(j % N)] = "r%d" % j
            t = B.table(self.tsv)
            nxt = t[name((j + 1) % N)]["key"]                           # the change being written may be in or not, whole
            want.update({name((j + 1) % N): nxt} if nxt == "r%d" % (j + 1) else {})
            j += 1
            self.assertEqual({w: t[w]["key"] for w in want}, want)
        self.assertGreater(len(want), 25)
        k = self.keys()
        self.assertEqual({w: k[w] for w in want}, want)

    def test_kill9_at_each_step(self):
        """killed right before / after the commit, before / after the copy, around the link"""
        for old in (0, 1):
            for n, (fn, when) in enumerate([("_commit", 0), ("_commit", 1), ("_publish", 0), ("_publish", 1), ("_swap_link", 0),
                                            ("_swap_link", 1)]):
                if old:
                    old_set(self.tsv, [(name(500 + n), "old%d" % n)])
                p = self.child('''
f = B.%s
def g(*a):
    r = f(*a) if %d else None
    os.kill(os.getpid(), 9)
B.%s = g
new_set(sys.argv[1], [("%s", "new%d")])
''' % (fn, when, fn, name(600 + n), n))
                p.communicate()
                self.assertIn(p.returncode, (-9, 0))
                if n % 2:                                               # an old tool comes first after the kill
                    old_set(self.tsv, [(name(700 + n), "after%d" % n)])
                t = B.table(self.tsv)
                if old:
                    self.assertEqual(t[name(500 + n)]["key"], "old%d" % n)
                if n % 2:
                    self.assertEqual(t[name(700 + n)]["key"], "after%d" % n)
                if fn == "_commit" and when and not old:                # committed = kept, whoever came next
                    self.assertEqual(t[name(601)]["key"], "new1")
                new_set(self.tsv, [(name(800 + n), "z")])
                self.keys()

    def test_reboot(self):
        new_set(self.tsv, [(name(3), "before")])
        self.reboot()
        with self.assertRaises(FileNotFoundError):                      # an old tool stops at the lock: no empty table read
            old_set(self.tsv, [(name(4), "bad")])
        ps = [self.child("print(len(B.table(sys.argv[1])))") for _ in range(6)]
        self.assertEqual([p.communicate() for p in ps], [("%d\n" % N, "")] * 6)
        old_set(self.tsv, [(name(4), "good")])
        self.reboot()                                                   # with an old tool's file still standing at best.tsv
        new = B.ensure(self.tsv)
        self.assertTrue(new)
        new_set(self.tsv, [(name(6), "x")])
        k = self.keys()
        self.assertEqual((k[name(3)], k[name(4)], k[name(6)]), ("before", "good", "x"))

    def test_full_disk(self):
        for i in range(30):
            new_set(self.tsv, [(name(i), "a%d" % i)])
        before = self.keys()
        code = '''
import resource, signal
signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
n = os.path.getsize(sys.argv[1][:-4] + ".db-wal") + 500                 # the next WAL page does not fit any more
resource.setrlimit(resource.RLIMIT_FSIZE, (n, n))
try:
    new_set(sys.argv[1], [("%s", "lost")])
except Exception as e:
    print(type(e).__name__)
''' % name(50)
        r = self.child(code).communicate()
        self.assertRegex(r[0], "Error")
        self.assertEqual(self.keys(), before)
        new_set(self.tsv, [(name(50), "ok")])
        self.assertEqual(self.keys()[name(50)], "ok")

    def test_full_ram(self):
        put = B._put

        def no(path, text):
            if path.startswith(B.ram(self.tsv)):
                raise OSError(28, "No space left on device")
            put(path, text)
        B._put, err, sys.stderr = no, sys.stderr, open(os.devnull, "w")
        try:
            new_set(self.tsv, [(name(8), "r1")])
            new_set(self.tsv, [(name(9), "r2")])
            self.assertFalse(os.path.islink(self.tsv))
            k = {w: r[5] for w, r in B.parse(B._read(self.tsv))[1].items()}
            self.assertEqual((k[name(8)], k[name(9)], len(k)), ("r1", "r2", N))
        finally:
            sys.stderr.close()
            B._put, sys.stderr = put, err
        new_set(self.tsv, [(name(10), "r3")])
        self.assertTrue(os.path.islink(self.tsv))
        k = self.keys()
        self.assertEqual((k[name(8)], k[name(9)], k[name(10)]), ("r1", "r2", "r3"))

    def test_damaged_or_empty_file_is_refused(self):
        good, err, sys.stderr = self.keys(), sys.stderr, open(os.devnull, "w")
        try:
            for bad in ("\t".join(COLS) + "\n" + "\t".join(B.parse(self.text)[1][name(1)]) + "\n", self.text[:5000], ""):
                Path(self.tsv + ".x").write_text(bad)
                os.replace(self.tsv + ".x", self.tsv)
                new_set(self.tsv, [(name(2), "y")])
                good[name(2)] = "y"
                self.assertEqual(self.keys(), good)
        finally:
            sys.stderr.close()
            sys.stderr = err
        self.assertTrue(list(Path(self.tsv).parent.glob("best.tsv.foreign-*")))
        self.assertIn("REFUSED", Path(self.tsv).with_name("best.db.log").read_text())
        with self.assertRaises(B.Refused):
            B.write(self.tsv, {}, COLS)
        self.assertEqual(self.keys(), good)

    def test_edit_in_place_drop_and_new_column(self):
        with open(self.tsv, "a") as f:                                  # through the link, into the copy
            f.write("zz\to\tdiffer\t1\t4\tk\tp\t\n")
        self.assertIn("zz", B.table(self.tsv))
        self.assertIn("zz", B._db(self.tsv)[1])
        t = B.table(self.tsv)
        del t["zz"]
        for r in t.values():
            r["extra"] = "e"
        B.write(self.tsv, t, COLS + ["extra"])
        rows = B.parse(B._read(self.tsv))[1]
        Path(self.tsv + ".x").write_text(B.dump(COLS, {w: r[:8] for w, r in rows.items() if w != name(0)}))
        os.replace(self.tsv + ".x", self.tsv)                           # a tool that does not know the column drops a row
        t = B.table(self.tsv)
        self.assertEqual((len(t), t[name(1)]["extra"], "zz" in t), (N - 1, "e", False))

    def test_bestof_and_no_database(self):
        code = '''
import bestof
print(bestof.set_aligned({"%s": ("%016x", 4)}), bestof.get("%s")["aligned"], len(bestof.table()))
''' % (name(5), 5, name(5))
        self.assertEqual(self.child(code).communicate(), ("1 4 %d\n" % N, ""))
        self.assertEqual(B._db(self.tsv)[1][name(5)][7], "4")
        B.off(self.tsv)
        self.assertEqual(self.child(code).communicate(), ("0 4 %d\n" % N, ""))
        self.assertFalse(B.active(self.tsv))


if __name__ == "__main__":
    unittest.main()
