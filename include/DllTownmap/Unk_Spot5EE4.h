#ifndef INCLUDE_DLLTOWNMAP_UNK_SPOT5EE4_H
#define INCLUDE_DLLTOWNMAP_UNK_SPOT5EE4_H

#include "types.h"

// one of the list entries DllTownmap:0x00005EE4 searches by id
struct Unk_Spot5EE4 {
    u8 unk_0[0x14C];
    s32 m_id;
    u8 unk_150[0xC];
};

#endif
