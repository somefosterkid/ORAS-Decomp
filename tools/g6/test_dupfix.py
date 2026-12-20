"""tests for dupfix (g6t789): m2c duplicated return nodes -> goto / switch fall-through."""
import importlib.util
import unittest
from pathlib import Path

spec = importlib.util.spec_from_file_location("dupfix", str(Path(__file__).resolve().parent / "dupfix.py"))
df = importlib.util.module_from_spec(spec)
spec.loader.exec_module(df)

SW = """void f(u8 *arg0) {
    switch (arg0[6]) {                              /* irregular */
    case 1:
        g(arg0, 1);
        return;
    case 0:
        arg0[7] = 4;
        arg0[6] = 1U;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        g(arg0, 1);
        return;
    }
}"""

IF = """s32 f(s32 a) {
    lock(a);
    if (a == 3) {
        /* Duplicate return node #5. Try simplifying control flow for better match */
        unlock(a);
        return 1;
    }
    h(a);
    unlock(a);
    return 1;
}"""

RET = """s32 f(s32 a) {
    if (a == 3) {
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}"""


class T(unittest.TestCase):
    def test_switch_fall(self):
        vs = dict(df.variants(SW))
        self.assertIn("dfall0", vs)
        self.assertEqual([l.strip() for l in vs["dfall0"].split("\n")][2:9],
                         ["case 0:", "arg0[7] = 4;", "arg0[6] = 1U;", "case 1:", "g(arg0, 1);", "return;", "}"])
        self.assertIn("goto dupret_4;", vs["dgoto0"])
        self.assertIn("dupret_4:", vs["dgoto0"])

    def test_if_goto(self):
        vs = dict(df.variants(IF))
        self.assertEqual(list(vs), ["dgoto0"])
        v = vs["dgoto0"].split("\n")
        self.assertEqual(v.count("    goto dupret_5;") + v.count("        goto dupret_5;"), 1)
        self.assertEqual(v.index("dupret_5:") + 1, v.index("    unlock(a);"))
        self.assertNotIn("Duplicate", vs["dgoto0"])

    def test_bare_return(self):
        vs = dict(df.variants(RET))
        self.assertEqual(list(vs), ["dret"])
        self.assertEqual([l.strip() for l in vs["dret"].split("\n")][1:6],
                         ["if (a == 3) {", "goto dupret_r0;", "}", "dupret_r0:", "return 1;"])

    def test_bare_void_falloff(self):
        t = "void f(s32 a) {\n    if (a) {\n        /* Duplicate return node #1. x */\n        return;\n    }\n    g();\n}"
        self.assertEqual(df.bare(t).split("\n")[-2:], ["dupret_r0: ;", "}"])


if __name__ == "__main__":
    unittest.main()
