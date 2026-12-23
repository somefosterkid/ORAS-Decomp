//@flags: fpreg
#include "DllBattle/Unk_BattleRecList.h"
#include "proto/sub_0014EA9C.h"

//! DllBattle:0x00020D3C f_DllBattle_00020D3C
u32 f_DllBattle_00020D3C(Unk_BattleActCtx* ctx, const Unk_BattleRecList* list, Unk_DllBattle_PokeParam** mons,
                         u16* vals, u8* b0, u8* b1, u8* b2) {
    u32 i = 0;
    u32 n = i;
    for (; i < list->m_02; i++) {
        if (list->m_08[i].m_05 & 4) {
            continue;
        }
        u32 slot = list->m_08[i].m_02;
        Unk_BattleActMonTable* t = ctx->m_08;
        if (slot >= 24) {
            sub_0014EA9C(0, 0, 0);
        }
        if (t->m_84[slot] == 0) {
            sub_0014EA9C(0, 0, 0);
        }
        mons[n] = t->m_84[slot];
        u32 k = n;
        vals[k] = list->m_08[i].m_00;
        b0[n] = list->m_08[i].m_03;
        if (list->m_08[i].m_05 & 1) {
            b1[n] = (list->m_08[i].m_05 & 8) ? 2 : 1;
        } else {
            b1[n] = 0;
        }
        b2[n] = list->m_08[i].m_04;
        n++;
    }
    return n;
}
