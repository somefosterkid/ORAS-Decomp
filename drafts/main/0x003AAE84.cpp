//@flags: fpregO2
//! 0x003AAE84 sub_main_003AAE84
#include "types.h"
#include "MathTypes.h"

static inline Vec4 Sub(const Vec4 &a, const Vec4 &b) {
    Vec4 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = a.w - b.w;
    return r;
}
static inline f32 Dot(const Vec4 &a, const Vec4 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}

// ray (origin, dir) against the plane through point: the hit point goes to *pHit (its w is left alone)
extern "C" s32 sub_main_003AAE84(Vec4 *pHit, const Vec4 *pOrigin, const Vec4 *pDir, const Vec4 *pPoint, const Vec4 *pPlane) {
    Vec4 plane = *pPlane;
    const Vec4 h3 = *pDir;
    f32 h1 = (*pDir).x;
    f32 num = Dot(Sub(*pPoint, *pOrigin), plane);
    f32 h2 = (*pDir).w;
    f32 den = h1 * plane.x + (*pDir).y * plane.y + (h3).z * plane.z + h2 * plane.w;
    f32 h4 = pOrigin->x;
    f32 t;
    f32 h0 = pDir->x;
    if (den == 0.0f || (t = num / den) < 0.0f || t > 1.0f) {
        return 0;
    }
    pHit->x = h4 + h0 * t;
    f32 h2_1 = t;
    pHit->y = pOrigin->y + h2_1 * pDir->y;
    pHit->z = pOrigin->z + t * pDir->z;
    return 1;
}
