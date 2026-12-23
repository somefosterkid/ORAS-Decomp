#ifndef INCLUDE_DLLSPARRING_SPARRINGQUAT_H
#define INCLUDE_DLLSPARRING_SPARRINGQUAT_H

#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringChaser.h"

extern "C" {
void sub_DllSparring_0000DF10(Vec3 *dst, const Vec3 *src);   // normalize
f32 sub_DllSparring_00000338(f32 x);                         // acos
f32 sub_DllSparring_00000340(f32 x);                         // sin
f32 sub_DllSparring_00000348(f32 x);                         // cos
}
extern "C" f32 sqrtf(f32);

// quaternion (x, y, z, w), used only as a register value here
struct SparringQuat {
    f32 x, y, z, w;
};

__forceinline Vec3 SparringMakeVec3(f32 x, f32 y, f32 z) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

__forceinline void SparringSetVec3(Vec3 &v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

__forceinline f32 SparringDot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

__forceinline void SparringCross(Vec3 &c, const Vec3 &a, const Vec3 &b) {
    f32 x = a.y * b.z - a.z * b.y;
    f32 y = a.z * b.x - a.x * b.z;
    f32 z = a.x * b.y - a.y * b.x;
    c.x = x;
    c.y = y;
    c.z = z;
}

__forceinline bool SparringIsOpposite(const Vec3 &a, const Vec3 &b) {
    f32 x = -a.x;
    f32 y = -a.y;
    f32 z = -a.z;
    return x == b.x && y == b.y && z == b.z;
}

__forceinline f32 SparringLength(const Vec3 &v) {
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

__forceinline void SparringQuatRotAxis(SparringQuat &q, const Vec3 &axis, f32 rad) {
    Vec3 n;
    sub_DllSparring_0000DF10(&n, &axis);
    f32 half = rad * 0.5f;
    f32 s = sub_DllSparring_00000340(half);
    f32 c = sub_DllSparring_00000348(half);
    q.x = n.x * s;
    q.y = n.y * s;
    q.z = n.z * s;
    q.w = c;
}

__forceinline void SparringQuatMult(SparringQuat &out, const SparringQuat &p, const SparringQuat &q) {
    f32 x = p.w * q.x + p.x * q.w + p.y * q.z - p.z * q.y;
    f32 y = p.w * q.y + p.y * q.w + p.z * q.x - p.x * q.z;
    f32 z = p.w * q.z + p.z * q.w + p.x * q.y - p.y * q.x;
    f32 w = p.w * q.w - p.x * q.x - p.y * q.y - p.z * q.z;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = w;
}

__forceinline void SparringQuatToMtx(SparringMatrix34 *mtx, const SparringQuat &q) {
    mtx->m[3] = 0.0f;
    mtx->m[7] = 0.0f;
    mtx->m[11] = 0.0f;
    f32 s = 2.0f / (q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    f32 xs = q.x * s;
    f32 ys = q.y * s;
    f32 zs = q.z * s;
    f32 wx = q.w * xs;
    f32 wy = q.w * ys;
    f32 wz = q.w * zs;
    f32 xx = q.x * xs;
    f32 xy = q.x * ys;
    f32 xz = q.x * zs;
    f32 yy = q.y * ys;
    f32 yz = q.y * zs;
    f32 zz = q.z * zs;
    mtx->m[0] = 1.0f - (yy + zz);
    mtx->m[1] = xy - wz;
    mtx->m[2] = xz + wy;
    mtx->m[4] = xy + wz;
    mtx->m[5] = 1.0f - (xx + zz);
    mtx->m[6] = yz - wx;
    mtx->m[8] = xz - wy;
    mtx->m[9] = yz + wx;
    mtx->m[10] = 1.0f - (xx + yy);
}

#endif
