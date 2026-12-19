//! 0x004E755C sub_main_004E755C
#include "types.h"
#include "main/Unk_sub_main_004E755C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E755C(Unk_sub_main_004E755C_Arg0 *arg0) {
    u8 temp_r1;
    temp_r1 = arg0->m_c3;
    if ((temp_r1 != 1) && (temp_r1 != 0)) {
        return 0;
    }
    if (arg0->m_80 == 0) {
        return 1;
    }
    return 0;
}
