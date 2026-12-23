//! 0x004C4C70 sub_main_004C4C70
#include "types.h"
#include "main/Unk_sub_main_004C4C70_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"
extern "C" s32 sub_main_004CE1BC(s32);


extern "C" s32 sub_main_004C4C70(Unk_sub_main_004C4C70_Arg0 *arg0, u32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    if (arg1 >= 2U) {
        sub_00126174(0, 0, 0);
        var_r0 = 1;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg0->m_10[arg1] == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = arg0->m_8[arg1];
    if ((temp_r0 == 0) || (var_r0 = sub_main_004CE1BC(temp_r0), (var_r0 != 0))) {
        return 1;
    }
    return var_r0;
}
