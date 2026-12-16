//! DllSparring:0x000133D4 sub_DllSparring_000133D4
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_000133D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000750(...);
extern "C" s32 sub_DllSparring_000008C0(...);


extern "C" void sub_DllSparring_000133D4(Unk_sub_DllSparring_000133D4_Arg0 *arg0) {
    sub_DllSparring_000008C0(arg0->m_8, &arg0->m_c);
    sub_DllSparring_00000750(arg0->m_8, 0xF1);
}
