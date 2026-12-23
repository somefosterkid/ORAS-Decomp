#ifndef INCLUDE_MAIN_UNK_004EB094_H
#define INCLUDE_MAIN_UNK_004EB094_H
#include "types.h"

struct Unk_004EB094 {
    u8 unk_0[0x1EC];
    u8 m_1ec[0x60];
    u8 m_24c[0x60];
    u8 m_2ac[0x60];
    u8 m_30c[0x60];
    u8 unk_36c[0x4C];
    u8 m_3b8[0x26];
    u8 m_3de[0x26];
};

struct Unk_0058C4A4_Entry {
    u16 m_0;
    u16 m_2;
    u8 m_4;
    u8 unk_5;
};

extern "C" Unk_0058C4A4_Entry data_0058C4A4[];

#endif
