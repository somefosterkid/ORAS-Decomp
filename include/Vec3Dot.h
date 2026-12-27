#ifndef VEC3DOT_H
#define VEC3DOT_H

#include "types.h"
#include "Vec3.h"

// A Vec3 with value operators; Dot takes its operand by value (DllField 00089B9C: the normal is loaded as one
// block right before the multiply). The name is a guess.
struct Vec3Dot : public Vec3 {
    Vec3Dot() {}
    Vec3Dot(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Vec3Dot operator*(f32 s) const { return Vec3Dot(x * s, y * s, z * s); }
    Vec3Dot operator-(const Vec3Dot &o) const { return Vec3Dot(x - o.x, y - o.y, z - o.z); }
    Vec3Dot &operator-=(const Vec3Dot &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    f32 Dot(Vec3Dot o) const { return x * o.x + y * o.y + z * o.z; }
};

#endif
