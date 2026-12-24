"""g6t901: vec3idiom variants (Vec3::Set / Vec3Init for m2c's f32 store triples)."""
import importlib.util
from pathlib import Path
_s = importlib.util.spec_from_file_location("vec3idiom", str(Path(__file__).resolve().parent / "vec3idiom.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)

SRC = """#include "types.h"
void f(u8 *arg0, f32 a) {
    f32 sp8;
    f32 spC;
    f32 sp10;
    M2C_FIELD(arg0, f32 *, 0x10) = a;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
    sp8 = a;
    spC = a;
    sp10 = 2.0f;
    g(&sp8, spC);
}"""


def test_field_set():
    d = dict(v.variants(SRC))
    assert "M2C_FIELD(arg0, Vec3 *, 0x10).Set(a, 0.0f, 1.0f);" in d["v3set"]
    assert '#include "Vec3.h"' in d["v3set"]
    assert "M2C_FIELD(arg0, Vec3 *, 0x10) = Vec3Init(a, 0.0f, 1.0f);" in d["v3init"]


def test_local():
    d = dict(v.variants(SRC))
    t = d["v3loc"]
    assert "Vec3 sp8;" in t and "sp8 = Vec3Init(a, a, 2.0f);" in t and "g(&sp8.x, sp8.y);" in t and "f32 spC;" not in t
    t = d["v3locd"]
    assert "Vec3Init sp8(a, a, 2.0f);" in t and "Vec3 sp8;" not in t and "f32 sp8;" not in t


def test_reads_stored_field_skipped():
    s = SRC.replace("= 0.0f;\n    M2C_FIELD(arg0, f32 *, 0x18)", "= M2C_FIELD(arg0, f32 *, 0x10);\n    M2C_FIELD(arg0, f32 *, 0x18)")
    assert "v3set" not in dict(v.variants(s))
    assert v.variants("int f() { return 0; }") == []


def test_vec3set_restores_vec3init_mode():
    import sys
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
    import vec3init, vec3set
    before = vec3init.KIND, vec3init.STMT
    vec3set.variants(SRC)
    assert (vec3init.KIND, vec3init.STMT) == before == ("sp", "%s = Vec3Init(%s);")


ALIAS = """void f(u8 *temp_r0, f32 a, f32 b) {
    u8 *temp_r3;
    temp_r3 = temp_r0 + 0x208;
    M2C_FIELD(temp_r0, f32 *, 0x208) = a;
    M2C_FIELD(temp_r3, f32 *, 4) = b;
    M2C_FIELD(temp_r3, f32 *, 8) = 0.0f;
}"""

COPY = """void f(u8 *self, u8 *sp0) {
    M2C_FIELD(self, f32 *, 0xB8) = (f32) M2C_FIELD(sp0, f32 *, 8);
    M2C_FIELD(self, f32 *, 0xB0) = (f32) M2C_FIELD(sp0, f32 *, 0);
    M2C_FIELD(self, f32 *, 0xB4) = (f32) M2C_FIELD(sp0, f32 *, 4);
}"""


def test_alias_triple():
    t = dict(v.variants(ALIAS))["v3set"]
    assert "M2C_FIELD(temp_r0, Vec3 *, 0x208).Set(a, b, 0.0f);" in t and "temp_r3" not in t


def test_copy_triple():
    t = dict(v.variants(COPY))["v3copy"]
    assert "M2C_FIELD(self, Vec3 *, 0xB0) = M2C_FIELD(sp0, Vec3 *, 0x0);" in t and "f32 *" not in t.split("{", 1)[1]


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
