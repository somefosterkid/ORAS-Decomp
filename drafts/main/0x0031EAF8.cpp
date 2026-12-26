//@flags: fpreg
//! 0x0031EAF8 sub_main_0031EAF8
#include "types.h"
#include "MathTypes.h"
#include <math.h>

extern "C" void sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" s32 sub_main_0031F22C(Vec3 *out, const Vec3 *in);

static __forceinline void SetVec(Vec3 *out, f32 x, f32 y, f32 z) {
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline void SetRotation(Mtx34 *out, f32 m00, f32 m01, f32 m02, const f32 &m10, f32 m11, f32 m12, f32 m20, f32 m21, f32 m22) {
    out->m[0][0] = m00;
    out->m[0][1] = m01;
    f32 m02_in = m02;
    out->m[0][2] = m02_in;
    out->m[1][0] = m10;
    out->m[1][1] = m11;
    out->m[1][2] = m12;
    out->m[2][0] = m20;
    out->m[2][1] = m21;
    out->m[2][2] = m22;
}

static __forceinline void SetAxes(Mtx34 *out, const Vec3 &x, const Vec3 &y, Vec3 z) {
    SetRotation(out, x.x, y.x, z.x, x.y, y.y, z.y, x.z, y.z, z.z);
}

static __forceinline void RowDot(f32 *out, const f32 *row, f32 a, f32 b, f32 c) {
    *out = row[0] * a + row[1] * b + row[2] * c;
}

static __forceinline void RotateAxisY(Vec3 *out, const Mtx34 *view, const Mtx34 *world) {
    Vec3 axis;
    {
        Vec3 *out = &axis;
        f32 y = world->m[1][1];
        f32 z = world->m[2][1];
        f32 x = world->m[0][1];
    out->x = x;
    out->y = y;
    out->z = z;
    }
    f32 x;
    f32 y;
    f32 z;
    {
        f32 *out = &x;
        const f32 *row = view->m[0];
        f32 a = axis.x;
        f32 b = axis.y;
        f32 c = axis.z;
    *out = row[0] * a + row[1] * b + row[2] * c;
    }
    RowDot(&y, view->m[1], axis.x, axis.y, axis.z);
    RowDot(&z, view->m[2], axis.x, axis.y, axis.z);
    out->x = x;
    out->y = y;
    out->z = z;
}

static __forceinline bool NormalizeXY(Vec3 *v) {
    f32 lengthSq = v->x * v->x + v->y * v->y;
    if (lengthSq != 0.0f) {
        f32 scale = 1.0f / sqrtf(lengthSq);
        v->x *= scale;
        v->y *= scale;
        return true;
    }
    return false;
}

extern "C" void sub_main_0031EAF8(Mtx34 *out, const Mtx34 *view, const Mtx34 *world) {
    Vec3 at;
    Vec3 up;
    Vec3 side;
    RotateAxisY(&up, view, world);
    SetVec(&at, -out->m[0][3], -out->m[1][3], -out->m[2][3]);
    if (!sub_main_0031F22C(&up, &up)) {
        SetVec(&up, 0.0f, 1.0f, 0.0f);
    }
    sub_main_002DC010(&side, &up, &at);
    if (sub_main_0031F22C(&side, &side)) {
        sub_main_002DC010(&at, &side, &up);
    } else {
        const f32 kept1 = 0.0f;
        SetVec(&side, up.y, -up.x, kept1);
        if (NormalizeXY(&side)) {
            sub_main_002DC010(&at, &side, &up);
        } else {
            side.x = 1.0f;
            side.y = kept1;
            SetVec(&at, kept1, -up.z, kept1);
        }
    }
    Mtx34 * arg1_0 = out;
    Vec3 arg1_3 = at;
    SetAxes(arg1_0, side, up, arg1_3);
}
