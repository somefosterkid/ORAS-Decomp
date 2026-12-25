//@flags: O2
//! DllBattle:0x00068568 sub_DllBattle_00068568
#include "DllBattle/BtlEventVar.h"

static __forceinline void SetVars(Unk_DllBattle_PokeParam *attacker, u8 id, BtlWazaRef *waza, int value39, int value33, int value46, int value47)
{
    sub_DllBattle_0007180C(3, attacker->m_19);
    sub_DllBattle_0007180C(4, id);
    sub_DllBattle_0007180C(0x14, waza->m_2);
    sub_DllBattle_0007180C(0x12, waza->m_waza);
    sub_DllBattle_0007180C(0x39, value39);
    sub_DllBattle_0007180C(0x16, waza->m_type);
    sub_DllBattle_0007180C(0x1b, waza->m_7);
    sub_DllBattle_0007180C(0x33, value33);
    sub_DllBattle_0007180C(0x46, value46);
    sub_DllBattle_0007180C(0x47, value47);
}

extern "C" void sub_DllBattle_00068568(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, Unk_DllBattle_PokeParam *defender, BtlWazaRef *waza, int value39, int value33, int value46, int value47)
{
    Unk_DllBattle_PokeParam *atk = attacker;  // needed for the match
    BtlStateSave save(&flow->m_state);
    u8 id = defender->m_19;
    sub_DllBattle_000718D0();
    SetVars(atk, id, waza, value39, value33, value46, value47);
    sub_DllBattle_00071748(0x48, 0);
    sub_DllBattle_000716F0(flow, 0x52);
    sub_DllBattle_000716F0(flow, 0x53);
    sub_DllBattle_000716F0(flow, 0x54);
    sub_DllBattle_000715CC();
}
