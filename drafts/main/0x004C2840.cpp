//! 0x004C2840 sub_main_004C2840
#include "types.h"
extern "C" s32 sub_main_004C2840(void *unused, u8 *acc, s32 unused2, u8 *src, f32 *scale)
{
    f32 v = *scale * *(f32 *)(src + 8);
    f32 *sum = (f32 *)(acc + 8);
    bool empty = (*(u32 *)(acc + 4) & 1) == 0;
    if (!empty) {
        *sum = *sum + v;
    } else {
        *sum = v;
        *(u32 *)(acc + 4) |= 1;
    }
    return 1;
}
