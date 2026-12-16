//! 0x003F319C sub_main_003F319C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_003F319C(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    switch (var_r0) {                               /* irregular */
    case 0x0:
        var_r0 = 0x60;
    default:
        return var_r0;
    case 0xA:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x9B:
        return 0x61;
    }
}
