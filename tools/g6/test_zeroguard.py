#!/usr/bin/env python3
"""python3 tools/g6/test_zeroguard.py: the move zeroguard (no compiler, no game data)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import zeroguard as Z     # noqa: E402

G, M = ["cmp R, #0", "bls #L"], ["cmp R, #0", "beq #L"]
T = '#include "types.h"\nvoid f(u32 n, A *p) {\n    if (%s) {\n        g();\n    }\n}\n'


def new(cond, g=G, m=M):
    return [t.split("    if (")[-1].split(") {\n        g")[0] for _, t in Z.variants("zeroguard", T % cond, g, m)]


assert Z.guards(G) == 1 and Z.guards(M) == 0
assert Z.guards(["cmp R, #0", "mov R, #0", "ldrhi R, [R]"]) == 1
assert Z.guards(["cmp R, #0", "cmp R, R", "bls #L"]) == 0       # the condition belongs to the second compare
assert Z.guards(["cmp R, #0", "bl #L", "movhi R, #1"]) == 0
assert new("n > 0U") == new("n != 0") == new("n") == ["IsIndexValid(0, n)"]
assert new("n <= 0U") == new("n == 0") == new("!n") == ["!IsIndexValid(0, n)"]
assert new("(k == 3) && (p->m_4 != 0)") == ["(k == 3) && (IsIndexValid(0, p->m_4))"]
assert new("n > 1U") == new("n < 0") == []
assert new("(a = b) != 0") == []                                # no assignment into the argument
assert new("n > 0U", M, M) == []                                # the game has no such test
two = Z.variants("zeroguard", T % "IsIndexValid(0, n) && n != 0", G + G, G)[0][1]
assert Z.helped(two).count("bool IsIndexValid(") == 1
print("ok")
