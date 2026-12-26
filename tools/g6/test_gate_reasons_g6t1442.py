"""python3 tools/g6/test_gate_reasons_g6t1442.py: a FAIL of gate.py names its reason, a missing merged check is a FAIL, a process that a tool
test leaves behind cannot crash the gate, and the merge gate judges unlisted rows of added sources. No compiler, no real tree."""
import contextlib
import io
import os
import signal
import subprocess
import sys
import tempfile
import textwrap
import time
import types
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import gate  # noqa: E402

LEAKY = '''
import subprocess, sys
subprocess.Popen([sys.executable, "-I", "-c", """
import os, time
end = time.time() + %s
while time.time() < end:
    os.makedirs(os.environ["TMPDIR"] + "/late/logs", exist_ok=True)
    open(os.environ["TMPDIR"] + "/late/logs/merge.lock" + str(time.time()), "w").close()
"""], stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
'''


class Reasons(unittest.TestCase):
    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.root = Path(t.name)
        (self.root / "tools/g6").mkdir(parents=True)

    def said(self, f, *a, **k):
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            r = f(*a, **k)
        return r, out.getvalue()

    # the tool tests' temp folder
    def leaky(self, seconds, wait):
        (self.root / "tools/g6/test_leaky.py").write_text(LEAKY % seconds)
        (self.root / "ram").mkdir()
        end = gate.end_tests
        with mock.patch.object(gate, "ROOT", self.root), mock.patch.object(gate.ramdir, "tmp", lambda: str(self.root / "ram")), \
                mock.patch.object(gate, "end_tests", lambda td: end(td, wait)):
            return self.said(gate.tool_tests, set())

    def test_late_writer_is_waited_for(self):
        fails, out = self.leaky(1.5, 30)
        self.assertEqual(fails, [])
        self.assertRegex(out, r"waited \d\.\d s for processes left by test_leaky\.py")
        self.assertEqual(os.listdir(self.root / "ram"), [])

    def test_process_that_stays_is_a_named_fail(self):
        fails, _ = self.leaky(4, 0.5)
        self.assertEqual(len(fails), 1)
        self.assertIn("tool test test_leaky.py: its process", fails[0])
        time.sleep(4)

    def test_folder_that_cannot_be_cleared_is_a_named_fail(self):
        td = types.SimpleNamespace(name=str(self.root), cleanup=mock.Mock(side_effect=OSError(39, "Directory not empty", "logs")))
        fails, _ = self.said(gate.end_tests, td)
        self.assertIn("Directory not empty", fails[0])

    # the gate of the merged tree
    def inner(self, code):
        return self.said(gate.inner_gate, [sys.executable, "-I", "-c", textwrap.dedent(code)], str(self.root), dict(os.environ))

    def test_inner_pass(self):
        self.assertTrue(self.inner("print('GATE quick PASS')")[0])

    def test_inner_silent_exit(self):
        ok, out = self.inner("import sys; print('tool tests: 382 files, 0 failing'); print('GATE quick PASS'); sys.exit(3)")
        self.assertFalse(ok)
        self.assertRegex(out, r"FAIL merged quick: .*exit code 3, no FAIL line; its last lines:\n  tool tests: 382 files, 0 failing\n")

    def test_inner_exit_0_without_pass(self):
        ok, out = self.inner("print('compiled')")
        self.assertFalse(ok)
        self.assertIn("exit code 0, no FAIL line", out)

    def test_inner_signal(self):
        ok, out = self.inner("import signal; print('judging', flush=True); signal.raise_signal(signal.SIGKILL)")
        self.assertFalse(ok)
        self.assertIn("ended by SIGKILL, no FAIL line; its last lines:\n  judging", out)

    def test_inner_traceback_is_shown(self):
        ok, out = self.inner("raise OSError(39, 'Directory not empty')")
        self.assertFalse(ok)
        self.assertIn("  OSError: [Errno 39] Directory not empty", out.split("FAIL merged quick")[1])

    def test_inner_fail_lines_come_last_again(self):
        ok, out = self.inner("import sys; print('FAIL as-rev2: x is differ'); print('noise\\n' * 50); sys.exit(1)")
        self.assertFalse(ok)
        self.assertTrue(out.endswith("exit code 1, 1 FAIL lines, again:\n  FAIL as-rev2: x is differ\n"))

    def test_reader_gone_does_not_block_the_inner_gate(self):
        code = ("import os, sys; sys.path.insert(0, %r); import gate; ok = gate.inner_gate([sys.executable, '-I', '-c', "
                "'for i in range(20000): print(\\'x\\' * 50)'], '/', dict(os.environ)); os._exit(3)" % str(Path(gate.__file__).parent))
        p = subprocess.Popen([sys.executable, "-I", "-c", code], stdout=subprocess.PIPE, stderr=subprocess.DEVNULL)
        p.stdout.readline()
        p.stdout.close()
        try:
            self.assertNotEqual(p.wait(60), 0)
        finally:
            p.kill()

    # no merged check
    def merged(self, refs, tree):
        with mock.patch.object(gate, "git", lambda *a: refs.get(a[0], "")), mock.patch.object(gate, "gate_tree", tree), \
                mock.patch.dict(os.environ), mock.patch.object(gate, "quick", side_effect=AssertionError("the unmerged tree was gated")), \
                mock.patch.object(gate, "moves_precheck", lambda b: False):
            os.environ.pop("G6_MERGED", None)
            return self.said(gate.run, "quick", "base")

    def test_no_tree_is_a_fail(self):
        for e in (RuntimeError("git worktree add: index.lock"), OSError(28, "No space left on device")):
            ok, out = self.merged({"rev-parse": "aaa", "merge-base": "bbb"}, mock.Mock(side_effect=e))
            self.assertIs(ok, False)
            self.assertIn("FAIL merged quick: no merged check: %s: %s" % (type(e).__name__, e), out)
            self.assertTrue(out.endswith("GATE quick (merged onto oras) FAIL\n"))

    def test_no_oras_is_a_fail(self):
        ok, out = self.merged({}, mock.Mock())
        self.assertIs(ok, False)
        self.assertIn("FAIL merged quick: no ref", out)

    # a crash anywhere
    def crash(self, f, mode="quick"):
        old = {s: signal.getsignal(s) for s in (signal.SIGTERM, signal.SIGHUP)}
        try:
            with mock.patch.object(gate, "run", f), mock.patch.object(sys, "argv", ["gate.py", mode]), mock.patch.dict(os.environ), \
                    mock.patch.object(tempfile, "tempdir", tempfile.tempdir), self.assertRaises(SystemExit) as e:
                out = io.StringIO()
                with contextlib.redirect_stdout(out):
                    gate.main()
        finally:
            for s, h in old.items():
                signal.signal(s, h)
        self.assertEqual(e.exception.code, 1)
        return out.getvalue()

    def test_crash_is_named(self):
        out = self.crash(mock.Mock(side_effect=OSError(39, "Directory not empty")), "full")
        self.assertIn("Traceback", out)
        self.assertRegex(out, r"FAIL gate full crashed: OSError: \[Errno 39\] Directory not empty \(.*\)\nGATE full FAIL\n$")

    def test_bare_exit_is_named(self):
        self.assertIn("FAIL gate quick crashed: SystemExit: GATE judge crashed on or-rev2", self.crash(mock.Mock(side_effect=SystemExit("GATE judge crashed on or-rev2"))))
        self.assertIn("GATE quick FAIL", self.crash(mock.Mock(side_effect=SystemExit(0))))     # exit 0 without a verdict is no pass

    def test_signal_is_named(self):
        self.assertIn("stopped by SIGTERM", self.crash(lambda *a: signal.raise_signal(signal.SIGTERM)))

    def test_nohup_is_kept(self):
        old = signal.signal(signal.SIGHUP, signal.SIG_IGN)
        try:
            self.assertIn("SystemExit: end", self.crash(lambda *a: (signal.raise_signal(signal.SIGHUP), sys.exit("end"))))
        finally:
            signal.signal(signal.SIGHUP, old)

    def test_header_check_crash_is_a_fail(self):
        boom = types.SimpleNamespace(scan=mock.Mock(side_effect=KeyError("Unk_X")), baseline=dict)
        with mock.patch.dict(sys.modules, {"onedef": boom}), mock.patch.object(gate, "git", lambda *a: ""), \
                mock.patch.object(gate.varext, "check_files", lambda *a: []):
            (fails, _, _), _ = self.said(gate.header_checks, "base", set(), True)
        self.assertEqual(len(fails), 1)
        self.assertIn("onedef crashed, nothing was checked: KeyError: 'Unk_X'", fails[0])

    def test_full_fails_when_protocheck_crashes(self):
        ok, out, _ = self.full("match", proto=mock.Mock(side_effect=ValueError("bad baseline")))
        self.assertFalse(ok)
        self.assertIn("FAIL protocheck crashed, nothing was checked: ValueError: bad baseline", out)

    def test_judge_crash_is_named(self):
        r = types.SimpleNamespace(returncode=-9, stdout="", stderr="")
        with mock.patch.object(gate.subprocess, "run", return_value=r), self.assertRaises(SystemExit) as e:
            self.said(gate.judge, "or-rev2", [{"source": "a", "where": "b", "symbol": "c"}])
        self.assertIn("or-rev2: ended by SIGKILL: no output", str(e.exception))

    # the merge gate and unlisted rows of added sources
    def full(self, status, listed="", proto=lambda r: ([], "")):
        src = self.root / "src/DllX/New.cpp"
        src.parent.mkdir(parents=True)
        src.write_text("//! DllX:0x00000010 sub_DllX_00000010\n")
        for v in gate.VERSIONS:
            p = self.root / "config" / v
            p.mkdir(parents=True)
            (p / "matched.csv").write_text("where,symbol,source\n")
        rows = [{"where": "DllX:0x00000010", "symbol": "sub_DllX_00000010", "source": listed}] if listed else []
        judged = []

        def judge(version, rows):
            judged.extend(rows)
            for r in rows:
                gate.BADSRC[(version, r["where"], r["symbol"])] = r["source"]
            return {(r["where"], r["symbol"]): status for r in rows}
        done = types.SimpleNamespace(returncode=0, stdout="ok\n", stderr="")
        child = types.SimpleNamespace(returncode=0, communicate=lambda: ("carry ok\n", None))
        with contextlib.ExitStack() as st:
            st.enter_context(mock.patch.object(gate, "same_code", lambda *a: ([], [])))     # test_samesrc_g6t7755.py
            for name, v in dict(ROOT=self.root, git=lambda *a: "src/DllX/New.cpp" if "--name-only" in a else "", rows_of=lambda p: rows, judge=judge,
                                symbol_conflicts=lambda: [], case_collisions=lambda: [], untracked_includes=lambda *a: [], includes_graph=dict,
                                header_checks=lambda *a, **k: ([], [], []), leak_scan=lambda *a: [], tool_tests=lambda *a, **k: [],
                                compiler_guard=lambda: []).items():
                st.enter_context(mock.patch.object(gate, name, v))
            for m, name, v in ((gate.subprocess, "Popen", lambda *a, **k: child), (gate.subprocess, "run", lambda *a, **k: done),
                               (gate.rawbase, "check", lambda *a: ([], "")), (gate.varext, "check", lambda: ([], "")),
                               (gate.host64, "ratchet", lambda *a: ([], "", None)), (gate.timing, "log", lambda *a: None),
                               (gate.ledgermoves, "conflicts", lambda *a: [])):
                st.enter_context(mock.patch.object(m, name, v))
            st.enter_context(mock.patch.dict(os.environ, {"G6_LOGS": str(self.root)}))
            st.enter_context(mock.patch.dict(sys.modules, {"protocheck": types.SimpleNamespace(check=proto)}))
            ok, out = self.said(gate.full, "base")
        return ok, out, judged

    def test_full_fails_an_unlisted_row(self):
        ok, out, judged = self.full("differ")
        self.assertFalse(ok)
        self.assertEqual(len(judged), 2)
        self.assertIn("FAIL or-rev2: new DllX:0x00000010 sub_DllX_00000010 is differ [src/DllX/New.cpp]", out)

    def test_full_passes_a_matching_row(self):
        ok, out, judged = self.full("match")
        self.assertTrue(ok, out)
        self.assertEqual(len(judged), 2)

    def test_full_leaves_listed_rows_to_carry(self):
        ok, out, judged = self.full("differ", listed="src/DllX/New.cpp")
        self.assertTrue(ok, out)
        self.assertEqual(judged, [])


if __name__ == "__main__":
    unittest.main()
