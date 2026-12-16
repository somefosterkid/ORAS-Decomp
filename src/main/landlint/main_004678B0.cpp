//! 0x004678B0 sub_main_004678B0
#include "types.h"
#include "main/Unk_sub_main_004678B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0011F074(...);

extern "C" void sub_main_004678B0(Unk_sub_main_004678B0_Arg0 *arg0, s32 arg1) {
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    arg0->m_8 = (s32) ((arg0->m_8 & ~0xC000 & ~0x3FC0) | (-0x3F0001 & (arg1 << 6)));
}
