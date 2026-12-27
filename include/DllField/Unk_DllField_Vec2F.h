#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_VEC2F_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_VEC2F_H
// A 2D float vector with header-inline operators, as DllField:0x000DA5D8 uses it (the name is a guess).
#include <math.h>
#include "types.h"

struct Unk_DllField_Vec2F {
    f32 x;
    f32 y;
    Unk_DllField_Vec2F() {}
    Unk_DllField_Vec2F(f32 x_, f32 y_) : x(x_), y(y_) {}
    Unk_DllField_Vec2F operator-(const Unk_DllField_Vec2F &o) const { return Unk_DllField_Vec2F(x - o.x, y - o.y); }
    Unk_DllField_Vec2F operator+(const Unk_DllField_Vec2F &o) const { return Unk_DllField_Vec2F(x + o.x, y + o.y); }
    Unk_DllField_Vec2F operator*(f32 k) const { return Unk_DllField_Vec2F(x * k, y * k); }
    f32 Length() const { return sqrtf(x * x + y * y); }
};

#endif
