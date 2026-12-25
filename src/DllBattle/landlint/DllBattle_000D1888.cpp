//! DllBattle:0x000D1888 sub_DllBattle_000D1888
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_00073F0C.h"
#include "DllBattle/sub_DllBattle_0006228C.h"

extern "C" s32 sub_DllBattle_000D1888(Unk_DllBattle_4614_Server *server, u32 value, u8 value2, u8 *ptr) {
    u8 value3;
    u8 value4;

    switch (value) {
    default:
    case 0:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    case 1:
    case 6:
        ptr[0] = sub_DllBattle_00073F0C(1, value2, 0);
        ptr[1] = sub_DllBattle_00073F0C(1, value2, 1);
        return 2;
    case 2:
        ptr[0] = sub_DllBattle_00073F0C(1, value2, 0);
        ptr[1] = sub_DllBattle_00073F0C(1, value2, 1);
        ptr[2] = sub_DllBattle_0006228C(server, value2, 1);
        return 3;
    case 3:
        ptr[0] = value2;
        value3 = sub_DllBattle_0006228C(server, value2, 1);
        value4 = ptr[0];
        ptr[1] = value3;
        if ((u32) value4 > (u32) value3) {
            ptr[0] = value3;
            ptr[1] = value4;
        }
        return 2;
    case 4:
    case 9:
        ptr[0] = sub_DllBattle_0006228C(server, value2, 1);
        return 1;
    case 7:
        ptr[0] = value2;
        ptr[1] = sub_DllBattle_0006228C(server, value2, 1);
        return 2;
    case 5:
    case 8:
        ptr[0] = 0U;
        ptr[1] = 1U;
        ptr[2] = 2U;
        ptr[3] = 3;
        return 4;
    }
}
