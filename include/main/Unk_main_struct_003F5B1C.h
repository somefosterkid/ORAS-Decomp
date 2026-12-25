// layoutunify (g6t833): one object, seen by 21 game functions (parameter cluster of sub_main_003F65CC); 32-bit layout: at least 0x3B30 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003F5B1C_H
#define INCLUDE_UNK_MAIN_STRUCT_003F5B1C_H

#include "types.h"
struct Unk_main_struct_003F5B1C_18;

struct Unk_main_struct_003F5B1C {
    u32 m_0;  // +0x0, classgrow: game access sites
    void *m_4;  // +0x4, classgrow: game access sites
    u8 unk_8[0x4];
    void *m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites
    Unk_main_struct_003F5B1C_18 *m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x3680];
    u32 m_369c;  // +0x369c, classgrow: game access sites
    u16 m_36a0;  // +0x36a0, classgrow: game access sites
    u8 unk_36A2[0x8];
    u8 m_36aa;  // +0x36aa, classgrow: game access sites
    u8 unk_36AB[0x1];
    u16 m_36ac;  // +0x36ac, classgrow: game access sites
    u8 unk_36AE[0x2];
    u32 m_36b0;  // +0x36b0, classgrow: game access sites
    void *m_36b4;  // +0x36b4, classgrow: game access sites
    void *m_36b8;  // +0x36b8, classgrow: game access sites
    u32 m_36bc;
    void *m_36c0;  // +0x36c0, classgrow: game access sites
    s32 m_36c4;  // +0x36c4, proved by a matching draft
    u32 m_36c8;  // +0x36c8, classgrow: game access sites
    u8 unk_36CC[0x42c];
    u32 m_3af8;  // +0x3af8, classgrow: game access sites
    u8 m_3afc;  // +0x3afc, classgrow: game access sites
    u8 unk_3AFD[0x2f];
    u32 m_3b2c;  // +0x3b2c, classgrow: game access sites
};

#endif
