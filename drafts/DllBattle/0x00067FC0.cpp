//@flags: fpreg
//! DllBattle:0x00067FC0 sub_DllBattle_00067FC0
#include "DllBattle/BtlEventVar.h"

extern "C" s32 sub_DllBattle_00020E9C(BtlServerFlow *, Unk_DllBattle_PokeParam *, u32, u32, u32);
extern "C" void sub_DllBattle_0001DB40(BtlServerFlow *, Unk_DllBattle_PokeParam *, s32, u32);

//! DllBattle:0x00067FC0 sub_DllBattle_00067FC0
extern "C" s32 sub_DllBattle_00067FC0(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, Unk_DllBattle_PokeParam *attacker, u32 item, u32 a4, u32 a5, s8 flag)
{
    u32 item_t66 = item;
    u32 a_84 ;
    a_84 = item_t66;
    s32 reason = sub_DllBattle_00020E9C(flow, poke, a_84, a4, a5);
    if (reason != 0) {
        if (flag) {
            u32 a_32 = item;
            u32 a_32_t36 = a_32;
            BtlServerFlow* a_15 = flow;
            sub_DllBattle_0001DB40(a_15, poke, reason, a_32_t36);
        }
        return 1;
    }
    Unk_DllBattle_Bits_00070FD0 *ps = &flow->m_state;
    u32 state = sub_DllBattle_00070FD0(ps);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, attacker ? attacker->m_19 : 0x1F);
    BtlEventVar_SetPoke(4, poke);
    sub_DllBattle_0007180C(0x1E, item);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_00071748(0x44, flag);
    sub_DllBattle_000716F0(flow, 0x6E);
    bool fail = sub_DllBattle_00071668(0x42) != 0;
    s8 *pflag = &flag;
    *pflag = sub_DllBattle_00071668(0x44) != 0;
    sub_DllBattle_000715CC();
    if (fail && flag) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007126C(4, poke->m_19);
        sub_DllBattle_0007126C(3, attacker->m_19);
        sub_DllBattle_0007126C(0x1E, item);
        sub_DllBattle_000716F0(flow, 0x70);
        sub_DllBattle_000715CC();
        flow->m_1093 |= 0x10;
    }
    ps->m_raw = state;
    return fail;
}
