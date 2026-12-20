"""g6t906: k2_g6t703_relptr site finder on m2c goto forms and the ternary form. run: python3 -I tools/g6/test_k2_g6t703_goto.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
spec = importlib.util.spec_from_file_location('rp', os.path.join(HERE, 'k2_g6t703_relptr.py'))
rp = importlib.util.module_from_spec(spec); spec.loader.exec_module(rp)

EQ = """    u8 *p;
    s32 t;
    u8 *d;
    t = M2C_FIELD(p, s32 *, 0xC);
    if (t == 0) {
        goto block_2;
    }
    d = p + 0xC + t;
    goto block_3;
block_2:
    d = 0;
block_3:
    use(d);
"""
NE = """    u8 *p;
    s32 t;
    u8 *d;
    t = M2C_FIELD(p, s32 *, 0xC8);
    if (!(t == 0)) {
      d = p + 0xC8 + t;
      goto block_3;
    }
    d = 0;
block_3:
    use(d);
"""
TERN = """    u8 *p;
    s32 t;
    u8 *d;
    t = M2C_FIELD(p, s32 *, 0xC);
    d = t != 0 ? t + (p + 0xC) : 0;
"""


class T(unittest.TestCase):
    def test_goto_eq(self):
        ss = rp.goto_sites(EQ)
        self.assertEqual(len(ss), 1)
        self.assertEqual(ss[0][2], "    d = (u8 *)((Unk_RelPtr *)(p + 0xC))->Get();\n")

    def test_goto_ne(self):
        ss = rp.goto_sites(NE)
        self.assertEqual(len(ss), 1)
        self.assertIn("(Unk_RelPtr *)(p + 0xC8)", ss[0][2])

    def test_label_kept_when_used(self):
        ss = rp.goto_sites(EQ + "    goto block_3;\n")
        self.assertIn("block_3:;", ss[0][2])

    def test_wrong_offset_refused(self):
        self.assertEqual(rp.goto_sites(EQ.replace("d = p + 0xC + t;", "d = p + 0x10 + t;")), [])

    def test_tern(self):
        ss = rp.tern_sites(TERN)
        self.assertEqual(len(ss), 1)
        self.assertIn("(Unk_RelPtr *)((p + 0xC))", ss[0][2])


if __name__ == '__main__':
    unittest.main()
