//@flags: O2
//! 0x0037BC10 sub_main_0037BC10
#include "types.h"
#include "main/Unk_sub_main_0037BC10_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_0010018C(...);

extern s32 sub_main_00320350;

extern "C" void sub_main_0037BC10(s32 arg0) {
    Unk_sub_main_0037BC10_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_0037BC10_temp_r0 *)sub_main_0010018C(arg0, &sub_main_00320350, 0x70, 8);
    temp_r0->m_3B0 = 0.0f;
    temp_r0->m_3B4 = 0.0f;
    temp_r0->m_3B8 = 0.0f;
    temp_r0->m_3BC = 1.0f;
    temp_r0->m_3C0 = 0.0f;
    temp_r0->m_3C4 = 0.0f;
    temp_r0->m_3C8 = 0.0f;
    temp_r0->m_3CC = 1.0f;
    temp_r0->m_3E0 = 0;
}
