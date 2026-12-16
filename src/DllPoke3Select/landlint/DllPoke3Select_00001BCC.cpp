//! DllPoke3Select:0x00001BCC sub_DllPoke3Select_00001BCC
#include "types.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00001BCC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPoke3Select_00000394(...);
extern "C" s32 sub_DllPoke3Select_0000039C(...);


extern "C" void sub_DllPoke3Select_00001BCC(Unk_sub_DllPoke3Select_00001BCC_Arg0 *arg0) {
    sub_DllPoke3Select_00000394(arg0->m_5c, arg0->m_58, 0);
    sub_DllPoke3Select_0000039C(arg0->m_b8);
}
