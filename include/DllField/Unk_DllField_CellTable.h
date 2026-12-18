#ifndef INCLUDE_UNK_DLLFIELD_CELLTABLE_H
#define INCLUDE_UNK_DLLFIELD_CELLTABLE_H

#include "types.h"

// Object whose DllField:00084C3C finds a cell id (row * m_38 + column) in the m_78 table of m_30 entries.
// Names are guesses from that function; offsets are the game's (32-bit build).
struct Unk_DllField_CellEntry {
    s32 m_0;      // +0x0 cell id
    void *m_4;    // +0x4 handle passed to DllField:00001120 / 00001DE0
    s32 m_8;      // +0x8
};

struct Unk_DllField_CellOwner {
    u8 unk_0[0x178];
    u8 m_178;     // +0x178, cleared by DllField:00084C3C
};

class Unk_DllField_CellTable {
public:
    u8 unk_0[0x30];
    u16 m_30;     // +0x30 entry count
    u8 unk_32[0x6];
    s32 m_38;     // +0x38 row stride
    u8 unk_3c[0x3c];
    Unk_DllField_CellEntry *m_78;  // +0x78
};

#endif
