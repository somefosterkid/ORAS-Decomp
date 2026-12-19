#ifndef INCLUDE_NW_UNK_NWBONESRCOWNER_H
#define INCLUDE_NW_UNK_NWBONESRCOWNER_H
// g6t971: the object whose +0x70 points at the per-bone records nw code 0x004BBA4C reads
#include "types.h"
#include "nw/Unk_NwBoneSrc.h"

struct Unk_NwBoneSrcOwner {
    u8 unk_0[0x70];
    Unk_NwBoneSrc *m_70;  // +0x70
};

#endif
