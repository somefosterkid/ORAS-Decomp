"""g6t1308 lesson fold: local-type warning, hidden byte-equal hack note, header users, fm_show --flags."""
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import localtype  # noqa

DRAFT = '''//! 0x00000000 f
#include "types.h"
// struct InComment { int a; };
struct Fwd;
typedef struct { f32 a; f32 b; } Pair;
struct Key : public Base { f32 time; u8 m_04[4]; f32 value; };
extern "C" void f(struct Fwd *p, struct Key k = Key()) { if (p) { struct Key other = k; } }
template <class T> void g(T) { }
'''
assert [n for n, _ in localtype.types(DRAFT)] == ["Pair", "Key"]
assert localtype.types('#include "a.h"\nvoid f(A *a) { a->x = 0; }\n') == []
with tempfile.TemporaryDirectory() as td:
    inc = Path(td) / "include"
    inc.mkdir()
    (inc / "vec.h").write_text("struct V2 { f32 x; f32 y; };\n")
    (inc / "key.h").write_text('#include "vec.h"\nstruct Key { s32 n; };\n')
    out = localtype.lines(DRAFT, Path(td))
    assert out[0].startswith("local struct Pair: move it") and "V2 in include/vec.h" in out[0], out
    assert "include/key.h already has a Key" in out[1], out
    d = Path(td) / "d.cpp"
    d.write_text('#include "key.h"\n')
    e = Path(td) / "e.cpp"
    e.write_text('#include "other.h"\n')
    assert localtype.users(["vec.h"], [("d", str(d)), ("e", str(e))], Path(td)) == [("d", str(d))]

src = (HERE / "hand_judge.py").read_text()
ns = {"hack_reasons": lambda t: (["goto"], ""), "hack_msg": lambda why, lg: "HACK: " + why[0]}
exec(src[src.index("def hidden_hacks("):src.index("def broken_kept(")], ns)
import contextlib, io  # noqa
buf = io.StringIO()
with contextlib.redirect_stdout(buf):
    ns["hidden_hacks"]([(None, ("w", "differ", 35, "", "")), ("fpreg", ("w", "hack", 0, "", "")), ("O2", ("w", "hack", 4, "", ""))], None)
assert buf.getvalue() == "note: flags=fpreg is byte-equal but HACK: goto\n", buf.getvalue()
assert '"--flags="' in (HERE / "fm_show.py").read_text()
print("OK")
