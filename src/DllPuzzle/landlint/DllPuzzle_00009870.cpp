//! DllPuzzle:0x00009870 sub_DllPuzzle_00009870
#include "types.h"
#include "proto/sub_DllPuzzle_00000998.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_4_0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_4.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_3_0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_3.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_2_0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_2.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0_0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_temp_r0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00009870_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPuzzle_000002C8(...);
extern "C" s32 sub_DllPuzzle_000009A0(...);
extern "C" s32 sub_DllPuzzle_000009A8(...);
extern "C" s32 sub_DllPuzzle_000009B0(...);
extern "C" s32 sub_DllPuzzle_000009B8(...);
extern "C" s32 sub_DllPuzzle_000009C0(...);
extern "C" s32 sub_DllPuzzle_000009C8(...);









extern "C" Unk_sub_DllPuzzle_00009870_Arg0 *sub_DllPuzzle_00009870(Unk_sub_DllPuzzle_00009870_Arg0 *arg0) {
    Unk_sub_DllPuzzle_00009870_temp_r0 *temp_r0;
    Unk_sub_DllPuzzle_00009870_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPuzzle_00009870_temp_r0_3 *temp_r0_3;
    Unk_sub_DllPuzzle_00009870_temp_r0_4 *temp_r0_4;

    sub_DllPuzzle_00000998(arg0->m_28);
    if (arg0->m_28 != 0) {
        sub_DllPuzzle_000009A0(arg0->m_28);
        _ZdlPv();
    }
    temp_r0 = arg0->m_3c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_3c = 0;
    }
    temp_r0_2 = arg0->m_34;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_34 = 0;
    }
    temp_r0_3 = arg0->m_30;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_30 = 0;
    }
    if (arg0->m_24 != 0) {
        sub_DllPuzzle_000009A8(arg0->m_24);
        _ZdlPv();
    }
    temp_r0_4 = arg0->m_20;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    if (arg0->m_1c != 0) {
        sub_DllPuzzle_000009B0(arg0->m_1c);
        _ZdlPv();
    }
    if (arg0->m_18 != 0) {
        sub_DllPuzzle_000009B8();
        _ZdlPv();
    }
    s32 afret0 = sub_DllPuzzle_000002C8(arg0->m_14);
    s32 afret1 = sub_DllPuzzle_000009C0(afret0);
    sub_DllPuzzle_000009C8(afret1);
    return arg0;
}
