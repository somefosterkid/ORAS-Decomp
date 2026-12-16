//! 0x004EA2C8 sub_main_004EA2C8
#include "types.h"
#include "main/Unk_sub_main_004EA2C8_Arg0.h"
#include "main/Unk_sub_main_004EA2C8_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_004EA2C8(Unk_sub_main_004EA2C8_Arg0_Arr *arg0, s32 arg1, u32 *arg2, u32 *arg3, u32 *arg4) {
    Unk_sub_main_004EA2C8_Arg0 *temp_r0;

    temp_r0 = &arg0->m_1b4[arg1];
    *arg2 = (u32) (temp_r0->m_0 << 0xA) >> 0x18;
    *arg3 = (u32) (temp_r0->m_0 << 6) >> 0x1C;
    *arg4 = (u32) (temp_r0->m_0 * 2) >> 0x1B;
}
