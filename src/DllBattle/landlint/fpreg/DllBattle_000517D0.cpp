//@flags: fpreg
//! DllBattle:0x000517D0 sub_DllBattle_000517D0
#include "types.h"
#include "BattleTeamLink.h"

//! DllBattle:0x000517D0 sub_DllBattle_000517D0
extern "C" void sub_DllBattle_000517D0(u32 arg0, u32 arg1, u32 arg2, u32 *arg3, u32 arg4) {
    int k95 = 0xff;
    int k13 = k95;
    if ((s32)(arg1 + arg2) > 8) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (arg1 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (arg2 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u32 arg0_t73 = arg0;
    arg3[arg4++] = (arg0_t73 >> arg2) & (((1 << arg1) - 1) & k13);
    u8 val = (u8)((1 << arg2) - 1);
    arg3[arg4] = arg0 & val;
}
