"""basethunk_apply: an edit never loses a method that is not in the spec (python3 tools/g6/test_basethunk_apply.py)"""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import basethunk_apply as A                                # noqa: E402

BASE = "class B\n{\npublic:\n    virtual ~B();\n    virtual void vf2() = 0;\n    virtual void vf3() = 0;\n};\n"
CLS = "class C : public A, public B\n{\npublic:\n    virtual void vf7();\n    virtual void Keep(u32 a);  // slot 8\n};\n"
KEEP = "//! M:0x00000300 _ZN1C4KeepEj\n//! M:0x00000400 _ZThn4_N1C4KeepEj\nvoid C::Keep(u32 a)\n{\n    if (a)\n    {\n        f();\n    }\n}\n"
OLD = "//! M:0x00000100 f_old\nvoid f_old(C *c)\n{\n}\n"
ROWS = {"M:0x00000200": dict(cls="C", base="B", partner="M:0x00000100", slot=2, k=4, hdr="M/C.h"),
        "M:0x00000400": dict(cls="C", base="B", partner="M:0x00000300", slot=3, k=4, hdr="M/C.h")}
SLOT = {"M:0x00000100": 7, "M:0x00000300": 8}


def tree(old=OLD, cb='#include "M/C.h"\n\n' + KEEP):
    root = Path(tempfile.mkdtemp())
    for p, t in (("include/M/B.h", '#include "types.h"\n' + BASE), ("include/M/C.h", '#include "M/B.h"\n' + CLS),
                 ("src/M/old.cpp", old), ("src/M/callbacks/C.cpp", cb), ("led.tsv", "")):
        (root / p).parent.mkdir(parents=True, exist_ok=True)
        (root / p).write_text(t)
    return A.Tree(root)


def run(t, S, **k):
    return A.apply(t, dict(S=S, **k), ROWS, lambda c, w: SLOT[w], {}, {"M:0x00000100": "f_old"}, t.root / "led.tsv")


def refused(fn):
    try:
        fn()
    except SystemExit as e:
        return str(e)
    raise AssertionError("not refused")


# a new method next to a matched one: the matched one stays, the old function goes, the ledger gets its line
t = tree(OLD + "\n//! M:0x00000500 f_other\nvoid f_other()\n{\n}\n")
run(t, [("M:0x00000200", "OnClick", "u32 id", "g(id);")], P={"g": 'extern "C" void g(u32 a);'})
t.flush()
cb = (t.root / "src/M/callbacks/C.cpp").read_text()
assert KEEP in cb and "//! M:0x00000200 _ZThn4_N1C7OnClickEj\nvoid C::OnClick(u32 id)\n{\n    g(id);\n}" in cb, cb
old = (t.root / "src/M/old.cpp").read_text()
assert "f_old" not in old and "//! M:0x00000500 f_other\nvoid f_other()\n{\n}" in old
assert (t.root / "led.tsv").read_text() == "M:0x00000100\tM:0x00000100\tf_old\t_ZN1C7OnClickEj\n"
assert "virtual void OnClick(u32 id) = 0;  // slot 2" in (t.root / "include/M/B.h").read_text()
assert "virtual void OnClick(u32 id);  // slot 7" in (t.root / "include/M/C.h").read_text()
assert (t.root / "include/proto/g.h").exists() and '#include "proto/g.h"' in cb
# the same spec again replaces only its own method
run(t, [("M:0x00000200", "OnClick", "u32 id", "h(id);")])
t.flush()
cb = (t.root / "src/M/callbacks/C.cpp").read_text()
assert KEEP in cb and "h(id);" in cb and "g(id);" not in cb and cb.count("C::OnClick") == 1
assert (t.root / "led.tsv").read_text().count("\n") == 1
# replacing the method in front of another one (the DOTALL bug of g6t1282)
t = tree(cb='#include "M/C.h"\n\n' + "//! M:0x00000100 _ZN1C7OnClickEj\nvoid C::OnClick(u32 id)\n{\n}\n\n" + KEEP, old="//! M:0x00000500 x\nvoid x()\n{\n}\n")
run(t, [("M:0x00000200", "bool OnClick", "u32 id", "return true;")])
t.flush()
cb = (t.root / "src/M/callbacks/C.cpp").read_text()
assert KEEP in cb and "bool C::OnClick(u32 id)" in cb and "void C::OnClick" not in cb
# flags: a file of its own
t = tree()
run(t, [("M:0x00000200", "OnClick", "u32 id", "g(id);", "bool", "fpreg")])
t.flush()
cb = (t.root / "src/M/callbacks/C_fpreg.cpp").read_text()
assert cb.startswith('//@flags: fpreg\n#include "M/C.h"\n') and "bool C::OnClick(u32 id)" in cb
assert KEEP in (t.root / "src/M/callbacks/C.cpp").read_text()
# body None: only the marker
t = tree(cb='#include "M/C.h"\n\n' + KEEP.replace("//! M:0x00000400 _ZThn4_N1C4KeepEj\n", ""))
run(t, [("M:0x00000400", "Keep", "u32 a", None)])
t.flush()
assert KEEP in (t.root / "src/M/callbacks/C.cpp").read_text() and OLD == (t.root / "src/M/old.cpp").read_text()
# refused, nothing written: an old function that also carries another row; any marker that would be lost
t = tree("//! M:0x00000600 f_twin\n" + OLD)
assert "0x00000600" in refused(lambda: run(t, [("M:0x00000200", "OnClick", "u32 id", "")]))
t = tree()
t.write(t.root / "src/M/callbacks/C.cpp", "")
assert "nothing written" in refused(t.flush) and KEEP in (t.root / "src/M/callbacks/C.cpp").read_text()
# mangling
assert A.mangle("u32 a, const Foo *p, Foo *q, Foo &r") == "jPK3FooPS_RS_", A.mangle("u32 a, const Foo *p, Foo *q, Foo &r")
print("ok")
