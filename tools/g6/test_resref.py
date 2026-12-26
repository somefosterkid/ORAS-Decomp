#!/usr/bin/env python3
"""tests of resref.py: the forms it takes and the ones it leaves (g6t3696)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import resref as M

HEAD = '//! 0x00100000 f\n#include "types.h"\nextern "C" u8 *f(u8 *p, s32 *q) {\ns32 off = *q;\nu8 *y;\n'


def forms(body):
    return [t for _, _, t in M.sites(HEAD + body + "}\n")]


LOOK = "(u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) p).m_Data"
assert forms("y = (off != 0) ? (u8 *)(p + off) : 0;\n") == [LOOK]
assert forms("if (off != 0) { y = p + off; } else { y = 0; }\n") == ["y = %s;" % LOOK]
assert forms("if (off == 0) { y = 0; } else { y = p + off; }\n") == ["y = %s;" % LOOK]
assert forms("y = 0;\nif (off != 0) { y = p + off; }\n") == ["y = %s;" % LOOK]
assert forms("y = ResOffset<u8>(q);\ny = r->Get();\n") == ["nw::gfx::ResOffsetRef<u8>(q).m_Data", "Ref().m_Data"]
assert forms("return q[1] != 0 ? (u8 *)(p + q[1]) : 0;\n") == [LOOK]
assert forms("if (q[1]) { return p + q[1]; }\nreturn 0;\n") == ["return %s;" % LOOK]
assert not forms("if (q[1]) { y = p + q[1]; }\ny = 0;\n")
# another value than 0 kept when the offset is 0, the offset twice in the sum, no sum
assert not forms("y = p;\nif (off != 0) { y = p + off; }\n")
assert not forms("y = (off != 0) ? p + off + off : 0;\n")
assert not forms("y = (off != 0) ? p : 0;\n")
print("test_resref ok")
