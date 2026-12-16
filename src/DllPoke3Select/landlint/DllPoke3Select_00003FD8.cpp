//! DllPoke3Select:0x00003FD8 sub_DllPoke3Select_00003FD8
#include "types.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00003FD8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllPoke3Select_00003FD8 (initial). */

extern "C" s32 sub_DllPoke3Select_00003FE0(s32);
extern "C" s32 sub_DllPoke3Select_00003FD8(Unk_sub_DllPoke3Select_00003FD8_Arg0 *arg0) {
    return sub_DllPoke3Select_00003FE0(arg0->m_84);
}
