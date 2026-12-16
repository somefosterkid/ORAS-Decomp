//! 0x004EA744 sub_main_004EA744
#include "types.h"
#include "main/Unk_sub_main_004EA744_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_004EA744(Unk_sub_main_004EA744_Arg0 *arg0) {
    u32 temp_r0;

    temp_r0 = arg0->m_198;
    if (temp_r0 > 0x64U) {
        return 0U;
    }
        return (u8) (0x64 - temp_r0);
    return 0U;
}
