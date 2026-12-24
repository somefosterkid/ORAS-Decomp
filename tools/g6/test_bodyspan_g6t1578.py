import sys, unittest
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import regtrace, twinforms


class T(unittest.TestCase):
    def test_signature_over_lines(self):
        t = '#include <x.h>\n\nextern "C" void f(int a,\n                  int b,\n                  int c) {\n    g(a);\n}\n'
        self.assertEqual(regtrace.body_span(t, "f"), (4, 6))
        fn = twinforms.Func(t, "f")
        self.assertEqual((fn.head, fn.body), (2, ["    g(a);"]))
        self.assertEqual(fn.text(fn.body), t)

    def test_nested_brace_line_is_no_start(self):
        t = 'void f(int a)\n{\n    if (g(a)) {\n        h();\n    }\n}\n'
        self.assertEqual(regtrace.body_span(t, "f"), (1, 5))


if __name__ == "__main__":
    unittest.main()
