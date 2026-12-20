"""g6t928: stackagg.from_array (stkobj's array form of a stack object -> the typed record of its callee)."""
import importlib.util
import tempfile
from pathlib import Path
_s = importlib.util.spec_from_file_location("stackagg", str(Path(__file__).resolve().parent / "stackagg.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)

SRC = """//! 0x00100000 sub_00100000
#include "types.h"
extern "C" void sub_00200000(s32 *, s32);
extern "C" void sub_00100000(s32 arg0) {
    s32 sp4[4];
    sp4[0] = 0;
    M2C_FIELD(sp4, s8 *, 0x4) = 1;
    M2C_FIELD(sp4, f32 *, 0x8) = 1.0f;
    M2C_FIELD(sp4, u8 **, 0xC) = 0;
    sub_00200000(sp4, arg0);
    if (sp4[0] != 0) {
        sub_00200000(&sp4[0], M2C_FIELD(sp4, s8 *, 0x4));
    }
}
"""


def test_record_fields_and_uses():
    inc = Path(tempfile.mkdtemp())
    t, h = v.from_array(SRC, inc=inc)
    assert list(h) == ["Unk_Rec16_00200000.h"], h
    hd = h["Unk_Rec16_00200000.h"]
    for f in ("s32 m_0;", "s8 m_4;", "u8 m_5;", "u16 m_6;", "f32 m_8;", "u8 *m_C;"):
        assert f in hd, (f, hd)
    assert '#include "Unk_Rec16_00200000.h"' in t and "    Unk_Rec16_00200000 rec_4;" in t
    assert "rec_4.m_0 = 0;" in t and "rec_4.m_4 = 1;" in t and "rec_4.m_8 = 1.0f;" in t and "rec_4.m_C = 0;" in t
    assert "sub_00200000((s32 *)&rec_4, arg0);" in t and "sub_00200000((s32 *)&rec_4, rec_4.m_4);" in t
    assert "sp4" not in t and "M2C_FIELD" not in t


def test_known_only_and_conflict():
    inc = Path(tempfile.mkdtemp())
    assert v.from_array(SRC, inc=inc, known_only=True) == (SRC, {})
    t, h = v.from_array(SRC, inc=inc)
    (inc / "Unk_Rec16_00200000.h").write_text(h["Unk_Rec16_00200000.h"], encoding="utf-8")
    assert v.from_array(SRC, inc=inc, known_only=True)[0] == t
    (inc / "Unk_Rec16_00200000.h").write_text(h["Unk_Rec16_00200000.h"].replace("f32 m_8", "s32 m_8"), encoding="utf-8")
    assert v.from_array(SRC, inc=inc) == (SRC, {})          # another caller typed the record differently: left alone


def test_refused_uses():
    inc = Path(tempfile.mkdtemp())
    other = SRC.replace("    sp4[0] = 0;\n", "    sp4[0] = 0;\n    arg0 = *(sp4 + 1);\n")
    assert other != SRC
    assert v.from_array(other, inc=inc) == (other, {})      # a use the rule cannot spell on a record
    ind = SRC.replace("sub_00200000(sp4, arg0);", "M2C_FIELD(arg0, void (**)(s32 *), 8)(sp4);").replace("sub_00200000(&sp4[0], ", "g(")
    assert v.from_array(ind, inc=inc) == (ind, {})          # no named callee takes the object: nothing names the record
    wide = SRC.replace("M2C_FIELD(sp4, f32 *, 0x8) = 1.0f;", "M2C_FIELD(sp4, s64 *, 0x8) = 1;")
    assert v.from_array(wide, inc=inc) == (wide, {})
    over = SRC.replace("sp4[0] = 0;", "sp4[4] = 0;")
    assert v.from_array(over, inc=inc) == (over, {})        # an access past the array


def test_mixed_word_keeps_field_macro():
    inc = Path(tempfile.mkdtemp())
    src = SRC.replace("M2C_FIELD(sp4, s8 *, 0x4) = 1;", "sp4[1] = 5;")
    t, h = v.from_array(src, inc=inc)
    assert "s32 m_4;" in h["Unk_Rec16_00200000.h"] and "rec_4.m_4 = 5;" in t
    assert "M2C_FIELD(&rec_4, s8 *, 0x4)" in t              # the byte view of a word that is also used whole


GH = """void FUN_00100000(int param_1)
{
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  int iStack_18;

  uStack_1c = 0x20;
  iStack_18 = 0;
  FUN_00200000(auStack_20,param_1);
  return;
}
"""


def test_draftrule_known_record_only():
    """draftrules 'stackagg' (Ghidra drafts): fires only when include/ already has the callee's record, and leaves the
    #include to autoport"""
    spec = importlib.util.spec_from_file_location("draftrules", str(Path(__file__).resolve().parent / "draftrules.py"))
    dr = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(dr)
    sa = dr._stackagg_mod()
    old = sa.INC
    try:
        sa.INC = Path(tempfile.mkdtemp())
        dr._SATAGS[:] = [set()]
        assert not dr._StackaggFires.search(GH) and dr._stackagg(GH) == GH
        new, h = sa.apply(GH)
        assert len(h) == 1, h
        (name, body), = h.items()
        (sa.INC / name).write_text(body, encoding="utf-8")
        dr._SATAGS[:] = [{"00200000"}]
        assert dr._StackaggFires.search(GH)
        t = dr._stackagg(GH)
        assert "#include" not in t and name[:-2] + " rec_20;" in t and "rec_20.m_4 = 0x20;" in t and "uStack_1c" not in t, t
    finally:
        sa.INC = old
        dr._SATAGS[:] = []


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_") and callable(f):
            f()
            n += 1
    print("ok", n)
