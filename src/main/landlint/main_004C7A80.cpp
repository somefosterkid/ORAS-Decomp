//! 0x004C7A80 sub_main_004C7A80
#include "types.h"
#include "main/Unk_sub_main_004C7A80_Arg0_8.h"
#include "main/Unk_sub_main_004C7A80_Arg0.h"
#include "main/Unk_sub_main_004C7A80_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_004C7A80(Unk_sub_main_004C7A80_Arg0 *arg0, Unk_sub_main_004C7A80_Arg1 *arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;

    temp_r2 = arg0->m_8->m_0;
    if (temp_r2 & 0x20) {
        arg1->m_0 = -1.0f;
    } else if (temp_r2 & 0x10) {
        arg1->m_0 = 1.0f;
    } else {
        arg1->m_0 = 0.0f;
    }
    if ((arg1->m_0 == 0.0f) && (arg0->m_C != 0)) {
        temp_r2_2 = arg0->m_8->m_0;
        if (temp_r2_2 & 0x20000000) {
            arg1->m_0 = -1.0f;
        } else if (temp_r2_2 & 0x10000000) {
            arg1->m_0 = 1.0f;
        }
    }
    temp_r2_3 = arg0->m_8->m_0;
    if (temp_r2_3 & 0x80) {
        arg1->m_4 = -1.0f;
    } else if (temp_r2_3 & 0x40) {
        arg1->m_4 = 1.0f;
    } else {
        arg1->m_4 = 0.0f;
    }
    if ((arg1->m_4 == 0.0f) && (arg0->m_C != 0)) {
        temp_r0 = arg0->m_8->m_0;
        if (temp_r0 & 0x80000000) {
            arg1->m_4 = -1.0f;
        } else if (temp_r0 & 0x40000000) {
            arg1->m_4 = 1.0f;
        }
    }
}
