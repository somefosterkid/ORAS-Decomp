#ifndef UNK_MAIN_ZUKANBITS_H
#define UNK_MAIN_ZUKANBITS_H

#include "types.h"

class Unk_main_004EC59C;

struct Unk_main_ZukanBitArray {
    u8 m_bytes[0x5a];

    bool Test(u32 id) const {
        u16 i = id - 1;
        const u8* p = m_bytes;
        u32 sh = i & 7;
        return (p[i >> 3] & (1 << sh)) != 0;
    }
};

// A checked bit set over species 1..0x2d1: m_04 is a validity tag, bits at m_0c.
// Guessed names: only the offsets are the game's.
class Unk_main_ZukanBits {
public:
    enum { MAGIC = 0x2F120F17, COUNT = 0x2d1 };

    u32 m_00;
    u32 m_04;
    u8 m_08[4];
    Unk_main_ZukanBitArray m_0c;

    bool Has(u32 id) const;
    u16 CountIf(u32 b, Unk_main_004EC59C* t, u32 unused);
};

#endif
