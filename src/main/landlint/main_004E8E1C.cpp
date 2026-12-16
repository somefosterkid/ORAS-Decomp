//! 0x004E8E1C sub_main_004E8E1C
#include "types.h"
#include "main/Unk_sub_main_004E8E1C_temp_r1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_004E8E1C(s32 arg0, u32 arg1) {
    u8 var_r0;
    Unk_sub_main_004E8E1C_temp_r1 *temp_r1;

    var_r0 = 0;
    if (arg1 < 0x18U) {
        temp_r1 = (Unk_sub_main_004E8E1C_temp_r1 *)((u8 *) (arg0 + (arg1 * 0x108) + 0x104));
        if (temp_r1 != 0) {
            var_r0 = temp_r1->m_51;
        }
    }
    return var_r0;
}
