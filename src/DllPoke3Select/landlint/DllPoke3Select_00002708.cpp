//! DllPoke3Select:0x00002708 sub_DllPoke3Select_00002708
#include "types.h"
#include "DllPoke3Select/sub_DllPoke3Select_00000264.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000183C.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00002708_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




/* Warning: missing "bx $lr" in last block of sub_DllPoke3Select_00002708 (initial). */



// the function after this one (a tail call the linker made a NOP)
extern "C" s32 sub_DllPoke3Select_00002728(s32 a0);
extern "C" s32 sub_DllPoke3Select_00002708(Unk_sub_DllPoke3Select_00002708_Arg0 *arg0) {
    sub_DllPoke3Select_00000264(arg0);
    sub_DllPoke3Select_0000183C(arg0);
    return sub_DllPoke3Select_00002728(arg0->m_a8);
}
