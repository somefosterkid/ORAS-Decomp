//@flags: fpreg
//! DllField:0x00089B9C sub_DllField_00089B9C
#include "types.h"
#include "Vec3Dot.h"

// Moves a point back along the normal and keeps it from passing behind the plane point.
extern "C" void sub_DllField_00089B9C(f32 t, Vec3Dot *out, const Vec3Dot *pos, const Vec3Dot *plane, const Vec3Dot *n)
{
    Vec3Dot p = *pos - *n * t;
    *out = p;
    Vec3Dot q = *plane;
    p -= q;
    f32 d = p.Dot(*n);
    if (d < 0.0f) {
        *out = *plane;
    }
}
