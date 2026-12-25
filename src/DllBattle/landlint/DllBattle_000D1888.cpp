//! DllBattle:0x000D1888 sub_DllBattle_000D1888
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_00073F0C.h"
#include "DllBattle/sub_DllBattle_0006228C.h"

extern "C" s32 sub_DllBattle_000D1888(Unk_DllBattle_4614_Server *arg0, u32 arg1, u8 arg2, u8 *arg3) {
    u8 temp_r0;
    u8 temp_r1;

    switch (arg1) {
    default:
    case 0:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    case 1:
    case 6:
        arg3[0] = sub_DllBattle_00073F0C(1, arg2, 0);
        arg3[1] = sub_DllBattle_00073F0C(1, arg2, 1);
        return 2;
    case 2:
        arg3[0] = sub_DllBattle_00073F0C(1, arg2, 0);
        arg3[1] = sub_DllBattle_00073F0C(1, arg2, 1);
        arg3[2] = sub_DllBattle_0006228C(arg0, arg2, 1);
        return 3;
    case 3:
        arg3[0] = arg2;
        temp_r0 = sub_DllBattle_0006228C(arg0, arg2, 1);
        temp_r1 = arg3[0];
        arg3[1] = temp_r0;
        if ((u32) temp_r1 > (u32) temp_r0) {
            arg3[0] = temp_r0;
            arg3[1] = temp_r1;
        }
        return 2;
    case 4:
    case 9:
        arg3[0] = sub_DllBattle_0006228C(arg0, arg2, 1);
        return 1;
    case 7:
        arg3[0] = arg2;
        arg3[1] = sub_DllBattle_0006228C(arg0, arg2, 1);
        return 2;
    case 5:
    case 8:
        arg3[0] = 0U;
        arg3[1] = 1U;
        arg3[2] = 2U;
        arg3[3] = 3;
        return 4;
    }
}
