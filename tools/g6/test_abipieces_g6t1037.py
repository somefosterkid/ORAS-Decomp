"""g6t1037: abipieces side table (implicit this / split by-value pair) and its readers: gamemeaning.dropped_args
refuses a draft declaring fewer registers than slots + extra, accepts the full / typed-pair one; drafters add the
receiver only. Run: python3 -I tools/g6/test_abipieces_g6t1037.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def load(name):
    sp = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(sp)
    sp.loader.exec_module(m)
    return m


ab = load("abipieces")
gm = load("gamemeaning")
PLAIN = dict(count=2, slots=2, wide=[], member=0, src="matched")


def test_derive():
    e, why = ab.derive(PLAIN, "pieces=r1+r2", "r0r1r2")
    assert e == dict(receiver=0, pieces=[[1, 2]], extra=1, regs=3, src="dwarf"), e
    e, _ = ab.derive(dict(PLAIN, count=1, slots=1), "this", "r0r1")
    assert e["receiver"] == 1 and e["regs"] == 2
    # fail closed
    assert ab.derive(PLAIN, "unresolved", "r0r1r2")[0] is None
    assert ab.derive(PLAIN, "compile-failed", "r0")[0] is None
    assert ab.derive(dict(PLAIN, member=1), "this", "r0r1r2")[0] is None
    assert ab.derive(dict(PLAIN, vararg=1), "this", "r0r1r2")[0] is None
    assert ab.derive(dict(PLAIN, src="call"), "this", "r0r1r2")[0] is None
    assert ab.derive(dict(PLAIN, count=3, slots=3), "this,pieces=r1+r2", "r0")[0] is None      # 5 regs
    assert ab.derive(PLAIN, "this", "r0r1r2r3")[0] is None          # reads past regs: something else missing
    assert ab.derive(PLAIN, "pieces=r1+r3", "r0")[0] is None
    assert ab.derive(PLAIN, "this,this", "r0")[0] is None


def fake(tables):
    ab._T = tables
    gm._ABIP = ab
    gm._PC = {"DllField:8F6EC": PLAIN, "DllField:1834": dict(PLAIN, count=1, slots=1)}


DECL = "extern %s sub_DllField_0008F6EC(%s);\nvoid f(Unk_F36Pair34* d, Unk_F36Pair p) { %s; }\n"
RECV = "extern void sub_DllField_00001834(%s);\nvoid f(Unk_A* o) { sub_DllField_00001834(%s); }\n"


def test_dropped_args():
    fake({"DllField:8F6EC": dict(receiver=0, pieces=[[1, 2]], extra=1, regs=3),
          "DllField:1834": dict(receiver=1, pieces=[], extra=1, regs=2)})
    # refused: the scalar 2-slot declaration drops r2 (the pair's owner word)
    assert gm.dropped_args(DECL % ("void *", "void *, u32", "sub_DllField_0008F6EC(d, 0)")) == ["sub_DllField_0008F6EC"]
    # accepted: the shared typed pair (by-value struct: proto_slots None, not counted) and a full 3-register spelling
    assert gm.dropped_args(DECL % ("Unk_F36Pair34 *", "Unk_F36Pair34 *a, Unk_F36Pair p", "sub_DllField_0008F6EC(d, p)")) == []
    assert gm.dropped_args(DECL % ("void *", "void *, u32, void *", "sub_DllField_0008F6EC(d, 0, d)")) == []
    # receiver: the head's count (1) misses this
    assert gm.dropped_args(RECV % ("u32", "1")) == ["sub_DllField_00001834"]
    assert gm.dropped_args(RECV % ("Unk_A *, u32", "o, 1")) == []
    # without the table the old count rule (accepts the short one)
    fake({})
    assert gm.dropped_args(RECV % ("u32", "1")) == []
    assert gm.dropped_args(DECL % ("void *", "void *, u32", "sub_DllField_0008F6EC(d, 0)")) == []


def test_drafters_receiver_only():
    fake({"DllField:8F6EC": dict(receiver=0, pieces=[[1, 2]], extra=1, regs=3),
          "DllField:1834": dict(receiver=1, pieces=[], extra=1, regs=2)})
    assert ab.receiver("DllField:8F6EC") == 0 and ab.regwords("DllField:8F6EC", PLAIN) == 3
    assert ab.receiver("DllField:1834") == 1 and ab.receiver("DllField:1") == 0
    assert ab.regwords("DllField:1", PLAIN) == 2 and ab.regwords("x", None) == 0


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f()
            print("ok", n)
