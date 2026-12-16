//! 0x00469704 sub_main_00469704
#include "types.h"
#include "proto/sub_main_004D2720.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" u32 sub_main_00469704(void *arg0) {
    u32 var_r0;

    var_r0 = sub_main_004D2720(arg0, 0x10) + 0x26;
    if (var_r0 >= 0x6CU) {
        var_r0 = 0x26;
    }
    return var_r0;
}
