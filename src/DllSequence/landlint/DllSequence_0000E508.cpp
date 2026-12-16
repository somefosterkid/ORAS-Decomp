//! DllSequence:0x0000E508 sub_DllSequence_0000E508
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000E508_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001A8(...);
extern "C" s32 sub_DllSequence_000001D8(...);


extern "C" void sub_DllSequence_0000E508(Unk_sub_DllSequence_0000E508_Arg0 *arg0, s32 arg1) {
    s32 sp0;

    sub_DllSequence_000001D8(arg1, &sp0, 1);
    arg0->m_2B = (s8) sp0;
    sub_DllSequence_000001A8(arg1, &arg0->m_2C, 1);
}
