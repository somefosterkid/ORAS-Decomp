//@flags: fpreg
//! DllBattleMatch:0x00019F38 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F3048Ranking7EPK32Unk_DllBattleMatch_RankEntryList
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F304.h"
#include "proto/sub_DllBattleMatch_00000734.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "proto/sub_DllBattleMatch_000003DC.h"
#include "proto/sub_DllBattleMatch_000005E4.h"
#include "proto/sub_DllBattleMatch_00000754.h"

void Unk_DllBattleMatch_vtable_0001F304::Ranking7(const Unk_DllBattleMatch_RankEntryList *list)
{
    const Unk_DllBattleMatch_RankEntries &entries = list->m_entries;
    Unk_DllBattleMatch_RankEntry *entry = entries.m_begin;
    if (entry == entries.m_end) {
        m_38 = 12;
        return;
    }
    for (; entry != entries.m_end; entry++) {
        Unk_DllBattleMatch_RankRecord record;
        record.m_0 = entry->m_18 / 1000;
        record.m_4 = entry->m_groups.First();
        record.m_8 = entry->m_groups.Second();
        record.m_c = entry->m_28;
        record.m_10 = entry->m_2c;
        sub_DllBattleMatch_00000734(m_18, &record);
    }
    m_38 = 2;
}
