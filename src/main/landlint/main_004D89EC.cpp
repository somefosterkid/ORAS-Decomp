//! 0x004D89EC sub_main_004D89EC
#include "types.h"
#include "main/Unk_sub_main_004D89EC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" u8 *sub_main_004D85F8(...);


extern "C" u16 sub_main_004D89EC(s32 arg0, u32 arg1) {
    if (arg1 >= 2U) {
        sub_00126174(0, 0, 0);
    }
    return ((Unk_sub_main_004D89EC_Ret1 *)sub_main_004D85F8(arg0, arg1))->m_18;
}
