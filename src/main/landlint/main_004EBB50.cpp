//! 0x004EBB50 sub_main_004EBB50
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_004EBB50_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_004EBB50(Unk_sub_main_004EBB50_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    if (arg1 == 0) {
        var_r0 = 1;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg1 != 1) {
        sub_00126174(0, 0, 0);
        var_r0 = 0;
        return var_r0;
    }
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    return arg0->m_8 & 1;
}
