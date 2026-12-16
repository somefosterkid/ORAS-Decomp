//! DllTitle:0x000127B0 sub_DllTitle_000127B0
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_000127B0_Arg0.h"
#include "DllTitle/Unk_sub_DllTitle_000127B0_temp_r5.h"
#include "DllTitle/Unk_sub_DllTitle_000127B0_Ret1.h"
#include "DllTitle/Unk_sub_DllTitle_000127B0_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllTitle_0000E3D8(...);
extern "C" u8 *sub_DllTitle_0000E4C0(...);


extern "C" s32 sub_DllTitle_000127B0(Unk_sub_DllTitle_000127B0_Arg0 *arg0, s32 arg1, s32 *arg2) {
    s32 var_r0;
    Unk_sub_DllTitle_000127B0_temp_r0 *temp_r0;
    Unk_sub_DllTitle_000127B0_temp_r5 *temp_r5;

    if (arg0 == 0) {
        var_r0 = 1;
        *arg2 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    temp_r5 = ((Unk_sub_DllTitle_000127B0_Ret1 *)sub_DllTitle_0000E4C0(arg0->m_4))->m_10;
    if ((temp_r5 != 0) && (temp_r5->m_38 != 0)) {
        temp_r0 = (Unk_sub_DllTitle_000127B0_temp_r0 *)sub_DllTitle_0000E3D8(temp_r5);
        if ((temp_r0 == 0) || (temp_r0->m_11 != 0)) {
            { var_r0 = 0xE; *arg2 = 0; return var_r0; }
        }
        *arg2 = temp_r5->m_38;
        return 0;
    }
    var_r0 = 0xE;
    *arg2 = 0;
    return var_r0;
}
