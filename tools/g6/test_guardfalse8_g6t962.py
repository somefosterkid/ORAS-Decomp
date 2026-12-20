"""g6t962: meaning.py frame rules (grown stack objects) + bestof's game check of a 'same' that only they give.

  python3 -I tools/g6/test_guardfalse8_g6t962.py
"""
import importlib.util
import sys
import types
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


meaning = load("meaning")

HEAD = "void f(u8 *arg0, s32 arg1) {\n"
OLD = HEAD + """    s32 sp0;
    s32 sp4;
    s16 sp8;
    u8 **sp18;
    sp0 = arg1;
    sp4 = 2;
    sp8 = 0;
    M2C_FIELD(&sp18, s32 *, 0) = 1;
    M2C_FIELD(&sp18, s32 *, 4) = 0x80;
    g(&sp0);
}
"""
NEW = HEAD + """    s32 sp0[8];
    sp0[0] = arg1;
    sp0[1] = 2;
    M2C_FIELD(sp0, s16 *, 0x8) = 0;
    M2C_FIELD(sp0, s32 *, 0x18) = 1;
    M2C_FIELD(&sp0[0], s32 *, 0x1C) = 0x80;
    g(&sp0[0]);
}
"""


def cmp(old, new):
    return meaning.compare(old, new)


def test_local_array_fold_is_same_but_flagged():
    v, why = cmp(OLD, NEW)
    assert v == "same", why
    assert meaning.LAST_FRAME, "the old rules' reasons must ride along for the game check"


def test_pointer_local_address_is_frame():
    v, why = cmp(OLD, OLD.replace("    sp8 = 0;\n", ""))
    assert v == "same", why


def test_mutant_store_through_pointer_local_value():
    new = OLD.replace("M2C_FIELD(&sp18, s32 *, 4) = 0x80;", "M2C_FIELD(sp18, s32 *, 4) = 0x80;")
    v, why = cmp(OLD, new)
    assert v == "differ" and any("stores" in w for w in why), why


def test_mutant_store_through_int_temp():
    new = NEW.replace("    s32 sp0[8];\n", "    s32 sp0[8];\n    s32 temp_r0;\n    temp_r0 = arg1;\n").replace(
        "    g(&sp0[0]);", "    M2C_FIELD(temp_r0, s32 *, 0x24) = 5;\n    g(&sp0[0]);")
    v, why = cmp(NEW, new)
    assert v == "differ" and any("o:24" in w for w in why), why


def test_mutant_store_through_param():
    new = NEW.replace("    g(&sp0[0]);", "    M2C_FIELD(arg0, s32 *, 0x24) = 5;\n    g(&sp0[0]);")
    v, why = cmp(NEW, new)
    assert v == "differ" and any("o:24" in w for w in why), why


def test_array_of_pointers_is_local():
    old = HEAD + "    u8 *sp0;\n    u8 *sp4;\n    sp0 = arg0;\n    sp4 = 0;\n    g(&sp0);\n}\n"
    new = HEAD + "    u8 *sp0[2];\n    sp0[0] = arg0;\n    sp0[1] = 0;\n    g(&sp0[0]);\n}\n"
    assert cmp(old, new)[0] == "same"
    mut = HEAD + "    u8 **sp0;\n    sp0 = (u8 **) arg0;\n    sp0[1] = 0;\n    g(sp0);\n}\n"
    v, why = cmp(old, mut)
    assert v == "differ", why


def test_multiplication_is_no_array_declaration():
    b = meaning.body(meaning.lex(HEAD + "    s32 x;\n    x = arg1 * tab[2];\n    tab[2] = 1;\n}\n"))
    assert "tab" not in meaning._local_arrays(b, meaning._locals(b))


def test_template_args_are_no_tests():
    old = HEAD + "    s32 a[3];\n    s32 b[3];\n    a[0] = b[0];\n    a[1] = b[1];\n    a[2] = b[2];\n    g(a);\n}\n"
    new = HEAD + "    s32 a[3];\n    s32 b[3];\n    CopyBlockTo<s32, 3>((s32 *) &a[0], (const s32 *) &b[0]);\n    g(a);\n}\n"
    v, why = cmp(old, new)
    assert v == "same", why


def test_mutant_real_compare_still_a_test():
    new = HEAD + "    s32 a[3];\n    s32 b[3];\n    CopyBlockTo<s32, 3>((s32 *) &a[0], (const s32 *) &b[0]);\n    if (arg1 < 3) {\n        g(a);\n    }\n}\n"
    old = HEAD + "    s32 a[3];\n    s32 b[3];\n    CopyBlockTo<s32, 3>((s32 *) &a[0], (const s32 *) &b[0]);\n    g(a);\n}\n"
    v, why = cmp(old, new)
    assert v == "differ" and any(w.startswith("tests") for w in why), why


def test_comparison_chain_not_template():
    b = meaning.body(meaning.lex(HEAD + "    g(arg1 < 3, arg1 > 4);\n}\n"))
    assert not meaning._template_angles(b)


def _bestof_with(verdict):
    bestof = load("bestof")
    fake = types.ModuleType("gamemeaning")
    calls = []
    fake.accept_fresh = lambda where, old, new, slack=0: calls.append(where) or verdict
    fake.accept = lambda *a, **k: "should not be asked"
    sys.modules["gamemeaning"] = fake
    return bestof, calls


def test_bestof_asks_game_for_frame_same(tmp_path=None):
    import tempfile
    d = Path(tempfile.mkdtemp(prefix="g6t962-"))
    (d / "old.cpp").write_text(OLD)
    for verdict, refused in (("gamecheck as-rev2: farity 1 > 0", True), (None, False)):
        bestof, calls = _bestof_with(verdict)
        why = bestof._guard({"path": str(d / "old.cpp")}, "0x00100000", NEW, "stkobj", "differ")
        assert calls == ["0x00100000"], calls
        assert (why is not None) == refused, why
        if refused:
            assert why[0].startswith("GAME VERDICT: gamecheck as-rev2: farity"), why
    bestof, calls = _bestof_with("x")
    assert bestof._guard({"path": str(d / "old.cpp")}, "0x00100000", OLD, "stkobj", "differ") is None and not calls


GH_OLD = HEAD + """    undefined4 uStack_10;
    undefined4 uStack_c;
    uStack_10 = 0;
    uStack_c = 1;
    g(&uStack_10);
}
"""
GH_NEW = HEAD + """    float fStack_10[2];
    *(undefined4 *)((u8 *)fStack_10 + 0) = 0;
    *(undefined4 *)((u8 *)fStack_10 + 4) = 1;
    g(fStack_10);
}
"""


def test_ghidra_cast_store_into_local_array():
    v, why = cmp(GH_OLD, GH_NEW)
    assert v == "same", why


def test_mutant_ghidra_cast_store_through_pointer():
    new = GH_NEW.replace("((u8 *)fStack_10 + 4) = 1;", "((u8 *)arg0 + 4) = 1;")
    v, why = cmp(GH_OLD, new)
    assert v == "differ", why
    new = GH_NEW.replace("    float fStack_10[2];", "    u8 *fStack_10[2];\n    fStack_10[0] = arg0;").replace(
        "((u8 *)fStack_10 + 4) = 1;", "((u8 *)fStack_10[0] + 4) = 1;")
    v, why = cmp(GH_OLD, new)
    assert v == "differ", why


if __name__ == "__main__":
    n = 0
    for k, fn in sorted(globals().items()):
        if k.startswith("test_") and callable(fn):
            fn()
            n += 1
    print("ok", n)
