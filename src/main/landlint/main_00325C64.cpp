//! 0x00325C64 sub_main_00325C64
#include "types.h"
#include "main/Unk_sub_main_00325C64_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00325A64(...);

extern "C" Unk_sub_main_00325C64_Arg0 *sub_main_00325C64(Unk_sub_main_00325C64_Arg0 *arg0) {
    arg0->m_0 = 0;
    arg0->m_4 = 0;
    arg0->m_8 = 0;
    arg0->m_A = 0;
    arg0->m_C = 0;
    arg0->m_E = 0;
    arg0->m_10 = (s32) ((arg0->m_10 & ~0xF00 & ~0x7F) | 0xE90);
    sub_main_00325A64(arg0);
    return arg0;
}
