"""g6t962: tools/g6/recfold.py (inner stack locals folded into the stackagg record field at their offset)"""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("recfold", str(HERE / "recfold.py"))
rf = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rf)

HDR = "struct Unk_Rec16_X {\n    s32 m_0;\n    s32 m_4;\n    u16 m_8;\n    s16 m_A;\n    f32 m_C;\n};\n"
TXT = """void f(s32 a) {
    Unk_Rec16_X rec_0;
    s16 sp8;                                        /* compiler-managed */
    s32 spC[1];
    rec_0.m_0 = a;
    sp8 = 0;
    spC[0] = 1;
    g(&rec_0);
}
"""


def run(text, others=0):
    r = rf.records(text)
    return rf.fold(text, r, lambda ty: HDR, lambda ty: others)


def test_records_finds_inner_locals():
    assert rf.records(TXT) == [("Unk_Rec16_X", 0, 16, [8, 12])]


def test_scalar_retyped_when_only_user():
    new, hdrs, left = run(TXT)
    assert "rec_0.m_8 = 0;" in new and "s16 sp8" not in new
    assert "    s16 m_8;" in hdrs["Unk_Rec16_X"]
    assert ("spC", "array use") in left          # s32 element vs the f32 field: left


def test_shared_header_not_retyped():
    new, hdrs, left = run(TXT, others=1)
    assert "sp8 = 0;" in new and not hdrs
    assert ("sp8", "s16 in a u16 field") in left


def test_byte_local_in_word_field_left():
    t = TXT.replace("s16 sp8;", "s8 sp4;").replace("sp8 = 0;", "sp4 = 0;")
    new, hdrs, left = run(t)
    assert "sp4 = 0;" in new and ("sp4", "s8 in a s32 field") in left


def test_array_same_type_folds():
    t = TXT.replace("s32 spC[1];", "f32 spC[1];").replace("spC[0] = 1;", "spC[0] = 1.0f;")
    new, hdrs, left = run(t)
    assert "rec_0.m_C = 1.0f;" in new and "spC" not in new


def test_field_named_already_blocks_retype():
    t = TXT.replace("rec_0.m_0 = a;", "rec_0.m_8 = a;")
    new, hdrs, left = run(t)
    assert "sp8 = 0;" in new and not hdrs


if __name__ == "__main__":
    n = 0
    for k, fn in sorted(globals().items()):
        if k.startswith("test_") and callable(fn):
            fn()
            n += 1
    print("ok", n)
