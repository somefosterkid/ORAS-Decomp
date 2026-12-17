#ifndef UNK_MAIN_QUAD_H
#define UNK_MAIN_QUAD_H

#include "types.h"
#include "Vec3.h"
#include "main/Vec2.h"
#include "MathTypes.h"

// One 0x30-byte vertex of a four-vertex quad: position, a float tint with a raw alpha word, a texture coordinate.
// Names are guesses.
struct Unk_main_QuadVertex {
    Vec3 pos;
    Vec4 tint;
    nw::lyt::Vec2 uv;
    u32 unk_24[3];
};

// Field setters used through a pointer to the member (the compiler keeps the member address in a register).
inline void Unk_main_SetXYZ(Vec3 *p, f32 x, f32 y, f32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}
inline void Unk_main_SetXYZW(Vec4 *p, f32 x, f32 y, f32 z, f32 w) {
    p->x = x;
    p->y = y;
    p->z = z;
    p->w = w;
}
inline void Unk_main_SetXY(nw::lyt::Vec2 *p, f32 x, f32 y) {
    p->x = x;
    p->y = y;
}

// A sprite-like object whose +0x20 points at its four quad vertices. Names are guesses.
struct Unk_main_this_0035CB6C {
    u8 unk_00[4];
    f32 m_04;
    f32 m_08;
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u8 unk_1c;
    u8 m_1d;
    u8 unk_1e[2];
    Unk_main_QuadVertex *m_20;
    u8 unk_24[0x54];
    s8 m_78;
    s8 m_79;

    void Layout(u32 height);
};

#endif
