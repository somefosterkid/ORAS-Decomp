#ifndef DLLUSSECRETBASE_UNK_SBTURNTABLE_H
#define DLLUSSECRETBASE_UNK_SBTURNTABLE_H

#include "types.h"

// one 4-byte entry of the secret base direction table
struct Unk_SBTurnEntry {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

// table of 0x21 entries starting at +0x58; the byte before it is the last field of the header
struct Unk_SBTurnTable {
    u8 pad_0[0x58];
    Unk_SBTurnEntry m_58[0x21];
};

struct Unk_SBTurnDest {
    u8 pad_0[0xc];
    void *m_c;
};

#endif
