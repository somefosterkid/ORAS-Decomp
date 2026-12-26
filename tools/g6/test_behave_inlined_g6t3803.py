"""g6t3803: our call of a one-load / one-store function that armlink inlines is that instruction in the behaviour check, only
where the game holds exactly this word at the matching place; a wrong getter, a lost or an added call and a wrong argument
stay a difference.
$G6_ROOT/venv/bin/python tools/g6/test_behave_inlined_g6t3803.py   (needs unicorn and the game's files)"""
import struct
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import _needs
_needs.require("orig", "unicorn")
import behaverule
behaverule.have_unicorn()
import behave
import match

WHERE = "0x0012FE30"
REAL1, REAL2 = "sub_00100000", "sub_0012FE30"      # functions of many instructions: calls
LDRSB_1C, LDRSB_04, LDR_1C = "sub_004EE7C0", "sub_004E7008", "sub_00305EC0"
STR_1C, STRB_1C, VSTR_10, CONST_5 = "sub_003577F4", "sub_00370864", "sub_001E70D0", "sub_002B45B0"
PUSH, SAVE, SELF, TEST, KEEP, POP = 0xE92D4010, 0xE1A04000, 0xE1A00004, 0xE3500000, 0x15840040, 0xE8BD8010
ONE, OTHER = 0xE3A01001, 0xE2840004                 # mov r1, #1 / add r0, r4, #4
WORD = {}


def setUpModule():
    global IMAGE, BASE
    IMAGE, BASE, _ = match.locate(WHERE)
    for n in (LDRSB_1C, LDRSB_04, LDR_1C, STR_1C, STRB_1C, VSTR_10, CONST_5):
        WORD[n] = match.inlined(IMAGE, match.symbol_address(n, IMAGE)[1])


def getter(call):
    """one real call, the field read, a conditional store of it, another real call"""
    return [PUSH, SAVE, REAL1, SELF, call, TEST, KEEP, SELF, REAL2, POP]


def game(words):
    code = b""
    for i, w in enumerate(words):
        if isinstance(w, str):
            w = 0xEB000000 | ((match.symbol_address(w, IMAGE)[1] - (BASE + 4 * i + 8)) >> 2) & 0xFFFFFF
        code += struct.pack("<I", w)
    return behave.Side(BASE, code, canon=lambda pc: (pc & ~1,), name="game")


def ours(words, g, now=True):
    code = b"".join(struct.pack("<I", 0xEBFFFFFE if isinstance(w, str) else w) for w in words)
    relocs = {4 * i: (28, dict(name=w, bind=1, section=0)) for i, w in enumerate(words) if isinstance(w, str)}
    return behave.our_side(IMAGE, BASE, code, relocs, None, g.canon, g if now else None)


def verdict(gw, ow, now=True):
    g = game(gw)
    r = behave.compare_sides(IMAGE, g, ours(ow, g, now), runs=8)
    return r["status"], r["kind"]


class Inlined(unittest.TestCase):
    def test_fixtures(self):
        self.assertIn(28, match.BRANCHES)
        self.assertEqual([WORD[n] for n in (LDRSB_1C, LDRSB_04, LDR_1C, STR_1C, STRB_1C, VSTR_10, CONST_5)],
                         [0xE1D001DC, 0xE1D000D4, 0xE590001C, 0xE580101C, 0xE5C0101C, 0xED800A04, 0xE3A00005])
        for n in (REAL1, REAL2):
            self.assertIsNone(match.inlined(IMAGE, match.symbol_address(n, IMAGE)[1]))

    def test_getter(self):
        g = getter(WORD[LDRSB_1C])
        self.assertEqual(verdict(g, getter(LDRSB_1C), now=False), ("unequal", "calltarget"))       # the fault
        self.assertEqual(verdict(g, getter(LDRSB_1C)), verdict(g, g))
        self.assertNotEqual(verdict(g, g)[0], "unequal")

    def test_wrong_offset_or_width(self):
        g = getter(WORD[LDRSB_1C])
        for other in (LDRSB_04, LDR_1C):
            self.assertEqual(verdict(g, getter(other))[0], "unequal", other)

    def test_wrong_getter_the_game_has_elsewhere(self):
        """the word stands in the game, but not at this place: the instruction runs or the call stays, never the same"""
        two = lambda a, b: [PUSH, SAVE, REAL1, SELF, a, TEST, KEEP, SELF, REAL2, SELF, b, TEST, KEEP, SELF, REAL2, POP]
        g = two(WORD[LDRSB_1C], WORD[LDRSB_04])
        self.assertNotEqual(verdict(g, two(LDRSB_1C, LDRSB_04))[0], "unequal")
        for a, b in ((LDRSB_04, LDRSB_1C), (LDRSB_04, LDRSB_04), (LDRSB_1C, LDRSB_1C)):
            self.assertEqual(verdict(g, two(a, b))[0], "unequal", (a, b))

    def test_wrong_object(self):
        g = getter(WORD[LDRSB_1C])
        o = getter(LDRSB_1C)
        o[3] = OTHER
        self.assertEqual(verdict(g, o)[0], "unequal")

    def test_setter(self):
        body = lambda c: [PUSH, SAVE, REAL1, SELF, ONE, c, SELF, REAL2, POP]
        g = body(WORD[STR_1C])
        self.assertEqual(verdict(g, body(STR_1C), now=False)[0], "unequal")
        self.assertNotEqual(verdict(g, body(STR_1C))[0], "unequal")
        self.assertEqual(verdict(g, body(STRB_1C))[0], "unequal")
        o = body(STR_1C)
        o[4] = 0xE3A01002           # another value
        self.assertEqual(verdict(g, o)[0], "unequal")

    def test_float_setter(self):
        body = lambda c: [PUSH, SAVE, REAL1, SELF, c, SELF, REAL2, POP]
        g = body(WORD[VSTR_10])
        self.assertNotEqual(verdict(g, body(VSTR_10))[0], "unequal")

    def test_real_calls_stay_calls(self):
        g = getter(WORD[LDRSB_1C])
        o = getter(LDRSB_1C)
        o[2] = 0xE1A00000           # a real call dropped
        self.assertEqual(verdict(g, o)[0], "unequal")
        o = getter(LDRSB_1C)
        self.assertEqual(verdict(g, o[:7] + [SELF, REAL1] + o[7:])[0], "unequal")       # a real call added
        self.assertEqual(verdict(g, o[:7] + [SELF, ONE, STR_1C] + o[7:])[0], "unequal")   # a setter call added
        self.assertEqual(verdict(g, getter(REAL2))[0], "unequal")

    def test_extra_getter_call_stays(self):
        """no instruction of the game for it: still a call"""
        g = getter(WORD[LDRSB_1C])
        o = getter(LDRSB_1C)
        for n in (LDRSB_1C, LDR_1C):
            self.assertEqual(verdict(g, o[:7] + [SELF, n] + o[7:])[0], "unequal", n)

    def test_the_games_own_call_stays(self):
        """a game body that really branches to the getter has no instruction there: call against call"""
        g = getter(LDRSB_1C)
        self.assertEqual(ours(getter(LDRSB_1C), game(g)).code, ours(getter(LDRSB_1C), game(g), now=False).code)
        self.assertNotEqual(verdict(g, getter(LDRSB_1C))[0], "unequal")

    def test_only_loads_and_stores(self):
        g = getter(WORD[CONST_5])
        self.assertEqual(verdict(g, getter(CONST_5)), verdict(g, getter(CONST_5), now=False))
        for w in (0xE1D001DC, 0xE5C0101C, 0xE580101C, 0xED800A04, 0xEC800A03, 0xE1C020F0, 0xE7900001):
            self.assertTrue(behave.one_access(w), hex(w))
        for w in (0xE3A00005, 0xE1A00001, 0xE0000291, 0xE6EF0070, 0xE1A00000, 0xE12FFF1E, 0xEB000000, 0xE8900003):
            self.assertFalse(behave.one_access(w), hex(w))

    def test_match_decides(self):
        """no inlining by match's test (another program's function, a conditional or long callee): no replacement"""
        g = getter(WORD[LDRSB_1C])
        saved = match.inlined
        match.inlined = lambda image, target: None
        try:
            self.assertEqual(verdict(g, getter(LDRSB_1C)), ("unequal", "calltarget"))
        finally:
            match.inlined = saved

    def test_pool_word_is_no_instruction(self):
        """the same number in the literal pool is not the game's instruction"""
        body = lambda c: [PUSH, SAVE, 0xE59F1010, SELF, REAL1, SELF, c, POP, WORD[LDRSB_1C]]       # ldr r1, [pc, #0x10]
        g = body(0xE1A00000)
        self.assertEqual(behave.pool_words(g and game(g).code), {32})
        self.assertEqual(verdict(g, body(LDRSB_1C))[0], "unequal")

    def test_same_calls_or_none(self):
        """a call lost, a call added or a second, wrong getter in code no run reaches: every call stays, as before"""
        dead = lambda *x: [PUSH, 0xE59F1000 | 4 * (len(x) + 7), SAVE, SELF, LDRSB_1C, TEST, KEEP, 0xEA000000 | (len(x) - 1), *x, POP, 0x12345678]
        def replaced(mine, theirs):
            o = dead(*mine)
            t = [WORD.get(w, w) for w in dead(*theirs)]
            return ours(o, game(t)).code != ours(o, game(t), now=False).code
        self.assertTrue(replaced((SELF, REAL2), (SELF, REAL2)))
        self.assertTrue(replaced((SELF, LDR_1C), (SELF, LDR_1C)))
        for mine, theirs in (((SELF, 0xE1A00000), (SELF, REAL2)), ((SELF, REAL2), (SELF, 0xE1A00000)), ((SELF, REAL1), (SELF, REAL2)),
                             ((SELF, LDRSB_04), (SELF, LDR_1C)), ((SELF, 0xE1A00000), (SELF, 0xE12FFF33))):
            self.assertFalse(replaced(mine, theirs), (mine, theirs))

    def test_stored_verdicts(self):
        """a stored call difference from before v8 is computed again, every other stored verdict stands"""
        saved = behaverule._load, dict(behaverule._COMPUTED)
        behaverule._COMPUTED.clear()
        try:
            for v, status, kind, stands in (("7", "unequal", "calltarget", False), ("7", "unequal", "calls", False), ("8", "unequal", "calltarget", True),
                                            ("7", "unequal", "stores", True), ("7", "unequal", "callargs", True), ("7", "equal", "", True)):
                row = dict(where=WHERE, key=behave.text_key("x"), v=v, status=status, kind=kind)
                behaverule._load = lambda path: {(WHERE, row["key"]): row}
                self.assertEqual(behaverule.lookup(WHERE, "x") is not None, stands, (v, status, kind))
        finally:
            behaverule._load = saved[0]
            behaverule._COMPUTED.update(saved[1])


if __name__ == "__main__":
    unittest.main()
