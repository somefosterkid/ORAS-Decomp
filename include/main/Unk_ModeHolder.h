#ifndef UNK_MODEHOLDER_H
#define UNK_MODEHOLDER_H

#include "types.h"
#include "main/Unk_Slot2c.h"

struct Unk_ModeHolder {
    u8 m_pad00[0x1d];
    u8 m_unk1d;
    u8 m_pad1e[2];
    Unk_Slot2c *m_unk20;
};

#endif
