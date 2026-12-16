//! 0x00484DC8 sub_main_00484DC8
#include "types.h"
#include "main/Unk_sub_main_00484DC8_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_00395F0C(...);

extern "C" void sub_main_00484DC8(void) {
    Unk_sub_main_00484DC8_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_00484DC8_temp_r0 *)sub_main_00395F0C();
    temp_r0->m_24 = -1;
    temp_r0->m_25 = -1;
    temp_r0->m_26 = -1;
    temp_r0->m_27 = -1;
}
