//! DllBattle:0x000B78E8 sub_DllBattle_000B78E8
#include "types.h"

extern "C" u8 sub_DllBattle_0007CA20(const void *);

extern "C" s32 sub_DllBattle_00051108(s32);
extern "C" s32 sub_DllBattle_000512FC(int, u8);

//! DllBattle:0x000B78E8 sub_DllBattle_000B78E8
extern "C" void sub_DllBattle_000B78E8(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r0;
    u8 temp_r4_c;
    temp_r4 = sub_DllBattle_0007CA20(arg0);
    temp_r4_c = temp_r4;
    for (;;) {
        temp_r0 = sub_DllBattle_000512FC(0, temp_r4_c);
        if (temp_r0 != 0) {
            sub_DllBattle_00051108(temp_r0);
        } else {
            break;
        }
    }
}
