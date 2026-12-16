//! DllSequence:0x00001540 sub_DllSequence_00001540
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00001540_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000218(...);

extern "C" void sub_DllSequence_00001540(Unk_sub_DllSequence_00001540_Arg0 *arg0) {
    s32 var_r0;
    s32 temp_r2;

    temp_r2 = arg0->m_30;
    var_r0 = 0;
    if (temp_r2 == 2) {
        var_r0 = 1;
    } else if (temp_r2 == 0) {
        var_r0 = 2;
    }
    sub_DllSequence_00000218(var_r0, arg0->m_20 - arg0->m_1c);
}
