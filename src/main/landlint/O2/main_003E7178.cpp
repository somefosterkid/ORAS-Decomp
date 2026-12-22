//@flags: O2
//! 0x003E7178 sub_main_003E7178
#include "types.h"
#include "main/sub_main_003E7188.h"
#include "Unk_main_vtable_005DF188.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003E7178 (initial). */


extern "C" s32 sub_main_003E7178(Unk_main_vtable_005DF188 *arg0) {
    arg0->m_9 = 0;
    return sub_main_003E7188(arg0->m_4);
}
