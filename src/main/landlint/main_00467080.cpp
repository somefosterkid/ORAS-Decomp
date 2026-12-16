//! 0x00467080 sub_main_00467080
#include "types.h"
#include "main/Unk_sub_main_00467080_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00467080(Unk_sub_main_00467080_Arg0 *arg0, s32 arg1, s8 arg2) {
    arg0->m_153 = arg2;
    arg0->m_150 = (u8) ((0xFE & (arg1 * 2)) | (arg0->m_150 & ~0xFE));
}
