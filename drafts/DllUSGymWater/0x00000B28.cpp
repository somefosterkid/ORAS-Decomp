//@flags: fpreg
//! DllUSGymWater:0x00000B28 sub_DllUSGymWater_00000B28
#include "types.h"
#include <math.h>
#include "main/RailVec3.h"

extern "C" u8 *sub_DllUSGymWater_000001C0(s32);
extern "C" void sub_DllUSGymWater_000002A8(void *, s32 *, s32 *);
extern "C" void sub_DllUSGymWater_000002B0(u32, s32, f32);

extern "C" void sub_DllUSGymWater_00000B28(u8 *self) {
    u8 *p = sub_DllUSGymWater_000001C0(*(s32 *)(self + 8));
    if (self[0x88] == 4 && p != 0) {
        s32 x, z;
        sub_DllUSGymWater_000002A8(p + 0x6F8, &x, &z);
        RailVec3 c(18.0f, 0.0f, 9.0f);
        RailVec3 q(x, 0.0f, z);
        q.x -= c.x; q.z -= c.z;
        s32 d = (s32)sqrtf(q.x * q.x + q.y * q.y + q.z * q.z);
        if (d <= 0) {
            d = 0;
        } else if (d > 0x22) {
            d = 0x22;
        }
        sub_DllUSGymWater_000002B0(0xA0060, 0, 1.0f - d * 0.029411765f);
    }
}
