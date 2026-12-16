//! 0x003B3BFC sub_main_003B3BFC
#include "types.h"
#include "main/sub_main_003B3C04.h"
#include "main/Unk_sub_main_003B3BFC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003B3BFC (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_003B3BFC(Unk_sub_main_003B3BFC_Arg0 *arg0) {
    return sub_main_003B3C04(arg0->m_c);
}
