//! DllSequence:0x0000B84C sub_DllSequence_0000B84C
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000B84C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000007D8(s32, f32);

extern "C" void sub_DllSequence_0000B84C(Unk_sub_DllSequence_0000B84C_Arg0 *arg0) {
    if (arg0->m_1c != arg0->m_20) {
        sub_DllSequence_000007D8(0, arg0->m_2c);
        sub_DllSequence_000007D8((arg0->m_20 - arg0->m_1c) * 2, arg0->m_30);
    }
}
