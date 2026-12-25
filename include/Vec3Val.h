#ifndef VEC3VAL_H
#define VEC3VAL_H

#include <math.h>
#include "types.h"
#include "Vec3.h"

// A Vec3 with a header-inline value constructor (stores x, y, z directly; g6t1001) and value operators built on it.
// Proof: DllField:0x00029138 (camera position - target) is equal to the game only with operator- returning a
// constructed value into a local: floats taken in descending registers (s2, s1, s0) and 8 + 4 unused stack bytes
// from the temporary. With plain field subtraction, a returned plain Vec3 or operator-= it stays 6 to 13 off (g6t3316).
struct Vec3Val : public Vec3 {
    Vec3Val() {}
    Vec3Val(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }

    Vec3Val operator+(const Vec3Val &o) const { return Vec3Val(x + o.x, y + o.y, z + o.z); }
    Vec3Val operator-(const Vec3Val &o) const { return Vec3Val(x - o.x, y - o.y, z - o.z); }
    Vec3Val operator*(f32 s) const { return Vec3Val(x * s, y * s, z * s); }
    f32 Length() const { return sqrtf(x * x + y * y + z * z); }
};

#endif
