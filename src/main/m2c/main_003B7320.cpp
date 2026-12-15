//! 0x003B7618 sub_main_003B7618
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" u16 sub_main_003B7618(u32 arg0) {
    u16 var_r0;

    if (arg0 >= 0x6AU) {
        return (u16) (arg0 + 0x200 + 0x77);
    }
    if (arg0 >= 0x64U) {
        var_r0 = arg0 + 0x140;
    } else if (arg0 >= 0x5FU) {
        var_r0 = arg0 + 0x200 + 0x53;
    } else if (arg0 >= 0x5CU) {
        var_r0 = arg0 + 0x200 + 0xE;
    } else {
        var_r0 = arg0 + 0x148;
    }
    return var_r0;
}
