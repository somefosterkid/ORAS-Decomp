//! 0x004D88B0 sub_main_004D88B0
#include "types.h"
#include "main/Unk_sub_main_004D88B0_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_004D85F8(...);

extern "C" u32 sub_main_004D88B0(s32 arg0) {
    return (u32) (((Unk_sub_main_004D88B0_Ret1 *)sub_main_004D85F8(arg0, 0))->m_1e << 0x12) >> 0x19;
}
