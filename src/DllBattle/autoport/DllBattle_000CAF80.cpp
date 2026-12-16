//! DllBattle:0x000CAF80 sub_DllBattle_000CAF80
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00063DCC.h"

extern "C" s32 sub_DllBattle_00078818(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00050884(void *a0, s32 a1, u32 a2);

extern "C" void sub_DllBattle_000CAF80(u32 param_1, void *param_2, u32 param_3)
{
    void *param_2_c = param_2;
    u32 who = param_3;
    if (sub_DllBattle_00071668(4) != who || sub_DllBattle_00071668(0x1b) != 1 ||
        sub_DllBattle_00071668(0x47) != 0) return;
    Unk_DllBattle_Ret00058C4C *self = sub_DllBattle_00058C4C(param_2_c, who);
    if (sub_DllBattle_00078818(self, 2, -1) == 0 && sub_DllBattle_00078818(self, 5, 1) == 0) return;
    if (sub_DllBattle_00063DCC(self)) return;
    sub_DllBattle_00050884(param_2_c, 1, who);
    u8 *p = sub_DllBattle_0006FCC0(param_2_c, 0xd, who);
    p[0x16] = 1;
    p[4] = 2;
    p[0x17] = 0xff;
    void *a_0 = param_2_c;
    p[0x18] |= 2;
    p[0xc] = who;
    sub_DllBattle_0006D88C(a_0, p);
    p = sub_DllBattle_0006FCC0(param_2_c, 0xd, who);
    p[0x16] = 1;
    p[0x17] = 1;
    p[4] = 5;
    p[0x18] |= 2;
    u8 tmp = who;
    p[0xc] = tmp;
    sub_DllBattle_0006D88C(param_2_c, p);
    sub_DllBattle_00050884(param_2_c, 2, who);
}
