#ifndef INCLUDE_MAIN_UNK_MAIN_0045B9DC_H
#define INCLUDE_MAIN_UNK_MAIN_0045B9DC_H

#include "types.h"

// One 12-byte entry of the ring buffer below (copied word by word; the names are guesses).
struct Unk_main_0045B9DC_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

// A ring of the last ten entries: the write position is advanced first, then the entry is stored.
class Unk_main_0045B9DC {
public:
    void Push(const Unk_main_0045B9DC_Entry &entry);

    u8 unk_0[0x54c];
    Unk_main_0045B9DC_Entry m_entries[10];  // +0x54c
    u8 m_pos;                               // +0x5c4
};

#endif
