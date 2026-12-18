//! 0x004E0840 sub_main_004E0840
#include "types.h"
#include "main/Unk_sub_main_004E0840_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_004E0840(Unk_sub_main_004E0840_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_59;
    if (temp_r0 == 9) {
        return 9.0f;
    }
    if (temp_r0 == 0xD) {
        return 5.4f;
    }
    if ((u32) (temp_r0 - 0xB) <= 3U) {
        return 3.5f;
    }
    return 5.0f;
}
