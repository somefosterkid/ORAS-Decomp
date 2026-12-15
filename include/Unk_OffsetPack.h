#ifndef UNK_OFFSETPACK_H
#define UNK_OFFSETPACK_H

#include "types.h"

struct Unk_OffsetTableEnt {
    u32 m_off;
    u32 m_b;
};

struct Unk_OffsetTableHdr {
    u32 m_count;
    u32 m_pad;
    Unk_OffsetTableEnt m_e[1];
};

struct Unk_OffsetPack {
    u8 m_pad[0x34];
    s32 m_hdrOff;
    void* Find(u32 id) const;
};

#endif
