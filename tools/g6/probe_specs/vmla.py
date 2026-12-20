# g6t295: separate vmul + vadd/vsub (game) vs fused vmla/vmls (our drafts). Which source forms give which.
PRELUDE = """#include "types.h"
struct V3 { f32 x, y, z; };
struct V3c { f32 x, y, z; V3c() {} V3c(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
inline V3c operator*(const V3c& a, f32 s) { return V3c(a.x * s, a.y * s, a.z * s); }
inline V3c operator-(const V3c& a, const V3c& b) { return V3c(a.x - b.x, a.y - b.y, a.z - b.z); }
inline V3c operator+(const V3c& a, const V3c& b) { return V3c(a.x + b.x, a.y + b.y, a.z + b.z); }
inline f32 mulf(f32 a, f32 b) { return a * b; }
"""
VARIANTS = {
 "expr": "void f(f32* o, const f32* a, const f32* b, f32 s) { o[0] = a[0] - b[0] * s; o[1] = a[1] - b[1] * s; o[2] = a[2] - b[2] * s; }",
 "temps": "void f(f32* o, const f32* a, const f32* b, f32 s) { f32 t0 = b[0] * s; f32 t1 = b[1] * s; f32 t2 = b[2] * s; o[0] = a[0] - t0; o[1] = a[1] - t1; o[2] = a[2] - t2; }",
 "temp1": "void f(f32* o, const f32* a, const f32* b, f32 s) { f32 t0 = b[0] * s; o[0] = a[0] - t0; f32 t1 = b[1] * s; o[1] = a[1] - t1; f32 t2 = b[2] * s; o[2] = a[2] - t2; }",
 "helper": "void f(f32* o, const f32* a, const f32* b, f32 s) { o[0] = a[0] - mulf(b[0], s); o[1] = a[1] - mulf(b[1], s); o[2] = a[2] - mulf(b[2], s); }",
 "v3tmp": "void f(V3* o, const V3* a, const V3* b, f32 s) { V3 t; t.x = b->x * s; t.y = b->y * s; t.z = b->z * s; o->x = a->x - t.x; o->y = a->y - t.y; o->z = a->z - t.z; }",
 "v3ops": "void f(V3c* o, const V3c* a, const V3c* b, f32 s) { *o = *a - *b * s; }",
 "v3ops2": "void f(V3c* o, const V3c* a, const V3c* b, f32 s) { V3c t = *b * s; *o = *a - t; }",
 "rev": "void f(f32* o, const f32* a, const f32* b, f32 s) { o[0] = -(b[0] * s) + a[0]; o[1] = -(b[1] * s) + a[1]; o[2] = -(b[2] * s) + a[2]; }",
 "addexpr": "void f(f32* o, const f32* a, const f32* b, f32 s) { o[0] = a[0] + b[0] * s; o[1] = a[1] + b[1] * s; o[2] = a[2] + b[2] * s; }",
 "addv3ops": "void f(V3c* o, const V3c* a, const V3c* b, f32 s) { *o = *a + *b * s; }",
 "dot": "f32 f(const V3* a, const V3* b) { return a->x * b->x + a->y * b->y + a->z * b->z; }",
 "dotpar": "f32 f(const V3* a, const V3* b) { return (a->x * b->x + a->y * b->y) + a->z * b->z; }",
 "dottmp": "f32 f(const V3* a, const V3* b) { f32 x = a->x * b->x; f32 y = a->y * b->y; f32 z = a->z * b->z; return x + y + z; }",
 "dotrev": "f32 f(const V3* a, const V3* b) { return a->x * b->x + (a->y * b->y + a->z * b->z); }",
}
