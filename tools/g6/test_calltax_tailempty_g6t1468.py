"""g6t1468: calltax.our_calls(tails=True) keeps our tail call (b) to a function that only returns: armlink writes a NOP over a bl to it,
never over a b. the same bodies are given as the game's and as ours. run: python3 -I tools/g6/test_calltax_tailempty_g6t1468.py"""
import importlib.util, os, sys, unittest
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
spec = importlib.util.spec_from_file_location('calltax', os.path.join(HERE, 'calltax.py'))
ct = importlib.util.module_from_spec(spec); spec.loader.exec_module(ct)
import match

ADDR, EMPTY, GETTER, FULL = 0x100000, 0x100100, 0x100180, 0x100200
NAMES = {"Empty": EMPTY, "Getter": GETTER, "Full": FULL}      # "Gone" has no address: a src/*/removed function
NOP, POP_LR, BX_LR, MOV, LDR = 0xE1A00000, 0xE8BD4010, 0xE12FFF1E, 0xE3A00001, 0xE5900008
B, BEQ, BL, BLNE, BLX = 0xEA000000, 0x0A000000, 0xEB000000, 0x1B000000, 0xFA000000


class Img:
    name = "code.bin"


def raw(ws):
    return b"".join(w.to_bytes(4, "little") for w in ws)


def ours(body, tails=True):
    """[(offset, name)] of our_calls; BODY: words, or (branch word, callee name)"""
    code = raw([w[0] | 0xFFFFFE if isinstance(w, tuple) else w for w in body])
    relocs = {4 * i: (match.BRANCHES[1], {"name": w[1]}) for i, w in enumerate(body) if isinstance(w, tuple)}
    return [(o, n) for o, n, _ in ct.our_calls(Img(), code, relocs, None, tails)]


def linked(body):
    """the body as armlink leaves it: a bl to an empty / one-instruction function is its word, everything else goes to its target"""
    out = []
    for i, w in enumerate(body):
        if isinstance(w, tuple):
            op, name = w
            put = {"Empty": NOP, "Getter": LDR, "Gone": NOP}.get(name)
            if op & 0x0F000000 == 0x0B000000 and put is not None:
                w = op & 0xF0000000 | put & 0x0FFFFFFF
            elif op >> 28 == 0xE and op & 0x0F000000 == 0x0A000000 and NAMES[name] == ADDR + 4 * i + 4:
                w = NOP
            else:
                w = op | ((NAMES[name] - (ADDR + 4 * i + 8)) >> 2) & 0xFFFFFF
        out.append(w)
    return raw(out)


def game(body, tails=True):
    names = {v: k for k, v in NAMES.items()}
    return [(o, names[k[1]]) for o, k in ct.game_calls(Img(), linked(body), ADDR, tails)]


class T(unittest.TestCase):
    def setUp(self):
        self.saved = match.symbol_address, match.removed_inline, match.inlined
        match.symbol_address = lambda name, image: (None, NAMES[name]) if name in NAMES else None
        match.removed_inline = lambda image, name: NOP if name == "Gone" else None
        match.inlined = lambda image, at: {EMPTY: NOP, GETTER: LDR}.get(at)

    def tearDown(self):
        match.symbol_address, match.removed_inline, match.inlined = self.saved

    def same(self, body, want):
        self.assertEqual(ours(body), want)
        self.assertEqual(game(body), want)

    def test_tail_call_on_both_sides(self):
        self.same([MOV, POP_LR, (B, "Empty")], [(8, "Empty")])

    def test_missing_in_the_draft(self):        # the draft lost the call: the game has one more
        self.assertEqual(ours([MOV, BX_LR]), [])
        self.assertEqual(game([MOV, POP_LR, (B, "Empty")]), [(8, "Empty")])

    def test_extra_in_the_draft(self):          # the draft added the call: it must show
        self.assertEqual(ours([MOV, POP_LR, (B, "Empty")]), [(8, "Empty")])
        self.assertEqual(game([MOV, BX_LR]), [])

    def test_conditional_tail_call(self):
        self.same([MOV, (BEQ, "Empty"), BX_LR], [(4, "Empty")])

    def test_b_to_other_functions(self):
        self.same([MOV, (B, "Full")], [(4, "Full")])
        self.same([MOV, (B, "Getter")], [(4, "Getter")])        # one instruction and a return: the same rule

    def test_bl_is_still_no_call(self):
        self.same([MOV, (BL, "Empty"), (BLNE, "Empty"), (BL, "Getter"), (BL, "Gone"), BX_LR], [])

    def test_bl_to_a_full_function(self):
        self.same([MOV, (BL, "Full"), BX_LR], [(4, "Full")])

    def test_bl_and_b_in_one_body(self):
        self.same([MOV, (BL, "Empty"), (BL, "Full"), POP_LR, (B, "Empty")], [(8, "Full"), (16, "Empty")])

    def test_b_to_a_removed_function(self):     # as before: the game has no b to one, so nothing shows what the linker does
        self.assertEqual(ours([MOV, (B, "Gone")]), [])

    def test_blx_is_no_tail_call(self):         # 0xFA: bits 24-27 read like a b
        self.assertEqual(ours([MOV, (BLX, "Empty"), BX_LR]), [])

    def test_callee_right_after(self):          # the b to the next word is the linker's NOP: a call on both sides (g6t961)
        NAMES["Empty"] = ADDR + 12
        try:
            self.assertEqual(ours([MOV, POP_LR, (B, "Empty")]), [(8, "Empty")])
            self.assertEqual(game([MOV, POP_LR, (B, "Empty")]), [(8, "Empty")])
        finally:
            NAMES["Empty"] = EMPTY

    def test_one_word_function(self):           # 0x001E8388: 'b next' is the whole function, the game has a lone NOP
        NAMES["Empty"] = ADDR + 4
        try:
            self.assertEqual(ours([(B, "Empty")]), [(0, "Empty")])
            self.assertEqual(game([(B, "Empty")]), [(0, "Empty")])
        finally:
            NAMES["Empty"] = EMPTY
        self.assertEqual(ct.game_calls(Img(), raw([BX_LR]), ADDR, True), [])
        self.assertEqual(ct.game_calls(Img(), raw([NOP]), ADDR), [])

    def test_without_tails(self):               # callfix, calldiff, callswap ...: no b at all
        self.assertEqual(ours([MOV, (B, "Empty")], False), [])


class NopCredit(unittest.TestCase):
    """g6t1491: a game NOP with only the epilogue before the return cancels ONE of our tail calls to an empty function"""
    setUp, tearDown = T.setUp, T.tearDown
    POP_PC, ADD_SP = 0xE8BD8010, 0xE28DD01C

    def got(self, body, gwords):
        code = raw([w[0] | 0xFFFFFE if isinstance(w, tuple) else w for w in body])
        relocs = {4 * i: (match.BRANCHES[1], {"name": w[1]}) for i, w in enumerate(body) if isinstance(w, tuple)}
        return [(o, n) for o, n, _ in ct.our_calls(Img(), code, relocs, None, True, raw(gwords))]

    def test_cancels_one(self):
        self.assertEqual(self.got([MOV, POP_LR, (B, "Empty")], [MOV, NOP, self.ADD_SP, self.POP_PC]), [])

    def test_second_one_still_counts(self):
        self.assertEqual(self.got([(BEQ, "Full"), (B, "Empty"), (B, "Empty")], [MOV, NOP, self.POP_PC]),
                         [(0, "Full"), (8, "Empty")])

    def test_real_code_between_nop_and_return(self):
        self.assertEqual(self.got([MOV, POP_LR, (B, "Empty")], [NOP, MOV, self.POP_PC]), [(8, "Empty")])


if __name__ == "__main__":
    unittest.main()
