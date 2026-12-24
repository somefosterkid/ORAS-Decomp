#ifndef UNK_DLLBATTLE_POKESPEC_H
#define UNK_DLLBATTLE_POKESPEC_H
#include "types.h"
#include "DllField/Unk_DllField_PokeSpec.h"

// The 0x38-byte stack spec of DllField/Unk_DllField_PokeSpec.h with its first 0x18 bytes as one record: the game's
// constructor stores these six words with one stm from six registers, which is a copy of the whole record
// (DllBattle:00003360, also DllField:00057C64). Member names are guesses.
struct Unk_DllBattle_PokeSpecKey {
    u64 m_0;                            // +0x0 (all ones)
    s32 m_8;                            // +0x8 (-1)
    s32 m_c;                            // +0xc (3)
    u64 m_rand;                         // +0x10 (all ones)
    __forceinline Unk_DllBattle_PokeSpecKey(u64 a, s32 b, s32 c, u64 rand) : m_0(a), m_8(b), m_c(c), m_rand(rand) {}
    __forceinline static Unk_DllBattle_PokeSpecKey From(const Unk_DllBattle_PokeSpecKey& key) { return key; }
};
struct Unk_DllBattle_PokeSpec {
    Unk_DllBattle_PokeSpecKey m_key;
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
    Unk_DllBattle_PokeSpec()
        : m_key(Unk_DllBattle_PokeSpecKey::From(Unk_DllBattle_PokeSpecKey(~(u64)0, -1, 3, ~(u64)0))),
          m_species(722), m_form(0), m_level(1), m_1e(0xff), m_20(0xffff), m_22(0xff), m_23(1), m_30(0xffff), m_34(0) {
        for (u32 i = 0; i < 6; i++) m_moves.m_h[i] = 0xffff;
    }
    __forceinline void SetPair(const s32& a, const s32& b) {
        m_key.m_8 = a;
        m_key.m_c = b;
    }
};
#endif
