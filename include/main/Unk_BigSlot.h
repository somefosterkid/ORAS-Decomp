#ifndef UNK_BIGSLOT_H
#define UNK_BIGSLOT_H

#include "types.h"

struct Unk_BigSlot {
    u8 m_pad00[0x14];
    u32 m_unk14;
    u8 m_pad18[0xe000 - 0x18];
    u8 m_pade000[0x82];
    bool m_unke082;
    u8 m_pade083;
    u8 m_unke084;
};

#endif
