//! 0x004C255C sub_main_004C255C
#include "types.h"
extern "C" void sub_main_004C255C(s32 arg0, s32 *dst, const u32 *set, s32 count) {
    const u32 *src = set + 2;
    u32 bit = 1;
    for (s32 i = count; i > 0; i--) {
        bool clear = (bit & ~set[1]) == 0;
        bit *= 2;
        if (clear) *dst = *src;
        dst++;
        src++;
    }
}
