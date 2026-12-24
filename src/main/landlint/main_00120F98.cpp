//! 0x00120F98 sub_main_00120F98
#include "types.h"
#include "Unk_main_00120F98.h"
#include "Unk_GroupLists_004416FC.h"


static inline bool HasItem(const Unk_main_00120F98_List *list, u32 id, int *notFound) {
    int i = 0;
    *notFound = 0;
    for (; i < 0x200; i += 2) {
        if (list->m_4[i].m_id == id || list->m_4[i + 1].m_id == id) return true;
    }
    return false;
}

static inline int FindItem(const Unk_main_00120F98_List *list, u32 id, int notFound) {
    for (int i = 0; i < 0x200; i += 2) {
        if (list->m_4[i].m_id == id) return i;
        if (list->m_4[i + 1].m_id == id) return i + 1;
    }
    sub_00126174(0, 0, 0);
    return notFound;
}

static inline int FindEmpty(const Unk_main_00120F98_List *list) {
    int i;
    for (i = 0; i < 0x200; i += 2) {
        if (list->m_4[i].m_id == 0) break;
        if (list->m_4[i + 1].m_id == 0) { i++; break; }
    }
    return i;
}

static inline void SetItem(Unk_main_00120F98_List *list, int i, u32 id) {
    Unk_main_00120F98_Item item;
    item.m_id = id;
    item.m_flag = 0;
    list->m_4[i] = item;
}

extern "C" s32 sub_main_00120F98(Unk_main_00120F98_List *list, u32 id) {
    Unk_main_00120F98_List *items = list;
    if (id == 0 || id >= 0x20) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    if (data_0058C1AC[id].m_c == 1) {
        int notFound;
        if (HasItem(items, id, &notFound)) {
            int index = FindItem(items, id, notFound);
            SetItem(items, index, id);
            return 1;
        }
    }
    Unk_main_00120F98_List *target = items;
    int i = FindEmpty(target);
    if ((u32)i >= 0x200) return 0;
    SetItem(items, i, id);
    return 1;
}
