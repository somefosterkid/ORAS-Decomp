#ifndef UNK_PAIRSTACK_004647F0_H
#define UNK_PAIRSTACK_004647F0_H

#include "types.h"

// A counted stack of 100 halfword pairs at +8, count at +0x198 (0x004647F0 pops one and clears it).
struct Unk_PairStack_004647F0 {
    struct Entry {
        s16 m_00;
        s16 m_02;
        void Clear() { m_00 = 0; m_02 = 0; }
    };
    u8 m_00[8];
    Entry m_entries[100];
    s32 m_count;
};

#endif
