//! DllSparring:0x00016CE4 sub_DllSparring_00016CE4
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016CE4_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00016CE4_temp_r0.h"
#include "DllSparring/Unk_sub_DllSparring_00016CE4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000238(...);

extern "C" void sub_DllSparring_00016CE4(Unk_sub_DllSparring_00016CE4_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllSparring_00016CE4_temp_r0 *temp_r0;

    if ((arg0->m_C != 0) || (sub_DllSparring_00000238(0, 0, 0), (arg0->m_C != 0))) {
        temp_r0 = arg0->m_C;
        temp_r0->m_0->m_28((u8 **)temp_r0, arg1);
    }
}
