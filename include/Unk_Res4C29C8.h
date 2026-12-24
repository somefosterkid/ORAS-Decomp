#ifndef INCLUDE_UNK_RES4C29C8_H
#define INCLUDE_UNK_RES4C29C8_H

#include "types.h"

// four values with one "is set" bit each (bits 0..3 of m_flags); names are guesses (g6t2624)
struct Unk_Res4C29C8 {
    u32 m_0;
    u32 m_flags;
    u32 m_vals[4];
};

#endif
