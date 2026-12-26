#!/usr/bin/env python3
"""test_linkget.py (g6t3703): the field reads, writes and addresses that become a call of the program's one-instruction function"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import linkget as K  # noqa: E402

K._table = {"code.bin": {"s8 2e": "004E6F00", "=u32 14": "00111111", "+ 38": "00222222"}, "DllBag": {"s8 2e": "00000010"}}
W = "0x0043F5D8"
G = ["ldr r0, [r4, #0x14]", "ldrsb r0, [r0, #0x2e]", "cmp r0, #0"]
T = '//! 0x0043F5D8 f\n#include "types.h"\nextern "C" void f(u8 *p) {\n%s\n}\n'


def forms(body, game=G, where=W):
    return [t for _, t in K.variants(where, T.replace(W, where) % body, game)]


# the read becomes the call, declared with the type the game's load has
got = forms("if (M2C_FIELD(p, s8 *, 0x2E) != 0) g();")
assert len(got) == 1 and "if (sub_main_004E6F00(p) != 0) g();" in got[0], got
assert 'extern "C" s8 sub_main_004E6F00(const void *);' in got[0], got
# a test in two halves is one read
got = forms("if (!(p->m_2e < 0 || p->m_2e > 0)) g();")
assert any("if (!(sub_main_004E6F00(p) != 0)) g();" in t for t in got), got
# not without the instruction in the game, not for a function of another program, another width, a store or an address
assert not forms("if (M2C_FIELD(p, s8 *, 0x2E) != 0) g();", ["ldrsb r1, [r4, #0x2e]"])
assert not forms("if (M2C_FIELD(p, s8 *, 0x2E) != 0) g();", where="DllBox:0x00001000")
assert "sub_DllBag_00000010(p)" in forms("if (M2C_FIELD(p, s8 *, 0x2E) != 0) g();", where="DllBag:0x00001000")[0]
assert not forms("if (M2C_FIELD(p, s32 *, 0x2E) != 0) g();")
assert not forms("M2C_FIELD(p, s8 *, 0x2E) = 1;")
assert not forms("g(&p->m_2e);")
# setter and address
S = ["str r1, [r0, #0x14]", "add r0, r0, #0x38"]
got = forms("M2C_FIELD(p->q, s32 *, 0x14) = x + 1;", S)
assert any("sub_main_00111111(p->q, x + 1);" in t for t in got), got
assert not forms("if (M2C_FIELD(p, s32 *, 0x14) == 1) g();", S)
got = forms("g(p + 0x38);", S)
assert any("g(sub_main_00222222(p));" in t for t in got), got
print("test_linkget: ok")
