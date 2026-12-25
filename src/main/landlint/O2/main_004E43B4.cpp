//@flags: O2
//! 0x004E43B4 sub_main_004E43B4
#include "types.h"
#include "main/Unk_sub_main_004E43B4_Arg0_89C.h"
#include "main/Unk_sub_main_004E43B4_Arg0.h"
#include "main/sub_main_004E43CC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004E43B4 (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_004E43B4(Unk_sub_main_004E43B4_Arg0 *arg0) {
    Unk_004E43CC *table = arg0->m_89c->m_8;
    return sub_main_004E43CC(table, 1, arg0->m_c);
}
