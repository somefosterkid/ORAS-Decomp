#ifndef DLLFIELD_UNK_DLLFIELD_D4184_ARG0_H
#define DLLFIELD_UNK_DLLFIELD_D4184_ARG0_H

#include "types.h"

struct Unk_DllField_D4184_Set;

// Argument 0 of DllField:0x000D4184 (names guessed, g6t6768): the owner's set pointer at +0x98,
// the 16-bit state at +0x142 and +0x14C, the 32-bit value at +0x15C.
struct Unk_DllField_D4184_Arg0 {
    u8 unk_0[0x98];
    Unk_DllField_D4184_Set *m_98;
    u8 unk_9c[0xa6];
    u16 m_142;
    u8 unk_144[0x8];
    u16 m_14c;
    u8 unk_14e[0xe];
    s32 m_15c;
};

#endif
