"""g6t1047: playbook.classify reads cause signals from game-vs-ours asm rows. run: python3 -I tools/g6/test_playbook_classify_g6t1047.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
spec = importlib.util.spec_from_file_location('playbook', os.path.join(HERE, 'playbook.py'))
pb = importlib.util.module_from_spec(spec); spec.loader.exec_module(pb)


def rows(g, o):
    n = max(len(g), len(o))
    g, o = g + [''] * (n - len(g)), o + [''] * (n - len(o))
    return [('%08X' % (0x1000 + 4 * i), a, b) for i, (a, b) in enumerate(zip(g, o))]


class T(unittest.TestCase):
    def test_frame(self):
        cl = pb.classify(rows(['push {r4, lr}', 'sub sp, sp, #0x50', 'bl #0x2000', 'pop {r4, pc}'],
                              ['push {r4, lr}', 'sub sp, sp, #0x48', 'bl #0x2000', 'pop {r4, pc}']))
        self.assertEqual(cl[0][0], 'A')
        self.assertIn('0x50', cl[0][2][0])

    def test_copy_and_calls(self):
        cl = pb.classify(rows(['vldmia r0, {s0, s1}', 'vstmia sp, {s0, s1}', 'bl #0x2000', 'bx lr'],
                              ['vldr s0, [r0]', 'vldr s1, [r0, #4]', 'vstr s0, [sp]', 'vstr s1, [sp, #4]', 'bl #0x2000', 'bl #0x3000', 'bx lr']))
        self.assertIn('E', [c for c, _, _ in cl[:3]])
        self.assertIn('J', [c for c, _, _ in cl[:3]])

    def test_registers(self):
        g = ['mov r4, r0', 'ldr r5, [r4]', 'add r6, r5, #1', 'str r6, [r4]', 'bx lr']
        o = ['mov r5, r0', 'ldr r4, [r5]', 'add r7, r4, #1', 'str r7, [r5]', 'bx lr']
        self.assertEqual(pb.classify(rows(g, o))[0][0], 'B')

    def test_tail_call_vs_internal_jump(self):
        g = ['push {r4, lr}', 'mov r4, r0', 'pop {r4, lr}', 'b #0x9000']
        o = ['push {r4, lr}', 'mov r4, r0', 'bl #0x9000', 'pop {r4, pc}']
        self.assertIn('F', [c for c, _, _ in pb.classify(rows(g, o))])
        g2 = ['cmp r0, #0', 'bne #0x1000', 'b #0x1000']       # a jump back into the function is no tail call
        self.assertNotIn('F', [c for c, _, _ in pb.classify(rows(g2, ['cmp r0, #0', 'bne #0x1000', 'bx lr']))])

    def test_identical_is_other(self):
        self.assertEqual(pb.classify(rows(['bx lr'], ['bx lr']))[0][0], 'L')

    def test_draft_text(self):
        cl = pb.classify(rows(['bx lr'], ['bx lr']), 'extern "C" void f(...);\\nint x = M2C_FIELD(&sp10, s32 *, 0);')
        self.assertTrue({'F', 'G'} <= {c for c, _, _ in cl})


if __name__ == "__main__":
    unittest.main()
