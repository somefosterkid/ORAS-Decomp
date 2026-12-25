//@flags: O2
//! DllBattle:0x000CB70C sub_DllBattle_000CB70C
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "proto/sub_DllBattle_0004FB5C.h"

extern "C" s32 sub_DllBattle_00050884(void *a0, s32 a1, u32 a2);

//! DllBattle:0x000CB70C sub_DllBattle_000CB70C
extern "C" void sub_DllBattle_000CB70C(u32 param_1, Unk_DllBattle_BtlSetup *setup, u32 w)
{
    u32 who = w;
    if (sub_DllBattle_00071668(2) != who) return;
    u32 id = sub_DllBattle_00050AB4(setup, who) | 0x100;
    u8 *src = setup->f_DllBattle_0005070C(10);
    s32 n = sub_DllBattle_0004FB5C(setup, id, src);
    if (n == 0) return;
    sub_DllBattle_00050884(setup, 1, who);
    u8 *p = sub_DllBattle_0006FCC0(setup, 0xd, who);
    u8 * p_t41 = p;
    u8 fl = p_t41[0x18];
    p[4] = 1;
    p[0x16] = n;
    p[0x17] = 0xff;
    p[0x18] = fl | 2;
    for (s32 i = 0; n != 0; n--, i++) p[0xc + i] = *src++;
    sub_DllBattle_0006D88C(setup, p);
    sub_DllBattle_00050884(setup, 2, who);
}
