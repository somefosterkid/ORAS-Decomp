#include "types.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/BtlRewardCalc.h"

//! DllBattle:0x0006D414 f_DllBattle_0006D414
u16 f_DllBattle_0006D414(void *ctx, Unk_DllBattle_PokeParam *mon, int invert)
{
    u32 t = sub_DllBattle_0007A934(mon, 12);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, mon->m_19);
    sub_DllBattle_0007180C(0x30, t);
    sub_DllBattle_0007126C(0x53, 1);
    sub_DllBattle_0007126C(0x4B, 0);
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    sub_DllBattle_000716F0(ctx, 0x13);
    u32 v = sub_DllBattle_00071668(0x30) * sub_DllBattle_00071668(0x36);
    u32 r = v >> 12;
    if ((v & 0xFFF) > 0x800) {
        r++;
    }
    if (sub_DllBattle_0007399C(mon) == 1 && sub_DllBattle_00071668(0x53) != 0) {
        r = r * 25 / 100;
    }
    if (r > 10000) {
        r = 10000;
    }
    if (invert != 0 && sub_DllBattle_00071668(0x4B) != 0) {
        r = 10000 - r;
    }
    sub_DllBattle_000715CC();
    return r;
}
