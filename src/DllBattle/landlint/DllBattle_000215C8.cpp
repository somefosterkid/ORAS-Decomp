//! DllBattle:0x000215C8 sub_DllBattle_000215C8
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Unk_DllBattle_Ctx_00070644.h"
#include "DllBattle/sub_DllBattle_000003E0.h"
#include "proto/sub_DllBattle_00072018.h"
#include "proto/f_DllBattle_00076190.h"
#include "DllBattle/BtlDamageApply.h"


static __forceinline void PushSlotEffect(BtlServerFlow *flow, const Unk_DllBattle_PokeParam *poke, u32 effect)
{
    s32 slot = sub_DllBattle_00072018(&flow->m_120c, poke->m_19);
    if (slot != 10) {
        sub_DllBattle_00071F78(flow->m_cmd, 0x57, slot, effect);
    }
}

static __forceinline void PushMessage(BtlServerFlow *flow, u32 cmd, u32 text, const Unk_DllBattle_PokeParam *poke)
{
    u32 id = poke->m_19;
    sub_DllBattle_0007132C(flow->m_cmd, cmd, text, id, 0xFFFF0000);
}
extern "C" void sub_DllBattle_0006F304(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u32 sick, u32 a);

static __forceinline u32 SickCont_GetTurnMax(u32 cont)
{
    switch (cont & 7) {
    case 2:
    case 4:
        return (cont << 0x17) >> 0x1A;
    default:
        return 0;
    }
}

static __forceinline bool CheckCure(Unk_DllBattle_PokeParam *poke)
{
    u32 *cont = &poke->m_1c[6];
    u32 max = SickCont_GetTurnMax(*cont);
    if (max != 0) {
        u8 turns = poke->m_ba + 1;
        poke->m_ba = turns;
        if (max <= turns) {
        *cont = 0;
        f_DllBattle_00076190(poke, 6);
        return true;
        }
    }
    return false;
}

extern "C" bool sub_DllBattle_000215C8(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke)
{
    if (flow->m_4378 == 3) {
        PushMessage(flow, 0x69, 0xC2, poke);
        return true;
    }
    u32 cont6 = poke->m_1c[6];
    if (cont6 & 7) {
        if (CheckCure(poke)) {
            sub_DllBattle_0006F304(flow, poke, 6, 0);
            PushMessage(flow, 0x6A, 0x15F, poke);
            return false;
        }
        PushSlotEffect(flow, poke, 0x29A);
        PushMessage(flow, 0x6A, 0x15C, poke);
        if (sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, 100) < 50) {
            return true;
        }
    }
    return false;
}
