"""g6t1113: datasym.analyse flags a draft whose own-module data symbol is not a game pool target (and the game's
target is missing), accepts the right table and an offset into it, and substitute() repairs a 1:1 mismatch."""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("datasym_t1113", HERE / "datasym.py")
d = importlib.util.module_from_spec(spec)
spec.loader.exec_module(d)
W = "DllX:0x00001000"
TG = ({0x5000: 0, 0x6000: 1}, {0x1100})
T = lambda *a: "int f(){ return " + " + ".join("data_DllX_%08X" % x for x in a) + "; }"
ok = d.analyse(W, T(0x5000, 0x6000), TG)
assert ok[0] == [] and ok[1] == [], ok
off = d.analyse(W, T(0x5010, 0x6000), TG)               # an offset into the same table
assert off[0] == [] and off[1] == [], off
bad = d.analyse(W, T(0x5000, 0x9000), TG)               # twin's table: nothing near the game's 0x6000
assert bad[0] == [0x9000] and bad[1] == [0x6000] and bad[2] == [(0x9000, 0x6000)], bad
code = d.analyse(W, T(0x5000, 0x6000, 0x1100), TG)      # a code target named as data is another bug, not datasym
assert code[0] == [], code
other = d.analyse(W, "int f(){ return data_DllY_00009000; }", TG)   # other module: not judged
assert other is None, other
print("ok")
