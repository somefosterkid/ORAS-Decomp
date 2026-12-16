//! DllCommendation:0x00000F5C sub_DllCommendation_00000F5C
#include "types.h"
#include "DllCommendation/Unk_sub_DllCommendation_00000F5C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllCommendation_00000328(...);

extern "C" void sub_DllCommendation_00000F5C(Unk_sub_DllCommendation_00000F5C_Arg0 *arg0) {
    sub_DllCommendation_00000328(arg0->m_5c, arg0->m_58, 0);
    sub_DllCommendation_00000328(arg0->m_5c, arg0->m_58, 1);
}
