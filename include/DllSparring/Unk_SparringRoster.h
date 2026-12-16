#ifndef DLLSPARRING_UNK_SPARRINGROSTER_H
#define DLLSPARRING_UNK_SPARRINGROSTER_H

#include "types.h"

// Names and fields are guesses; only offsets are from the binary.
struct Unk_SparringSlot {      // 0x14 bytes
    u16 m_ids[3];
    u8 m_pad06[0xE];
};

struct Unk_SparringData {
    u8 m_pad00[0x5B4];
    Unk_SparringSlot m_first[10];   // +0x5B4
    Unk_SparringSlot m_second[10];  // +0x67C
};

struct Unk_SparringList;

struct Unk_SparringHost {
    u8 m_pad00[0x144];
    Unk_SparringList* m_list;       // +0x144
};

#endif
