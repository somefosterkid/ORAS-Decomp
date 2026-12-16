//! DllPssCharaMenu:0x00003504 sub_DllPssCharaMenu_00003504
#include "types.h"
#include "proto/sub_DllPssCharaMenu_00000630.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00003504_temp_r4_4.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00003504_temp_r0_0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00003504_temp_r0.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00003504_temp_r4.h"
#include "DllPssCharaMenu/Unk_sub_DllPssCharaMenu_00003504_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssCharaMenu_000007C4(...);


extern "C" s32 sub_DllPssCharaMenu_00003504(Unk_sub_DllPssCharaMenu_00003504_Arg0 *arg0, s32 af_p1, s32 af_p2, s32 af_p3) {
    s32 temp_r5;
    Unk_sub_DllPssCharaMenu_00003504_temp_r0 *temp_r0;
    Unk_sub_DllPssCharaMenu_00003504_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    temp_r5 = sub_DllPssCharaMenu_000007C4(temp_r4, af_p1, af_p2, af_p3);
    temp_r0 = temp_r4->m_c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_20(temp_r0);
    }
    sub_DllPssCharaMenu_00000630(temp_r4->m_4->m_0);
    if (temp_r5 != 0) {
        return 0;
    }
    return 1;
}
