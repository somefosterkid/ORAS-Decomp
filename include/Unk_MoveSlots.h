#pragma once
#include "types.h"

struct Unk_MoveSlots {
    u8 pad00[0x18];
    u16 m_18;
    u8 m_1A;
    u8 pad1B[0x38 - 0x1B];
    u32 m_count;
    u16 m_moves[4];

    bool Has(u32 c, u16 id) const;
    void Push(u32 c, u16 id);
};

struct Unk_Pair {
    void* a;
    void* b;
};
