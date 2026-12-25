//! 0x003B35CC sub_main_003B35CC
#include "types.h"
#include "main/sub_main_003B35D4.h"
#include "main/Unk_sub_main_003B35CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003B35CC (initial). */

extern "C" void sub_main_003B35CC(Unk_sub_main_003B35CC_Arg0 *arg0, bool flag) {
    sub_main_003B35D4(arg0->m_c, flag);
}
