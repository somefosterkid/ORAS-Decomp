//! DllPorocCase:0x000026D0 sub_DllPorocCase_000026D0
#include "types.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_temp_r0_3_0.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_temp_r0_3.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_temp_r0_0.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_temp_r0.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_temp_r0_2_0.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_temp_r0_2.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000026D0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPorocCase_000003DC(...);
extern "C" s32 sub_DllPorocCase_0000045C(...);
extern "C" s32 sub_DllPorocCase_00000464(...);
extern "C" s32 sub_DllPorocCase_0000046C(...);
extern "C" s32 sub_DllPorocCase_00000474(...);
extern "C" s32 sub_DllPorocCase_0000047C(...);
extern "C" s32 sub_DllPorocCase_00000484(...);
extern "C" s32 sub_DllPorocCase_0000048C(...);
extern "C" s32 sub_DllPorocCase_00000494(...);
extern "C" s32 sub_DllPorocCase_0000049C(...);
extern "C" s32 sub_DllPorocCase_000004A4(...);












extern "C" void sub_DllPorocCase_000026D0(Unk_sub_DllPorocCase_000026D0_Arg0 *arg0) {
    Unk_sub_DllPorocCase_000026D0_temp_r0 *temp_r0;
    Unk_sub_DllPorocCase_000026D0_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPorocCase_000026D0_temp_r0_3 *temp_r0_3;

    sub_DllPorocCase_000003DC(arg0->m_C, 2, arg0->m_2C);
    sub_DllPorocCase_0000045C(arg0->m_C->m_38, arg0->m_30);
    temp_r0 = arg0->m_30;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_30 = 0;
    }
    sub_DllPorocCase_00000464(arg0->m_10);
    if (arg0->m_10 != 0) {
        sub_DllPorocCase_0000046C();
        _ZdlPv();
    }
    sub_DllPorocCase_00000474(arg0->m_C);
    sub_DllPorocCase_0000047C(arg0->m_C->m_38);
    sub_DllPorocCase_00000484(arg0->m_C);
    sub_DllPorocCase_0000048C(arg0->m_C);
    sub_DllPorocCase_00000494(arg0->m_B4);
    sub_DllPorocCase_0000049C(arg0->m_B4);
    temp_r0_2 = arg0->m_B4;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_B4 = 0;
    }
    sub_DllPorocCase_000004A4(arg0->m_C);
    temp_r0_3 = arg0->m_C;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
}
