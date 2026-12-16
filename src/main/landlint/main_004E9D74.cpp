//! 0x004E9D74 sub_main_004E9D74
#include "types.h"
#include "main/Unk_sub_main_004E9D74_Arg0_4.h"
#include "main/Unk_sub_main_004E9D74_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0011F074(...);

extern "C" u16 sub_main_004E9D74(Unk_sub_main_004E9D74_Arg0 *arg0) {
    if (arg0->m_4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    return arg0->m_4->m_3d4;
}
