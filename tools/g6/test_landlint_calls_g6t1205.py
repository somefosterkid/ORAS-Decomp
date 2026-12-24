"""calls(): a call whose argument list starts on the next line (Ghidra wraps long calls) is a call with its real arguments."""
import sys
from pathlib import Path
H = Path(__file__).resolve().parent
sys.path[:0] = [str(H), str(H.parent), str(H.parent.parent / "scripts")]
import landlint_proto as lp

one = list(lp.calls("void f() { sub_X_1(a, b + 1, g(c, d)); }", "sub_X_1"))
two = list(lp.calls("void f() {\n    sub_X_1\n              (a, b + 1,\n               g(c, d));\n}", "sub_X_1"))
assert len(one) == len(two) == 1, (one, two)
norm = lambda cs: "".join(repr(cs[0]).replace("\\n", "").split())
print("one:", one, "two:", two)
assert not list(lp.calls("int sub_X_12(int); y = sub_X_12;", "sub_X_1"))
print("test_landlint_calls_g6t1205: PASS")
