//! DllBattle:0x000655BC sub_DllBattle_000655BC
#include "types.h"
#include "proto/sub_DllBattle_000655BC.h"
#include "BattleTeamLink.h"
#include "gdata/main.h"
#include "DllBattle/data_DllBattle_000DB428.h"

extern "C" s32 sub_DllBattle_000655BC(s32 param_1, s32 param_2) {
    u8 effect;
    s8 reverse;
    if (param_1 == 0x12 || param_2 == 0x12) {
        return 7;
    }
    effect = data_000DB428[param_1][param_2];
    reverse = data_001092B0[1];
    switch (effect) {
    case 0:
        {
            if (reverse == 0) {
                return 0;
            }
        }
        break;
    case 2:
        {
            if (reverse == 0) {
                return 6;
            }
        }
        break;
    default:
        {
            if (effect == 4) {
                return 7;
            }
            if (effect != 8) {
                sub_DllBattle_000003A8(0, 0, 0);
                return 0;
            }
            if (reverse != 0) {
                return 6;
            }
        }
        break;
    }
    return 8;
}
