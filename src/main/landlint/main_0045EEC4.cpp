//! 0x0045EEC4 sub_main_0045EEC4
#include "types.h"
#include "main/Unk_sub_main_0045EEC4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0045EEC4(Unk_sub_main_0045EEC4_Arg0 *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->m_B + 1;
    arg0->m_B = temp_r1;
    if ((u32) temp_r1 >= 0xAU) {
        return 0;
    }
    return 1;
}
