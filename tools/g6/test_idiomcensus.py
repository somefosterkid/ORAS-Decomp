"""unit tests for idiomcensus.shapes (g6t906); run: python3 -I tools/g6/test_idiomcensus.py"""
import importlib.util, os, unittest
spec = importlib.util.spec_from_file_location('idiomcensus', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'idiomcensus.py'))
ic = importlib.util.module_from_spec(spec); spec.loader.exec_module(ic)


class T(unittest.TestCase):
    def test_forms(self):
        c = ic.shapes(['ldr r1, [r0, #0x14]!', 'add r0, r0, r4, lsl #4', 'mov r0, #1', 'vldr s0, [pc, #8]'])
        self.assertEqual(c['f:ldr wb.imm'], 1)
        self.assertEqual(c['f:add sh'], 1)
        self.assertEqual(c['f:mov imm'], 1)
        self.assertEqual(c['f:vldr pc.imm'], 1)
        self.assertEqual(c['p:ldr>add'], 1)

    def test_flag_test(self):
        c = ic.shapes(['mov r1, #0x40', 'bics r1, r1, r0', 'beq #0x100', 'cmp r2, #0', 'bls #0x200'])
        self.assertEqual(c['q:bics #r>beq'], 1)
        self.assertEqual(c['q:cmp #0>bls'], 1)

    def test_blx_is_bl(self):
        c = ic.shapes(['blx #0x10018c', 'blx r3'])
        self.assertEqual(c['m:bl'], 1)
        self.assertEqual(c['m:blx'], 1)


if __name__ == '__main__':
    unittest.main()
