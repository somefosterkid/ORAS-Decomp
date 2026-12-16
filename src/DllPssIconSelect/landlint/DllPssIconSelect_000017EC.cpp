//! DllPssIconSelect:0x000017EC sub_DllPssIconSelect_000017EC
#include "types.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_00000208.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_00000400.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_00000408.h"
#include "DllPssIconSelect/sub_DllPssIconSelect_00000410.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_temp_r0_2_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_temp_r0_2.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_temp_r0_3_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_temp_r0_3.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_temp_r0_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_temp_r0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_000017EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllPssIconSelect_00000210(s32 a0, s32 a1);









extern "C" void sub_DllPssIconSelect_000017EC(Unk_sub_DllPssIconSelect_000017EC_Arg0 *arg0) {
    s32 temp_r5;
    s32 temp_r5_c;
    Unk_sub_DllPssIconSelect_000017EC_temp_r0 *temp_r0;
    Unk_sub_DllPssIconSelect_000017EC_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPssIconSelect_000017EC_temp_r0_3 *temp_r0_3;
    Unk_sub_DllPssIconSelect_000017EC_temp_r0_3 *temp_r0_4;

    sub_DllPssIconSelect_00000400(arg0->m_45c, &arg0->m_4);
    if (arg0->m_c != 0) {
        operator delete(sub_DllPssIconSelect_00000408());
        arg0->m_c = 0;
    }
    temp_r0 = arg0->m_460;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_460 = 0;
    }
    temp_r0_2 = arg0->m_8;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_8 = 0;
    }
    temp_r0_3 = arg0->m_10;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_14((u8 *)temp_r0_3, arg0->m_454);
        temp_r0_4 = arg0->m_10;
        temp_r5 = temp_r0_4->m_10;
        temp_r5_c = temp_r5;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
            arg0->m_10 = 0;
        }
        if (temp_r5_c != 0) {
            sub_DllPssIconSelect_00000210(sub_DllPssIconSelect_00000208(), temp_r5_c);
        }
    }
    sub_DllPssIconSelect_00000410(&arg0->m_468);
}
