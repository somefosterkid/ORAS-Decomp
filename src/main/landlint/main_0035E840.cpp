//! 0x0035E840 sub_main_0035E840
#include "types.h"
#include "main/Unk_sub_main_0035E840_temp_r0_2_0.h"
#include "main/Unk_sub_main_0035E840_temp_r0_2.h"
#include "main/Unk_sub_main_0035E840_temp_r4.h"
#include "main/Unk_sub_main_0035E840_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" s32 sub_main_0035E840(Unk_sub_main_0035E840_Arg0 *arg0) {
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r0;
    Unk_sub_main_0035E840_temp_r0_2 *temp_r0_2;
    Unk_sub_main_0035E840_temp_r4 *temp_r4;

    temp_r4 = arg0->m_40;
    if (temp_r4->m_24 != 0) {
        return 0;
    }
    temp_r0 = temp_r4->m_2c;
    var_r5 = temp_r4->m_c;
    var_r6 = temp_r4->m_8;
    switch (temp_r0) {                              /* irregular */
    case 0:
        break;
    case 1:
        var_r6 = 0;
        break;
    case 2:
        var_r5 = 0;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    temp_r0_2 = temp_r4->m_28;
    temp_r0_2->m_0->m_8((u8 **)temp_r0_2, var_r6, var_r5, temp_r4->m_25);
    if (temp_r4->m_4 == 0) {
        temp_r4->m_c = 0;
        temp_r4->m_8 = 0;
    }
    if (temp_r4->m_28->m_0->m_28(temp_r4->m_28) != 0) {
        return 4;
    }
    if (temp_r4->m_28->m_0->m_20(temp_r4->m_28) != 0) {
        return 3;
    }
    if (temp_r4->m_28->m_0->m_24(temp_r4->m_28) != 0) {
        return 1;
    }
    var_r0 = temp_r4->m_28->m_0->m_c(temp_r4->m_28);
    if (var_r0 != 0) {
        var_r0 = 2;
    }
    return var_r0;
}
