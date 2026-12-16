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
    temp_r0->m_3b0 = 0.0f;
    temp_r0->m_3b4 = 0.0f;
    temp_r0->m_3b8 = 0.0f;
    temp_r0->m_3bc = 1.0f;
    temp_r0->m_3c0 = 0.0f;
    temp_r0->m_3c4 = 0.0f;
    temp_r0->m_3c8 = 0.0f;
    temp_r0->m_3cc = 1.0f;
    temp_r0->m_3e0 = 0;
}
