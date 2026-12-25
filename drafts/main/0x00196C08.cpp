//@flags: O2
//! 0x00196C08 sub_main_00196C08
#include "types.h"

extern "C" void sub_main_00196C08(u8 *param_1, s32 param_2, s32 param_3)
{
    s32 stride = *(s32 *)(param_1 + 0x74);
    u8 *base = *(u8 **)(param_1 + 0x14);
    u8 *dstBase = base + param_2 * 2;
    dstBase += stride * param_3;
    u32 *dst = (u32 *)dstBase;
    s32 rowStep = stride - 0x20;
    u8 *srcA = param_1 + 0x380;
    u8 *srcB = param_1 + 0x400;
    u32 state = 0x00810080;

    do {
        u32 shifted;
        do {
            u8 b0 = *srcB;
            srcB += 2;
            u8 b40 = srcA[0x40];
            u8 ba = *srcA;
            srcA += 1;
            u8 b1 = srcB[-1];
            shifted = state << 2;
            if ((s32)shifted < 0) {
                srcB += 0x38;
            }
            *dst = (u32)b0 | ((u32)b40 << 24) | ((u32)ba << 8) | ((u32)b1 << 16);
            dst += 1;
            state = shifted;
        } while ((state >> 30) == 0 && (state & 0x80000000) == 0 && ((shifted >> 31) & 1) == 0 && 0);
        state = (state >> 17) | 0x810000;
        srcB -= 0x40;
        dst = (u32 *)((u8 *)dst + rowStep);
    } while (state != 0);
}
