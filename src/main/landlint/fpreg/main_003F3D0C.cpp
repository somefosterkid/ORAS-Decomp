//@flags: fpreg
//! 0x003F3D0C sub_main_003F3D0C
#include <math.h>
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
#include "main/sub_main_001484D4.h"
#include "NwMathCamera.h"
#include "main/sub_main_00195BC0.h"
#include "main/sub_main_002DC010.h"

extern "C" f32 data_005A5730;
extern "C" const f32 data_00672DEC[9];
extern "C" f32 sub_main_004F34B0(f32 x);
extern "C" f32 sub_main_003EE1BC(f32 param0, f32 param4, f32 dist, f32 time);
extern "C" s32 sub_main_003F0440(Vec3 *out, f32 *outLength, const Vec3 *in);
extern "C" void sub_main_003AA7C8(f32 *mtx, const Vec3 *axis, f32 angle);

static __forceinline f32 AngleFromCos(f32 c) {
    if (c >= 1.0f) {
        return 0.0f;
    }
    if (c <= -1.0f) {
        return data_005A5730;
    }
    return sub_main_004F34B0(c);
}

extern "C" void sub_main_003F3D0C(Vec3 *from, Vec3 *to, Vec3 *out, f32 t, f32 a, f32 b, f32 eps) {
    f32 angle = AngleFromCos(from->x * to->x + from->y * to->y + from->z * to->z);
    if (angle <= eps) {
        *out = *to;
    } else {
        f32 mtx[9];
        CopyBlockTo<f32, 9>(mtx, data_00672DEC);
        if (from->y == 0.0f && to->y == 0.0f) {
            angle = from->z * to->x - from->x * to->z >= 0.0f ? angle : -angle;
            f32 s;
            f32 c;
            sub_main_00164584(&s, &c, sub_main_003EE1BC(t, a, angle, b) * 40.743664f);
            mtx[0] = c;
            mtx[1] = 0.0f;
            mtx[2] = s;
            mtx[3] = 0.0f;
            mtx[4] = 1.0f;
            mtx[5] = 0.0f;
            mtx[6] = -s;
            mtx[7] = 0.0f;
            mtx[8] = c;
        } else {
            Vec3 axis;
            sub_main_002DC010(&axis, from, to);
            if (sub_main_003F0440(&axis, 0, &axis) == 0) {
                *out = *to;
                return;
            }
            sub_main_003AA7C8(mtx, &axis, sub_main_003EE1BC(t, a, angle, b));
        }
        sub_main_00195BC0(out, mtx, from);
        sub_main_001484D4(out, out);
    }
}
