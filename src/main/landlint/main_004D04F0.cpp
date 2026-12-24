//! 0x004D04F0 sub_main_004D04F0
#include "types.h"

extern "C" s32 sub_main_0016B6D4(s32, int);

extern "C" s32 sub_main_004D04F0(s32 arg0, u32 arg1) {
    s32 var_r0;
    s32 mask = 1 << (arg1 & 0x1F);
    u8 val = (u8) ((arg1 >> 5) + 0x27);
    var_r0 = sub_main_0016B6D4(arg0, val) & mask;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
