"""tests of the callee tie (g6t916, no game data): calltax.call_lcs / calls_closer, bestof._callee_tie, callswap variants.
python3 -I tools/g6/test_calleetie_g6t916.py"""
import importlib.util
import sys
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t916", str(here / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


ct = load("calltax")
G = [0x240, 0x248, 0xF98, 0x248, 0xAE28, 0x250]
old = [0x240, 0xAE28, 0xF98, 0xAE28, 0xAE28, 0x250]     # stub 0x248 spelled as 0xAE28
new = [0x240, 0x248, 0xF98, 0x248, 0xAE28, 0x250]
assert ct.call_lcs(G, old) == (4, 2)
assert ct.call_lcs(G, new) == (6, 0)
assert ct.calls_closer(G, old, new)                      # accepted: the game's calls, in the game's order
assert not ct.calls_closer(G, new, old)
assert not ct.calls_closer(G, old, old)                  # refused: nothing changed
wrong_site = [0x240, 0xAE28, 0xF98, 0xAE28, 0x248, 0x250]    # the right name at the wrong site: no call gained in order
assert not ct.calls_closer(G, old, wrong_site)
extra = [0x240, 0x248, 0xF98, 0x248, 0xAE28, 0x250, 0x999, 0x998, 0x997]
assert not ct.calls_closer(G, old, extra)                # refused: more left-over calls than before
assert ct.calls_closer(G, ["FUN_00000248", 0x240], [0x240, 0x248])   # an unresolved name stays a name

b = load("bestof")
oldrow = {"status": "differ", "diffs": "368", "aligned": "155", "path": "/nonexistent/old.cpp", "key": "k", "origin": "beam"}
b.CALLEE_CLOSER[0] = lambda where, path, text: "good" in text
assert b._callee_tie(oldrow, "M:0x1", "callfix", "differ", 368, 155, "good")       # tie in distance, callees closer
assert b._callee_tie(oldrow, "M:0x1", "callfix", "differ", 360, 150, "good")
assert not b._callee_tie(oldrow, "M:0x1", "callfix", "differ", 368, 155, "bad")    # callees not closer
assert not b._callee_tie(oldrow, "M:0x1", "beam", "differ", 368, 155, "good")      # another origin has no callee guard
assert not b._callee_tie(oldrow, "M:0x1", "callfix", "differ", 369, 155, "good")   # words farther
assert not b._callee_tie(oldrow, "M:0x1", "callfix", "differ", 368, 156, "good")   # aligned farther
assert not b._callee_tie(oldrow, "M:0x1", "callfix", "differ", 368, None, "good")  # aligned unknown
assert not b._callee_tie(oldrow, "M:0x1", "callfix", "match", 0, 0, "good")
assert not b._callee_tie(dict(oldrow, status="match"), "M:0x1", "callfix", "differ", 368, 155, "good")

assert not ct.calls_closer([1, 2, 3, 4], [9], [3])       # refused: a one-call stub has no order to anchor the rename
assert ct.calls_closer([3], [9], [3])                    # accepted: the whole sequence is the game's now

cs = load("callswap")
T = '''extern "C" int sub_M_0000AE28(...);
int f(int *p, int *q) {
  sub_M_0000AE28(*(int *)(*p + 8),1,0xb0,q);
  sub_M_0000AE28(p);
  sub_M_0000AE28(g(1, 2),1,0xb0,q);
  return obj->sub_M_0000AE28(1);
}
'''
sites = cs.call_sites(T, "sub_M_0000AE28")
assert [n for _, n in sites] == [4, 1, 4], sites         # the extern and the member call are no sites
vs = dict(cs.variants(T, "f", [("sub_M_0000AE28", 2)], [("sub_M_00000248", 2)]))
v = vs["sub_M_0000AE28[argc4 x2]->sub_M_00000248"]
assert v.count("sub_M_00000248(") == 3 and "sub_M_0000AE28(p);" in v     # two sites + the copied extern; the 1-arg call stays
assert 'extern "C" int sub_M_00000248(...);' in v
assert not cs.variants(T, "f", [("__aeabi_ul2f", 1)], [("sub_M_00000248", 1)])   # runtime helpers are never renamed
assert not cs.variants(T, "f", [("sub_M_0000AE28", 2)], [])                      # nothing missing in the game: nothing to do
print("ok")
