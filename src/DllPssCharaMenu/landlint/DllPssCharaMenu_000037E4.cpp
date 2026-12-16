//! DllPssCharaMenu:0x000037E4 sub_DllPssCharaMenu_000037E4
#include "types.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000370.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000037E4_temp_r0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_000037E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllPssCharaMenu_000037E4(Unk_sub_DllPssCharaMenu_000037E4_Arg0 *arg0, s32 arg1, s8 arg2) {
    Unk_sub_DllPssCharaMenu_000037E4_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllPssCharaMenu_000037E4_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllPssCharaMenu_000037E4_temp_r0, m_74));
    if (temp_r0->m_be != 0) {
        return 0;
    }
    temp_r0->m_b5 = arg2;
    return sub_DllPssCharaMenu_00000370(temp_r0->m_ec, arg1, arg2);
}
