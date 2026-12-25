//@flags: O2
//! 0x0054010C sub_main_0054010C
#include "types.h"
static __forceinline u32 Kind(u32 id) { return (id & 0x3FC00) >> 10; }
static __forceinline s32 No(u32 id) { return id & 0x3FF; }

extern "C" s32 sub_main_0054010C(u32 id) {
    if (Kind(id) == 0x11 && No(id) >= 0x64 && No(id) <= 0xB3) return 1;
    return 0;
}
