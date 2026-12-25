//! 0x004E3320 sub_main_004E3320
#include "types.h"
#include "Vec3.h"
extern "C" s32 sub_main_004DF91C(s32, s32, Vec3 *);

extern "C" void sub_main_004E3320(s32 value, s32 value2, Vec3 *pos, Vec3 *dir, Vec3 *vec3) {
    Vec3 v;
    sub_main_004DF91C(value, value2, &v);
    *pos = v;
    if (dir != 0) {
        *dir = v;
        dir->x *= 18.0f;
        dir->z *= 18.0f;
        dir->y *= 18.0f;
    }
    if (vec3 != 0) {
        vec3->x = 0.0f;
        vec3->y = 0.0f;
        vec3->z = 0.0f;
    }
}
