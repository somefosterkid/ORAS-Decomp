//! 0x0034C998 sub_main_0034C998
#include "types.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0014D580.h"
#include "main/sub_main_0016B670.h"
#include "main/Unk_sub_main_0034C998_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00111AF4(s32, s32, f32);









extern "C" s32 sub_main_0034C998(Unk_sub_main_0034C998_Arg0 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg0->m_34 != 1) {
        return 0;
    }
    temp_r5 = arg0->m_20;
    if ((arg0->m_14 != temp_r5) && (sub_main_0016B670(arg0->m_8, temp_r5) != 0)) {
        sub_main_0014D580(arg0->m_8, temp_r5);
    }
    temp_r5_2 = arg0->m_1C;
    if ((arg0->m_14 != temp_r5_2) && (sub_main_0016B670(arg0->m_8, temp_r5_2) != 0)) {
        sub_main_0014D580(arg0->m_8, temp_r5_2);
    }
    temp_r5_3 = arg0->m_18;
    if (arg0->m_14 != temp_r5_3) {
        if (sub_main_0016B670(arg0->m_8, temp_r5_3) == 0) {
            sub_main_0011DA9C(arg0->m_8, temp_r5_3, 1);
        }
        sub_main_0011DA70(arg0->m_8, temp_r5_3, 1);
        sub_main_00111AF4(arg0->m_8, temp_r5_3, 0.0f);
    }
    arg0->m_34 = 0U;
    arg0->m_38 = 0;
    return 1;
}
