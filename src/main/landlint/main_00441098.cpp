//! 0x00441098 sub_main_00441098
#include "types.h"
#include "main/Unk_sub_main_00441098_Arg0_28_1C.h"
#include "main/Unk_sub_main_00441098_Arg0_28.h"
#include "main/Unk_sub_main_00441098_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_00441098 (initial). */

extern "C" s32 sub_main_004410A8(s32);
extern "C" s32 sub_main_00441098(Unk_sub_main_00441098_Arg0 *arg0) {
    return sub_main_004410A8(arg0->m_28->m_1c->m_1ac);
}
