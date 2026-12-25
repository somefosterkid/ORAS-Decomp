//! DllBattleMatch:0x0001ACB8 _ZThn84_N34Unk_DllBattleMatch_vtable_0001FB688Ranking7EPK32Unk_DllBattleMatch_RankEntryList
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FB68.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "proto/sub_DllBattleMatch_000005AC.h"
#include "proto/sub_DllBattleMatch_0000C61C.h"

void Unk_DllBattleMatch_vtable_0001FB68::Ranking7(const Unk_DllBattleMatch_RankEntryList *list)
{
    const Unk_DllBattleMatch_RankEntries &entries = list->m_entries;
    Unk_DllBattleMatch_RankEntry *entry = entries.m_begin;
    if (entry == entries.m_end) {
        m_38 = 10;
        return;
    }
    for (; entry != entries.m_end; entry++) {
        s32 sum = entry->m_groups.First() + entry->m_groups.Second() + entry->m_28;
        u8 count = sub_DllBattleMatch_000005AC(m_24, 32);
        if (count && count * sub_DllBattleMatch_0000C61C(this) <= sum) {
            Finish(26);
        } else {
            m_38 = 9;
        }
    }
}
