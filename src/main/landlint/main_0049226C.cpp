//! 0x0049226C sub_main_0049226C
#include "types.h"
#include "main/Unk_sub_main_0049226C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00399920(...);
extern "C" s32 sub_main_004CD168(...);


extern "C" void sub_main_0049226C(Unk_sub_main_0049226C_Arg0 *arg0, s32 arg1) {
    s32 var_r6;
    s32 var_r4;

    if (arg1 != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    var_r4 = 0;
    if (sub_main_004CD168(arg0->m_4) > 0) {
        do {
            sub_main_00399920(arg0->m_4, var_r4, 0, var_r6);
            var_r4 += 1;
        } while (sub_main_004CD168(arg0->m_4) > var_r4);
    }
}
