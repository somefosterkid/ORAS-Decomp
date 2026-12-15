#ifndef UNK_PAIRSLOTS_H
#define UNK_PAIRSLOTS_H

#include "types.h"

struct Unk_PairSlots {
    u8 m_pad00[4];
    bool m_unk04;
    u8 m_pad05[0x1b];
    u32 m_unk20[8];
};

#endif
