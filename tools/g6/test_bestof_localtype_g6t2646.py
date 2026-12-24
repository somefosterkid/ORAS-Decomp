import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import sys, tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof
import localtype, m2c_bake

LOCAL = '#include "types.h"\nstruct Tag {};\nvoid f(Tag) {}\n'
SHARED = '#include "types.h"\nstruct Tag;\nvoid f(Tag *) {}\n'
names = lambda t, o: sorted(bestof.local_type(t, o))
assert names(LOCAL, None) == ["Tag"]                  # refused: an empty functor tag too
assert names(SHARED, None) == []                      # accepted: a declaration only
BC = m2c_bake.BITWISE_BC + "\n"
assert names(BC, None) == []                          # accepted: m2c's helper, exact definition
assert names(BC.replace("return (T)x;", "return x;"), None) == ["M2C_bc"]     # refused: the name alone is not enough
with tempfile.TemporaryDirectory() as d:
    old = Path(d, "old.cpp"); old.write_text("struct A { s32 x; };\n")
    o = {"path": str(old)}
    assert names("struct   A {\n  s32 x ;\n};\n", o) == []     # accepted: the kept row has it, white space aside
    for t in ("struct A { void *p; f32 q; };", "struct A : B { s32 x; };", "__packed struct A { s32 x; };"):
        assert names(t, o) == ["A"], t                  # refused: same name, other definition
    old.write_text(SHARED)
    assert names(LOCAL, o) == ["Tag"]

assert "include/main/" in localtype.place("Unk_nowhere_g6t2672", "struct Unk_nowhere_g6t2672 { } ;", "0x00100000")
assert "include/DllX/" in localtype.place("Unk_nowhere_g6t2672", "struct Unk_nowhere_g6t2672 { } ;", "DllX:0x10")
with tempfile.TemporaryDirectory() as d:
    Path(d, "include", "main").mkdir(parents=True)
    Path(d, "include", "main", "K.h").write_text("class K { /* vtable 0x005df96c */ virtual void f(); };\n")
    assert "include/main/K.h already has K" in localtype.place("K", "struct K { } ;", "0x1", d)
    assert "include/main/K.h has vtable 005DF96C" in localtype.place("Unk_vtable_005DF96C", "struct X { } ;", "0x1", d)

# _offer_locked: the refused text is saved like the other refusals
class Past(Exception):
    pass


def past(*a):
    raise Past()


with tempfile.TemporaryDirectory() as d:
    d = Path(d)
    bestof.DIR, bestof.REFUSED, bestof.TSV, bestof.SRC = d, d / "best_refused.tsv", d / "best.tsv", d / "best"
    bestof.set_rows_table({})
    bestof.matched = lambda: set()
    bestof.vtable_trick = past
    assert bestof._offer_locked([("0x00100000", "differ", 3, 8, LOCAL)], "hand_t") == 0
    f = bestof.REFUSED.read_text().rstrip("\n").split("\t")
    assert f[1:3] == ["0x00100000", "hand_t"] and f[-1].startswith("local-type: the draft defines Tag (")
    assert (d / "refused_txt" / (f[-2] + ".cpp")).read_text() == LOCAL
    try:
        bestof._offer_locked([("0x00100000", "differ", 3, 8, SHARED)], "hand_t")
        raise AssertionError("SHARED did not reach the next check")
    except Past:
        pass
print("ok")
