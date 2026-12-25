//@flags: fpreg
//! 0x0031ECA4 sub_main_0031ECA4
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

static __forceinline void SetRotation(Mtx34 *out, const f32 &m00, f32 m01, f32 m02, f32 m10, f32 m11, f32 m12, f32 m20, f32 m21, f32 m22) {
    out->m[0][0] = m00;
    out->m[0][1] = m01;
    out->m[0][2] = m02;
    out->m[1][0] = m10;
    out->m[1][1] = m11;
    out->m[1][2] = m12;
    out->m[2][0] = m20;
    out->m[2][1] = m21;
    out->m[2][2] = m22;
}

static __forceinline void SetAxes(Mtx34 *out, const Vec3 &x, const Vec3 &y, const Vec3 &z) {
    SetRotation(out, x.x, y.x, z.x, x.y, y.y, z.y, x.z, y.z, z.z);
}

static __forceinline void RotateAxisY(Vec3 *out, const Mtx34 *view, const Mtx34 *world) {
    f32 x = world->m[0][1];
    f32 y = world->m[1][1];
    f32 z = world->m[2][1];
    SetVec(out, view->m[0][0] * x + view->m[0][1] * y + view->m[0][2] * z,
           view->m[1][0] * x + view->m[1][1] * y + view->m[1][2] * z,
           view->m[2][0] * x + view->m[2][1] * y + view->m[2][2] * z);
}

static __forceinline bool NormalizeXY(Vec3 *out, const Vec3 *v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 lengthSq = x * x + y * y;
    if (lengthSq != 0.0f) {
        f32 scale = 1.0f / sqrtf(lengthSq);
        SetVec(out, x * scale, y * scale, 0.0f);
        return true;
    }
    return false;
}

extern "C" void sub_main_0031ECA4(Mtx34 *out, const Mtx34 *view) {
    Vec3 up;
    Vec3 at;
    Vec3 side;
    SetVec(&up, view->m[0][1], view->m[1][1], 0.0f);
    SetVec(&at, -out->m[0][3], -out->m[1][3], -out->m[2][3]);
    if (!sub_main_0031F22C(&at, &at)) {
        SetVec(&at, 0.0f, 0.0f, 1.0f);
    }
    sub_main_002DC010(&side, &up, &at);
    if (sub_main_0031F22C(&side, &side)) {
        sub_main_002DC010(&up, &at, &side);
    } else {
        SetVec(&side, at.z, 0.0f, -at.x);
        if (NormalizeXY(&side, &side)) {
            sub_main_002DC010(&up, &at, &side);
        } else {
            side.x = 1.0f;
            side.z = 0.0f;
            SetVec(&up, 0.0f, 0.0f, -at.y);
        }
    }
    SetAxes(out, side, up, at);
}
