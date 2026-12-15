#ifndef UNK_BASESLOTS_H
#define UNK_BASESLOTS_H
#include "types.h"
#include "Unk_Words.h"

typedef Unk_Words<4> Unk_SlotWords;

struct Unk_BaseEntry {
    u8 m_00[2];
    u16 id;
    u8 m_04[0x30c];
    Unk_SlotWords words;
    u8 m_320[0xc0];
};

class Unk_BaseSlots {
public:
    bool IsPaired() const;
    u8 m_000[0x328];
    u16 m_328;
    u8 m_32a[4];
    u16 m_32e;
    u8 m_330[0x310];
    Unk_BaseEntry m_640[30];
};

class Unk_BaseWordTable {
public:
    bool GetWords(u32 i, Unk_SlotWords *out) const;
    u8 m_0000[0x7a80];
    Unk_SlotWords m_7a80[5];
};
#endif
