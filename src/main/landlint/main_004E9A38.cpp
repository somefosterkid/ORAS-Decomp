//! 0x004E9A38 sub_main_004E9A38
#include "types.h"
#include "main/Unk_sub_main_004E9A38_Arg0_4.h"
#include "main/Unk_sub_main_004E9A38_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0011F074(...);

extern "C" u8 sub_main_004E9A38(Unk_sub_main_004E9A38_Arg0 *arg0) {
    if (arg0->m_4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    return arg0->m_4->m_328;
}
