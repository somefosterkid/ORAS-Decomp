//! DllBattle:0x00073F0C sub_DllBattle_00073F0C
#include "types.h"
#include "BattleTeamLink.h"

extern "C" u8 sub_DllBattle_00073F0C(u32 arg0, s32 arg1, u32 arg2) {
    u8 var_r0;
    switch (arg0) {
        case 0:
        if (arg2 != 0) sub_DllBattle_000003A8(0, 0, 0);
        break;
        case 1:
        if (arg2 >= 2U) sub_DllBattle_000003A8(0, 0, 0);
        break;
        case 2:
        if (arg2 >= 3U) sub_DllBattle_000003A8(0, 0, 0);
        break;
        case 3:
        if (arg2 != 0) sub_DllBattle_000003A8(0, 0, 0);
        break;
        default:
        sub_DllBattle_000003A8(0, 0, 0);
        break;
        case 4:
        break;
    }
    if (!(arg1 & 1)) {
        var_r0 = (arg2 * 2) + 1;
    } else {
        var_r0 = arg2 * 2;
    }
    return var_r0;
}
