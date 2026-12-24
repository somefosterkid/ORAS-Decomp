#ifndef G6_UNK_DLLFIELD_POKESPEC_H
#define G6_UNK_DLLFIELD_POKESPEC_H
#include "types.h"
// g6t963: the 0x38-byte stack spec DllField fills before it builds a pml::pokepara::PokemonParam with the 0x00002DE8
// import (Unk_main_vtable_005DE89C, new'd with 0x10 bytes); seen in DllField 0x000E5AD0, 0x0007F79C, 0x00057C64.
// The constructor is header-inline: every user stores the same defaults. Member names are guesses.
// The first three members are 64-bit values: the constructor writes them with one stm of register pairs, and users
// store 0x123456789abcdef0, 0x1ffffffff / 0x2ffffffff and 0 in them (code.bin 0x003DE1FC, DllField 0x0007F79C).
union Unk_DllField_PokeSpecMoves {      // +0x24: zeroed as words, then every halfword set to 0xffff
    u32 m_w[3];
    u16 m_h[6];
    Unk_DllField_PokeSpecMoves() {
        m_w[0] = 0;
        m_w[1] = 0;
        m_w[2] = 0;
    }
};
struct Unk_DllField_PokeSpec {
    u64 m_0;                            // +0x0 (all ones)
    u64 m_8;                            // +0x8 (0x3ffffffff)
    u64 m_rand;                         // +0x10 (all ones)
    u16 m_species;                      // +0x18 (722)
    u8 m_form;                          // +0x1a
    u16 m_level;                        // +0x1c (1)
    u16 m_1e;                           // +0x1e (0xff)
    u16 m_20;                           // +0x20 (0xffff)
    u8 m_22;                            // +0x22 (0xff)
    u8 m_23;                            // +0x23 (1)
    Unk_DllField_PokeSpecMoves m_moves; // +0x24
    u32 m_30;                           // +0x30 (0xffff)
    u8 m_34;                            // +0x34
    Unk_DllField_PokeSpec()
        : m_0(~(u64)0), m_8(0x3ffffffffULL), m_rand(~(u64)0), m_species(722), m_form(0), m_level(1),
          m_1e(0xff), m_20(0xffff), m_22(0xff), m_23(1), m_30(0xffff), m_34(0) {
        for (u32 i = 0; i < 6; i++) m_moves.m_h[i] = 0xffff;
    }
};
#endif
