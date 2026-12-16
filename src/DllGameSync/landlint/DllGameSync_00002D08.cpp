//! DllGameSync:0x00002D08 sub_DllGameSync_00002D08
#include "types.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_temp_r0_3_0.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_temp_r0_3.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_temp_r0_2_0.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_temp_r0_2.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_temp_r0_0.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_temp_r0.h"
#include "DllGameSync/Unk_sub_DllGameSync_00002D08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGameSync_00000180(...);
extern "C" s32 sub_DllGameSync_00000470(...);
extern "C" s32 sub_DllGameSync_00000478(...);
extern "C" s32 sub_DllGameSync_00000480(...);
extern "C" s32 sub_DllGameSync_00001E04(...);





extern "C" s32 sub_DllGameSync_00002D08(Unk_sub_DllGameSync_00002D08_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_DllGameSync_00002D08_temp_r0 *temp_r0;
    Unk_sub_DllGameSync_00002D08_temp_r0_2 *temp_r0_2;
    Unk_sub_DllGameSync_00002D08_temp_r0_3 *temp_r0_3;

    var_r0 = sub_DllGameSync_00001E04(arg0);
    if (var_r0 != 0) {
        sub_DllGameSync_00000470(var_r0);
        if (arg0->m_114 != 0) {
            sub_DllGameSync_00000478(arg0->m_114);
            temp_r0 = arg0->m_114;
            if (temp_r0 != 0) {
                temp_r0->m_0->m_4(temp_r0);
                arg0->m_114 = 0;
            }
        }
        temp_r0_2 = arg0->m_f4;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_10(temp_r0_2);
            arg0->m_f4 = 0;
        }
        if (arg0->m_f8 != 0) {
            sub_DllGameSync_00000180(arg0->m_f8);
            arg0->m_f8 = 0;
        }
        if (arg0->m_fc != 0) {
            sub_DllGameSync_00000180(arg0->m_fc);
            arg0->m_fc = 0;
        }
        if (arg0->m_100 != 0) {
            sub_DllGameSync_00000180(arg0->m_100);
            arg0->m_100 = 0;
        }
        temp_r0_3 = arg0->m_40;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_18(temp_r0_3);
            arg0->m_40 = 0;
        }
        sub_DllGameSync_00000480(&arg0->m_28);
        var_r0 = 1;
    }
    return var_r0;
}
