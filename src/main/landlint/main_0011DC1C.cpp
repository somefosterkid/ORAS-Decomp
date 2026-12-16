//! 0x0011DC1C sub_main_0011DC1C
#include "types.h"
#include "main/Unk_sub_main_0011DC1C_Arg0_0.h"
#include "main/Unk_sub_main_0011DC1C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0011DC1C(Unk_sub_main_0011DC1C_Arg0 *arg0, u32 arg1) {
    s32 temp_r0;

    temp_r0 = arg0->m_0->m_c;
    if (arg1 >= 2U) {
        return temp_r0 + 8;
    }
    return temp_r0 + (arg1 * 0x1D4) + 8;
}
