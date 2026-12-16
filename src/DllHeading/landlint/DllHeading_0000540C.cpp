//! DllHeading:0x0000540C sub_DllHeading_0000540C
#include "types.h"
#include "DllHeading/Unk_sub_DllHeading_0000540C_Arg0_C_4C.h"
#include "DllHeading/Unk_sub_DllHeading_0000540C_Arg0_C.h"
#include "DllHeading/Unk_sub_DllHeading_0000540C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllHeading_00000288(...);
extern "C" s32 sub_DllHeading_00000440(...);


extern "C" void sub_DllHeading_0000540C(Unk_sub_DllHeading_0000540C_Arg0 *arg0) {
    s32 temp_r5;

    arg0->m_18 = 0;
    arg0->m_1C = -1;
    sub_DllHeading_00000288(&arg0->m_4, arg0->m_10, 6);
    sub_DllHeading_00000288(&arg0->m_4, arg0->m_10, 0x13);
    temp_r5 = arg0->m_C->m_44;
    sub_DllHeading_00000288(&arg0->m_4, arg0->m_10, 7);
    if (!(arg0->m_C->m_4C->m_0 != 3)) {
        sub_DllHeading_00000440(&arg0->m_4, arg0->m_10, 7, temp_r5, 0x34);
    } else {
        sub_DllHeading_00000440(&arg0->m_4, arg0->m_10, 7, temp_r5, 0x33);
    }
    sub_DllHeading_00000440(&arg0->m_4, arg0->m_10, 0x1E, temp_r5, 0x36);
    sub_DllHeading_00000440(&arg0->m_4, arg0->m_10, 0x20, temp_r5, 0x37);
}
