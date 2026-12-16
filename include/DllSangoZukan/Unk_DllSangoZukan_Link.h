#ifndef UNK_DLLSANGOZUKAN_LINK_H
#define UNK_DLLSANGOZUKAN_LINK_H

#include "types.h"

// The owner object the key handlers reach through +4 (only the words they touch).
struct Unk_DllSangoZukan_Link {
    u8 unk_00[0x4c];
    u32 m_4c;
    u8 unk_50[0xbac];
    u32 m_bfc;
};

#endif
