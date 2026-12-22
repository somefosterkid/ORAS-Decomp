#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F304.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"

//! DllBattleMatch:0x00006D54 _ZN34Unk_DllBattleMatch_vtable_0001F3048Ranking6EPK32Unk_DllBattleMatch_RankStatsList
void Unk_DllBattleMatch_vtable_0001F304::Ranking6(const Unk_DllBattleMatch_RankStatsList *list)
{
    if (list->m_end == list->m_begin) {
        m_38 = 5;
    } else {
        const Unk_DllBattleMatch_RankStats *stats = list->m_begin;
        Unk_DllBattleMatch_RankStats *out = m_70;
        out->m_0 = stats->m_0;
        out->m_4 = stats->m_4;
        out->m_8 = stats->m_8;
        out->m_c = stats->m_c;
        m_38 = 9;
    }
}
