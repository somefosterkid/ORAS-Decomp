// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLSANGOINTRO_STRUCT_00004C10_H
#define INCLUDE_UNK_DLLSANGOINTRO_STRUCT_00004C10_H

#include "types.h"

struct Unk_DllSangoIntro_struct_00004C10_30;
struct Unk_DllSangoIntro_struct_00004C10_34;

struct Unk_DllSangoIntro_struct_00004C10 {
    u8 pad_0[0x4];
    u8 m_4;
    u8 pad_5[0x27];
    u32 m_2c;
    Unk_DllSangoIntro_struct_00004C10_30 *m_30;
    Unk_DllSangoIntro_struct_00004C10_34 *m_34;
    u8 pad_38[0x4];
    u32 m_3c;
    u8 pad_40[0x4];
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    s32 m_50[8];  // +0x50, landlint_m2c owner fold
    u32 m_70;
    u32 m_74;
    u8 pad_78[0x28];
    u32 m_a0;
    u16 m_a4;
    u8 pad_A6[0x2];
};

#endif
