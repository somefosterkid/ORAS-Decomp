//@flags: fpreg
//! 0x003AAA3C sub_main_003AAA3C
#include "types.h"
#include "Vec4Val.h"
#include "NwMath.h"
#include <math.h>

extern "C" s32 sub_main_003AAE84(Vec4 *pHit, const Vec4 *pOrigin, const Vec4 *pDir, const Vec4 *pPoint, const Vec4 *pPlane);
extern "C" s32 sub_main_003AACC4(const Vec4 *pA, const Vec4 *pB, const Vec4 *pC, const Vec4 *pHit, const Vec4 *pPlane);

static inline f32 Dot(const Vec4Val &a, const Vec4Val &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}
static inline Vec4Val Cross(Vec4Val a, const Vec4Val &b) {
    return Vec4Val(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x, 1.0f);
}

// ray (origin, dir) against the triangle a, b, c after it grows by 1% about its centre; the hit point goes to *pOut
extern "C" s32 sub_main_003AAA3C(Vec4 *pOut, const Vec4 *pOrigin, const Vec4 *pDir, Vec4Val *a, Vec4Val *b, Vec4Val *c) {
    Vec4 hit;
    Vec4Val normal = Cross(*b - *a, *c - *a);
    f32 square = Dot(normal, normal);
    f32 length = nw::math::FSqrt(square);
    f32 inv = 1.0f / length;
    normal = normal * inv;
    if (sub_main_003AAE84(&hit, pOrigin, pDir, a, &normal) == 0) {
        return 0;
    }
    Vec4Val centre = *a + *b + *c;
    centre = centre * (1.0f / 3.0f);
    {
        Vec4Val offset = *a - centre;
        *a += offset * 0.01f;
    }
    {
        Vec4Val offset = *b - centre;
        *b += offset * 0.01f;
    }
    {
        Vec4Val offset = *c - centre;
        *c += offset * 0.01f;
    }
    if (sub_main_003AACC4(a, b, c, &hit, &normal) == 0) {
        return 0;
    }
    *pOut = hit;
    return 1;
}
