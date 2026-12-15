#ifndef UNK_SLOTOWNER_H
#define UNK_SLOTOWNER_H

#include "types.h"
#include "main/Unk_Slot08.h"

struct Unk_SlotOwner {
    u8 m_pad00[8];
    Unk_Slot08 *m_unk08;
    bool m_unk0c;
};

#endif
