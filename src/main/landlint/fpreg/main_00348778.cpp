//@flags: fpreg
//! 0x00348778 sub_main_00348778
#include "types.h"
#include "Vec3.h"
#include <math.h>
static __forceinline void SubTo(Vec3 *r, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    r->x = x;
    r->y = y;
    r->z = z;
}
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    SubTo(&r, &a, &b);
    return r;
}
static __forceinline Vec3 Scaled(const Vec3 &v, f32 s)
{
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline f32 Normalize(Vec3 &v)
{
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return inv;
}

extern "C" void sub_main_00348778(Vec3 *out, s32 unused, const Vec3 *from, Vec3 *to, f32 unused1, f32 length)
{
    if (to->y == from->y)
        {
        f32 v = to->y;
        v += 0.1f;
        to->y = v;
    }
    Vec3 dir = Sub(*to, *from);
    Normalize(dir);
    Vec3 r = Scaled(dir, -0.5f * length / dir.y);
    out->z = r.z;
    out->x = r.x;
    out->y = r.y;
}
