#ifndef TOWNMAP_STATE_H
#define TOWNMAP_STATE_H

#include "types.h"

struct TownmapState {
    u8 m_pad00[0x7c];
    bool m_unk7c;
    u8 m_pad7d[0xf];
    u16 m_unk8c;
};

#endif
