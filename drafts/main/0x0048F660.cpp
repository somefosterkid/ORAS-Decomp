//@flags: fpreg
//! 0x0048F660 sub_main_0048F660
#include "types.h"
#include "NwMath.h"
#include "main/Unk_main_Billboard_0048F660.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_00164584.h"
#include "proto/sub_00195FB8.h"
#include "proto/sub_00196048.h"

extern "C" {
extern const Mtx34 data_00672E10;
void sub_main_004CBA54(Unk_CameraOwner_0039487C *camera, Vec3 *pos);
void sub_main_004CBB74(Unk_CameraOwner_0039487C *camera, Vec3 *target);
void sub_main_004CB838(Unk_CameraOwner_0039487C *camera, Vec3 *up);
void sub_main_004CB94C(Unk_CameraOwner_0039487C *camera, Vec3 *rot);
s32 sub_main_004CB8A0(void *camera);
// code.bin 0x00396774 (H3dModel::SetScale by its marker)
void sub_main_00396774(gfl::grp::g3d::H3dModel *model, const Vec3 *v);
f32 sub_main_004CC3B0(Unk_CameraOwner_0039487C *camera);
}

__forceinline void Sub(Vec3 *o, const Vec3 *a, const Vec3 *b) { f32 z = a->z - b->z; f32 y = a->y - b->y; f32 x = a->x - b->x; o->x = x; o->y = y; o->z = z; }
__forceinline void Scale(Vec3 *o, const Vec3 *p, f32 s) { o->x = p->x * s; o->y = p->y * s; o->z = p->z * s; }
__forceinline void Add(Vec3 *o, const Vec3 *a, const Vec3 *b) { f32 ax = a->x; f32 ay = a->y; f32 az = a->z; f32 bx = b->x; f32 by = b->y; f32 bz = b->z; o->x = ax + bx; o->y = ay + by; o->z = az + bz; }
__forceinline void Swap(f32 &a, f32 &b) { f32 t = a; a = b; b = t; }
__forceinline void Transpose(Mtx33f *p)
{
    Swap(p->m[0][1], p->m[1][0]);
    Swap(p->m[0][2], p->m[2][0]);
    Swap(p->m[1][2], p->m[2][1]);
}
__forceinline void Cross(Vec3 *o, const Vec3 *a, const Vec3 *b) { Vec3 t; t.x = a->y * b->z - a->z * b->y; t.y = a->z * b->x - a->x * b->z; t.z = a->x * b->y - a->y * b->x; *o = t; }
__forceinline void Norm(Vec3 *o, const Vec3 *p) { f32 inv = 1.0f / sqrtf(p->x * p->x + p->y * p->y + p->z * p->z); o->x = p->x * inv; o->y = p->y * inv; o->z = p->z * inv; }
__forceinline void Sub2(Vec3 *o, const Vec3 *a, const Vec3 *b) { Vec3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
__forceinline void Norm2(Vec3 *o, const Vec3 *p) { f32 inv = 1.0f / sqrtf(p->x * p->x + p->y * p->y + p->z * p->z); f32 x = p->x * inv; f32 y = p->y * inv; f32 z = p->z * inv; o->x = x; o->y = y; o->z = z; }
__forceinline void Cross2(Vec3 *o, const Vec3 *a, const Vec3 *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
__forceinline f32 Dot(const Vec3 *a, const Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
__forceinline f32 Tan(f32 fidx)
{
    f32 s;
    f32 c;
    sub_00164584(&s, &c, fidx);
    return s / c;
}
__forceinline void LookAt(Mtx34 *pOut, const Vec3 *pos, const Vec3 *up, const Vec3 *target)
{
    Vec3 look;
    Sub2(&look, pos, target);
    Norm(&look, &look);
    Vec3 right;
    Cross(&right, up, &look);
    Norm2(&right, &right);
    Vec3 newUp;
    Cross2(&newUp, &look, &right);
    pOut->m[0][0] = right.x;
    pOut->m[0][1] = right.y;
    pOut->m[0][2] = right.z;
    pOut->m[1][0] = newUp.x;
    pOut->m[1][1] = newUp.y;
    pOut->m[1][2] = newUp.z;
    pOut->m[2][0] = look.x;
    pOut->m[2][1] = look.y;
    pOut->m[2][2] = look.z;
    pOut->m[0][3] = -Dot(pos, &right);
    pOut->m[1][3] = -Dot(pos, &newUp);
    pOut->m[2][3] = -Dot(pos, &look);
}

__forceinline void RotXYZ(Mtx34 *pOut, f32 fx, f32 fy, f32 fz)
{
    bool negx;
    if (fx < 0.0f) {
        negx = true;
    } else {
        negx = false;
    }
    fx = nw::math::FAbs(fx);
    bool negy;
    if (fy < 0.0f) {
        negy = true;
    } else {
        negy = false;
    }
    fy = nw::math::FAbs(fy);
    bool negz;
    if (fz < 0.0f) {
        negz = true;
    } else {
        negz = false;
    }
    fz = nw::math::FAbs(fz);
    while (fx >= 65536.0f) {
        fx -= 65536.0f;
    }
    while (fy >= 65536.0f) {
        fy -= 65536.0f;
    }
    while (fz >= 65536.0f) {
        fz -= 65536.0f;
    }
    u16 ix = nw::math::F32ToU16(fx);
    u32 mx = ix & 0xff;
    u16 iy = nw::math::F32ToU16(fy);
    u32 my = iy & 0xff;
    u16 iz = nw::math::F32ToU16(fz);
    u32 mz = iz & 0xff;
    f32 ux = nw::math::U16ToF32(ix);
    f32 uy = nw::math::U16ToF32(iy);
    f32 uz = nw::math::U16ToF32(iz);
    f32 rx = fx - ux;
    f32 ry = fy - uy;
    f32 rz = fz - uz;
    const nw::math::SinCosSample &sx = data_005A2B48[mx];
    const nw::math::SinCosSample &sy = data_005A2B48[my];
    const nw::math::SinCosSample &sz = data_005A2B48[mz];
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    cosz = sz.val.cos + rz * sz.delta.cos;
    sinz = sz.val.sin + rz * sz.delta.sin;
    siny = sy.val.sin + ry * sy.delta.sin;
    cosx = sx.val.cos + rx * sx.delta.cos;
    sinx = sx.val.sin + rx * sx.delta.sin;
    cosy = sy.val.cos + ry * sy.delta.cos;
    if (negz) {
        sinz = -sinz;
    }
    if (negy) {
        siny = -siny;
    }
    if (negx) {
        sinx = -sinx;
    }
    f32 m21 = cosy * sinx;
    f32 m22 = cosy * cosx;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[2][0] = -siny;
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    pOut->m[2][1] = m21;
    pOut->m[2][2] = m22;
    memset(&pOut->m[0][3], 0, sizeof(f32));
    memset(&pOut->m[1][3], 0, sizeof(f32));
    memset(&pOut->m[2][3], 0, sizeof(f32));
}

extern "C" void sub_main_0048F660(Unk_main_Billboard_0048F660 *self, Unk_CameraOwner_0039487C *camera)
{
    if (self->m_68 != 0 && self->m_e0 != 0) {
        Vec3 dir;
        Vec3 center;
        Mtx33f r;
        Mtx34 mtx;
        Vec3 up;
        Vec3 eye;
        Vec3 at;
        Vec3 pos;
        sub_main_004CBA54(camera, &pos);
        Vec3 target;
        sub_main_004CBB74(camera, &target);
        {
            Vec3 diff;
            Sub(&diff, &target, &pos);
            dir = diff;
        }
        sub_001484D4(&dir.x, &dir.x);
        f32 fovy = sub_main_004CC3B0(camera);
        f32 dist = 120.0f / Tan(NW_MATH_RAD_TO_FIDX(fovy * 0.5f)) * 0.1f;
        Vec3 offset;
        {
            Vec3 sum;
            Scale(&offset, &dir, dist);
            Add(&sum, &pos, &offset);
            center = sum;
        }
        sub_main_00396774(self->m_e0, &center);
        sub_001452B4(&mtx, &data_00672E10);
        sub_main_004CBA54(camera, &eye);
        if (sub_main_004CB8A0(camera) == 1) {
            sub_main_004CBB74(camera, &at);
            sub_main_004CB838(camera, &up);
            LookAt(&mtx, &eye, &up, &at);
        } else {
            Vec3 rot;
            sub_main_004CB94C(camera, &rot);
            RotXYZ(&mtx, NW_MATH_RAD_TO_FIDX(rot.x), NW_MATH_RAD_TO_FIDX(rot.y), NW_MATH_RAD_TO_FIDX(rot.z));
            mtx.m[0][3] = eye.x;
            mtx.m[1][3] = eye.y;
            mtx.m[2][3] = eye.z;
            sub_00196048(&r, &mtx);
            Transpose(&r);
            Vec3Init t(-r.m[0][0] * mtx.m[0][3] - r.m[0][1] * mtx.m[1][3] - r.m[0][2] * mtx.m[2][3],
                       -r.m[1][0] * mtx.m[0][3] - r.m[1][1] * mtx.m[1][3] - r.m[1][2] * mtx.m[2][3],
                       -r.m[2][0] * mtx.m[0][3] - r.m[2][1] * mtx.m[1][3] - r.m[2][2] * mtx.m[2][3]);
            mtx.m[0][0] = r.m[0][0];
            mtx.m[0][1] = r.m[0][1];
            mtx.m[0][2] = r.m[0][2];
            mtx.m[0][3] = t.x;
            mtx.m[1][0] = r.m[1][0];
            mtx.m[1][1] = r.m[1][1];
            mtx.m[1][2] = r.m[1][2];
            mtx.m[1][3] = t.y;
            mtx.m[2][0] = r.m[2][0];
            mtx.m[2][1] = r.m[2][1];
            mtx.m[2][2] = r.m[2][2];
            mtx.m[2][3] = t.z;
        }
        Mtx34 view;
        sub_00195FB8(&view, &mtx);
        self->m_e0->SetRotate(view);
    }
    if (self->m_a0 != 0) {
        sub_main_0048FC78(self, camera, 0);
    } else {
        sub_main_0048FC78(self, self->m_28, 0);
    }
}
