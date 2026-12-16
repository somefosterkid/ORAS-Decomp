//! DllPorocCase:0x0000B494 sub_DllPorocCase_0000B494
#include "types.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_0000B494_temp_r4.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_0000B494_temp_r4_2.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_0000B494_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPorocCase_00000B44(...);

extern "C" void sub_DllPorocCase_0000B494(Unk_sub_DllPorocCase_0000B494_Arg0 *arg0) {
    u32 temp_r1;
    Unk_sub_DllPorocCase_0000B494_temp_r4 *temp_r4;
    Unk_sub_DllPorocCase_0000B494_temp_r4_2 *temp_r4_2;

    temp_r1 = arg0->m_28 - 3;
    switch (temp_r1) {
    default:
        return;
    case 0:
    case 1:
    case 2:
        temp_r4 = arg0->m_20;
        sub_DllPorocCase_00000B44(temp_r4->m_308);
        sub_DllPorocCase_00000B44(temp_r4->m_304);
        return;
    case 3:
    case 4:
    case 5:
        temp_r4_2 = arg0->m_24;
        sub_DllPorocCase_00000B44(temp_r4_2->m_8);
        sub_DllPorocCase_00000B44(temp_r4_2->m_4);
        return;
    }
}
