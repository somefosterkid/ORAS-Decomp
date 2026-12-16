//! 0x00486EF8 sub_main_00486EF8
#include "types.h"
#include "main/Unk_sub_main_00486EF8_temp_r0_0.h"
#include "main/Unk_sub_main_00486EF8_temp_r0.h"
#include "main/Unk_sub_main_00486EF8_temp_r0_2_0.h"
#include "main/Unk_sub_main_00486EF8_temp_r0_2.h"
#include "main/Unk_sub_main_00486EF8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00139DA4(...);

extern "C" void sub_main_00486EF8(Unk_sub_main_00486EF8_Arg0 *arg0) {
    Unk_sub_main_00486EF8_temp_r0 *temp_r0;
    Unk_sub_main_00486EF8_temp_r0_2 *temp_r0_2;

    if (arg0->m_14 != 0) {
        temp_r0 = arg0->m_8;
        arg0->m_14 = 0U;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        temp_r0_2 = arg0->m_C;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
        }
        sub_main_00139DA4(arg0->m_10);
        arg0->m_8 = 0;
        arg0->m_C = 0;
        arg0->m_10 = 0;
    }
}
