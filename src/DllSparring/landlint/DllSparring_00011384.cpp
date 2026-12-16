//! DllSparring:0x00011384 sub_DllSparring_00011384
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00011384_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_000005C0(...);

extern "C" void sub_DllSparring_00011384(Unk_sub_DllSparring_00011384_Arg0 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg0->m_10;
    if (temp_r1 != -1) {
        sub_DllSparring_000005C0(arg0->m_8, temp_r1, arg1, arg0->m_c);
    }
}
