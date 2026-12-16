//! DllSequence:0x00007DD8 sub_DllSequence_00007DD8
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00007DD8_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_00007DD8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000430(...);
extern "C" s32 sub_DllSequence_00000538(...);


extern "C" void sub_DllSequence_00007DD8(Unk_sub_DllSequence_00007DD8_Arg0 *arg0) {
    if (arg0->m_c->m_304 == 0) {
        sub_DllSequence_00000538(0, 0, 0);
    }
    if (arg0->m_c->m_305 != 0) {
        sub_DllSequence_00000430(arg0->m_54, &arg0->m_58);
    }
}
