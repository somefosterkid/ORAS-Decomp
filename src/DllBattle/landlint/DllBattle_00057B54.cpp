//! DllBattle:0x00057B54 sub_DllBattle_00057B54
#include "types.h"
#include "proto/sub_DllBattle_00001750.h"
#include "proto/sub_DllBattle_00001758.h"
#include "DllBattle/Unk_sub_DllBattle_00057B54_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_00057B54_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_00057B54_temp_r0_2_0.h"
#include "DllBattle/Unk_sub_DllBattle_00057B54_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_00057B54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000001D0(...);



extern s32 data_DllBattle_000E5E8C;

extern "C" s32 sub_DllBattle_00057B54(Unk_sub_DllBattle_00057B54_Arg0 *arg0) {
    Unk_sub_DllBattle_00057B54_temp_r0 *temp_r0;
    Unk_sub_DllBattle_00057B54_temp_r0_2 *temp_r0_2;

    arg0->m_0 = &data_DllBattle_000E5E8C;
    sub_DllBattle_00001750(&arg0->m_4);
    temp_r0 = arg0->m_14;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_14 = 0;
    }
    temp_r0_2 = arg0->m_18;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_18 = 0;
    }
    if (arg0->m_c != 0) {
        sub_DllBattle_000001D0(arg0->m_c);
        arg0->m_c = 0;
    }
    if (arg0->m_10 != 0) {
        sub_DllBattle_000001D0(arg0->m_10);
        arg0->m_10 = 0;
    }
    return sub_DllBattle_00001758(&arg0->m_4) - 4;
}
