//@flags: O2
//! 0x004CF8CC sub_main_004CF8CC
#include "types.h"
#include "MathTypes.h"

extern "C" void sub_main_004CF8CC(const Mtx34 *mtx, Vec3 *out, const Vec3 *v) {
    const f32 *row1 = mtx->m[1];
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;

    out->x = mtx->m[0][0] * x + mtx->m[1][0] * y + mtx->m[2][0] * z;
    out->y = mtx->m[0][1] * x + mtx->m[1][1] * y + mtx->m[2][1] * z;
    out->z = mtx->m[0][2] * x + row1[2] * y + mtx->m[2][2] * z;
}
