"""hdrmend.word_params: a local prototype's u32 follows the typed pointer the caller now has"""
import sys, unittest
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import hdrmend as H

E = 'argument of type "Unk_main_Heap *" is incompatible with parameter of type "u32"'


class T(unittest.TestCase):
    def test_retype(self):
        t = 'extern "C" void *sub_X_00000001(u32 heap, u32 size);\nvoid f() { sub_X_00000001(p->heap, 4); }\n'
        # two words, one error: the parameter is not known, so nothing is changed
        self.assertIsNone(H.word_params(t, [(2, 167, E)]))
        t = t.replace("u32 size", "s32 size")
        self.assertIn("sub_X_00000001(Unk_main_Heap *heap, s32 size);", H.word_params(t, [(2, 167, E)]))

    def test_other_error(self):
        self.assertIsNone(H.word_params("void f();", [(1, 20, "identifier")]))


if __name__ == "__main__":
    unittest.main()
