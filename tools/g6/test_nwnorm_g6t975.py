"""g6t975: nwnorm (nw::math VEC3Normalize / VEC3Len at typed draft sites)."""
import importlib.util
from pathlib import Path
_s = importlib.util.spec_from_file_location("nwnorm", str(Path(__file__).resolve().parent / "nwnorm.py"))
n = importlib.util.module_from_spec(_s)
_s.loader.exec_module(n)

SRC = """#include "types.h"
static inline void Vec3Normalize(Vec3* v) {
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}

void f(Vec3 *p) {
    Vec3 dir = *p;
    f32 inv = 1.0f / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    dir.x *= inv;
    dir.y *= inv;
    dir.z *= inv;
    Vec3Normalize(p);
    f32 l = sqrtf(p->x * p->x + p->y * p->y + p->z * p->z);
}
"""


def test_rewrites():
    out = n.rewrite(SRC)
    assert '#include "NwMath.h"' in out
    assert "static inline void Vec3Normalize" not in out
    assert "nw::math::VEC3Normalize(&dir, &dir);" in out
    assert "nw::math::VEC3Normalize(p, p);" in out
    assert "nw::math::VEC3Len(p)" in out
    assert "sqrtf" not in out


def test_inverse_reused_kept():
    src = SRC.replace("    Vec3Normalize(p);\n", "    p->x = inv;\n")
    out = n.rewrite(src)
    assert "f32 inv = 1.0f / nw::math::VEC3Len(&dir);" in out     # inv read later: no VEC3Normalize


def test_scalar_untouched():
    src = "void f(f32 a, f32 b, f32 c) { f32 i = 1.0f / sqrtf(a * a + b * b + c * c); }\n"
    assert n.variants(src) == []


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
