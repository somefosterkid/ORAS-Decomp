#ifndef INCLUDE_MAIN_UNK_G6T8143_H
#define INCLUDE_MAIN_UNK_G6T8143_H

#include "types.h"

// A 3-float vector as sub_main_0056B238 reads and writes it: x, y, z at 0, 4, 8.
struct Unk_main_0056B238_Vec3 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};

// The object sub_main_004E9E7C reads: four s16 entries at 0xE, 0x10, 0x12, 0x14 (m_0 is the part before them).
struct Unk_main_004E9E7C_Arg0 {
    u8 m_0[0xE];
    s16 m_E[4];
};

#endif
