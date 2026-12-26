//! 0x003F0734 sub_main_003F0734
#include "types.h"
extern "C" f32 *sub_001484D4(f32 *out, const f32 *v);
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later

// One 32-bit cell that can be read as float or copied as a plain word.
union Cell32 {
    f32 f;
    u32 u;
};

struct Vec3Cells {
    Cell32 x;
    Cell32 y;
    Cell32 z;
};

// 3 rows x 4 columns (basis columns + translation column)
struct Mtx34Cells {
    Cell32 m[3][4];
};

extern "C" s32 sub_main_001484D4(f32 *);
extern "C" s32 sub_main_002DC010(f32 *, f32 *, f32 *);

extern "C" void sub_main_003F0734(Mtx34Cells *out, const Vec3Cells *pos, const Vec3Cells *target, f32 *up) {
    const Vec3Cells *pos_s = pos;
    f32 b[9];
    f32 *upv = &b[6];
    (&b[0])[0] = target->x.f - pos->x.f;
    (&b[0])[1] = target->y.f - pos->y.f;
    (&b[0])[2] = target->z.f - pos_s->z.f;
    f32 * r_ = sub_001484D4((&b[0]), (&b[0]));
    sub_main_002DC010((&b[3]), r_, (&b[0]));
    sub_001484D4((&b[3]), (&b[3]));
    sub_main_002DC010(upv, (&b[0]), (&b[3]));
    f32 f0 = (&b[0])[0];
    f32 f1 = (&b[0])[1];
    f32 f2 = (&b[0])[2];
    f32 s0 = (&b[3])[0];
    f32 s1 = (&b[3])[1];
    f32 s2 = (&b[3])[2];
    f32 u0 = upv[0];
    f32 u1 = upv[1];
    f32 u2 = upv[2];
    out->m[0][0].f = s0;
    out->m[0][1].f = u0;
    out->m[0][2].f = f0;
    out->m[0][3] = pos_s->x;
    out->m[1][0].f = s1;
    out->m[1][1].f = u1;
    out->m[1][2].f = f1;
    out->m[1][3] = pos_s->y;
    out->m[2][0].f = s2;
    out->m[2][1].f = u2;
    out->m[2][2].f = f2;
    out->m[2][3] = pos_s->z;
}
