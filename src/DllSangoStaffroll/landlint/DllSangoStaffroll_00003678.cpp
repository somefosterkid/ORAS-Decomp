//! DllSangoStaffroll:0x00003678 sub_DllSangoStaffroll_00003678
#include "types.h"
#include "proto/sub_DllSangoStaffroll_00000578.h"
#include "proto/sub_DllSangoStaffroll_00000590.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_temp_r0_3_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_temp_r0_3.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_temp_r0_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_temp_r0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_temp_r0_2_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_temp_r0_2.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_00003678_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSangoStaffroll_000002E0(...);
extern "C" s32 sub_DllSangoStaffroll_00000570(...);
extern "C" s32 sub_DllSangoStaffroll_00000580(...);
extern "C" s32 sub_DllSangoStaffroll_00000588(...);
extern "C" s32 sub_DllSangoStaffroll_00000598(...);
extern "C" s32 sub_DllSangoStaffroll_000005A0(...);
extern "C" s32 sub_DllSangoStaffroll_000005A8(...);
extern "C" s32 sub_DllSangoStaffroll_000005B0(...);
extern "C" s32 sub_DllSangoStaffroll_000005B8(...);












extern "C" void sub_DllSangoStaffroll_00003678(Unk_sub_DllSangoStaffroll_00003678_Arg0 *arg0) {
    Unk_sub_DllSangoStaffroll_00003678_temp_r0 *temp_r0;
    Unk_sub_DllSangoStaffroll_00003678_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoStaffroll_00003678_temp_r0_3 *temp_r0_3;

    sub_DllSangoStaffroll_000002E0(arg0->m_c, 1, arg0->m_2c);
    sub_DllSangoStaffroll_00000570(arg0->m_c->m_38, arg0->m_30);
    temp_r0 = arg0->m_30;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_30 = 0;
    }
    sub_DllSangoStaffroll_00000578(arg0->m_10);
    if (arg0->m_10 != 0) {
        sub_DllSangoStaffroll_00000580(arg0->m_10);
        _ZdlPv();
    }
    sub_DllSangoStaffroll_00000588(arg0->m_c);
    sub_DllSangoStaffroll_00000590(arg0->m_c->m_38);
    sub_DllSangoStaffroll_00000598(arg0->m_c);
    sub_DllSangoStaffroll_000005A0(arg0->m_c);
    sub_DllSangoStaffroll_000005A8(arg0->m_b4);
    sub_DllSangoStaffroll_000005B0(arg0->m_b4);
    temp_r0_2 = arg0->m_b4;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_b4 = 0;
    }
    sub_DllSangoStaffroll_000005B8(arg0->m_c);
    temp_r0_3 = arg0->m_c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
}
