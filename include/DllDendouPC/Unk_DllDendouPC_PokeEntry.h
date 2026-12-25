// g6t4606: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_POKEENTRY_H
#define INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_POKEENTRY_H

#include "types.h"

struct Unk_DllDendouPC_PokeEntry {
    u16 m_0;  // 0: empty
    u8 unk_2[0xa];
    u32 m_c;
    u8 unk_10[0x4];
    s32 m_14;  // packed flags
    u8 unk_18[0x30];
};

struct Unk_DllDendouPC_PaneText {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

#endif
