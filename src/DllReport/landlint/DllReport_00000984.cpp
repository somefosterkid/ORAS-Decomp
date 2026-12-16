//! DllReport:0x00000984 sub_DllReport_00000984
#include "types.h"
#include "proto/sub_DllReport_000001E8.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_4_0.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_4.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_0.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_3_0.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_3.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_2_0.h"
#include "DllReport/Unk_sub_DllReport_00000984_temp_r0_2.h"
#include "DllReport/Unk_sub_DllReport_00000984_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllReport_000001F0(...);
extern "C" s32 sub_DllReport_000001F8(...);
extern "C" s32 sub_DllReport_00000208(...);
extern "C" s32 sub_DllReport_00000210(...);
extern "C" s32 sub_DllReport_00000218(...);







extern "C" s32 sub_DllReport_00000984(Unk_sub_DllReport_00000984_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_DllReport_00000984_temp_r0 *temp_r0;
    Unk_sub_DllReport_00000984_temp_r0_2 *temp_r0_2;
    Unk_sub_DllReport_00000984_temp_r0_3 *temp_r0_3;
    Unk_sub_DllReport_00000984_temp_r0_4 *temp_r0_4;

    var_r0 = sub_DllReport_000001E8(arg0->m_38->m_5c);
    if (var_r0 != 0) {
        if (sub_DllReport_000001F0(arg0->m_40) != 0) {
            return 0;
        }
        if (arg0->m_3c != 0) {
            sub_DllReport_000001F8(arg0->m_3c);
            _ZdlPv();
            arg0->m_3c = 0;
        }
        if (arg0->m_40 != 0) {
            sub_DllReport_000001F0(arg0->m_40);
            temp_r0 = arg0->m_40;
            if (temp_r0 != 0) {
                temp_r0->m_0->m_4(temp_r0);
            }
            arg0->m_40 = 0;
        }
        if (arg0->m_88 != 0) {
            sub_DllReport_00000208(arg0->m_88);
            arg0->m_88 = 0;
        }
        if (arg0->m_8c != 0) {
            sub_DllReport_00000208(arg0->m_8c);
            arg0->m_8c = 0;
        }
        if (arg0->m_90 != 0) {
            sub_DllReport_00000208(arg0->m_90);
            arg0->m_90 = 0;
        }
        if (arg0->m_a8 != 0) {
            sub_DllReport_00000210(arg0->m_a8);
            temp_r0_2 = arg0->m_a8;
            if (temp_r0_2 != 0) {
                temp_r0_2->m_0->m_4(temp_r0_2);
                arg0->m_a8 = 0;
            }
        }
        temp_r0_3 = arg0->m_84;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_10(temp_r0_3);
            arg0->m_84 = 0;
        }
        temp_r0_4 = arg0->m_38;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_18(temp_r0_4);
            arg0->m_38 = 0;
        }
        sub_DllReport_00000218(&arg0->m_58);
        var_r0 = 1;
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
