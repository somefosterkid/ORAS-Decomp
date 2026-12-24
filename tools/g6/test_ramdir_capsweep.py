#!/usr/bin/env python3
"""Over the RAM cap the temp tree is swept once in CAP_SWEEP_S, not by every process (g6t2071)."""
import os, sys, tempfile, unittest
from pathlib import Path
from unittest import mock
sys.path.insert(0, str(Path(__file__).resolve().parent))
import ramdir


class CapSweep(unittest.TestCase):
    def test_one_sweep_per_interval(self):
        with tempfile.TemporaryDirectory() as d, mock.patch.dict(os.environ, {"G6_RAM": d, "G6_RAM_CAP_GB": "0.000001", "G6_RAM_FREE_GB": "0"}):
            Path(d, "swept").touch()                                # the hourly sweep is not due
            with mock.patch.object(ramdir, "sweep") as sweep, mock.patch.object(ramdir, "used", return_value=ramdir.GB):
                self.assertIn("holds more than", ramdir.why_not())
                self.assertIn("holds more than", ramdir.why_not())  # the next process: still refused, no second walk
                self.assertEqual(sweep.call_count, 1)
                old = os.stat(Path(d, "capswept")).st_mtime - ramdir.CAP_SWEEP_S - 1
                os.utime(Path(d, "capswept"), (old, old))
                ramdir.why_not()
                self.assertEqual(sweep.call_count, 2)


if __name__ == "__main__":
    unittest.main()
