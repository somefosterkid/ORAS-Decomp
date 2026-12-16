//! 0x0035EFF8 sub_main_0035EFF8
#include "types.h"
#include "main/Unk_sub_main_0035EFF8_temp_r4_28_0.h"
#include "main/Unk_sub_main_0035EFF8_temp_r4_28.h"
#include "main/Unk_sub_main_0035EFF8_temp_r4.h"
#include "main/Unk_sub_main_0035EFF8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0035EFF8(Unk_sub_main_0035EFF8_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_main_0035EFF8_temp_r4 *temp_r4;

    temp_r4 = arg0->m_40;
    if (temp_r4 == 0) {
        return 0;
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
    var_r0 = temp_r4->m_28->m_0->m_C(temp_r4->m_28);
    if (var_r0 != 0) {
        var_r0 = 2;
    }
    return var_r0;
}
