//! 0x004B24D0 sub_main_004B24D0
#include "types.h"
#include "main/Unk_sub_main_004B24D0_Arg0.h"
#include "main/Unk_sub_main_004B24D0_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00100218(...);

extern "C" s32 sub_main_004B24D0(Unk_sub_main_004B24D0_Arg0 *arg0, u8 *arg1, Unk_sub_main_004B24D0_Arg2 *arg2) {
    s32 var_r0;

    if ((sub_main_00100218(arg0, arg1, 6) == 0) && (arg0->m_18 == arg2->m_C) && (arg0->m_10 == arg2->m_4) && (arg0->m_14 == arg2->m_8)) {
        var_r0 = sub_main_00100218(&arg0->m_2B, &arg2->m_1F, 0x14);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 2;
}
