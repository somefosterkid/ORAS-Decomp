"""tests for swsort (g6t789): switch case chains in value order."""
import importlib.util
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("swsort", str(HERE / "swsort.py"))
ss = importlib.util.module_from_spec(spec)
spec.loader.exec_module(ss)

M2C = """s32 f(u8 *arg0, s32 x) {
    switch (x) {                              /* irregular */
    case 1:
        if (arg0[3] == 0xC) {
            g(1);
            return 1;
        }
    default:
        return 0;
    case 0:
        g(0);
        return 0;
    }
}"""

TAIL = """void f(s32 x) {
    switch (x) {
    case 5:
        g(5);
        break;
    case 2:
        g(2);
    }
}"""

ENUM = """void f(s32 x) {
    switch (x) {
    case MODE_B:
        g(5);
        break;
    case MODE_A:
        g(2);
        break;
    }
}"""


class T(unittest.TestCase):
    def test_chain_glued(self):
        vs = dict(ss.variants(M2C))
        self.assertEqual(list(vs), ["sdl"])
        st = [l.strip() for l in vs["sdl"].split("\n")]
        self.assertEqual(st[2:6], ["case 0:", "g(0);", "return 0;", "case 1:"])
        self.assertEqual(st.index("default:"), st.index("case 1:") + 5)

    def test_falloff_gets_break(self):
        vs = dict(ss.variants(TAIL))
        st = [l.strip() for l in vs["sdl"].split("\n")]
        self.assertEqual(st[2:9], ["case 2:", "g(2);", "break;", "case 5:", "g(5);", "break;", "}"])

    def test_enum_kept(self):
        self.assertEqual(ss.variants(ENUM), [])


if __name__ == "__main__":
    unittest.main()
