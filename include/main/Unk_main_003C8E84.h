#ifndef INCLUDE_MAIN_UNK_MAIN_003C8E84_H
#define INCLUDE_MAIN_UNK_MAIN_003C8E84_H

#include "types.h"
#include "Vec3.h"
#include "Unk_Words.h"

struct Unk_Quad_003C8E84 {
    f32 x, y, z, w;
};

struct Unk_Point_003C8E84 {
    f32 x, y, z;
};

// ring of 32 samples written by 0x003C8E84
struct Unk_Trail_003C8E84 {
    u8 pad_0[0xC];
    Unk_Quad_003C8E84 m_C[0x20];
    Unk_Point_003C8E84 m_20C[0x20];
    Vec3 m_38C[0x20];
    Unk_Words<3> m_50C[0x20];
    Unk_Words<3> m_68C[0x20];
    s32 m_80C;
};

#endif
