//! 0x004E3320 sub_main_004E3320
#include "types.h"
#include "Vec3.h"
extern "C" s32 sub_main_004DF91C(s32, s32, Vec3 *);


extern "C" void sub_main_004E3320(s32 arg0, s32 arg1, Vec3 *pos, Vec3 *dir, Vec3 *arg4) {
    Vec3 v;
    sub_main_004DF91C(arg0, arg1, &v);
    *pos = v;
    if (dir != 0) {
        *dir = v;
        dir->x *= 18.0f;
        dir->z *= 18.0f;
        dir->y *= 18.0f;
    }
    if (arg4 != 0) {
        arg4->x = 0.0f;
        arg4->y = 0.0f;
        arg4->z = 0.0f;
    }
}
