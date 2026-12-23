#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000493FC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000493FC_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_000493FC_Grid;

struct Unk_DllField_000493FC_Map {
    u8 pad_0[0x7c];
    Unk_DllField_000493FC_Grid *m_7c;
};

struct Unk_DllField_000493FC_Ctx {
    u8 pad_0[0x18];
    Unk_DllField_000493FC_Map *m_18;
};

struct Unk_DllField_000493FC_Obj {
    u8 pad_0[0x87c];
    f32 m_87c;
    u8 pad_880[0x34];
    Unk_DllField_000493FC_Ctx *m_8b4;
};

struct Unk_DllField_000493FC_Query {
    u32 m_0[14];
};

struct Unk_DllField_000493FC_Area {
    u8 pad_0[0x2c];
};

struct Unk_DllField_000493FC_Move {
    u8 m_0;
    u8 m_1;
    u8 pad_2[2];
    Vec3 m_4;
    Unk_DllField_000493FC_Area m_10;
    f32 m_3c;
    f32 m_40;
};

struct Unk_DllField_000493FC_State {
    Unk_DllField_000493FC_Obj *m_0;
    u8 pad_4[8];
    s32 m_c;
    Unk_DllField_000493FC_Move m_10;
};

struct Unk_DllField_000493FC_VecInit : public Vec3 {
    __forceinline Unk_DllField_000493FC_VecInit(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};

struct Unk_DllField_0004AAF8_Move {
    u16 m_0;
    u16 m_2;
    Unk_DllField_000493FC_Area m_4;
    Unk_DllField_000493FC_Area m_30;
};

struct Unk_DllField_0004AAF8_State {
    Unk_DllField_000493FC_Obj *m_0;
    u8 pad_4[8];
    s32 m_c;
    Unk_DllField_0004AAF8_Move m_10;
};

struct Unk_DllField_0004AAF8_Speed {
    f32 x;
    f32 z;
};

#endif
