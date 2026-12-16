//! 0x004AA990 sub_main_004AA990
#include "types.h"
#include "main/Unk_sub_main_004AA990_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004AA990 (initial). */

extern "C" s32 sub_main_004AA998(s32);
extern "C" s32 sub_main_004AA990(Unk_sub_main_004AA990_Arg0 *arg0) {
    return sub_main_004AA998(arg0->m_4);
}
