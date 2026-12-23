#ifndef UNK_ZUKANLINK_H
#define UNK_ZUKANLINK_H

#include "types.h"

// Guessed: the object a Zukan screen reaches through one pointer (+0x1c of its first
// pointer) holds a byte at +0x31 that the screen sets before it steps on. Only offsets are the game's.
struct Unk_ZukanLinkTarget {
    u8 unk_0[0x31];
    u8 m_mode;  // +0x31
    u8 unk_32[0x22];
    void *m_54;  // +0x54
};

struct Unk_ZukanLinkList {
    u8 unk_0[0xc];
    u32 m_c[0x9];  // +0xc: indexed by m_e0
    u32 m_30;
    u32 m_34;
    u8 unk_38[0x8];
    u32 m_40;
    u32 m_44;
    u8 unk_48[0x98];
    u8 m_e0;  // +0xe0
    u32 Msg() const { return m_c[m_e0]; }
};

struct Unk_ZukanLinkPos {
    s16 m_x;
    s16 m_y;
};

struct Unk_ZukanLink {
    u8 unk_0[0x1C];
    Unk_ZukanLinkTarget* m_target;  // +0x1c
    u8 unk_20[0x14];
    Unk_ZukanLinkList* m_34;  // +0x34
    u8 unk_38[0x4];
    Unk_ZukanLinkList* m_3c;  // +0x3c
    u8 unk_40[0x24];
    u8 m_64;  // +0x64
    u8 unk_65;
    s16 m_66;  // +0x66: entry count
    Unk_ZukanLinkPos m_68[(0xbd2 - 0x68) / 4];  // +0x68
    u8 unk_bd0[0x2];
    u8 m_bd2;  // +0xbd2
    u8 m_bd3;  // +0xbd3
    u8 unk_bd4[0x20];
    u8 m_bf4;  // +0xbf4
    u8 unk_bf5[0x3];
    u32 m_bf8;  // +0xbf8: heap id
    u32 unk_bfc;
    u32 m_c00;  // +0xc00: state the screen selector reports back
    u32 m_c04;  // +0xc04: result flags
};

#endif
