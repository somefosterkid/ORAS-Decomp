//! 0x004D045C sub_main_004D045C
#include "types.h"

extern "C" s32 sub_main_0016B6D4(s32, int);

extern "C" s32 sub_main_004D045C(s32 arg0, s32 arg1) {
    s32 var_r0;

    u32 mask = 1u << (arg1 & 0x1F);
    var_r0 = sub_main_0016B6D4(arg0, 0x2B) & mask;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
