"""g6t1018: inlineatomic turns Ghidra's one-pass ldrex/strex loops back into AtomicAdd/Inc/Dec."""
import importlib.util
import unittest
from pathlib import Path

spec = importlib.util.spec_from_file_location("inlineatomic", Path(__file__).resolve().parent / "inlineatomic.py")
ia = importlib.util.module_from_spec(spec)
spec.loader.exec_module(ia)

HEAD = '#include "types.h"\nvoid f(u8 *a0, int k) {\n  uint *p;\n  uint t;\n  bool b;\n  p = (uint *)(a0 + 4);\n'


class T(unittest.TestCase):
    def test_fetch_dec(self):
        a = HEAD + '  do {\n    t = *p - 1;\n    b = (bool)((void)(p), 1);\n  } while (!b);\n  *p = t;\n}\n'
        new = ia.atomic(a)
        self.assertIn("  t = AtomicDec((s32 *)(p));\n", new)
        self.assertNotIn("do {", new)
        self.assertIn('#include "InlineAtomic.h"', new)

    def test_add_inc_and_var(self):
        a = HEAD + '  do {\n    b = (bool)((void)(p), 1);\n  } while (!b);\n  *p = *p + 1;\n}\n'
        self.assertIn("  AtomicInc((s32 *)(p));\n", ia.atomic(a))
        v = HEAD + '  do {\n    t = *p + k;\n    b = (bool)((void)(p), 1);\n  } while (!b);\n  *p = t;\n}\n'
        self.assertIn("  t = AtomicAdd((s32 *)(p), k);\n", ia.atomic(v))

    def test_other_loops_untouched(self):
        a = HEAD + '  do {\n    t = *p - 1;\n    b = t == 0;\n  } while (!b);\n  *p = t;\n}\n'
        self.assertEqual(ia.atomic(a), a)
        w = HEAD + '  do {\n    t = *p - 1;\n    b = (bool)((void)(p), 1);\n  } while (!b);\n  *p = t + 1;\n}\n'
        self.assertEqual(ia.atomic(w), w)


if __name__ == "__main__":
    unittest.main()
