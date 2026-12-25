#ifndef UNK_MAIN_ROWS_0048B4D8_H
#define UNK_MAIN_ROWS_0048B4D8_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DDFFC.h"

extern "C" void sub_main_00396774(Unk_main_vtable_005DDFFC *model, const Vec3 *trans);

// Where one row stands around the viewer: a circle of radius m_0 at height m_4 (0x0048B8C0 sets it, 0x0048BEE8 turns it).
struct Unk_main_RowPlace_0048B4D8 {
    f32 m_0;               // radius
    f32 m_4;               // height
    f32 m_8;               // angle on the circle, degrees
    f32 m_c;               // angle about its own Y axis, degrees
    f32 m_10;              // degrees per step
};

// One row: a model wrapper (its methods are 0x0048DCD4 and 0x0048DF8C) with its place.
struct Unk_main_RowEntry_0048B4D8 {
    s32 m_0;
    Unk_main_vtable_005DDFFC *m_4;   // gfl::grp::g3d::H3dModel
    Unk_main_RowPlace_0048B4D8 m_8;
    s32 m_1c;
    u8 m_20[2];            // kind shown on each side (0x0048DA7C)

    __forceinline void SetKind(s32 side, u8 kind) { m_20[side] = kind; }
    __forceinline void SetTranslate(const Vec3 &trans) { sub_main_00396774(m_4, &trans); }
};

// the rotation part of a matrix as the model's own, its translation column goes through SetTranslate
static __forceinline void Unk_main_SetModelRotate(Unk_main_vtable_005DDFFC *model, const Mtx34 &mtx)
{
    model->m_100.w[0][0] = mtx.m[0][0];
    model->m_100.w[0][1] = mtx.m[0][1];
    model->m_100.w[0][2] = mtx.m[0][2];
    model->m_100.w[0][3] = 0.0f;
    model->m_100.w[1][0] = mtx.m[1][0];
    model->m_100.w[1][1] = mtx.m[1][1];
    model->m_100.w[1][2] = mtx.m[1][2];
    model->m_100.w[1][3] = 0.0f;
    model->m_100.w[2][0] = mtx.m[2][0];
    model->m_100.w[2][1] = mtx.m[2][1];
    model->m_100.w[2][2] = mtx.m[2][2];
    model->m_100.w[2][3] = 0.0f;
    model->m_e4 &= ~4;
}

// How 0x0048B8C0 places one row: a grid of m_1c x m_1d radii and heights, one cell picked at random.
struct Unk_main_RowParam_0048B4D8 {
    u32 m_0;
    f32 m_4;               // least radius
    f32 m_8;               // range of the radius
    f32 m_c;               // least height
    f32 m_10;              // range of the height
    u32 m_14;              // the speed is a length, not an angle
    f32 m_18;              // speed
    u8 m_1c;               // steps of the radius
    u8 m_1d;               // steps of the height
};

struct Unk_main_RowTexture_0048B4D8 {
    s32 m_0;
    s32 m_4;
};

struct Unk_main_Rows_0048B4D8 {
    s32 m_0;
    s32 m_4;
    Unk_main_RowEntry_0048B4D8 m_8[4];
    s32 m_98;
    s32 m_9c;
    Unk_main_RowTexture_0048B4D8 m_a0[7];
    s32 m_d8;
    const Unk_main_RowParam_0048B4D8 *m_dc;   // one per row
    s32 (*m_e0)[4][4];
    Vec2f m_e4[3];         // texture scroll at the start and the end of a change (0x0048B674: rows 0 and 1)
    Vec2f m_fc[3];
    f32 m_114;
    f32 m_118;
    u8 m_11c;
    f32 m_120;             // length and position of a change of kind (0x0048BCB4)
    f32 m_124;
    s32 m_128;             // a change runs

    __forceinline u8 &Kind(s32 row, s32 side) { return m_8[row].m_20[side]; }
    __forceinline s32 OtherSide() const { return (m_98 == 0) ? 1 : 0; }
};

#endif
