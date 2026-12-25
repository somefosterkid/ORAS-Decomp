#ifndef UNK_TABLE174_H
#define UNK_TABLE174_H

#include "types.h"

// Guessed: a 0xAE-entry table of 40-byte records (data_005837DC), read by small accessors.
struct Unk_Triple {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

// bytes 0x11..0x1E of an entry: three words and a half word, not aligned
#ifdef __CC_ARM
#define UNK_PACKED __packed
#else
#define UNK_PACKED
#endif
UNK_PACKED struct Unk_Entry40Tail {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u16 m_0c;
};

struct Unk_Block14 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u16 m_0c;
};

struct Unk_Entry40 {
    Unk_Triple m_00;
    u8 m_0c;
    u8 m_0d;
    u8 m_0e;
    u8 m_0f;
    u8 m_10;
    Unk_Entry40Tail m_11;
    u8 m_1f;
    u16 m_20;
    u16 m_22;
    u8 pad_24[4];

    u8 sub_004EAB00() const;    // the u8 at +0xf, read
};

extern const Unk_Entry40 data_005837DC[0xAE];

// the game's range-check failure call (an assert whose arguments are all zero)
#include "proto/sub_0011F074.h"

#endif
