//! DllField:0x00006A50 sub_DllField_00006A50
#include "types.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_5_0.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_5.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_4_0.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_4.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_3_0.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_3.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_2_0.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_2.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_00006A50_temp_r0.h"
#include "DllField/Unk_sub_DllField_00006A50_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000268(...);
extern "C" s32 sub_DllField_00000270(...);


extern "C" s32 sub_DllField_00006A50(Unk_sub_DllField_00006A50_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_DllField_00006A50_temp_r0 *temp_r0;
    Unk_sub_DllField_00006A50_temp_r0_2 *temp_r0_2;
    Unk_sub_DllField_00006A50_temp_r0_3 *temp_r0_3;
    Unk_sub_DllField_00006A50_temp_r0_4 *temp_r0_4;
    Unk_sub_DllField_00006A50_temp_r0_5 *temp_r0_5;

    var_r0 = sub_DllField_00000268(arg0->m_64);
    if (var_r0 != 0) {
        temp_r0 = arg0->m_64;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_18(temp_r0);
            arg0->m_64 = 0;
        }
        temp_r0_2 = arg0->m_60;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_18(temp_r0_2);
            arg0->m_60 = 0;
        }
        temp_r0_3 = arg0->m_5C;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
            arg0->m_5C = 0;
        }
        temp_r0_4 = arg0->m_48;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
            arg0->m_48 = 0;
        }
        temp_r0_5 = arg0->m_44;
        if (temp_r0_5 != 0) {
            temp_r0_5->m_0->m_4(temp_r0_5);
            arg0->m_44 = 0;
        }
        sub_DllField_00000270(&arg0->m_24);
        var_r0 = 1;
    }
    return var_r0;
}
