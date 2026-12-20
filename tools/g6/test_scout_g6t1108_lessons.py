"""g6t1108: selftests of scout_g6t1108_lessons (each generator fires on its game signature only; fail-closed cases)."""
import importlib.util
from pathlib import Path


def _load():
    p = Path(__file__).resolve().parent / "scout_g6t1108_lessons.py"
    s = importlib.util.spec_from_file_location("scout_g6t1108_lessons_t", p)
    m = importlib.util.module_from_spec(s)
    s.loader.exec_module(m)
    return m


M = _load()
SRC = """//! X:0x00000100 f
#include "types.h"
struct S { u8 a; f32 x; };
extern "C" void g(S *p, u8 *q);
extern "C" void f(S *p, s32 c, f32 v)
{
    u8 buf[4];
    s32 i;
    f32 t;

    p->a = (c != 0) ? 1 : 0;
    t = v * 0.0f + p->x;
    p->x = t;
    i = c;
    g(p, buf);
    g(p, 0);
}
"""
PUSH = ["push {r4, r5, r6, lr}"]


def labels(game, **kw):
    return [l for l, _ in M.variants(SRC, game=game, **kw)]


def test_condstore():
    g = PUSH + ["cmp r1, #0", "strbne r2, [r0]", "strbeq r3, [r0]"]
    v = dict(M.variants(SRC, game=g, only={"condstore"}))
    assert "condstore" in v
    assert "if (c != 0) {" in v["condstore"] and "p->a = 0;" in v["condstore"]
    assert "condstore" not in labels(PUSH + ["strbne r2, [r0]"])          # one conditional store: no pair


def test_fzero():
    v = dict(M.variants(SRC, game=["vmla.f32 s0, s1, s2"], only={"fzero"}))
    assert "f32 fzero = 0.0f;" in v["fzero"] and "v * fzero" in v["fzero"]
    assert not M.variants(SRC, game=["vmul.f32 s0, s1, s2"], only={"fzero"})


def test_tailscope():
    g = PUSH + ["bl #0x10", "add sp, sp, #8", "pop {r4, lr}", "b #0x20", "mov r0, r0"]
    v = dict(M.variants(SRC, game=g, only={"tailscope"}))
    t = v["tailscope"]
    assert t.index("        u8 buf[4];") > t.index("    {") and t.rstrip().endswith("    }\n    g(p, 0);\n}")
    assert not M.variants(SRC, game=PUSH + ["bl #0x10", "pop {r4, pc}"], only={"tailscope"})
    bad = SRC.replace("g(p, 0);", "g(p, buf);")                         # the final call uses the local: no variant
    assert [l for l, _ in M.variants(bad, game=g, only={"tailscope"})] == ["tailscope.all"]   # buf stays outside
    ret = dict(M.variants(SRC.replace("g(p, 0);\n", "g(p, 0);\n    return;\n"), game=g, only={"tailscope"}))
    assert ret["tailscope"].rstrip().endswith("    }\n    g(p, 0);\n    return;\n}")
    mid = "//! X:0x00000100 f\nextern \"C\" void f(S *p)\n{\n    p->a = 1;\n    Vec3 v;\n    h(&v);\n    g(p, 0);\n}\n"
    t = dict(M.variants(mid, game=g, only={"tailscope"}))["tailscope.mid"]
    assert "    {\n        Vec3 v;\n        h(&v);\n    }\n    g(p, 0);" in t
    assert not M.variants(mid.replace("g(p, 0)", "g(p, &v)"), game=g, only={"tailscope"})   # v used by the final call


def test_decl():
    v = M.variants(SRC.replace("    u8 buf[4];\n", ""), game=PUSH, only={"decl"})
    assert [l for l, _ in v] == ["decl.rev"]                             # front1/end0 of two decls = rev: deduplicated
    assert not M.variants(SRC, game=PUSH, only={"decl"})                 # arrays in the block: no reorder
    assert not M.variants(SRC, game=["push {r4, lr}"], only={"decl"})


def test_no_game():
    assert M.variants(SRC, game=[]) == []


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
