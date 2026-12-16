//! DllSparring:0x00016D88 sub_DllSparring_00016D88
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016D88_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00016D88_temp_r0.h"
#include "DllSparring/Unk_sub_DllSparring_00016D88_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSparring_00016D88(Unk_sub_DllSparring_00016D88_Arg0 *arg0) {
    s32 var_r1;
    Unk_sub_DllSparring_00016D88_temp_r0 *temp_r0;

    temp_r0 = arg0->m_c;
    var_r1 = 1;
    if (temp_r0 != 0) {
        var_r1 = temp_r0->m_0->m_14(temp_r0);
    }
    return var_r1;
}
