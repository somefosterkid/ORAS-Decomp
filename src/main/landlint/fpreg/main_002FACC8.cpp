//@flags: fpreg
//! 0x002FACC8 sub_main_002FACC8
#include "types.h"
#include "Vec3.h"
extern "C" f32 sub_main_0019BDA8(u32 *);

static inline f32 Scale() { return 0.001f; }
extern "C" void sub_main_002FACC8(s32, s32 n, u32 *rnd, Vec3 *out) {
    f32 k = Scale();
    for (s32 i = 0; i < n; i++) {
        Vec3 *o = &out[i];
        f32 x = sub_main_0019BDA8(rnd) * k;
        f32 y = sub_main_0019BDA8(rnd) * k;
        f32 z = sub_main_0019BDA8(rnd) * k;
        o->x = x;
        o->y = y;
        o->z = z;
    }
}
