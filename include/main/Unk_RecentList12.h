#ifndef INCLUDE_UNK_RECENTLIST12_H
#define INCLUDE_UNK_RECENTLIST12_H
#include "types.h"

// move-to-front list of 12 u16 ids at +0x18
struct Unk_RecentList12 {
    u8 m_00[0x18];
    u16 m_ids[12];
};

void sub_004621E0(Unk_RecentList12* list, u16 id);

#endif
