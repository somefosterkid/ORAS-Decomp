"""g6t7753: the list of same-code rows: what counts as typed, when a row is proved again, when it leaves the list"""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import samecode as s
import samesrc

TYPED = '#include "types.h"\n#include "Actor.h"\nextern "C" void sub_main_00100000(Actor *a, u32 n);\nvoid f(Actor *a) { sub_main_00100000(a, a->count * 2); }\n'
RAW = 'extern "C" s32 sub_main_00100000(void *a, ...);\nvoid f(Unk_A *a, undefined4 b) { *(u8 *)(a + 4) = 1; M2C_FIELD(a, s32 *, 8) = sub_main_00100000(a); }\n'


def main():
    assert not any(samesrc.needs(TYPED).values()), samesrc.needs(TYPED)
    n = samesrc.needs(RAW)
    assert n["raw"] == 2 and n["callees"] == 1 and "unnamed" not in n, n
    assert samesrc.unnamed(RAW) and samesrc.unnamed("// Unk_C\n") == []
    assert samesrc.needs("void f(A *a) { /* M2C_FIELD(a, u8 *, 1) Unk_B */ a->x = 1; }\n")["raw"] == 0       # comments do not count
    old = dict(draft="k", proof="p", names="n", level="1", reason="")
    assert not s.stale(old, "k", "p", "n")
    assert s.stale(None, "k", "p", "n") and s.stale(old, "k2", "p", "n") and s.stale(old, "k", "p2", "n")
    assert s.stale(old, "k", "p", "n2")                                 # a proof never outlives the symbol files it used
    assert not s.stale(dict(old, level="no", reason="length"), "k", "p", "n2")
    assert s.stale(dict(old, level="no", reason="reference"), "k", "p", "n2")
    with tempfile.TemporaryDirectory() as d:
        s.LIST = Path(d) / "samecode.tsv"
        assert s.rows({}) == {} and s.said("0x1", dict(status="differ", key="k")) == ""     # no list yet: nobody is left out
        s.put(s.LIST, s.COLS, [["0x1", "game", "1", "raw", 9, 3, 0, 1, 0, "k", "p"]])
        assert set(s.rows({"0x1": dict(status="differ", key="k")})) == {"0x1"}
        assert s.said("0x1", dict(status="differ", key="k")).endswith("Still missing: 3 raw accesses. Names still to find (no fault): 1")
        for b in (dict(status="match", key="k"), dict(status="differ", key="other")):
            assert s.rows({"0x1": b}) == {} and s.said("0x1", b) == ""
    print("ok")


def test_samecode():
    main()


if __name__ == "__main__":
    test_samecode()
