//! 0x004EA240 sub_main_004EA240
#include "types.h"
#include "main/Unk_sub_main_004EA240_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u32 sub_main_004EA240(Unk_sub_main_004EA240_Arg0 *arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (arg0->m_4 << 0x18) >> 0x1C;
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        return 0U;
    }
    return temp_r0;
}
