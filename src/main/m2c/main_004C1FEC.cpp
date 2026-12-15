//! 0x004C21F0 sub_main_004C21F0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" u8 sub_main_0017CFD8(...);

extern "C" u8 sub_main_004C21F0(s32 arg0) {
    s32 sp0;
    u8 var_r0;

    var_r0 = sub_main_0017CFD8(arg0 + 4, &sp0, 4);
    if (var_r0 != 0) {
        var_r0 = (u8) sp0;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
