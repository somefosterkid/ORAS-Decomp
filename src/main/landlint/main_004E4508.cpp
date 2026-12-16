//! 0x004E4508 sub_main_004E4508
#include "types.h"
#include "main/Unk_sub_main_004E4508_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0011F074(...);

extern "C" s32 sub_main_004E4508(Unk_sub_main_004E4508_Arg0 *arg0) {
    if ((u32) arg0->m_1E >= (u32) arg0->m_18) {
        sub_main_0011F074(0, 0, 0);
    }
    return arg0->m_14 + (arg0->m_1E * 4);
}
