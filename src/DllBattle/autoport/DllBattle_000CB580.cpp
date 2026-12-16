//@flags: O2
//! DllBattle:0x000CB580 sub_DllBattle_000CB580
#include "types.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"

extern "C" s32 sub_DllBattle_00000438(u32 a0);
extern "C" s32 sub_DllBattle_00050884(void *a0, s32 a1, u32 a2);

extern "C" void sub_DllBattle_000CB580(u32 param_1, void *param_2, u32 param_3)
{
    u32 who = param_3;
    if (sub_DllBattle_00071668(4) != who || sub_DllBattle_00071668(3) == who) return;
    sub_DllBattle_00058C4C(param_2, who);
    u16 mon = sub_DllBattle_00071668(0x12);
    if (sub_DllBattle_00000438(mon) == 0 || mon == 0xa5) return;
    if ((u8)sub_DllBattle_00071668(0x39) > 7) return;
    if (sub_DllBattle_0006B618(0x41, 1) == 0) return;
    sub_DllBattle_00050884(param_2, 1, who);
    u8 *p = sub_DllBattle_0006FCC0(param_2, 3, who);
    sub_DllBattle_00051210(p + 4, 2, 0xd2);
    sub_DllBattle_000511D8(p + 4, who);
    sub_DllBattle_0006D88C(param_2, p);
    sub_DllBattle_00050884(param_2, 2, who);
}
