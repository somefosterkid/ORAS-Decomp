//! DllBattle:0x000715CC sub_DllBattle_000715CC
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_HitCheck.h"
#include "proto/sub_DllBattle_000715CC.h"

extern "C" void sub_DllBattle_000715CC(void) {
    s32 value;
    s32 index;
    if ((value = data_DllBattle_000073D4.m_top) != 0) {
        for (;;) {
            u16 index2 = (u16) value;
            if ((u32) index2 >= 0x60U) {
                break;
            }
            if (data_DllBattle_000073D4.m_label[index2] == 0) {
                break;
            }
            value = index2 + 1;
            data_DllBattle_000073D4.m_label[index2] = 0;
        }
        s32 index3 = data_DllBattle_000073D4.m_top - 1;
        data_DllBattle_000073D4.m_top = index3;
        data_DllBattle_000073D4.m_label[index3] = 0;
        index = data_DllBattle_000073D4.m_top;
        while (index != 0) {
            index -= 1;
            data_DllBattle_000073D4.m_top = index;
            if (data_DllBattle_000073D4.m_label[index] == 1) {
                data_DllBattle_000073D4.m_top = index + 1;
                break;
            }
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
