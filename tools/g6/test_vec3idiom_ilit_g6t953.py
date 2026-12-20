"""g6t953: vec3idiom int-literal stack triples -> f32 stores -> Vec3 idioms (iv3init / iv3locd)."""
import importlib.util
from pathlib import Path

_s = importlib.util.spec_from_file_location("vec3idiom_t", str(Path(__file__).resolve().parent / "vec3idiom.py"))
vi = importlib.util.module_from_spec(_s)
_s.loader.exec_module(vi)

SRC = """#include "types.h"
void f(s32 arg0) {
    s32 sp0;
    M2C_FIELD(&sp0, M2C_UNK32 *, 0) = 0;
    M2C_FIELD(&sp0, M2C_UNK32 *, 4) = 0x3F800000;
    M2C_FIELD(&sp0, M2C_UNK32 *, 8) = 0;
    g(&sp0);
}"""


def test_flit():
    assert vi._flit("0") == "0.0f" and vi._flit("0x3F800000") == "1.0f" and vi._flit("0xBF000000") == "-0.5f"
    assert vi._flit("0x7F800000") is None and vi._flit("0x00000001") is None


def test_triple():
    il = vi.int_lit_triples(SRC.split(chr(10)))
    assert il is not None and "M2C_FIELD(&sp0, f32 *, 4) = 1.0f;" in [x.strip() for x in il]
    labs = [l for l, _ in vi.variants(SRC)]
    assert any(l.startswith("iv3") for l in labs), labs


def test_no_member_or_gap():
    assert vi.int_lit_triples(SRC.replace("&sp0, M2C_UNK32 *, 8", "&sp0, M2C_UNK32 *, 0xC").split(chr(10))) is None
    assert vi.int_lit_triples(SRC.replace("&sp0", "arg0").split(chr(10))) is None


def test_v2copy():
    L = ["    M2C_FIELD(a, f32 *, 0x14) = M2C_FIELD(b, f32 *, 0x24);", "    M2C_FIELD(a, f32 *, 0x10) = (f32) M2C_FIELD(b, f32 *, 0x20);",
         "    x = 1;"]
    assert vi.copy_pairs(L) == [(0, "    ", "a", 0x10, "b", 0x20)]
    v = dict(vi.variants('#include "types.h"' + chr(10) + chr(10).join(L)))
    assert "M2C_FIELD(a, Vec2f *, 0x10) = M2C_FIELD(b, Vec2f *, 0x20);" in v["v2copy"] and '"Vec2f.h"' in v["v2copy"]
    # a third move on the same destination makes it a triple (v3copy), not a Vec2
    L3 = L[:2] + ["    M2C_FIELD(a, f32 *, 0x18) = M2C_FIELD(b, f32 *, 0x28);"]
    assert vi.copy_pairs(L3) == []


if __name__ == "__main__":
    test_flit(); test_triple(); test_no_member_or_gap(); test_v2copy()
    print("ok")
