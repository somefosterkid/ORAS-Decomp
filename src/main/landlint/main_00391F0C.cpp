//! 0x00391F0C sub_main_00391F0C
#include "types.h"
#include "main/Unk_sub_main_00391F0C_temp_r0.h"
#include "main/Unk_sub_main_00391F0C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0015EBE0(...);

extern "C" void sub_main_00391F0C(Unk_sub_main_00391F0C_Arg0 *arg0) {
    Unk_sub_main_00391F0C_temp_r0 *temp_r0;

    arg0->m_0 = 0;
    arg0->m_4 = 2;
    arg0->m_8 = -1;
    temp_r0 = arg0->m_c;
    sub_main_0015EBE0(temp_r0->m_4, (u32) ((temp_r0->m_0 + 7)) >> 3);
}
