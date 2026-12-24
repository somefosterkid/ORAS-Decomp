#ifndef INCLUDE_MAIN_UNK_DRAW004BE3DC_H
#define INCLUDE_MAIN_UNK_DRAW004BE3DC_H
#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"

struct Unk_Material4BE3DC {
    u8 unk_00[0x4D];
    u8 m_4d_0 : 2;
    u8 m_4d_2 : 1;
    u8 m_4d_3 : 5;
};

struct Unk_Vec4_4BE3DC {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_Quad4BE3DC {
    nw::lyt::Vec2 m_0;
    nw::lyt::Vec2 m_8;
};

struct Unk_Color4BE3DC {
    u8 unk_00[0x11];
};

struct Unk_Pane4BE3DC {
    u8 unk_00[0x48];
    nw::lyt::Vec2 m_48;
    u8 unk_50[0x30];
    Mtx34 m_80;
    u8 unk_B0[0x5];
    u8 m_b5;
    u8 unk_B6[0x1E];
    u8 m_d4;
    u8 unk_D5[0x3];
    s32 m_d8;
    Unk_Quad4BE3DC m_dc[6];
    Unk_Material4BE3DC *m_13c;
    Unk_Color4BE3DC m_140;
    u8 unk_151[0x3];
    u32 m_154;
};

struct Unk_DrawContext4BE3DC {
    u8 unk_00[0x24];
    u8 m_24;
    u8 m_25;
    u8 m_26;
    u8 unk_27[0x631];
    Unk_Vec4_4BE3DC m_658;
    Unk_Vec4_4BE3DC *m_668;
    Unk_Vec4_4BE3DC *m_66c;
    Unk_Quad4BE3DC *m_670;
    u8 unk_674[0x28];
    s32 m_69c;
};
#endif
