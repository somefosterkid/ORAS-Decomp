#!/usr/bin/env python3
"""test_typedforms.py: the reader finds a function with a long signature; each edit form of typedforms.py. No compiler."""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import regtrace  # noqa: E402
import srctree  # noqa: E402
import structmoves  # noqa: E402
import typedforms  # noqa: E402

TEXT = """extern "C" void sub_1(s32 a);
static inline void Set(Colour &colour, u8 r) {
    colour.r = r;
}

extern "C" void sub_1234(Obj *self,
                         s32 id) {
    Set(self->c, id);
}

static inline void Tail(Vec3 v) { sub_1(v.x); }
"""


def out(body, kind):
    S = srctree.Src(body, [("k", "s32"), ("c", "bool")])
    return [" ".join(S.edits_(m.edits).split()) for m in typedforms.moves(S, structmoves.groups) if m.kind == kind]


def main():
    lines = TEXT.split("\n")
    blocks = regtrace.col0_blocks(lines)
    assert blocks == [(1, 1, 3), (5, 6, 8), (10, 10, 10)], blocks
    assert regtrace.body_span(TEXT, "sub_1234") == (6, 8)
    assert regtrace.body_span(TEXT, "nothing_of_this_file") == (10, 10)
    assert [h[0] for h in typedforms.helpers(TEXT, blocks)] == ["Set", "Tail"]
    kinds = {(k, l) for k, l, _ in typedforms.texts(TEXT, blocks)}
    assert {("force", "Set"), ("byref", "Tail:v"), ("writeout", "Set#0")} <= kinds, kinds
    done = dict((k, t) for k, l, t in typedforms.texts(TEXT, blocks) if l == "Set#0")
    assert "Colour &colour = self->c;" in done["writeout"] and "colour.r = id;" in done["writeout"], done["writeout"]
    assert out("x = k == 4 ? B : A;", "tern") == ["x = k != 4 ? A : B;"]
    assert out("f(1, c ? p : q);", "tern") == ["f(1, !(c) ? q : p);"]
    assert out("s32 x = c ? 1 : 2;\ng(x);", "t2if") == ["s32 x; if (c) { x = 1; } else { x = 2; } g(x);"]
    assert out("if (c) { return 1; } else { return 2; }", "if2t") == ["return (c) ? 1 : 2;"]
    sw = out("if (k == 1) { a(); } else if (k == 2) { b(); }", "if2sw")
    assert sw == ["switch (k) { case 1: { a(); } break; case 2: { b(); } break; }"], sw
    back = out("switch (k) { case 1: a(); break; default: b(); break; }", "sw2if")
    assert back == ["if (k == 1) { a(); } else { b(); }"], back
    assert not out("switch (k) { case 1: a(); case 2: b(); break; }", "sw2if")
    fld = out("switch (M2C_FIELD(p, s32 *, 4)) { case 1: a(); break; case 2: b(); break; default: break; }", "swfield")
    assert len(fld) == 1 and "switch" not in fld[0] and fld[0].count("if (") == 2
    assert not out("switch (get(p)) { case 1: a(); break; case 2: b(); break; }", "swfield")
    assert any(t.startswith("B b; A a;") for t in out("A a;\nB b;\nuse(&a, &b);", "declpos"))
    assert out("Id id;\nif (c) {\n get(&id);\n use(id);\n}", "declin") == ["if (c) { Id id; get(&id); use(id); }"]
    assert not out("s32 n;\nwhile (c) {\n use(n);\n n = 1;\n}", "declin")
    assert out("s32 x;\nx = 1;\nif (c) {\n s32 y;\n y = 2;\n}", "declout")
    assert out("g();\ns32 y = f(k);\nh(y);", "declup") == ["s32 y; g(); y = f(k); h(y);"]
    assert out("A a;\nuse(a);\ng();", "wrap") == ["{ A a; use(a); } g();"]
    S = srctree.Src("this->m = 1;\nthis->n = 2;", [])
    for st in S.stmts:
        S.f(st)
    print("ok")


if __name__ == "__main__":
    main()
