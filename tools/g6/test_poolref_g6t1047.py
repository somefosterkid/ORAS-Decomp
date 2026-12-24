"""g6t1047: poolref.pc_literals decodes ldr/vldr [pc, #+-imm]. run: python3 -I tools/g6/test_poolref_g6t1047.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('poolref', os.path.join(HERE, 'poolref.py'))
pr = importlib.util.module_from_spec(spec); spec.loader.exec_module(pr)


class T(unittest.TestCase):
    def test_ldr_vldr(self):
        ws = [0xE59F0060, 0xE51F1004, 0xED9F0A48, 0xE12FFF1E]      # ldr r0,[pc,#0x60]; ldr r1,[pc,#-4]; vldr s0,[pc,#0x120]; bx lr
        got = pr.pc_literals(ws, 0x1000)
        self.assertEqual(got, [(0x1000, 0x1068, "ldr"), (0x1004, 0x1008, "ldr"), (0x1008, 0x1130, "vldr")])

    def test_not_pc_based(self):
        self.assertEqual(pr.pc_literals([0xE5940060, 0xED940A00], 0), [])

    def test_source_name_inverts_translate(self):
        # g6t1070: a module's data name carries the MAIN address (translate maps it to this version's)
        import config

        class Img:
            name, version = "DllX.cro", "test"

            def translate(self, a):
                return a - 0x1C if a >= 0x1000 else a
        old = config.datamap
        config.datamap = lambda v, m: [(0x1000, -0x1C)]
        try:
            self.assertEqual(pr.source_name(Img(), 0x2000), "data_DllX_0000201C")
            self.assertEqual(pr.source_name(Img(), 0x10), "data_DllX_00000010")
            img = Img(); img.name = "code.bin"
            self.assertEqual(pr.source_name(img, 0x2000), "data_0000201C")     # g6t1293: code.bin data moved too
        finally:
            config.datamap = old


if __name__ == "__main__":
    unittest.main()
