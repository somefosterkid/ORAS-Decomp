//@flags: fpreg
//! 0x003AACC4 sub_main_003AACC4
#include "types.h"
#include "Vec4Val.h"

static inline Vec4Val Cross(const Vec4Val &a, const Vec4Val &b) {
    Vec4Val r;
    r.z = a.x * b.y - a.y * b.x;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.w = 1.0f;
    return r;
}
static inline f32 Dot(const Vec4Val &a, const Vec4Val &b) {
    f32 r = a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
    return r;
}

// is *point inside the triangle a, b, c: every edge must turn the same way as the plane normal
extern "C" s32 sub_main_003AACC4(const Vec4Val *a, const Vec4Val *b, const Vec4Val *c, const Vec4Val *point, const Vec4Val *normal) {
    const Vec4Val h0 = *b;
    {
        f32 side = Dot(*normal, Cross(*a - *point, h0 - *point));
        if (side < 0.0f) {
            return 0;
        }
    }
    {
        f32 side = Dot(*normal, Cross(*b - *point, *c - *point));
        if (side < 0.0f) {
            return 0;
        }
    }
    {
        f32 side = Dot(*normal, Cross(*c - *point, *a - *point));
        if (side < 0.0f) {
            return 0;
        }
    }
    return 1;
}
