//@flags: fpreg
//! DllUSSecretBase:0x00009FDC sub_DllUSSecretBase_00009FDC
#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00009FDC.h"

extern "C" void sub_DllUSSecretBase_00000438(Unk_Target_DllUSSecretBase_00009FDC *, int);
extern "C" void sub_DllUSSecretBase_00000560(Unk_Target_DllUSSecretBase_00009FDC *, const Mtx34 *, int);

static __forceinline void Normalize(Vec3 *v) {
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    v->z *= inv;
    v->y *= inv;
    v->x *= inv;
}

static __forceinline void Cross(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    out->x = ((f32) (a->y * b->z - b->y * a->z));
    out->y = y;
    out->z = z;
}

static __forceinline f32 Dot(const Vec3 *a, const Vec3 *b) {
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static __forceinline void LookAt(Mtx34 *out, const Vec3 *eye, const Vec3 *up, const Vec3 *target) {
    Vec3 f;
    Vec3 r;
    Vec3 u;
    f.x = eye->x - target->x;
    f.y = eye->y - target->y;
    f.z = eye->z - target->z;
    Normalize(&f);
    Cross(&r, up, &f);
    Normalize(&r);
    Cross(&u, &f, &r);
    out->m[0][0] = r.x;
    out->m[0][1] = r.y;
    out->m[0][2] = r.z;
    out->m[2][0] = f.x;
    out->m[2][1] = f.y;
    out->m[2][2] = f.z;
    out->m[1][0] = u.x;
    out->m[1][1] = u.y;
    out->m[1][2] = u.z;
    out->m[0][3] = -Dot(eye, &r);
    out->m[1][3] = -Dot(eye, &u);
    out->m[2][3] = -Dot(eye, &f);
}

extern "C" void sub_DllUSSecretBase_00009FDC(Unk_Owner_DllUSSecretBase_00009FDC *self, f32 size, f32 rate, f32 height) {
    f32 h2 = height;
    f32 h0 = rate;
    Vec3 eye;
    Vec3 up;
    Vec3 target;
    Mtx34 mtx;
    f32 half = size * 0.5f;
    Unk_Target_DllUSSecretBase_00009FDC *obj = self->m_88->m_8;
    eye.Set(0.0f, ((1.0f - h0) * h2 + 100.0f * rate) * half, half * 100.0f);
    f32 k = 0.0f;
    up.Set(0.0f, 1.0f, 0.0f);
    target.Set(0.0f, ((1.0f - h0) * height + k * rate) * half, 0.0f);
    LookAt(&mtx, &eye, &up, &target);
    Mtx34 *mtx_at = &mtx;
    sub_DllUSSecretBase_00000560(obj, mtx_at, 1);
    sub_DllUSSecretBase_00000438(obj, 0);
}
