"""g6t933: vec3idiom alias triples: the byte-offset alias spelling, and several alias triples in one draft."""
import importlib.util
from pathlib import Path
_s = importlib.util.spec_from_file_location("vec3idiom", str(Path(__file__).resolve().parent / "vec3idiom.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)

SRC = """extern "C" void f(void) {
    s32 *temp_r0_6;
    s32 *temp_r0_7;
    temp_r0_6 = (s32 *)((u8 *)(&data_A) + 0x10);
    M2C_FIELD(&data_A, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_r0_6, f32 *, 4) = 80.0f;
    M2C_FIELD(temp_r0_6, f32 *, 8) = 1.0f;
    temp_r0_7 = (s32 *)((u8 *)(&data_A) + 0x1C);
    M2C_FIELD(&data_A, f32 *, 0x1C) = 108.0f;
    M2C_FIELD(temp_r0_7, f32 *, 4) = 80.0f;
    M2C_FIELD(temp_r0_7, f32 *, 8) = 2.0f;
    g();
}"""


def test_two_byte_offset_aliases():
    t = "\n".join(v._fields(SRC.split("\n"), "set"))
    assert "M2C_FIELD(&data_A, Vec3 *, 0x10).Set(0.0f, 80.0f, 1.0f);" in t
    assert "M2C_FIELD(&data_A, Vec3 *, 0x1C).Set(108.0f, 80.0f, 2.0f);" in t
    assert "temp_r0" not in t
    assert "    g();" in t


def test_other_alias_spellings():
    for al in ("temp_r0_2 = ((s32 *)((u8 *)&data_A + 0x18));", "temp_r0_2 = (u8 *)(&data_A + 0x18);",
               "u8 *temp_r0_2 = &data_A + 0x18;"):
        src = "\\n".join(["void f(void) {", "    s32 *temp_r0_2;" if not al.startswith("u8") else "", "    " + al,
                         "    M2C_FIELD(&data_A, f32 *, 0x18) = 45.0f;", "    M2C_FIELD(temp_r0_2, f32 *, 4) = 1.0f;",
                         "    M2C_FIELD(temp_r0_2, f32 *, 8) = 2.0f;", "}"])
        t = "\\n".join(v._fields(src.split("\\n"), "set"))
        assert "M2C_FIELD(&data_A, Vec3 *, 0x18).Set(45.0f, 1.0f, 2.0f);" in t, al
        assert "temp_r0_2" not in t, al


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
