//! 0x004E7168 sub_main_004E7168
#include "types.h"
#include "main/Unk_sub_main_004E7168_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E7168(Unk_sub_main_004E7168_Arg0 *arg0) {
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r1;

    temp_r1 = arg0->m_5A;
    if ((temp_r1 != 0x1A) && (temp_r1 != 0x1B)) {
        var_r0 = arg0->m_50 << 0x10;
    } else {
        var_r0 = arg0->m_5C << 0xB;
    }
    temp_r0 = var_r0 >> 0x18;
    if ((temp_r0 != 0x80) && (temp_r0 != 0x81)) {
        return 0;
    }
    return 1;
}
