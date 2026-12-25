#ifndef INCLUDE_DLLHOLOGRAMMAIL_HMLIST_H
#define INCLUDE_DLLHOLOGRAMMAIL_HMLIST_H
#include "types.h"
struct HmListItem {
    u8 m_pad00[8];
    u8 m_id;
};

struct HmList {
    u8 m_pad00[0xc];
    HmListItem *m_items[4];
    u32 m_count;
    HmListItem *Find(u32 id)
    {
        for (u32 i = 0; i < m_count; i++) {
            if (m_items[i]->m_id == id) return m_items[i];
        }
        return 0;
    }
};

#endif
