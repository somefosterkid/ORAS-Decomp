"""Search.many: a text armcc gives up at must not fail the texts after it in the batch (g6t2577)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("toolchain")  # skip cleanly without the prerequisites
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import config
import structsearch


class Batch(unittest.TestCase):
    def test_texts_after_a_bad_one_are_compiled(self):
        class Stub(structsearch.Judge):
            def __init__(self):
                self.cfg, self.flags, self.ram = config, config.DEFAULT_FLAGS, None
                self.n = self.compiles = 0
                self.unset, self.err = None, ""

            def result(self, path, name):
                return name
        good = "int f() { return %d; }\n"
        got = Stub().many([good % 1, "int f() { return zz; }\n", good % 3, "int f( {\n", good % 5])
        self.assertEqual([x is not None for x in got], [True, False, True, False, True])


if __name__ == "__main__":
    unittest.main()
