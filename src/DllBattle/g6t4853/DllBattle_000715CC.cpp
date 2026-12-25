//! DllBattle:0x000715CC sub_DllBattle_000715CC
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_HitCheck.h"
#include "proto/sub_DllBattle_000715CC.h"

extern "C" void sub_DllBattle_000715CC(void) {
    s32 var_r1;
    s32 var_r1_2;
    if ((var_r1 = data_DllBattle_000073D4.m_top) != 0) {
        for (;;) {
            u16 temp_r1 = (u16) var_r1;
            if ((u32) temp_r1 >= 0x60U) {
                break;
            }
            if (data_DllBattle_000073D4.m_label[temp_r1] == 0) {
                break;
            }
            var_r1 = temp_r1 + 1;
            data_DllBattle_000073D4.m_label[temp_r1] = 0;
        }
        s32 temp_r1_2 = data_DllBattle_000073D4.m_top - 1;
        data_DllBattle_000073D4.m_top = temp_r1_2;
        data_DllBattle_000073D4.m_label[temp_r1_2] = 0;
        var_r1_2 = data_DllBattle_000073D4.m_top;
        while (var_r1_2 != 0) {
            var_r1_2 -= 1;
            data_DllBattle_000073D4.m_top = var_r1_2;
            if (data_DllBattle_000073D4.m_label[var_r1_2] == 1) {
                data_DllBattle_000073D4.m_top = var_r1_2 + 1;
                break;
            }
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
