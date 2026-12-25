//@flags: fpreg
//! 0x003F189C sub_main_003F189C
#include "types.h"
#include "Vec3.h"
#include "NwMathCamera.h"
extern const Vec3 data_006307DC[8];
extern "C" void sub_main_003F189C(const Vec3 *dir, u8 *out) {
    Vec3 v = *dir;
    f32 best = 0.0f;
    u8 found = 0;
    for (s32 i = 0; i < 8; i++) {
        f32 d = v.x * data_006307DC[i].x + v.y * data_006307DC[i].y + v.z * data_006307DC[i].z;
        if (d > best) {
            found = i;
            best = d;
        }
    }
    *out = found;
}
