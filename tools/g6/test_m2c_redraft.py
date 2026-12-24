"""m2c_draft.py: which rows redraft --changed takes and when worker processes are used."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import argparse
import os
import sys
import unittest
from pathlib import Path
from unittest import mock

HERE = Path(__file__).resolve().parent
sys.path[0:0] = [str(HERE), str(HERE.parent)]
import m2c_draft as m  # noqa: E402
import passrecord  # noqa: E402


def args(**kw):
    d = dict(procs=-1, jobs=8, show=False, errors=0, learn_dump=None, pending_out=None)
    d.update(kw)
    return argparse.Namespace(**d)


class Stale(unittest.TestCase):
    def test_recorded_changed_and_uncached_rows(self):
        names = ["same", "changed", "cached_unrecorded", "uncached", "old_version"]
        keys = {n: ("code.bin", 16 * (i + 1)) for i, n in enumerate(names)}
        queue = {k: {"where": "0x%08X" % k[1]} for k in keys.values()}
        funcs = {"code.bin": [{"start": "%08X" % k[1]} for k in keys.values()]}
        hashes = {keys[n]: ("h_" + n, n != "uncached") for n in names}
        w = {n: queue[k]["where"] for n, k in keys.items()}
        ver = passrecord.version(m.REDRAFT)
        done = {(w["same"], "h_same", m.REDRAFT, ver): {""}, (w["changed"], "h_before", m.REDRAFT, ver): {""},
                (w["old_version"], "h_old_version", m.REDRAFT, ver - 1): {""}}
        with mock.patch.object(m, "game_scope", lambda q: set(q)), mock.patch.object(m, "n_procs", lambda a, n: 1), \
                mock.patch.object(m, "_hash_rows", lambda a, p, sh: {k: hashes[k] for k in p}), \
                mock.patch.object(passrecord, "load", lambda: done):
            out, total = m.stale_rows(args(), queue, funcs, None)
        self.assertEqual(total, 5)
        self.assertEqual([x[1] for x in out], [w["changed"], w["uncached"], w["old_version"]])


class Procs(unittest.TestCase):
    def test_small_and_dump_runs_stay_in_one_process(self):
        self.assertEqual(m.n_procs(args(), 8), 1)
        self.assertEqual(m.n_procs(args(show=True), 500), 1)
        self.assertEqual(m.n_procs(args(procs=0), 500), 1)
        with mock.patch.dict(os.environ, {"G6_POOL_MAX": "3"}):
            self.assertLessEqual(m.n_procs(args(), 500), 3)


if __name__ == "__main__":
    unittest.main()
