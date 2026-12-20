"""g6t191: which struct copy sizes give ldm/stm, ldrd/strd, vldm/vstm (a = b of a real struct type)."""
PRELUDE = """
struct I2 { int a, b; };
struct I3 { int a, b, c; };
struct I4 { int a, b, c, d; };
struct I5 { int a, b, c, d, e; };
struct I6 { int a, b, c, d, e, f; };
struct I8 { int a[8]; };
struct I16 { int a[16]; };
struct S3 { short a, b, c; };
struct S4 { short a, b, c, d; };
struct H6 { int a; short b; };
struct F2 { float x, y; };
struct F3 { float x, y, z; };
struct F4 { float x, y, z, w; };
struct M34 { float m[3][4]; };
struct M44 { float m[4][4]; };
struct HI3 { I3 v; };
struct HF3 { int k; F3 v; };
"""
VARIANTS = {}
for t in ["I2", "I3", "I4", "I5", "I6", "I8", "I16", "S3", "S4", "H6", "F2", "F3", "F4", "M34", "M44"]:
    VARIANTS["ptr_" + t] = "void f(%s* d, const %s* s) { *d = *s; }" % (t, t)
    VARIANTS["ret_" + t] = "%s g(const %s* s) { return *s; }" % (t, t)
    VARIANTS["byval_" + t] = "void h(%s); void f(const %s* s) { h(*s); }" % (t, t)
VARIANTS["mem_F3"] = "void f(HF3* d, const HF3* s) { d->v = s->v; }"
VARIANTS["mem_I3"] = "void f(HI3* d, const HI3* s) { d->v = s->v; }"
VARIANTS["fld_F3"] = "void f(F3* d, const F3* s) { d->x = s->x; d->y = s->y; d->z = s->z; }"
VARIANTS["fld_I3"] = "void f(I3* d, const I3* s) { d->a = s->a; d->b = s->b; d->c = s->c; }"
VARIANTS["local_F3"] = "void k(F3*); void f(const F3* s) { F3 t = *s; k(&t); }"
VARIANTS["local_I4"] = "void k(I4*); void f(const I4* s) { I4 t = *s; k(&t); }"
