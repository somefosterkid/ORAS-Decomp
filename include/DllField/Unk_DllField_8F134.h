#ifndef DLLFIELD_UNK_DLLFIELD_8F134_H
#define DLLFIELD_UNK_DLLFIELD_8F134_H

#include "types.h"
#include "DllField/FieldMoveCtrl.h"

struct FieldMoveActor;
struct Unk_8F134_Obj;

struct Unk_8F134_Vec3 {
    f32 m_x;
    f32 m_y;
    f32 m_z;
};

struct Unk_8F134_Rec {
    u32 m_0[8];
};

struct Unk_8F134_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_8F134_Triple {
    Unk_8F134_Pair m_pair;
    u32 m_8;
};

struct Unk_8F134_Src {
    Unk_8F134_Rec m_rec;
    Unk_8F134_Triple m_20;
};

struct Unk_8F134_Holder {
    u8 pad_0[0x4c];
    Unk_8F134_Obj *m_4c;
};

struct Unk_8F134_Owner {
    u8 pad_0[0x60];
    Unk_8F134_Holder *m_60;
    u8 pad_64[0xa8];
    FieldMoveMapData *m_10c;
};

struct Unk_8F134_Self {
    u8 pad_0[0xc];
    FieldMoveActor *m_c;
    u8 pad_10[4];
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 pad_17[0x1d];
    Unk_8F134_Owner *m_34;
    u8 pad_38[0x78];
    Unk_8F134_Rec m_b0;
    Unk_8F134_Triple m_d0;
    Unk_8F134_Vec3 m_dc;
    Unk_8F134_Vec3 m_e8;
};

#endif
