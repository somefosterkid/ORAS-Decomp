//! 0x001E87C4 sub_main_001E87C4
#include "types.h"
#include "main/Unk_sub_main_001E87C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00173F0C(...);

extern "C" s32 sub_main_001E87C4(Unk_sub_main_001E87C4_Arg0 *arg0) {
    if (sub_main_00173F0C(arg0, 0x25A, 0xFFFF) == arg0->m_25A) {
        return 1;
    }
    return 0;
}
