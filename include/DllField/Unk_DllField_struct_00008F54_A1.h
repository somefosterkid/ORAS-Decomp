// shared layout: one object of 43 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00008F54_A1_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00008F54_A1_H

#include "types.h"

struct Unk_DllField_struct_00008F54_A1_4;
struct Unk_DllField_struct_00008F54_A1_8;

struct Unk_DllField_struct_00008F54_A1 {
    u8 pad_0[0x4];
    Unk_DllField_struct_00008F54_A1_4 *m_4;
    Unk_DllField_struct_00008F54_A1_8 *m_8;
    u32 m_c;
    u32 m_10;
    u8 pad_14[0x4];
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 pad_24[0x4];
    u32 m_28;
    f32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u8 m_3c;
    u8 pad_3D[0x3];
    u32 m_40;
    u32 m_44;
    u8 pad_48[0x3866];
    s8 m_38ae[10];  // +0x38ae, landlint_m2c owner fold
    s8 m_38b8[10];  // +0x38b8, landlint_m2c owner fold
    u8 pad_38C2[0x1e];
    s8 m_38e0[10];  // +0x38e0, g6t4614
    u8 m_38ea;
    u8 m_38eb;
    u8 m_38ec;
    u8 pad_38ED[0x2b];
    u16 m_3918;
    u16 m_391a;
    u8 m_391c;
    u8 pad_391D[0x3];
    u32 m_3920;
    u32 m_3924;
    u8 pad_3928[0x4];
    u32 m_392c;
    u32 m_3930;
    u8 pad_3934[0x4];
    u32 m_3938;
    u32 m_393c;
};

#endif
