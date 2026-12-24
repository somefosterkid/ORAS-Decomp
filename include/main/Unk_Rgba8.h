#ifndef INCLUDE_MAIN_UNK_RGBA8_H
#define INCLUDE_MAIN_UNK_RGBA8_H

#include "types.h"

// A packed 8-bit colour, copied as one word (0x004CD688).
struct Unk_Rgba8 {
    union {
        u32 m_value;
        u8 m_c[4];
    };
    Unk_Rgba8() {}
    Unk_Rgba8(const Unk_Rgba8 &o) : m_value(o.m_value) {}
};
struct Unk_Rgba8Table {
    u8 m_0[0x68];
    Unk_Rgba8 **m_68;
};

#endif
