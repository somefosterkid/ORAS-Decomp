//@flags: fpreg
//! DllBattle:0x000654BC sub_DllBattle_000654BC
#include "types.h"
#include "BattleTeamLink.h"

extern s32 data_DllBattle_000DC3D8;

static u32 FindBit(u32 v) {
    for (u32 i = 0; i < 0x20U; i++) {
        if (v & (1 << i)) return i + 1;
    }
    return 0;
}

extern "C" u8 sub_DllBattle_000654BC(u32 value, u32 value2) {
    u32 value3;
    u32 value4;

    if (value >= 0xEU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (value2 >= 0xEU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    value4 = (u32) (*((s32 *)((u8 *)(&data_DllBattle_000DC3D8) + (value * 4))) * *((s32 *)((u8 *)(&data_DllBattle_000DC3D8) + (value2 * 4)))) >> 6;
    if (value4 > 0x1000U) {
        sub_DllBattle_000003A8(0, 0, 0);
        value4 = 0x1000;
    } else if ((value4 == 0) && (value != 0) && (value2 != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
        value4 = 1;
    }
    value3 = FindBit(value4);
    if (value3 >= 0xEU) {
        sub_DllBattle_000003A8(0, 0, 0);
        value3 = 0xD;
    }
    return (u8) value3;
}
