"""test_fieldretype_g6t1137.py: int members/locals that a typed callee takes as pointers are retyped; others are not."""
import sys, tempfile, unittest
from pathlib import Path
sys.path.insert(0, str(Path(__file__).parent))
import fieldretype as F

HEAD = "struct Inner {\n    s32 m_4;\n};\nstruct Outer {\n    u8 _pad_0[0x18];\n    Inner *m_18;\n    f32 m_1c;\n    s32 m_20[2];\n};\n"
SRC = ('#include "x.h"\nextern "C" void f(Outer *arg0) {\n    operator delete(arg0->m_18->m_4);\n}\n')

def log(line, caret_at, code="167", a="s32", b="void *"):
    col = line.index(caret_at) - (len(line) - len(line.lstrip()))
    return ('"/abs/wt/src/a.cpp", line 3: Error:  #%s: argument of type "%s" is incompatible with parameter of type "%s"\n'
            '                  %s\n%s^\n' % (code, a, b, line.strip(), " " * (18 + col)))

class T(unittest.TestCase):
    def run_one(self, src, lg):
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "include").mkdir(); (Path(d) / "include" / "x.h").write_text(HEAD)
            return F.repair_one(d, "src/a.cpp", src, lg)

    def test_nested_member_retyped_in_header(self):
        ch = self.run_one(SRC, log(SRC.split("\n")[2], "arg0"))
        self.assertIn("    void *m_4;", ch["include/x.h"])
        self.assertNotIn("src/a.cpp", ch)

    def test_local_retyped(self):
        src = SRC.replace("    operator delete(arg0->m_18->m_4);", "    s32 v;\n    operator delete(v);")
        lg = log("    operator delete(v);", "v)").replace("line 3", "line 4")
        self.assertIn("void *v;", self.run_one(src, lg)["src/a.cpp"])

    def test_refused(self):
        for expr in ("arg0->m_1c", "arg0->m_20", "arg0->m_18->m_4 + 8", "*(s32 *)arg0"):
            src = SRC.replace("arg0->m_18->m_4", expr)
            self.assertEqual(self.run_one(src, log(src.split("\n")[2], expr[:3])), {}, expr)

    def test_pointer_to_int_parameter_is_left(self):
        self.assertIsNone(F.wanted("167", ["void *", "s32"]))

class Log(unittest.TestCase):
    def test_batch_log_keeps_caret_lines_of_own_file_only(self):
        import objcache
        log = ('"a.cpp", line 3: Error:  #167: x\n                    f(v);\n                      ^\n'
               'a.cpp: 0 warnings, 1 error\n'
               '"b.cpp", line 4: Error:  #20: y\n                    g;\n                    ^\nb.cpp: 0 warnings, 1 error')
        got = objcache._mine(log, "a.cpp").split("\n")
        self.assertEqual(len(got), 4)
        self.assertNotIn("g;", "".join(got))

if __name__ == "__main__":
    unittest.main()
