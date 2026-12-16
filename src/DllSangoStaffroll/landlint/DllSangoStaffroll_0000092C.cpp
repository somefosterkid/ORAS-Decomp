//@flags: fpreg
//! DllSangoStaffroll:0x0000092C sub_DllSangoStaffroll_0000092C
#include "types.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001B0.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001B8.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001C0.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000001C8.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_0000305C.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00003678.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_Arg1.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_temp_r0_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_temp_r0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_temp_r0_2_0.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_temp_r0_2.h"
#include "DllSangoStaffroll/Unk_sub_DllSangoStaffroll_0000092C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" s32 sub_DllSangoStaffroll_0000348C(void *a0, s32 a1);








extern "C" void sub_DllSangoStaffroll_0000092C(Unk_sub_DllSangoStaffroll_0000092C_Arg0 *arg0, Unk_sub_DllSangoStaffroll_0000092C_Arg1 *arg1) {
    Unk_sub_DllSangoStaffroll_0000092C_temp_r0 *temp_r0;
    Unk_sub_DllSangoStaffroll_0000092C_temp_r0_2 *temp_r0_2;
    Unk_sub_DllSangoStaffroll_0000092C_Arg1 *temp_r0_3;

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
    arg0->m_0 = arg1;
    arg0->m_28 = 0;
    arg0->m_98 = 0;
    arg0->m_a4 = 0.0f;
    arg0->m_a8 = 0.0f;
    arg0->m_ac = 0;
    sub_DllSangoStaffroll_0000348C(arg0, arg0->m_9c);
    temp_r0_3 = arg0->m_0;
    arg0->m_18 = (s32) temp_r0_3->m_0;
    arg0->m_1c = (s32) temp_r0_3->m_4;
    arg0->m_20 = (s32) temp_r0_3->m_8;
    arg0->m_24 = (s32) temp_r0_3->m_c;
    arg0->m_b8 = (u8) temp_r0_3->m_21;
    arg0->m_bc = (s32) temp_r0_3->m_24;
    arg0->m_c0 = (u8) temp_r0_3->m_28;
    arg0->m_c1 = 0;
    arg0->m_c2 = 0;
    arg0->m_c4 = 0;
    arg0->m_c8 = 0;
    sub_DllSangoStaffroll_0000305C(arg0, arg0->m_9c);
}
