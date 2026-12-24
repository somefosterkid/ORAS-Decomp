import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tablecheck as T

NUMS = ", ".join(str(i * 7 % 251) for i in range(30))


class Hits(unittest.TestCase):
    def names(self, text):
        return [h[2] for h in T.hits_of(text)]

    def test_refused(self):
        self.assertEqual(self.names("static const u8 kT[30] = {%s};\n" % NUMS), ["kT"])
        self.assertEqual(self.names("const S data_X = {{%s}, {1, 2}};\n" % NUMS), ["data_X"])
        self.assertEqual(self.names('const char* k[] = {%s};\n' % ", ".join('"a%d"' % i for i in range(9))), ["k"])
        self.assertEqual(self.names('const char* s = "%s";\n' % ("\\x41" * 20)), ["string"])

    def test_accepted(self):
        self.assertEqual(self.names("extern const u8 data_00106268[];\n"), [])
        self.assertEqual(self.names("static const u8 kT[] = {1, 2, 3};\n"), [])
        self.assertEqual(self.names("// kT[] = {%s}\n" % NUMS), [])
        self.assertEqual(self.names("void f() {\n    if (a == 1) {\n        g(%s);\n    }\n}\n" % NUMS), [])
        self.assertEqual(self.names("int z[40] = {%s};\n" % ", ".join(["0"] * 40)), [])

    def test_ok_list_and_added_lines(self):
        with tempfile.TemporaryDirectory() as d:
            root = Path(d)
            (root / "src").mkdir()
            (root / "config/g6").mkdir(parents=True)
            def git(*a):
                subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@t", *a], cwd=root, check=True, capture_output=True)
            git("init", "-q")
            (root / "src/a.cpp").write_text("int a[] = {%s};\n" % NUMS)
            git("add", "-A")
            git("commit", "-qm", "a")
            (root / "src/b.cpp").write_text("int b[] = {%s};\n" % NUMS)
            added = T.added_lines("HEAD", root)
            got = T.check(list(added), root=root, added=added)
            self.assertEqual(len(got), 1)
            self.assertIn("src/b.cpp", got[0])
            (root / T.OK_LIST).write_text("src/b.cpp\tb\timmediates\n")
            self.assertEqual(T.check(list(added), root=root, added=added), [])
            (root / T.OK_LIST).write_text("src/b.cpp\tb\t\n")
            self.assertEqual(len(T.check(list(added), root=root, added=added)), 1)


if __name__ == "__main__":
    unittest.main()
