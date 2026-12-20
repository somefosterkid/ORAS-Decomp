"""tests of scoperec (g6t1058, no game data).  python3 -I tools/g6/test_scoperec_g6t1058.py"""
import importlib.util
import sys
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("scoperec_t", str(here / "scoperec.py"))
sr = importlib.util.module_from_spec(spec)
spec.loader.exec_module(sr)

HEAD = '//! DllX:0x00000100 sub_DllX_00000100\n#include "types.h"\nextern "C" void sub_DllX_00000200(s32, f32 *);\n'


def fn(body, decl="    f32 sp0[3];\n"):
    return HEAD + 'extern "C" s32 sub_DllX_00000100(s32 arg0) {\n' + decl + "    s32 temp_r0;\n" + body + "}\n"


BASE = fn("""    temp_r0 = arg0 + 1;
    if (temp_r0 == 0) {
        goto block_2;
    }
    sp0[0] = 1.0f;
    sp0[1] = 0.0f;
    sub_DllX_00000200(temp_r0, sp0);
block_2:
    sub_DllX_00000200(arg0, 0);
    return temp_r0;
""")


def names(text):
    vs, res = sr.variants(text, game=False)
    return {n: v for n, d, v, sp in res}, vs


def test_wrap_ok():
    res, vs = names(BASE)
    assert res == {"sp0": None}, res
    lab, new = vs[0]
    assert lab == "wrap:sp0"
    assert "    {\n        f32 sp0[3];\n" in new
    assert new.index("f32 sp0[3]") > new.index("goto block_2")
    assert new.index("}\nblock_2:") > 0 or "\n    }\nblock_2:" in new
    assert new.count("f32 sp0[3]") == 1


def test_escape_assigned_refused():
    t = BASE.replace("    sub_DllX_00000200(temp_r0, sp0);\n", "    sub_DllX_00000200(temp_r0, sp0);\n    g_ptr = sp0;\n")
    res, vs = names(t)
    assert res["sp0"] and "not a call argument" in res["sp0"], res
    assert not vs


def test_return_address_refused():
    t = fn("    sub_DllX_00000200(arg0, &sp0);\n    return (s32) &sp0;\n", decl="    f32 sp0;\n")
    res, vs = names(t)
    assert res["sp0"], res
    assert not vs


def test_expression_refused():
    t = BASE.replace("sub_DllX_00000200(temp_r0, sp0);", "sub_DllX_00000200(temp_r0, sp0 + 1);")
    res, _ = names(t)
    assert res["sp0"] and "expression" in res["sp0"], res


def test_cast_paren_and_multiline_call():
    t = BASE.replace("sub_DllX_00000200(temp_r0, sp0);", "sub_DllX_00000200(\n        temp_r0, (f32 *)(sp0));")
    res, vs = names(t)
    assert res["sp0"] is None, res
    t = BASE.replace("sub_DllX_00000200(temp_r0, sp0);", "(*g_fp)(temp_r0, (f32 *)(sp0));")
    res, vs = names(t)
    assert res["sp0"] == "pointer / method call", res


def test_member_call():
    sr._PLAIN["idx"] = {"Pod": [(False, " f32 x; f32 y; void Set(f32 a, f32 b); void Keep(); ")]}
    t = fn("    sp0.Set(1.0f, 2.0f);\n    sub_DllX_00000200(arg0, &sp0.x);\n    sub_DllX_00000200(arg0, 0);\n    return 0;\n",
           decl="    Pod sp0;\n")
    res, vs = names(t)
    assert res["sp0"] is None, res
    res, vs = names(t.replace("sp0.Set(1.0f, 2.0f)", "sp0.Keep()"))
    assert res["sp0"] == "member call Keep", res
    del sr._PLAIN["idx"]


def test_loop_refused():
    t = fn("""    temp_r0 = 0;
    while (temp_r0 < arg0) {
        sp0[0] = 1.0f;
        sub_DllX_00000200(temp_r0, sp0);
        temp_r0 += 1;
    }
    return temp_r0;
""")
    res, _ = names(t)
    assert res["sp0"] == "inside a loop", res


def test_backward_goto_refused():
    t = fn("""    temp_r0 = 0;
loop_1:
    sp0[0] = 1.0f;
    sub_DllX_00000200(temp_r0, sp0);
    temp_r0 += 1;
    if (temp_r0 < arg0) {
        goto loop_1;
    }
    return temp_r0;
""")
    res, _ = names(t)
    assert res["sp0"] == "backward goto across the span", res


def test_inner_goto_loop_ok():
    t = fn("""    temp_r0 = 0;
    sp0[0] = 1.0f;
loop_1:
    sub_DllX_00000200(temp_r0, sp0);
    temp_r0 += 1;
    if (temp_r0 < arg0) {
        goto loop_1;
    }
    sub_DllX_00000200(arg0, 0);
    return temp_r0;
""")
    res, vs = names(t)
    assert res["sp0"] is None, res
    new = dict(vs)["wrap:sp0"]
    assert new.index("goto loop_1") < new.index("    }\n    sub_DllX_00000200(arg0, 0)"), new   # the loop is inside


def test_blockhead():
    t = fn("""    temp_r0 = arg0;
    if (temp_r0 != 0) {
        temp_r0 = 2;
        sp0[0] = 1.0f;
        sub_DllX_00000200(temp_r0, sp0);
    }
    return temp_r0;
""")
    res, vs = names(t)
    labs = dict(vs)
    assert "blockhead:sp0" in labs, labs.keys()
    assert "if (temp_r0 != 0) {\n        f32 sp0[3];" in labs["blockhead:sp0"]


def test_nonplain_type_refused():
    sr._PLAIN["idx"] = {"Vec": [(False, " f32 x; Vec(); ")], "Pod": [(False, " f32 x; f32 y; void Set(f32 a, f32 b); ")]}
    t = BASE.replace("f32 sp0[3];", "Vec sp0[3];")
    res, _ = names(t)
    assert res["sp0"] and "not plain" in res["sp0"], res
    t = BASE.replace("f32 sp0[3];", "Pod sp0[3];")
    res, _ = names(t)
    assert res["sp0"] is None, res
    del sr._PLAIN["idx"]


def test_whole_body_skipped():
    t = fn("    sp0[0] = 1.0f;\n    sub_DllX_00000200(arg0, sp0);\n", decl="    f32 sp0[3];\n")
    t = t.replace("    s32 temp_r0;\n", "")
    res, vs = names(t)
    assert res["sp0"] == "already the whole body", res


# ---- game side: synthetic callee code
def with_code(codes, fn_):
    old = sr._game_code, sr._sub
    sr._RET_CACHE.clear()
    sr._game_code = lambda w: ("DllX", int(w.split(":")[1], 16), codes[w])
    sr._sub = lambda mod, a: "DllX:0x%08X" % a
    try:
        return fn_()
    finally:
        sr._game_code, sr._sub = old
        sr._RET_CACHE.clear()


def code(base, lines):
    return [(base + 4 * n, l) for n, l in enumerate(lines)]


def test_reader_no():
    c = {"DllX:0x00000200": code(0x200, ["push {r4, lr}", "mov r4, r1", "ldm r4, {r1, r2, r3}", "str r1, [r0, #0x28]",
                                          "pop {r4, pc}"])}
    assert with_code(c, lambda: sr.retains("DllX:0x00000200", 1)) == "no"


def test_store_refused():
    c = {"DllX:0x00000200": code(0x200, ["mov r4, r1", "str r4, [r0, #0x28]", "bx lr"])}
    assert with_code(c, lambda: sr.retains("DllX:0x00000200", 1)) == "stores the pointer"


def test_derived_store_refused():
    c = {"DllX:0x00000200": code(0x200, ["add r2, r1, #8", "str r2, [r0]", "bx lr"])}
    assert with_code(c, lambda: sr.retains("DllX:0x00000200", 1)) == "stores the pointer"


def test_push_refused():
    c = {"DllX:0x00000200": code(0x200, ["push {r0, r1, lr}", "pop {r0, r1, pc}"])}
    assert "pushes" in with_code(c, lambda: sr.retains("DllX:0x00000200", 1))


def test_conditional_path_kept():
    # the pointer is copied on one path only (a branch around a kill): the join keeps it held -> the store refuses
    c = {"DllX:0x00000200": code(0x200, ["cmp r0, #0", "beq #0x210", "mov r1, #0", "nop", "str r1, [r0]", "bx lr"])}
    assert with_code(c, lambda: sr.retains("DllX:0x00000200", 1)) == "stores the pointer"


def test_passes_on():
    c = {"DllX:0x00000200": code(0x200, ["push {r4, lr}", "mov r0, r1", "bl #0x300", "pop {r4, pc}"]),
         "DllX:0x00000300": code(0x300, ["str r0, [r1]", "bx lr"])}
    assert "passes it on" in with_code(c, lambda: sr.retains("DllX:0x00000200", 1))
    c["DllX:0x00000300"] = code(0x300, ["ldr r1, [r0]", "mov r0, #0", "bx lr"])
    assert with_code(c, lambda: sr.retains("DllX:0x00000200", 1)) == "no"


def test_returned():
    c = {"DllX:0x00000200": code(0x200, ["mov r0, r1", "bx lr"])}
    assert with_code(c, lambda: sr.retains("DllX:0x00000200", 1)) == "ret"


def test_tail_out_refused():
    c = {"DllX:0x00000200": code(0x200, ["mov r0, r1", "b #0x900"]), "DllX:0x00000900": code(0x900, ["str r0, [r2]", "bx lr"])}
    assert "tail call" in with_code(c, lambda: sr.retains("DllX:0x00000200", 1))



def test_reoffer_pick_aligned_first():
    spec2 = importlib.util.spec_from_file_location("reoffer_t", str(here / "reoffer_refused.py"))
    ro = importlib.util.module_from_spec(spec2)
    spec2.loader.exec_module(ro)
    a = ("DllX:0x00000100", "differ", 50, 0, "text a")
    b = ("DllX:0x00000100", "differ", 49, 0, "text b")
    ro.bestof.ALIGNED[(a[0], ro.bestof._key(a[4]))] = 10
    ro.bestof.ALIGNED[(b[0], ro.bestof._key(b[4]))] = 12
    assert min([a, b], key=ro._pick) is a          # fewer aligned wins over fewer words
    m = ("DllX:0x00000100", "match", 0, 0, "text m")
    assert min([a, b, m], key=ro._pick) is m


if __name__ == "__main__":
    n = 0
    for k, v in sorted(globals().items()):
        if k.startswith("test_") and callable(v):
            v(); n += 1
    print("test_scoperec_g6t1058: %d passed" % n)

