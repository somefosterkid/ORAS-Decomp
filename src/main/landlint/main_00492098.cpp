//! 0x00492098 sub_main_00492098
#include "types.h"
#include "main/Unk_sub_main_00492098_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003024B4(...);
extern "C" s32 sub_main_00399354(...);
extern "C" s32 sub_main_004CD094(...);
extern "C" s32 sub_main_004CD168(...);




extern "C" void sub_main_00492098(Unk_sub_main_00492098_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (sub_main_004CD168(arg0->m_4) > 0) {
        do {
            if (sub_main_003024B4(sub_main_004CD094(arg0->m_4, var_r4), arg3) == 0) {
                sub_main_00399354(arg0->m_4, var_r4, arg2, arg1);
            }
            var_r4 += 1;
        } while (sub_main_004CD168(arg0->m_4) > var_r4);
    }
}
