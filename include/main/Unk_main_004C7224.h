// Two tables of 20-byte entries searched by key (0x004C7224, 0x00117598); names are guesses.
#ifndef INCLUDE_MAIN_UNK_MAIN_004C7224_H
#define INCLUDE_MAIN_UNK_MAIN_004C7224_H
#include "types.h"
struct Unk_main_004C7224_Entry {
    u8 unk_0[8];
    u32 m_key;
    u8 unk_c[8];
};
struct Unk_main_004C7224 {
    u8 unk_0[8];
    Unk_main_004C7224_Entry *m_first;    // +0x8
    u32 m_firstCount;                    // +0xc
    u8 unk_10[4];
    Unk_main_004C7224_Entry *m_second;   // +0x14
    u32 m_secondCount;                   // +0x18
};
#endif
