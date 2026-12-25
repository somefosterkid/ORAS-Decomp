//! 0x00176928 sub_main_00176928
// fuzzy twin of 0x004C2160 sub_main_004C2160 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" u32 sub_main_0017CFD8(s32, s32 *, int);

extern "C" u32 sub_main_00176928(s32 arg0) {
    s32 sp0;
    u32 var_r0;

    var_r0 = sub_main_0017CFD8(arg0 + 4, &sp0, 2);
    if (var_r0 != 0) {
        var_r0 = (u32) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}