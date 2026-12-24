"""g6t1188: a member prototype counts 'this'; a draft that starts reading an unset local is refused, an equal one is not."""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import gamemeaning as g


def d(**kw):
    return dict({k: 0 for k in g.KINDS}, **kw)


T = 'extern "C" {\nvoid sub_A(u8 v);\n}\nstruct S : T {\n  int x; // }\n  void sub_B(u8 v);\n  int f() { return 1; }\n  void sub_C();\n};\nvoid sub_D();\n'
assert [g._in_class(T, T.index(n)) for n in ("sub_A", "sub_B", "sub_C", "sub_D")] == [False, True, True, False]
assert g._proto_text("sub_00361208")[1] == "void *" and g.proto_words(*g._proto_text("sub_0033B918")) == 2      # strb r1, [r0, #0x2d]
assert g._proto_text("sub_0036F060")[1] == "void* obj"                                                          # a free function: as written
assert "uninit" in g.text_verdict(d(uninit=[]), d(uninit=["sp10"]))
assert g.text_verdict(d(uninit=["a"]), d(uninit=["a", "b"])) is None        # the kept one reads one too
assert g.text_verdict(d(uninit=["a"]), d(uninit=[])) is None and g.text_verdict(d(), d(uninit=["a"])) is None
print("ok")
