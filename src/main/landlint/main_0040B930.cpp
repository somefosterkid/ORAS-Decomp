//! 0x0040B930 sub_main_0040B930
#include "types.h"
#include "main/Unk_sub_main_0040B930_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00410390(...);

extern "C" s32 sub_main_0040B930(Unk_sub_main_0040B930_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = sub_main_00410390(arg0, arg1, 0, 0);
    if (arg0[arg1].m_3c != 0) {
        temp_r0 = sub_main_00410390(arg0, arg1, 1, 0);
        if (var_r4 == 0) {
            var_r4 = temp_r0;
        }
    }
    return var_r4;
}
