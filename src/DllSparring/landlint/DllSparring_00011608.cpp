//! DllSparring:0x00011608 sub_DllSparring_00011608
#include "types.h"
#include "DllSparring/sub_DllSparring_00000238.h"
#include "DllSparring/Unk_sub_DllSparring_00011608_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSparring_00000850(s32, s32, f32);


extern "C" void sub_DllSparring_00011608(Unk_sub_DllSparring_00011608_Arg0 *arg0, s32 arg1, f32 arg_s0) {
    if ((arg0->m_10 != 0) || (sub_DllSparring_00000238(0, 0, 0), (arg0->m_10 != 0))) {
        sub_DllSparring_00000850(arg0->m_10, arg1, arg_s0);
    }
}
