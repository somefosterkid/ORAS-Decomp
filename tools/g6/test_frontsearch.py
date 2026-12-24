"""tests of frontsearch.py (g6t2546, no game data, no compiler): python3 -I tools/g6/test_frontsearch.py"""
import sys
from pathlib import Path
from types import SimpleNamespace as N

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import frontsearch as F     # noqa: E402
import srctree              # noqa: E402

# runs: a replaced line, a line of the game only, a line of ours only
assert F.runs([0, 1, 2], 3, [0, 0, 0]) == []
assert [r[:4] for r in F.runs([0, -1, 2, 3, 4], 5, [0, 1, 0, 0, 0])] == [(1, 2, 1, 2)]
assert [r[:4] for r in F.runs([0, 2, 3, 4], 5, [0, 1, 0, 0])] == [(1, 1, 1, 2)]
assert [r[:4] for r in F.runs([0, -1, 1, 2, 3], 4, [0, 1, 0, 0, 0])] == [(1, 2, 1, 1)]
# two equal lines between two differences join them, three do not; a difference at the very end is seen
assert [r[:4] for r in F.runs([-1, 1, 2, -1, 4, 5, 6], 7, [1, 0, 0, 1, 0, 0, 0])] == [(0, 4, 0, 4)]
assert [r[:4] for r in F.runs([-1, 1, 2, 3, -1], 5, [1, 0, 0, 0, 1])] == [(0, 1, 0, 1), (4, 5, 4, 5)]

BODY = """    int a = p->m_4;
    int b = 2;
    f(b);
    p->m_8 = a;
    g(b);
"""
S = srctree.Src(BODY, [("p", "T *")])
S.line = [n + 10 for n in S.line]
st = N(S=S, body=BODY, off=S.line[0], src=[S.line[0] + k for k in (0, 1, 2, 3, 4)])
got = F.lines_of(st, (3, 3, 3, 4))          # lines of the instructions beside the gap: f(b) and p->m_8 = a, and where a and b are set
assert got == {S.line[0] + k for k in (0, 1, 2, 3)}, got
far = N(spans=[(S.stmts[4].a, S.stmts[4].b)])
hit = N(spans=[(S.stmts[0].a, S.stmts[0].b)])
assert F.near(hit, S, got) and not F.near(far, S, got)
print("ok")
