//@flags: O2
//! 0x00579634 sub_main_00579634
#include "types.h"

extern "C" u64 sub_main_00579634(u32 unused0, u32 unused1, u64 value) {
    const u32 lo = (u32)value;
    u64 h0 = value;
    const u32 hi = (u32)(h0 >> 32);
    const u64 high = (u64)hi << 32;
    const u32 magnitude = (u32)(((high | 0xFFFFFFFFU) + (high | lo)) >> 32);
    if (magnitude != 0 && magnitude < 0x200000U) {
        return 0;
    }
    return h0;
}
