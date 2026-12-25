//! DllBattle:0x0001D108 sub_DllBattle_0001D108
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlDamageApply.h"
#include "proto/sub_DllBattle_00072018.h"
#include "DllBattle/sub_DllBattle_0006B4CC.h"

extern "C" s32 sub_DllBattle_0001D108(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, s32 value, s32 value2) {
    BtlServerFlow *flow2 = flow;  // needed for the match

    if (poke->m_1c[0xf] & 7) {
        if (value2 != 0) {
            { u8 value3 = poke->m_19; sub_DllBattle_0007132C(flow2->m_cmd, 0x6A, 0x37A, value3, 0xFFFF0000);
             }flow2->m_1093 = (u8) (flow2->m_1093 | 0x20);
        }
        return 0;
    }
    s32 value4 = value;  // needed for the match
    Unk_DllBattle_PokeParam *poke_s = poke;  // needed for the match
    s32 value5 = sub_DllBattle_00072018(&flow2->m_120c, poke_s->m_19);
    if (value5 != 0xA) {
        sub_DllBattle_00071F78(flow2->m_cmd, 0x57, value5, 0x29E);
    }
    sub_DllBattle_0006B4CC(flow2, poke_s, value4, 1);
    return 1;
}
