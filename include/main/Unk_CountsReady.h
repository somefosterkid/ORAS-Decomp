#ifndef UNK_COUNTSREADY_H
#define UNK_COUNTSREADY_H

#include "types.h"

struct Unk_CountsReady {
    u8 m_pad00[0x30];
    bool m_unk30;
    u8 m_pad31[0xb];
    s32 m_unk3c;
    s32 m_unk40;
};

#endif
