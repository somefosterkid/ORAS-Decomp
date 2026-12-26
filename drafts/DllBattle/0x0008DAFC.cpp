//@flags: fpreg
//! DllBattle:0x0008DAFC sub_DllBattle_0008DAFC
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "proto/sub_DllBattle_00000828.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_0008DAFC.h"

extern "C" u32 sub_DllBattle_000593F8(void *a, u32 attacker, u32 defender, u32 waza, s32 b, s32 flag);
extern "C" u32 sub_DllBattle_00075B9C(Unk_DllBattle_0008DAFC_Battle *battle, u32 index);
extern "C" s32 sub_DllBattle_00076090(Unk_DllBattle_0008DAFC_Party *party, Unk_DllBattle_PokeParam *poke);

static __forceinline u32 GetID(const Unk_DllBattle_PokeParam *poke) {
    return poke->m_19;
}

static __forceinline u32 GetWaza(const Unk_DllBattle_PokeParam *poke, u8 i) {
    if (poke->m_152 <= i) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return poke->m_116[i].m_6;
}

static __forceinline u32 CalcDamage(const Unk_DllBattle_0008DAFC_Work *work, const Unk_DllBattle_PokeParam *poke, u32 waza, const s32 &flag) {
    u8 attacker = GetID(poke);
    u32 defender = GetID(work->m_20);
    u32 defender_in = defender;
    return sub_DllBattle_000593F8(work->m_4, attacker, defender_in, waza, 1, flag);
}

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static __forceinline s32 Step1(Unk_DllBattle_0008DAFC_Work *work, s32 flag, u32 defender) {
    s32 flag_s = flag;
    u32 attacker = GetID(work->m_1c);
    u32 best = sub_DllBattle_000593F8(work->m_4, attacker, defender, work->m_c6, 1, flag);
    u32 index = work->m_0->GetPartyIndex(work->m_c2);
    Unk_DllBattle_0008DAFC_Party *party = work->m_8->Get(index);
    s32 found = sub_DllBattle_00076090(party, work->m_1c);
    if (found < 0 || best == 0) {
        return 0;
    }
    u32 count = sub_DllBattle_00075B9C(work->m_0, index);
    for (u32 i = 0; i < count; i++) {
        Unk_DllBattle_0008DAFC_Party * party_in = party;
        Unk_DllBattle_PokeParam *poke = party_in->Get(i);
        if (sub_DllBattle_00000828(poke->m_0, 2) == 0 && !IsDead(poke)) {
            u32 num = poke->m_152;
            for (u32 j = 0; j < num; j++) {
                if (i == found && work->m_c4 == j) {
                    continue;
                }
                if (CalcDamage(work, poke, GetWaza(poke, j), flag_s) > best) {
                    return 1;
                }
            }
        }
    }
    return 2;
}
extern "C" s32 sub_DllBattle_0008DAFC(Unk_DllBattle_0008DAFC_Work *work, const s32 *arg1) {
    s32 flag = *arg1 != 0;
    
    return Step1(work, flag, (GetID(work->m_20)));
}
