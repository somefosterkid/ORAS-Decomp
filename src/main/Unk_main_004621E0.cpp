#include "main/Unk_RecentList12.h"

//! 0x004621E0 sub_004621E0
void sub_004621E0(Unk_RecentList12* list, u16 id)
{
    for (int i = 0; i < 12; i++) {
        if (list->m_ids[i] == id) {
            for (int j = i; j > 0; j--)
                list->m_ids[j] = list->m_ids[j - 1];
            list->m_ids[0] = id;
            return;
        }
    }
    for (int j = 11; j > 0; j--)
        list->m_ids[j] = list->m_ids[j - 1];
    list->m_ids[0] = id;
}
