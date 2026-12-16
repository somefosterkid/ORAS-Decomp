//! 0x0041D9F4 sub_main_0041D9F4
#include "types.h"
#include "main/Unk_sub_main_0041D9F4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00325C64(...);

extern "C" s32 sub_main_0041D9F4(Unk_sub_main_0041D9F4_Arg0 *arg0) {
    arg0->m_0 = 0;
    arg0->m_4 = 0;
    arg0->m_6 = 0;
    arg0->m_7 = 0;
    arg0->m_8 = 0;
    return sub_main_00325C64(&arg0->m_C) - 0xC;
}
