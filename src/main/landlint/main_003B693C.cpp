//! 0x003B693C sub_main_003B693C
#include "types.h"
#include "main/Unk_sub_main_003B693C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003016E0(...);

extern "C" Unk_sub_main_003B693C_Arg0 *sub_main_003B693C(Unk_sub_main_003B693C_Arg0 *arg0) {
    u8 *temp_r5;

    sub_main_003016E0(arg0, 0x80);
    sub_main_003016E0(&arg0->m_80, 0x100);
    sub_main_003016E0(&arg0->m_180, 0x100);
    temp_r5 = &arg0->m_280;
    sub_main_003016E0(temp_r5, 0x80);
    sub_main_003016E0(temp_r5 + 0x80, 0x100);
    sub_main_003016E0(temp_r5 + 0x180, 0x100);
    arg0->m_520 = 0;
    arg0->m_500 = 0;
    return arg0;
}
