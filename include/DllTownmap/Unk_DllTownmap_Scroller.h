#ifndef UNK_DLLTOWNMAP_SCROLLER_H
#define UNK_DLLTOWNMAP_SCROLLER_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllTownmap_Vec2 {
    f32 x;
    f32 y;
};

// The part of a Townmap view that blends a scroll offset between two keyframes. Names are guesses.
struct Unk_DllTownmap_Scroller {
    u8 unk_00[0x84];
    Unk_DllTownmap_Vec2 m_84;
    u8 unk_8c[0x10];
    f32 m_9c;
    f32 m_a0;
    u8 unk_a4[4];
    Vec3 m_a8;
    s32 m_b4;
    s32 m_b8;
    u8 m_bc;
    u8 unk_bd[7];
    f32 m_c4;
    f32 m_c8;
    u8 unk_cc[4];
    f32 m_d0;
    f32 m_d4;
    u8 unk_d8[4];
    f32 m_dc;
    f32 m_e0;

    void Blend(f32 t);
};

#endif
