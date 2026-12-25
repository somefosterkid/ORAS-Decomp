//! DllBattle:0x000690C4 sub_DllBattle_000690C4
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlDamageApply.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/sub_DllBattle_00067880.h"
#include "DllBattle/sub_DllBattle_0006F4C8.h"

extern "C" void sub_DllBattle_000690C4(BtlServerFlow *owner, u16 *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *set)
{
    Unk_DllBattle_PokeParam *poke;
    char show[8];
    void *owner2 = owner;  // needed for the match

    if (set->m_6f == 1 && set->at(0) == attacker) {
        return;
    }
    set->rewind();
    while ((poke = set->next()) != 0) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, attacker->m_19);
        sub_DllBattle_0007180C(4, poke->m_19);
        sub_DllBattle_0007180C(0x12, *waza);
        sub_DllBattle_00071748(0x53, 0);
        sub_DllBattle_000716F0(owner2, 0x1c);
        int flag = sub_DllBattle_00071668(0x53);
        if (flag == 0) {
            sub_DllBattle_000715CC();
            flag = sub_DllBattle_00067880(owner2, attacker, poke, waza, show);
            if (flag == 0) {
                sub_DllBattle_0006F4C8(set, poke);
                if (show[0] == '\0') {
                    u8 value = poke->m_19; sub_DllBattle_0007132C(owner->m_cmd, 0x6a, 0xd5, value, 0xffff0000);
                } else {
                    u32 id = poke->m_19;
                    s32 msg = sub_DllBattle_0007A770(id);
                    sub_DllBattle_0007132C(owner->m_cmd, 0x69, 0xe2, id, msg, 0xffff0000);
                    sub_DllBattle_00071F78(owner->m_cmd, 99, id, 0);
                }
            }
        } else {
            sub_DllBattle_000715CC();
        }
    }
    return;
}
