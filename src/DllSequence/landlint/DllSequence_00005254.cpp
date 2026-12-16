//! DllSequence:0x00005254 sub_DllSequence_00005254
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00005254_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000308(...);
extern "C" s32 sub_DllSequence_00000310(...);


extern "C" void sub_DllSequence_00005254(Unk_sub_DllSequence_00005254_Arg0 *arg0) {
    if (arg0->m_1c == arg0->m_20) {
        return;
    }
    if (arg0->m_38 != 0) {
        sub_DllSequence_00000308(arg0->m_38);
        sub_DllSequence_00000310(1);
    }
}
