//! DllSparring:0x00011474 sub_DllSparring_00011474
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00011474_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000238(...);
extern "C" s32 sub_DllSparring_00000830(...);


extern "C" void sub_DllSparring_00011474(Unk_sub_DllSparring_00011474_Arg0 *arg0, s32 arg1) {
    if ((arg0->m_10 != 0) || (sub_DllSparring_00000238(0, 0, 0), (arg0->m_10 != 0))) {
        sub_DllSparring_00000830(arg0->m_10, arg1, 1);
    }
}
