"""g6t1188: a member prototype counts 'this'; a draft that starts reading an unset local is refused, an equal one is not."""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import gamemeaning as g


def d(**kw):
    return dict({k: 0 for k in g.KINDS}, **kw)


T = 'extern "C" {\nvoid sub_A(u8 v);\n}\nstruct S : T {\n  int x; // }\n  void sub_B(u8 v);\n  int f() { return 1; }\n  void sub_C();\n};\nvoid sub_D();\n'
assert [g._in_class(T, T.index(n)) for n in ("sub_A", "sub_B", "sub_C", "sub_D")] == [False, True, True, False]
# own headers, not the live ones: a landed header can add a second declaration of any real function (12-25: every full gate failed on that)
import tempfile
with tempfile.TemporaryDirectory() as tmp:
    def header(name, text):
        p = Path(tmp) / name; p.write_text(text); return str(p)
    m = header("member.h", "struct S {\n    void sub_M(u8 v);\n    void sub_N();\n};\n")
    f = header("free.h", 'extern "C" u32 sub_F(void* obj);\n')
    c = header("clash.h", 'extern "C" s32 sub_M(void *obj, s32 a1);\n')
    g._proto_files = {"sub_M": [m], "sub_N": [m], "sub_F": [f]}
    assert g._proto_text("sub_N")[1] == "void *" and g.proto_words(*g._proto_text("sub_M")) == 2      # strb r1, [r0, #0x2d]
    assert g._proto_text("sub_F")[1] == "void* obj"                                                   # a free function: as written
    g._proto_files["sub_M"] = [m, c]
    assert g._proto_text("sub_M") is None                                                             # two different prototypes: no authority
    g._proto_files = None
assert "uninit" in g.text_verdict(d(uninit=[]), d(uninit=["sp10"]))
assert g.text_verdict(d(uninit=["a"]), d(uninit=["a", "b"])) is None        # the kept one reads one too
assert g.text_verdict(d(uninit=["a"]), d(uninit=[])) is None and g.text_verdict(d(), d(uninit=["a"])) is None
print("ok")
