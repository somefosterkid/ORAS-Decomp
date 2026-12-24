#ifndef INCLUDE_MAIN_UNK_0045CC24_H
#define INCLUDE_MAIN_UNK_0045CC24_H

#include "types.h"
#include "proto/sub_00126174.h"

// A block of 0x424 bytes that 0x0045CC24 clears and presets. Names are guesses; offsets are the game's.
struct Unk_0045CC24_Count {
    u16 m_0;
    u16 m_2;
};
struct Unk_0045CC24_Entry {
    s32 m_0;
    u8 m_4[8];
};
class Unk_0045CC24 {
public:
    s32 m_0;
    Unk_0045CC24_Count m_counts[0xac];  // +0x4
    u8 m_bits[5];                       // +0x2b4: 0x22 bits
    u8 m_2b9;
    u8 m_pad2ba[2];
    Unk_0045CC24_Entry m_entries[30];   // +0x2bc

    void SetBit(u32 i) {
        if (i >= 0x22) {
            sub_00126174(0, 0, 0);
            return;
        }
        m_bits[i >> 3] |= 1 << (i & 7);
    }
    void AddCount(u32 i) {
        if (i > 0xab) {
            sub_00126174(0, 0, 0);
            return;
        }
        if (m_counts[i].m_0 + m_counts[i].m_2 < 0x63)
            m_counts[i].m_0++;
    }
};

#endif
