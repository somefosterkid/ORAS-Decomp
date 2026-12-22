#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003A2E2C_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003A2E2C_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003A2E2C.cpp: the classes of that file; names are guesses
#include "types.h"

// Names and fields are guesses; offsets are from the binary.
struct Unk_Vec2_3A2E2C {
    f32 x;
    f32 y;
};

// assigned member by member, not as a block
struct Unk_Vec3_3A2E2C {
    f32 x;
    f32 y;
    f32 z;

    Unk_Vec3_3A2E2C& operator=(const Unk_Vec3_3A2E2C& rhs) {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }
};

struct Unk_Vec4_3A2E2C {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_Vertex3A2E2C {
    Unk_Vec3_3A2E2C m_pos;    // +0x00
    Unk_Vec4_3A2E2C m_color;  // +0x0C
    Unk_Vec2_3A2E2C m_uv;     // +0x1C
    u8 m_pad24[0xC];          // +0x24

    Unk_Vertex3A2E2C();
};

struct Unk_Box3A2E2C {
    Unk_Vec4_3A2E2C m_min;    // +0x00
    Unk_Vec4_3A2E2C m_max;    // +0x10
};

#endif
