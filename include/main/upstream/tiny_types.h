#ifndef INCLUDE_MAIN_UPSTREAM_TINY_TYPES_H
#define INCLUDE_MAIN_UPSTREAM_TINY_TYPES_H

#include "types.h"

// layouts read off sub_0031E0D0 and sub_003FBB70; the names are guesses
struct Unk_main_Flags1C {
    u8 pad_0[0x1C];
    u8 m_1C;
    u8 m_1D;
};

struct Unk_main_Part4C {
    u8 pad_0[0x74];
    u32 m_74;
};

struct Unk_main_Owner4C {
    u8 pad_0[0x14];
    u32 m_14;
    u8 pad_18[0x34];
    Unk_main_Part4C* m_4C;
};

#endif
