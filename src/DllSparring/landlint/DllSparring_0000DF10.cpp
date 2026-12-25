//! DllSparring:0x0000DF10 sub_DllSparring_0000DF10
#include "types.h"
#include "DllSparring/SparringQuat.h"
void sub_DllSparring_0000DF10(Vec3 *dst, const Vec3 *src) {
    f32 x = src->x;
    f32 y = src->y;
    f32 z = (&src->y)[1];
    f32 scale = 1.0f / sqrtf((x * x) + (y * y) + (z * z));
    dst->x = x * scale;
    f32 *yz = &dst->y;
    yz[0] = y * scale;
    yz[1] = z * scale;
}
