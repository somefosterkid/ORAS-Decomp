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

extern "C" u8 sub_DllBattle_000654BC(u32 arg0, u32 arg1) {
    u32 var_r0;
    u32 var_r1;

    if (arg0 >= 0xEU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (arg1 >= 0xEU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    var_r1 = (u32) (*((s32 *)((u8 *)(&data_DllBattle_000DC3D8) + (arg0 * 4))) * *((s32 *)((u8 *)(&data_DllBattle_000DC3D8) + (arg1 * 4)))) >> 6;
    if (var_r1 > 0x1000U) {
        sub_DllBattle_000003A8(0, 0, 0);
        var_r1 = 0x1000;
    } else if ((var_r1 == 0) && (arg0 != 0) && (arg1 != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
        var_r1 = 1;
    }
    var_r0 = FindBit(var_r1);
    if (var_r0 >= 0xEU) {
        sub_DllBattle_000003A8(0, 0, 0);
        var_r0 = 0xD;
    }
    return (u8) var_r0;
}
