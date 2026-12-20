//! 0x001869D4 sub_main_001869D4
#include "types.h"
#include "proto/sub_main_0018BF88.h"
#include "proto/sub_main_00186E38.h"
#include "main/Unk_main_struct_00180A68_A2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_001869D4(Unk_main_struct_00180A68_A2 *arg0, s8 arg1) {
    s32 var_r0;

    if ((arg0->m_c == 0) || (arg0->m_d != -1)) {
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 0;
    }
    var_r0 = sub_main_0018BF88(sub_main_00186E38(), 1, arg1);
    if (var_r0 != 0) {
        var_r0 = 1;
        arg0->m_d = arg1;
    }
    return var_r0;
}
