#ifndef UNK_00458FB0_H
#define UNK_00458FB0_H

#include "types.h"

struct Unk_00458FB0_Entry {
    u8 m_00[0xE8];
};

struct Unk_00458FB0 {
    u32 m_00;
    Unk_00458FB0_Entry m_04[1][30];
};

#endif
