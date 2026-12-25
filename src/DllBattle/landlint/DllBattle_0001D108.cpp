//! DllBattle:0x0001D108 sub_DllBattle_0001D108
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlDamageApply.h"
#include "proto/sub_DllBattle_00072018.h"
#include "DllBattle/sub_DllBattle_0006B4CC.h"

extern "C" s32 sub_DllBattle_0001D108(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, s32 arg2, s32 arg3) {
    BtlServerFlow *flow_l = flow;

    if (poke->m_1c[0xf] & 7) {
        if (arg3 != 0) {
            { u8 ld0 = poke->m_19; sub_DllBattle_0007132C(flow_l->m_cmd, 0x6A, 0x37A, ld0, 0xFFFF0000);
             }flow_l->m_1093 = (u8) (flow_l->m_1093 | 0x20);
        }
        return 0;
    }
    s32 arg2_c17 = arg2;
    Unk_DllBattle_PokeParam *poke_s = poke;
    s32 temp_r0 = sub_DllBattle_00072018(&flow_l->m_120c, poke_s->m_19);
    if (temp_r0 != 0xA) {
        sub_DllBattle_00071F78(flow_l->m_cmd, 0x57, temp_r0, 0x29E);
    }
    sub_DllBattle_0006B4CC(flow_l, poke_s, arg2_c17, 1);
    return 1;
}
