//! DllPssConfig:0x00000EAC sub_DllPssConfig_00000EAC
#include "types.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00000EAC_temp_r0_0.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00000EAC_temp_r0.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00000EAC_temp_r0_2_0.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00000EAC_temp_r0_2.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00000EAC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssConfig_00000258(...);
extern "C" s32 sub_DllPssConfig_00000260(...);
extern "C" s32 sub_DllPssConfig_000002F0(...);
extern "C" s32 sub_DllPssConfig_000002F8(...);




extern "C" void sub_DllPssConfig_00000EAC(Unk_sub_DllPssConfig_00000EAC_Arg0 *arg0) {
    s32 temp_r5;
    Unk_sub_DllPssConfig_00000EAC_temp_r0 *temp_r0;
    Unk_sub_DllPssConfig_00000EAC_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPssConfig_00000EAC_temp_r0_2 *temp_r0_3;

    sub_DllPssConfig_000002F0(arg0->m_2c, &arg0->m_4);
    temp_r0 = arg0->m_8;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_8 = 0;
    }
    temp_r0_2 = arg0->m_30;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_14((u8 *)temp_r0_2, arg0->m_70);
        temp_r0_3 = arg0->m_30;
        temp_r5 = temp_r0_3->m_10;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            arg0->m_30 = 0;
        }
        if (temp_r5 != 0) {
            sub_DllPssConfig_00000260(sub_DllPssConfig_00000258(), temp_r5);
        }
    }
    sub_DllPssConfig_000002F8(&arg0->m_c);
}
