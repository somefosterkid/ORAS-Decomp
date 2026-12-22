// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllBattle_000885D8); 32-bit layout: at least 0x494 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_000592F4_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_000592F4_H

#include "types.h"
struct Unk_DllBattle_struct_000592F4_48C;

struct Unk_DllBattle_struct_000592F4 {
    u8 unk_0[0x194];
    s32 m_194;
    u8 unk_198[0x2f4];
    Unk_DllBattle_struct_000592F4_48C *m_48c;  // +0x48c, classgrow: game access sites
    u8 m_490;  // +0x490, classgrow: game access sites
    u8 unk_491[0x3];
};

#endif
