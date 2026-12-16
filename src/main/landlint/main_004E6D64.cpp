//! 0x004E6D64 sub_main_004E6D64
#include "types.h"
#include "main/Unk_sub_main_004E6D64_Arg0.h"
#include "main/Unk_sub_main_004E6D64_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E6D64(Unk_sub_main_004E6D64_Arg0 *arg0, Unk_sub_main_004E6D64_Arg1 *arg1) {
    s32 var_r0;

    if ((arg0->m_0 == arg1->m_0) && (arg0->m_2 == arg1->m_2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0 ^ 1;
}
