"""inlinemoves.py / inlinegroups.py (g6t2528): what is rewritten and what is left alone"""
import sys
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import inlinegroups as G    # noqa: E402
import inlinemoves as I     # noqa: E402


def new(t):
    return [(e[0], e[3]) for e in I.edits(t, 0, len(t))]


class Moves(unittest.TestCase):
    def test_list(self):
        t = "u8 *l;\n Node *n;\n while (n != &l->m_head) { n = n->m_next; }"
        self.assertEqual(new(t), [("linkiter", "nw::ut::LinkIter<Node>(n) != nw::ut::LinkIter<Node>(&l->m_head)")])

    def test_no_step_is_no_list(self):
        self.assertEqual(new("Node *n;\n if (n != &l->m_head) { f(n); }"), [])

    def test_flags(self):
        self.assertEqual(new("if (((u32) (x & 4) >> 2) == 0) {"), [("flagbit", "!nw::ut::IsFlagBitOn<u32>(x, 4, 2)")])
        self.assertEqual(new("if ((~x & 0x40) == 0) {"), [("flag", "nw::ut::CheckFlag<u32>(x, 0x40)")])
        self.assertEqual(new("if ((x & 6) != 6) {"), [("flag", "!nw::ut::CheckFlag<u32>(x, 6)")])
        self.assertEqual(new("if ((x & 6) == 4) {"), [])

    def test_resptr_needs_the_same_field(self):
        f = "r = (M2C_FIELD(p, s32 *, 8) != 0) ? p + %s + M2C_FIELD(p, s32 *, 8) : 0;"
        self.assertEqual(new(f % "8"), [("resptr", "nw::gfx::ResOffsetOr<u8>(&M2C_FIELD(p, s32 *, 8), 0)")])
        self.assertEqual(new(f % "4"), [])

    def test_apply(self):
        t = '#include "types.h"\nif ((~x & 4) == 0) {}'
        self.assertEqual(I.apply(t, I.edits(t, 0, len(t))), '#include "types.h"\n#include "nw_ut_Flag_g6t897.h"\nif (nw::ut::CheckFlag<u32>(x, 4)) {}')

    def test_body_inside_a_caller(self):
        body = G.tokens([("cmp {}, #0", ("r1",)), ("ldrne {}, [{}]", ("r0", "r0")), ("strne {}, [{}]", ("r0", "r1"))])
        host = G.tokens([("cmp {}, #0", ("r6",)), ("ldrne {}, [{}]", ("r3", "r3")), ("add {}, {}, #4", ("r5", "r5")), ("strne {}, [{}]", ("r3", "r6"))])
        self.assertEqual(G.find(body, host, [0], 4), [[0, 1, 3]])
        host[3] = (host[3][0], ("r3", "r7"), host[3][2])
        self.assertEqual(G.find(body, host, [0], 4), [])


if __name__ == "__main__":
    unittest.main()
