//! DllPoke3Select:0x00002B44 sub_DllPoke3Select_00002B44
#include "types.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00002B44_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllPoke3Select_00002B44 (initial). */

extern "C" s32 sub_DllPoke3Select_00002B4C(s32);
extern "C" s32 sub_DllPoke3Select_00002B44(Unk_sub_DllPoke3Select_00002B44_Arg0 *arg0) {
    return sub_DllPoke3Select_00002B4C(arg0->m_7c);
}
