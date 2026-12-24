//! 0x003C8BB0 sub_main_003C8BB0
#include "types.h"
#include "main/Unk_main_0049A658.h"
extern const u8 data_005F45D4[2][8];
extern "C" u32 sub_main_003C8BB0(u32 dir, s32 n)
{
    if (dir < 8) {
        while (n > 0) {
            dir = data_005F45D4[0][dir];
            n--;
        }
        for (s32 i = 0; i < -n; i++)
            dir = data_005F45D4[1][dir];
    } else {
        sub_main_0011F074(0, 0, 0);
    }
    return dir;
}
