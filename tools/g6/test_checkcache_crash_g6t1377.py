"""match.cache_db: a judge killed while it stores results leaves a whole cache with only true entries; closing does not empty the log"""
import os
import signal
import subprocess
import sys
import tempfile
import time
import unittest
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1]
HEAD = "import sys, pathlib; sys.path.insert(0, %r); import match; match.config.BUILD = pathlib.Path(sys.argv[1]); match.keepable = lambda: True\n" % str(TOOLS)
# g6t1483: a writer pauses between rows. A tight loop wrote 750 MB, all of it on the disk whenever the gate's temp folder was there
PUT = HEAD + "import time\nn = int(sys.argv[2])\nwhile True:\n    match.cache_put('k%d' % n, [('match', n, 0, 4)] * 40, []); print(n, flush=True); n += 1; time.sleep(0.02)\n"
GET = HEAD + "db = match.cache_db(); assert db.execute('pragma integrity_check').fetchone() == ('ok',)\n" \
    "ks = [k for k, in db.execute('select key from kept')]\n" \
    "for k in ks: assert match.cache_get(k) == ([('match', int(k[1:]), 0, 4)] * 40, []), k\nprint(' '.join(ks))\n"


class T(unittest.TestCase):
    def test_kill(self):
        with tempfile.TemporaryDirectory() as d:
            said = set()
            for i in range(4):
                ps = [subprocess.Popen([sys.executable, "-I", "-c", PUT, d, str(i * 1000000 + j * 100000)], stdout=subprocess.PIPE, text=True) for j in range(2)]
                time.sleep(0.8)
                for p in ps:
                    os.kill(p.pid, signal.SIGKILL)
                    said |= {"k" + n for n in p.communicate()[0].split("\n")[:-1]}
            r = subprocess.run([sys.executable, "-I", "-c", GET, d], capture_output=True, text=True)
            self.assertEqual(r.returncode, 0, r.stderr)
            self.assertGreater(len(said), 20)
            self.assertLessEqual(said, set(r.stdout.split()))
            self.assertTrue((Path(d) / "check_cache.sqlite-wal").exists())


if __name__ == "__main__":
    unittest.main()
