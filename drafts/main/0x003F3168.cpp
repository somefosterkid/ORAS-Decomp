//@flags: fpreg
//! 0x003F3168 sub_main_003F3168
#include "types.h"

extern "C" u8 *sub_main_003F3168(u8 *param_1)
{
    u8 *p = param_1;
    f32 c = *(f32 *)(p + 0xe4);
    f32 a = *(f32 *)(p + 0xbc);
    f32 b = *(f32 *)(p + 0xc0);
    f32 t0 = *(f32 *)(p + 0xc4);
    f32 t1 = *(f32 *)(p + 0xc8);
    f32 t2 = *(f32 *)(p + 0xcc);
    f32 t3 = *(f32 *)(p + 0xd0);
    f32 t4 = *(f32 *)(p + 0xd4);
    f32 t5 = *(f32 *)(p + 0xd8);
    f32 t6 = *(f32 *)(p + 0xdc);
    f32 t7 = *(f32 *)(p + 0xe0);
    { f32 *rt_0 = (f32 *)(p + 0x90); rt_0[0] = a; rt_0[1] = b; }
    *(f32 *)(p + 0xb8) = c;
    f32 d = *(f32 *)(p + 0x148);
    *(f32 *)(p + 0x14c) = d;
    *(f32 *)(p + 0x98) = t0;
    *(f32 *)(p + 0x9c) = t1;
    *(f32 *)(p + 0xa0) = t2;
    *(f32 *)(p + 0xa4) = t3;
    *(f32 *)(p + 0xa8) = t4;
    *(f32 *)(p + 0xac) = t5;
    *(f32 *)(p + 0xb0) = t6;
    *(f32 *)(p + 0xb4) = t7;
    return p;
}
