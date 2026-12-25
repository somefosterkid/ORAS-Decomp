#ifndef INCLUDE_MAIN_UNK_004EA808_H
#define INCLUDE_MAIN_UNK_004EA808_H
#include "types.h"

// Objects of 0x004EA808..0x004ED9C0. The names are unknown: offsets only.

// 0x004EA808 compares the 8-byte record of 0x0011871C with m_38.
struct Unk_004EA808 {
    u8 unk_0[0x38];
    u64 m_38;
};

// 0x004EC72C prints the three floats.
struct Unk_004EC72C {
    u8 unk_0[0x4];
    f32 m_4;  // range
    f32 m_8;  // level
    f32 m_C;  // parallax
};

#endif
