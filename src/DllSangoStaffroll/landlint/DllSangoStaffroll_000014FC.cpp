//! DllSangoStaffroll:0x000014FC sub_DllSangoStaffroll_000014FC
#include "types.h"
#include "proto/sub_DllSangoStaffroll_00000358.h"
#include "proto/sub_DllSangoStaffroll_00000360.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001B0.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001B8.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001C0.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001C8.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00003678.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_temp_r0_3_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_temp_r0_3.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_temp_r0_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_temp_r0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_temp_r0_2_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_temp_r0_2.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_000014FC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoStaffroll_00000348(...);
extern "C" s32 sub_DllSangoStaffroll_00000350(...);
extern "C" s32 sub_DllSangoStaffroll_00000368(...);










extern "C" Unk_sub_DllSangoStaffroll_000014FC_Arg0 *sub_DllSangoStaffroll_000014FC(Unk_sub_DllSangoStaffroll_000014FC_Arg0 *arg0) {
    Unk_sub_DllSangoStaffroll_000014FC_temp_r0 *temp_r0;
    Unk_sub_DllSangoStaffroll_000014FC_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoStaffroll_000014FC_temp_r0_3 *temp_r0_3;

    sub_DllSangoStaffroll_000001B0(arg0->m_14, 0);
    sub_DllSangoStaffroll_000001B8(arg0->m_14);
    temp_r0 = arg0->m_14;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_14 = 0;
    }
    sub_DllSangoStaffroll_000001C0();
    sub_DllSangoStaffroll_000001C8(arg0->m_34, 1);
    temp_r0_2 = arg0->m_34;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_34 = 0;
    }
    sub_DllSangoStaffroll_00003678(arg0);
    sub_DllSangoStaffroll_00000348(arg0->m_8);
    sub_DllSangoStaffroll_00000350(arg0->m_8);
    temp_r0_3 = arg0->m_8;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_8 = 0;
    }
    if (arg0->m_a0 != 0) {
        sub_DllSangoStaffroll_00000358(arg0->m_4, 1);
    }
    s32 afret0 = sub_DllSangoStaffroll_00000360(arg0->m_4);
    sub_DllSangoStaffroll_00000368(afret0);
    return arg0;
}
