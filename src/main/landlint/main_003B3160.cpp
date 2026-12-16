//! 0x003B3160 sub_main_003B3160
#include "types.h"
#include "main/Unk_sub_main_003B3160_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003B3160 (initial). */

extern "C" s32 sub_main_003B3168(s32);
extern "C" s32 sub_main_003B3160(Unk_sub_main_003B3160_Arg0 *arg0) {
    return sub_main_003B3168(arg0->m_c);
}
