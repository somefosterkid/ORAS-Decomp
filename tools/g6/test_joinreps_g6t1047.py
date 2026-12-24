"""g6t1047: calltax.join_reps / loop_reps count a cross-jumped call (one bl reached by fall-through and by an unconditional b)
twice, as the draft's two source calls (0x0014BCD8 'calls 4 > 0'). run: python3 -I tools/g6/test_joinreps_g6t1047.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('calltax', os.path.join(HERE, 'calltax.py'))
ct = importlib.util.module_from_spec(spec); spec.loader.exec_module(ct)
MOV_R0_R5 = 0xE1A00005
BL = 0xEB000000
POP = 0xE8BD8030
BEQ_FWD = 0x0A000003        # beq +3 (to the else arm)
MOV_R1_2 = 0xE3A01002


def b_to(j, t):
    return 0xEA000000 | ((t - j - 2) & 0xFFFFFF)


def code(ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


class T(unittest.TestCase):
    def test_crossjump_counts_twice(self):
        # 0 beq else; 1 mov r1,#2; 2 mov r0,r5; 3 bl; 4 pop; 5 (else) mov r1,#2; 6 b 3
        ws = [BEQ_FWD, MOV_R1_2, MOV_R0_R5, BL, POP, MOV_R1_2, b_to(6, 3)]
        self.assertEqual(ct.join_reps(ws), {12: 1})
        self.assertEqual(ct.loop_reps(code(ws)), {12: 2})

    def test_block_only_reached_by_jump_is_one_call(self):
        # the target follows a return: no fall-through into it, one path
        ws = [BEQ_FWD, b_to(1, 4), MOV_R0_R5, POP, BL, POP]
        self.assertEqual(ct.join_reps(ws), {})

    def test_branch_before_call_stops(self):
        ws = [MOV_R0_R5, 0x1A000001, BL, POP, b_to(4, 1)]
        self.assertEqual(ct.join_reps(ws), {})

    def test_expand_puts_jump_path_at_its_branch(self):
        gspec = importlib.util.spec_from_file_location('gamemeaning', os.path.join(HERE, 'gamemeaning.py'))
        gm = importlib.util.module_from_spec(gspec); gspec.loader.exec_module(gm)
        MOV_R3_0 = 0xE3A03000
        # 0 beq; 1 mov r1,#2; 2 bl (shared); 3 pop; 4 mov r1,#2; 5 mov r3,#0; 6 b 2
        ws = [BEQ_FWD, MOV_R1_2, BL, POP, MOV_R1_2, MOV_R3_0, b_to(6, 2)]
        c = code(ws)
        dec = gm.decode(c)
        self.assertEqual(list(dec[6].joins), [8])
        reps = ct.loop_reps(c)
        d2, ks = gm._expand_dec(dec, gm._call_offs(c), reps, {8: "f"})
        self.assertEqual([sorted(gm._kregs(x)) for x in d2[6]], [[1], [1, 3]])
        self.assertEqual(ks, ["f", "f"])


if __name__ == "__main__":
    unittest.main()
