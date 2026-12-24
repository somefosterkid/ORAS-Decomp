#!/usr/bin/env python3
"""Which tool tests a gate runs: the affected ones, the whole suite when a change cannot be traced (g6t2071)."""
import contextlib, inspect, io, os, subprocess, sys, tempfile, unittest
from pathlib import Path
from unittest import mock
sys.path.insert(0, str(Path(__file__).resolve().parent))
import gate


class Select(unittest.TestCase):
    def setUp(self):
        self.td = tempfile.TemporaryDirectory()
        self.addCleanup(self.td.cleanup)
        self.root = Path(self.td.name)
        (self.root / "tools/g6").mkdir(parents=True)
        for n, text in {"tools/g6/mod.py": "", "tools/g6/test_mod.py": "def f():\n    import mod\n",
                        "tools/g6/test_gatenames_g6t1219.py": "", "tools/g6/test_doc.py": "P = 'docs/guide.md'\n",
                        "tools/g6/test_keys.py": "K = 'keys.tsv'\n", "tools/g6/test_nwnames_g6t810.py": "", "tools/g6/test_sdk_surface_g6t926.py": "",
                        "tools/g6/test_stdcat_g6t768.py": "", "tools/g6/test_playbook.py": "",
                        "tools/g6/run.sh": "", "include/a.h": "", "docs/keys.tsv": "", "docs/guide.md": ""}.items():
            (self.root / n).parent.mkdir(parents=True, exist_ok=True)
            (self.root / n).write_text(text)
        env = mock.patch.dict(os.environ)
        env.start()
        self.addCleanup(env.stop)
        os.environ.pop("G6_TOOLS_ALL", None)

    def why(self, *changed):
        return gate.whole_suite(set(changed), self.root)

    def names(self, *changed):
        return {Path(f).name for f in gate.affected_tests(set(changed), self.root) | gate.extra_tests(set(changed), self.root)}

    def test_picked(self):
        self.assertEqual(self.why("tools/g6/mod.py", "src/a.cpp", "include/a.h", "config/as-v1.4/matched.csv", "docs/guide.md"), "")
        self.assertEqual(self.names("tools/g6/mod.py"), {"test_mod.py", "test_gatenames_g6t1219.py"})
        self.assertEqual(self.names("docs/guide.md"), {"test_doc.py"})
        self.assertEqual(self.names("docs/keys.tsv"), {"test_keys.py"})
        self.assertEqual(self.names("src/a.cpp"), set())
        self.assertEqual(self.names("src/a.cpp", "include/a.h"), {"test_nwnames_g6t810.py", "test_sdk_surface_g6t926.py", "test_stdcat_g6t768.py"})
        self.assertEqual(self.names("docs/playbook/A.md"), {"test_playbook.py"})

    def test_named_tests_exist(self):
        """a test under a new name must not drop out of the two lists in silence"""
        self.assertEqual({n for n in gate.TREE_TESTS | gate.HEADER_TESTS | {"test_playbook.py"} if not (gate.ROOT / "tools/g6" / n).exists()}, set())
        self.assertLessEqual({"test_gatenames_g6t1219.py", "test_g6t746.py", "test_judgestate_g6t1322.py", "test_checkcache_crash_g6t1377.py",
                              "test_weakstub_g6t1219.py", "test_sweep_prelint.py"}, gate.TREE_TESTS)

    def ran(self, *changed):
        out = io.StringIO()
        with mock.patch.object(gate, "ROOT", self.root), contextlib.redirect_stdout(out):
            self.assertEqual(gate.tool_tests(set(changed), affected_only=True), [])
        return out.getvalue()

    def test_run(self):
        """the gate asks both rules, not only the functions exist"""
        n = len(list((self.root / "tools/g6").glob("test_*.py")))
        self.assertIn("tool tests: 3 files", self.ran("include/a.h"))
        self.assertIn(f"tool tests: {n} files", self.ran("config/as-v1.4/a.txt"))
        self.assertIn("tool tests: 0 files", self.ran("src/a.cpp"))

    def test_renamed_module(self):
        """old and new path of a renamed module are changed files: the tests that import the old name must run"""
        g = lambda *a: subprocess.run(["git", "-C", str(self.root), "-c", "user.name=t", "-c", "user.email=t@t", *a], check=True, capture_output=True, text=True).stdout.strip()
        g("init", "-q")
        (self.root / "tools/g6/new.py").write_text("x = 1\n" * 50)
        g("update-index", "--add", "--cacheinfo", "100644," + g("hash-object", "-w", "tools/g6/new.py") + ",tools/g6/old.py")
        g("commit", "-qm", "base: old.py")          # on disk there is only new.py, with the same text
        g("add", "-A")
        with mock.patch.object(gate, "ROOT", self.root):
            changed = gate.changed_files("HEAD")
        self.assertLessEqual({"tools/g6/old.py", "tools/g6/new.py"}, changed)
        self.assertEqual(self.why(*changed), "tools/g6/old.py (removed)")

    def test_both_gates(self):
        for f in (gate.quick, gate.full):
            s = inspect.getsource(f)
            self.assertIn("\n    changed = changed_files(base)\n", s)
            self.assertIn("\n    fails += tool_tests(changed, affected_only=True)", s)

    def test_whole(self):
        for f in ("tools/g6/gate.sh", "tools/g6/base.json", "tools/g6/sub/x.py", "tools/g6/run.sh", "scripts/x.py", "config/as-v1.4/a.txt",
                  "project.toml", ".gitattributes", "tools/g6/gone.py"):
            self.assertTrue(self.why(f), f)
        with mock.patch.dict(os.environ, {"G6_TOOLS_ALL": "1"}):
            self.assertTrue(self.why("src/a.cpp"))


if __name__ == "__main__":
    unittest.main()
