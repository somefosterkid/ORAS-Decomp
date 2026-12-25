#ifndef G6_UNK_DLLFIELD_POKEMAKER_H
#define G6_UNK_DLLFIELD_POKEMAKER_H
#include "types.h"
// Arguments of DllField 0x000E5AD0. Names are guesses; offsets are the game's.
struct Unk_DllField_PokeRec {
    u16 m_species;  // +0x0
    u16 m_item;     // +0x2 (0 = random from the three item slots)
    u8 m_level;     // +0x4
    u8 m_form;      // +0x5
    u8 m_sex;       // +0x6 (1, 2 = fixed)
    u8 m_7;         // +0x7
    u8 unk_8[8];
    u8 m_10;        // +0x10
    u8 m_11;        // +0x11
};
struct Unk_DllField_PokeMaker {
    u8 unk_0[0x92];
    u8 m_92;        // +0x92 (0, 1: which ability slot to force when flag 0x8000 is set)
    u8 m_93;        // +0x93
    u8 unk_94[4];
    u32 m_98;       // +0x98
    u8 unk_9c[2];
    u16 m_9e;       // +0x9e
    u32 m_flags;    // +0xa0
};
struct Unk_DllField_PokeSink;
#endif
