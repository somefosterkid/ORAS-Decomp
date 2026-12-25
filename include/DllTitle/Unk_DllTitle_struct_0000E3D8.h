// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllTitle_0000E3D8); 32-bit layout: at least 0x68 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLTITLE_STRUCT_0000E3D8_H
#define INCLUDE_UNK_DLLTITLE_STRUCT_0000E3D8_H

#include "types.h"

// what an entry points at
struct Unk_DllTitle_FrameInfo_0000E3D8 {
    u64 m_0;
    u8 unk_8[8];
    u8 m_10;
    s8 m_11;
};

struct Unk_DllTitle_struct_0000E3D8_Entry {
    u32 m_0;
    Unk_DllTitle_FrameInfo_0000E3D8 *m_4;
    u8 m_8[8];
};

struct Unk_DllTitle_struct_0000E3D8 {
    u8 unk_0[0x8];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0x18];
    Unk_DllTitle_struct_0000E3D8_Entry *m_30;
    u32 m_34;
    u32 m_38;  // +0x38, classgrow: game access sites
    u32 m_3c;
    u8 unk_40[0x14];
    void *m_54;  // +0x54, classgrow: game access sites
    u32 m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u32 m_60;  // +0x60, classgrow: game access sites
    u32 m_64;  // +0x64, classgrow: game access sites
};

#endif
