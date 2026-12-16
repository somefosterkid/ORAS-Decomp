//! 0x0041D1B0 sub_main_0041D1B0
#include "types.h"
#include "main/Unk_sub_main_0041D1B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00354EEC(...);


extern "C" s32 sub_main_0041D1B0(Unk_sub_main_0041D1B0_Arg0 *arg0, s32 arg1, u32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    if ((arg2 != 0) && (arg2 <= 0x182U)) {
        var_r0_2 = arg2 - 1;
    } else {
        sub_00126174(0, 0, 0);
        var_r0_2 = 0;
    }
    var_r0 = sub_main_00354EEC(arg0->m_c, arg0->m_10, arg1, 0x115, var_r0_2, 1);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
