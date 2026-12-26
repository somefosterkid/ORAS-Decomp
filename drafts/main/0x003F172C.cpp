//@flags: fpreg
//! 0x003F172C sub_main_003F172C
#include "types.h"
#include "Vec3.h"

extern "C" void sub_main_003F172C(u8 *param_1, Vec3 *param_2)
{
    Vec3 *dst = (Vec3 *)(param_1 + 0x864);
    dst->x = dst->x + param_2->x;
    dst->y = dst->y + param_2->y;
    Vec3 *dst_in1 = dst;
    dst->z = dst_in1->z + param_2->z;
}
