//! 0x00410EB8 sub_main_00410EB8
#include "types.h"
#include "main/Unk_sub_main_00410EB8_Arg0.h"
#include "main/Unk_sub_main_00410EB8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00410EB8(Unk_sub_main_00410EB8_Arg0 *arg0, Unk_sub_main_00410EB8_Arg1 *arg1) {
    s32 temp_r2;

    temp_r2 = (arg0->m_c & ~0x700 & ~0xFE) | (-0x1F801 & (arg1->m_0 * 2));
    arg0->m_c = temp_r2;
    arg0->m_c = (s32) ((0x3F800 & (arg1->m_2 << 0xB)) | (temp_r2 & ~0x3F800));
}
