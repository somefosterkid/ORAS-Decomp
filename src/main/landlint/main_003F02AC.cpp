//! 0x003F02AC sub_main_003F02AC
#include "types.h"
#include "MathTypes.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_00196048.h"

// a world point into the frame of the 3x4 matrix mtx: the offset from its translation column, turned by the
// transpose (inverse) of its rotation
extern "C" void sub_main_003F02AC(Vec3 *out, const Vec3 *pos, const Mtx34 *mtx) {
    const Vec3 *pos_s = pos;
    Vec3 d;
    Mtx33f r;
    f32 a, b, c;

    d.x = mtx->m[0][3];
    d.y = mtx->m[1][3];
    d.z = mtx->m[2][3];
    d.x = pos_s->x - d.x;
    d.y = pos_s->y - d.y;
    d.z = pos->z - d.z;
    sub_00196048(&r, mtx);
    a = r.m[0][1];
    b = r.m[0][2];
    c = r.m[1][2];
    r.m[0][1] = r.m[1][0];
    r.m[0][2] = r.m[2][0];
    r.m[1][2] = r.m[2][1];
    r.m[1][0] = a;
    r.m[2][0] = b;
    r.m[2][1] = c;
    sub_00195BC0(out, &r, &d);
}
