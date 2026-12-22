// layoutunify (g6t833): one object, seen by 12 game functions (parameter cluster of sub_DllPokeList_0000EB50); 32-bit layout: at least 0x60 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLPOKELIST_STRUCT_00007C3C_H
#define INCLUDE_UNK_DLLPOKELIST_STRUCT_00007C3C_H

#include "types.h"
struct Unk_DllPokeList_struct_00007C3C_8;
struct Unk_DllPokeList_struct_00007C3C_4;
struct Unk_DllPokeList_struct_00007C3C_3C;

struct Unk_DllPokeList_struct_00007C3C {
    u8 unk_0[0x4];
    Unk_DllPokeList_struct_00007C3C_4 *m_4;  // +0x4, classgrow: game access sites
    Unk_DllPokeList_struct_00007C3C_8 *m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x28];
    u32 m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    Unk_DllPokeList_struct_00007C3C_3C *m_3c;
    void *m_40;  // +0x40, classgrow: game access sites
    s32 m_44;
    u8 m_48;  // +0x48, classgrow: game access sites
    u8 unk_49[0xb];
    u8 m_54;  // +0x54, classgrow: game access sites
    u8 unk_55[0x3];
    void *m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
};

#endif
