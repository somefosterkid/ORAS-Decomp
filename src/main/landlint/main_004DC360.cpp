//! 0x004DC360 sub_main_004DC360
#include "types.h"
#include "main/Unk_sub_main_004DC360_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004DC360(Unk_sub_main_004DC360_Arg0 *arg0) {
    u16 temp_r0;

    temp_r0 = arg0->m_14;
    if ((temp_r0 != 2) && (temp_r0 != 0x14)) {
        return 0;
    }
    return 1;
}
