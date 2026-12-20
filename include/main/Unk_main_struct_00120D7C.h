// classfuse (g6t879): one object, 49 parameters of 49 game functions (cluster of sub_main_00120D7C#0); fields = the
// game's own accesses, each by 2+ functions (+0x0 36, +0x4 21, +0x8 5); 32-bit layout: at least 0x28 bytes.
// It was typed as pml::pokepara::PokemonParam (Unk_main_vtable_005DE89C, 16 bytes) through two guessed votes.
// not members yet (inside the pads): +0xc ptr, +0x14 ptr, +0x18 u32, +0x1c u16, +0x21 u8, +0x25 u8 (1 user each)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00120D7C_H
#define INCLUDE_UNK_MAIN_STRUCT_00120D7C_H

#include "types.h"

// g6t397: table entry, 12 bytes (matched 0013DA98 writes m_4 and m_8, passes m_0 to a callee)
struct Unk_main_struct_00120D7C_Entry {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 pad_a;
};

struct Unk_main_struct_00120D7C {
    void *m_0;
    u32 m_4;                                // entry count (matched 0013DA98: index < m_4)
    Unk_main_struct_00120D7C_Entry *m_8;    // table of m_4 entries, stride 0xc
    u8 unk_C[0x1A];
};

#endif
