// shared layout: what a member of Unk_DllPokeList_struct_00007C3C points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLPOKELIST_STRUCT_00007C3C_3C_H
#define INCLUDE_UNK_DLLPOKELIST_STRUCT_00007C3C_3C_H

#include "types.h"

struct PokeListMessageBox;

struct Unk_DllPokeList_struct_00007C3C_3C {
    u8 pad_0[0x4];
    u32 m_4;  // +0x4, sharedmint: other game functions
    void *m_8;  // +0x8, sharedmint: other game functions
    u8 m_c;
    u8 pad_D[0x1b];
    u32 m_28;  // +0x28, sharedmint: other game functions
    u8 pad_2C[0x4];
    u32 m_30;  // +0x30, sharedmint: other game functions
    u32 m_34;  // +0x34, sharedmint: other game functions
    u32 m_38;  // +0x38, sharedmint: other game functions
    u8 m_3c;  // +0x3c, sharedmint: other game functions
    u8 pad_3D[0x3];
    u32 m_40;  // +0x40, sharedmint: other game functions
    u32 m_44;  // +0x44, sharedmint: other game functions
    u32 m_48;  // +0x48, sharedmint: other game functions
    void *m_4c;  // +0x4c, sharedmint: other game functions
    u32 m_50;  // +0x50, sharedmint: other game functions
    u32 m_54;  // +0x54, sharedmint: other game functions
    u8 pad_58[0x6c];
    u8 m_c4;  // +0xc4, sharedmint: other game functions
    u8 m_c5;  // +0xc5, sharedmint: other game functions
    u8 pad_C6[0x2];
    f32 m_c8;  // +0xc8, sharedmint: other game functions
    u8 pad_CC[0x8];
    u8 m_d4;  // +0xd4, sharedmint: other game functions
    u8 pad_D5[0x7];
    u32 m_dc;  // +0xdc, sharedmint: other game functions
    u32 m_e0;  // +0xe0, sharedmint: other game functions
    PokeListMessageBox *m_e4;
};

#endif
