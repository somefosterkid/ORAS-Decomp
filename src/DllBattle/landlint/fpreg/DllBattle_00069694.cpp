//@flags: fpreg
//! DllBattle:0x00069694 sub_DllBattle_00069694
#include "DllBattle/BtlEventVar.h"

extern "C" s32 sub_DllBattle_0006B824(BtlServerFlow *, Unk_DllBattle_PokeParam *, Unk_DllBattle_PokeParam *);
extern "C" u32 sub_DllBattle_0007A85C(Unk_DllBattle_PokeParam *);
extern "C" void sub_DllBattle_0006F4C8(BtlPokeSet *, Unk_DllBattle_PokeParam *);

static __forceinline bool IsTypeBlocked(BtlServerFlow *flow, Unk_DllBattle_PokeParam *const &attacker, Unk_DllBattle_PokeParam *poke, s8 *show)
{
    bool done = false;
    u32 type = sub_DllBattle_0007A85C(poke);
    if (type != 0x12) {
        sub_DllBattle_000718D0();
        BtlEventVar_SetPoke(3, attacker);
        BtlEventVar_SetPoke(4, poke);
        sub_DllBattle_0007180C(0x22, type);
        sub_DllBattle_00071748(0x43, 1);
        sub_DllBattle_00071748(0x50, *show);
        sub_DllBattle_000716F0(flow, 0xA5);
        if (sub_DllBattle_00071668(0x43) != 0) {
            done = true;
        }
        *show = sub_DllBattle_00071668(0x50) != 0;
        sub_DllBattle_000715CC();
    }
    return done;
}

static __forceinline void PushMessage(BtlServerFlow *flow, int text, const Unk_DllBattle_PokeParam *poke)
{
    u32 id = poke->m_19;
    sub_DllBattle_0007132C(flow->m_cmd, 0x6A, text, id, 0xFFFF0000);
}

extern "C" void sub_DllBattle_00069694(BtlServerFlow *flow, BtlWazaRef *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *set)
{
    Unk_DllBattle_PokeParam *poke;
    set->rewind();
    while ((poke = set->next()) != 0) {
        if (sub_DllBattle_0006B824(flow, attacker, poke) == 0) {
            s8 show = 1;
            if (IsTypeBlocked(flow, attacker, poke, &show)) {
                sub_DllBattle_0006F4C8(set, poke);
                if (show) {
                    PushMessage(flow, 0xD5, poke);
                }
            }
        }
    }
}
