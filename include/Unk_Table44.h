#ifndef UNK_TABLE44_H
#define UNK_TABLE44_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Table44 {
    u8 unk_00[0x44];
    u32 m_44[6];
    u32 m_5c[6];

    u32 GetA(u32 i) const;
    u32 GetB(u32 i) const;
};

#endif
