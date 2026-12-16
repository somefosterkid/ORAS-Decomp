//! 0x004E76A0 sub_main_004E76A0
#include "types.h"
#include "main/Unk_sub_main_004E76A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E76A0(Unk_sub_main_004E76A0_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_5a;
    if ((temp_r0 != 0x1A) && (temp_r0 != 0x1B)) {
        return 0;
    }
    return 1;
}
