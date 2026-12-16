//! 0x003B3984 sub_main_003B3984
#include "types.h"
#include "main/Unk_sub_main_003B3984_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003B3984 (initial). */

extern "C" s32 sub_main_003B398C(s32);
extern "C" s32 sub_main_003B3984(Unk_sub_main_003B3984_Arg0 *arg0) {
    return sub_main_003B398C(arg0->m_c);
}
