//! 0x00176904 sub_main_00176904
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_0017CFD8(...);

extern "C" s32 sub_main_00176904(s32 arg0) {
    s32 sp0;
    s32 var_r0;

    var_r0 = sub_main_0017CFD8(arg0 + 0x14, &sp0, 0x11);
    if (var_r0 != 0) {
        var_r0 = sp0 & 1;
    }
    return var_r0;
}
