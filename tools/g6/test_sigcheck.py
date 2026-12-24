"""sigcheck: the judging of one callee and the paramcount patch (no game files needed)"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import sigcheck as s


def ev(lo, hi, **kw):
    e = dict(lo=lo, hi=hi, core=(1 << min(lo, 4)) - 1, stk=[lo - 5] if lo > 4 else [], n=2, maxstk=max(lo - 4, 0),
             deadat="code.bin:100000", fwd=set(), setany=15)
    e.update(kw)
    return e


assert s.judge(ev(2, 4), 1)[:2] == ("certain", 2)          # the callee reads r1
assert s.judge(ev(1, 2), 4)[:2] == ("certain", 2)          # r2 is dead at a site
assert s.judge(ev(1, 4), 3)[0] == "fine"                   # unused parameters are possible
assert s.judge(ev(9, 4), 4)[:2] == ("certain", 9)          # stack words
assert s.judge(ev(9, 4, maxstk=0), 4)[0] == "conflict"
assert s.judge(ev(3, 2), 1)[0] == "conflict"               # read by the callee, dead at a site
assert s.judge(ev(2, 4, fwd={1}, setany=1), 1)[0] == "conflict"
pc = {"a:1": dict(count=1, slots=1, src="call", use=1), "a:2": dict(count=1, slots=1, src="call", stub="a:1"),
      "a:3": dict(count=1, slots=1, src="matched")}
t = {("a:1", "core"): (1, 6, "x"), ("a:3", "core"): (1, 2, "x")}
assert s.patch(pc, t) == 2
assert pc["a:1"]["count"] == 6 and pc["a:1"]["stk"] == 2 and pc["a:1"]["src"] == "use"
assert pc["a:2"]["count"] == 6 and pc["a:3"]["count"] == 1
print("ok")
