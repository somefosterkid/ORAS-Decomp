//@flags: fpreg
//~ DllBattle:0x0007262C sub_DllBattle_0007262C
#include "types.h"
#include "DllBattle/Btl_PartySlots.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/sub_DllBattle_00000740.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/BtlSpecialMove.h"

extern "C" void sub_DllBattle_0007262C(Btl_MainEnv *env, Unk_DllBattle_PokeParam *mon) {
    Unk_DllBattle_PokeParam *mon_c = mon;
    s32 temp_r0_3;
    u8 *temp_r7;
    Unk_main_vtable_005DE89C *temp_sb;
    s32 temp_r0_2;
    u32 temp_r8;
    u32 temp_r8_c;
    u8 temp_r1;
    u8 temp_r6;
    u8 var_r0;
    Btl_RuleInfo *temp_r0;
    temp_r0 = env->m_info;
    temp_r1 = temp_r0->m_0;
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return;
    }
    temp_r7 = temp_r0->m_84;
    temp_sb = mon_c->m_0;
    if (temp_r7 != 0) {
        if (temp_r0->m_7c != 0) {
            Btl_MainEnv *a_43 = env;
            sub_DllBattle_00000350(a_43->m_info->m_7c->m_1f0, sub_DllBattle_00000740(temp_sb), temp_r7);
        }
        sub_DllBattle_00000260(temp_r7, temp_sb, 0);
        temp_r8 = sub_DllBattle_0007A770(mon_c->m_19);
        temp_r6 = mon_c->m_19;
        temp_r8_c = temp_r8;
        temp_r0_2 = sub_DllBattle_0007A770(temp_r6);
        if (temp_r0_2 >= 4U) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        temp_r0_3 = temp_r6 - data_DllBattle_000DB25B[temp_r0_2];
        if ((temp_r0_3 >= 0) && ((u32) temp_r0_3 < 6U)) {
            var_r0 = temp_r0_3;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
            var_r0 = 0;
        }
        if (env->m_a52[temp_r8_c][var_r0] == 0) {
            u8 *row = env->m_a52[temp_r8_c];
            row[var_r0] = 1;
            sub_DllBattle_00000358(temp_r7, sub_DllBattle_00000740(temp_sb));
        }
    }
}
