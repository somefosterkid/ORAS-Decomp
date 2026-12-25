#ifndef VEC4VAL_H
#define VEC4VAL_H

#include "MathTypes.h"
#include "Vec3Val.h"

// Vec4 with inline value constructors and by-value operators (Vec3Val's twin; nw::math::VEC4 has the same members, a
// vector made from a VEC3 gets w = 1). Proof: code.bin 0x003AACC4 loads o->y and o->z again for the second difference of
// each edge pair and multiplies the plane's w by 1.0f; field-by-field forms merge those loads (98 words against 110).
struct Vec4Val : public Vec4 {
    Vec4Val() {}
    Vec4Val(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    explicit Vec4Val(const Vec3 &v) { x = v.x; y = v.y; z = v.z; w = 1.0f; }

    Vec4Val operator+(const Vec4Val &o) const { return Vec4Val(x + o.x, y + o.y, z + o.z, w + o.w); }
    Vec4Val operator-(const Vec4Val &o) const { return Vec4Val(x - o.x, y - o.y, z - o.z, w - o.w); }
    Vec4Val operator-() const { return Vec4Val(-x, -y, -z, -w); }
    Vec4Val operator*(f32 s) const { return Vec4Val(x * s, y * s, z * s, w * s); }
    Vec4Val &operator+=(const Vec4Val &o) { x += o.x; y += o.y; z += o.z; w += o.w; return *this; }
};

#endif
