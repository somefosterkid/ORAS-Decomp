//! 0x00105DCC sub_main_00105DCC
//@flags: thumb
#include "types.h"
#include "main/Unk_sub_main_00105DCC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00105DCC(Unk_sub_main_00105DCC_Arg0 *arg0, s32 arg1) {
    u32 temp_r2;
    u32 temp_r2_c;

    temp_r2 = arg0->m_10;
    temp_r2_c = temp_r2;
    if (arg1 != 0) {
        arg0->m_10 = (u32) (temp_r2_c | 1);
        return;
    }
    arg0->m_10 = (u32) ((temp_r2_c >> 1) * 2);
}
