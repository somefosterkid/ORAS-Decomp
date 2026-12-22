//! 0x004E7584 sub_main_004E7584
#include "types.h"
#include "main/Unk_main_struct_004E7584.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E7584(Unk_main_struct_004E7584 *arg0) {
    s32 temp_r0;
    u32 temp_r0_2;
    u8 temp_r1;

    temp_r1 = arg0->m_c3;
    if ((temp_r1 != 1) && (temp_r1 != 0)) {
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0 = arg0->m_8c;
    temp_r0_2 = temp_r0 & 3;
    if (((u32) (temp_r0 << 0x11) >> 0x18) == 4) {
        if (!(temp_r0_2 >= 3U)) {
          /* Duplicate return node #8. Try simplifying control flow for better match */
          return 1;
        }
        else {
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 0;
        }
    }
    if (temp_r0_2 != 0) {
        return 0;
    }
    return 1;
}
