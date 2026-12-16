//! 0x004B29CC sub_main_004B29CC
#include "types.h"
#include "main/Unk_sub_main_004B29CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004B29CC (initial). */

extern "C" s32 sub_main_004B29D4(s32);
extern "C" s32 sub_main_004B29CC(Unk_sub_main_004B29CC_Arg0 *arg0) {
    return sub_main_004B29D4(arg0->m_4);
}
