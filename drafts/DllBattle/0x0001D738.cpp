//@flags: fpreg
//! DllBattle:0x0001D738 sub_DllBattle_0001D738
#include "types.h"
#include "InlineCopy.h"
#include "DllBattle/Unk_DllBattle_MonList.h"

static __forceinline void CopyEntry(Unk_DllBattle_MonListEntry *d, const Unk_DllBattle_MonListEntry *s) {
    CopyBlockTo<f32, sizeof(Unk_DllBattle_MonListEntry) / sizeof(f32)>(reinterpret_cast<f32 *>(d), reinterpret_cast<const f32 *>(s));
}

static __forceinline Unk_DllBattle_MonListEntry *FindEntry(Unk_DllBattle_MonList *list, s32 id, bool skip) {
    for (u32 i = 0; i < list->m_count; i++) {
        if (skip && (list->m_entries[i].m_head.m_04 & 0xF) == 8) {
            continue;
        }
        if (list->m_entries[i].m_head.m_mon->m_19 == id) {
            return &list->m_entries[i];
        }
    }
    return 0;
}

static __forceinline s32 IndexOfEntry(Unk_DllBattle_MonList *list, const Unk_DllBattle_MonListEntry *entry) {
    for (s32 i = 0; i < list->m_count; i++) {
        if (&list->m_entries[i] == entry) {
            return i;
        }
    }
    return -1;
}

extern "C" s32 sub_DllBattle_0001D738(Unk_DllBattle_MonList *list, s32 id) {
    Unk_DllBattle_MonList * list_l = list;
    s32 id_l = id;
    Unk_DllBattle_MonListEntry *entry = FindEntry(list_l, id_l, true);
    if (!(entry == 0 || entry->m_tail.m_0d != 0)) {
        s32 index = IndexOfEntry(list_l, entry);
        if (index >= 0) {
            id = (s8)(list_l->m_count - (u8)index - 1);
            s32 h0 = (u8)id;
            Unk_DllBattle_MonListHead h2 = list_l->m_work.m_head;
            if (h0 > 0) {
                for (s32 k = 0; k < h0; k++) {
                    CopyEntry(&list_l->m_entries[index + k], &list_l->m_entries[index + k + 1]);
                }
                index = (u16)(list_l->m_count - 1);
            }
            list_l->m_entries[index].m_tail = list_l->m_work.m_tail;
            list_l->m_entries[index].m_head = h2;
        }
        return 1;
    }
    return 0;
}
