//! DllBattle:0x00064B20 sub_DllBattle_00064B20
#include "DllBattle/BtlEventVar.h"

extern "C" s32 sub_DllBattle_000259FC(BtlServerFlow *, Unk_DllBattle_PokeParam *, BtlPokeSet *, BtlDamageRec *, BtlWazaRef *, BtlFlowRule *, u32, BtlHitOption);

extern "C" s32 sub_DllBattle_00064B20(BtlServerFlow *flow, BtlWazaRef *waza, Unk_DllBattle_PokeParam *poke, BtlPokeSet *targets, BtlDamageRec *damage, BtlFlowRule *rule, BtlHitOption option)
{
    u8 count = damage->m_count;
    if (!count) {
        return 0;
    }
    BtlDamageRec * btlDamageRec = damage;  // needed for the match
    s32 dealt = sub_DllBattle_000259FC(flow, poke, targets, btlDamageRec, waza, rule, damage->m_4, option);
    Unk_DllBattle_Bits_00070FD0 *state = &flow->m_state;
    Unk_DllBattle_Bits_00070FD0 * state2 = state;  // needed for the match
    u32 saved = sub_DllBattle_00070FD0(state2);
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, poke);
    sub_DllBattle_0007180C(0x12, waza->m_waza);
    sub_DllBattle_0007180C(0x16, waza->m_type);
    s32 value = dealt;  // needed for the match
    sub_DllBattle_0007180C(0x33, value);
    sub_DllBattle_000716F0(flow, 0x55);
    sub_DllBattle_000715CC();
    state->m_raw = saved;
    return dealt;
}
