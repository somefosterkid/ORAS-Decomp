//! 0x004D1BFC sub_main_004D1BFC
#include "types.h"
#include "main/Unk_sub_main_004D1BFC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004D1BFC (initial). */

extern "C" s32 sub_main_004D1C04(s32);
extern "C" s32 sub_main_004D1BFC(Unk_sub_main_004D1BFC_Arg0 *arg0) {
    return sub_main_004D1C04(arg0->m_c);
}
