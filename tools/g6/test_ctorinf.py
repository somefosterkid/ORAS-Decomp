"""tests of tools/g6/ctorinf.py (g6t724): run with python3 tools/g6/test_ctorinf.py"""
import sys, importlib.util
from pathlib import Path
spec = importlib.util.spec_from_file_location("ctorinf", str(Path(__file__).resolve().parent / "ctorinf.py"))
c = importlib.util.module_from_spec(spec); spec.loader.exec_module(c)

HEAD = '//! 0x00000010 sub_main_00000010\n#include "types.h"\nextern s32 data_A;\nextern s32 data_B;\n'
BODY = '''extern "C" u8 *sub_main_00000010(u8 *arg0, u8 **arg1) {
    u8 *temp_r0;
    temp_r0 = M2C_FIELD(*arg1, u8 *(**)(u8 **, s32, s32), 8)(arg1, 0x30, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 *, 8) = 7;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_A;
        M2C_FIELD(temp_r0, u8 ***, 4) = arg1;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_B;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x14) & 0xC0000000 & ~0xC0000000);
        M2C_FIELD(temp_r0, s8 *, 0x1C) = 1;
    }
    return temp_r0;
}
'''


def refused(text, variant="flat"):
    try:
        c.gen_text("0x00000010", text, variant)
    except c.Refuse as e:
        return str(e)
    return None


def main():
    new, hname, header = c.gen_text("0x00000010", HEAD + BODY, "chain")
    assert hname == "Unk_main_ctor_00000010.h"
    assert "new (temp_r0) Unk_main_ctor_00000010((nw::os::IAllocator *)arg1);" in new, new
    assert "M2C_FIELD(temp_r0, s32 *, 8)" not in new
    # the array (elements 0xc, end 0x10, word 0x14, allocator 0x18) is one member; the allocator member is typed
    assert "nw::ut::MoveArray<void *> m_0C;" in header and "m_18" not in header
    assert "nw::os::IAllocator *m_04;" in header
    # chain: three classes. The words stored before data_A (+8, and +4 below it) are the root; data_A's class starts
    # at the array (everything from there on is stored after data_A); data_B's class starts at +0x1c (the array has
    # stores before data_B)
    assert "class Unk_main_ctor_00000010_Base0 {" in header and "class Unk_main_ctor_00000010_Base1 : public Unk_main_ctor_00000010_Base0" in header
    assert "class Unk_main_ctor_00000010 : public Unk_main_ctor_00000010_Base1" in header
    assert header.index("s32 m_08;") < header.index("_Base1 :") < header.index("m_0C;") < header.index("class Unk_main_ctor_00000010 :") < header.index("s8 m_1C;"), header
    # flat form: the members below the first array form the base
    _, _, flat = c.gen_text("0x00000010", HEAD + BODY, "flat")
    assert flat.index("s32 m_08;") < flat.index("class Unk_main_ctor_00000010 :") < flat.index("m_0C;")
    # the inline form (judging only) carries the classes in the draft
    inl, _, _ = c.gen_text("0x00000010", HEAD + BODY, "chain", inline=True)
    assert "class Unk_main_ctor_00000010_Base0 {" in inl and '#include "Unk_main_ctor_00000010.h"' not in inl
    # refused: a run on a plain pointer (no null test: placement new would add one)
    assert "null test" in refused(HEAD + BODY.replace("    if (temp_r0 != 0) {\n", "    {\n"))
    # refused: no vtable word, a value that is an expression, a member stored twice, a split with nothing at +4
    assert refused(HEAD + BODY.replace("&data_A", "0").replace("&data_B", "0"))
    assert "value" in refused(HEAD + BODY.replace(" = 7;", " = arg0[1] + 2;"))
    assert "twice" in refused(HEAD + BODY.replace("M2C_FIELD(temp_r0, s8 *, 0x1C) = 1;", "M2C_FIELD(temp_r0, s32 *, 8) = 1;"))
    assert refused(HEAD + BODY.replace("        M2C_FIELD(temp_r0, u8 ***, 4) = arg1;\n", ""), "chain_root4")
    # an array whose elements word is not zeroed is not an array
    assert "array" in refused(HEAD + BODY.replace("M2C_FIELD(temp_r0, s32 *, 0xC) = 0;", "M2C_FIELD(temp_r0, s32 *, 0xC) = 5;"))
    print("test_ctorinf: ok")


if __name__ == "__main__":
    main()
