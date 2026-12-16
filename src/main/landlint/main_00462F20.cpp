//! 0x00462F20 sub_main_00462F20
#include "types.h"
#include "main/Unk_sub_main_00462F20_Arg0.h"
#include "main/Unk_sub_main_00462F20_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00462F20(Unk_sub_main_00462F20_Arg0_Arr *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0->m_1b4[arg1].m_0 & 0x80000000;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
