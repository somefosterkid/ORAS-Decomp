// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_DllFieldEventPlayer_000029A8); 32-bit layout: at least 0x13C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_STRUCT_000029A8_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_STRUCT_000029A8_H

#include "types.h"

struct Unk_DllFieldEventPlayer_struct_000029A8 {
    u8 unk_0[0x18];
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u8 m_20;
    u8 unk_21[0x98];
    u8 m_b9;  // +0xb9, classgrow: game access sites
    u8 m_ba;  // +0xba, classgrow: game access sites
    u8 unk_BB[0x1];
    void *m_bc;  // +0xbc, classgrow: game access sites
    s32 m_c0;
    u8 unk_C4[0x64];
    u16 m_128;  // +0x128, classgrow: game access sites
    u8 m_12a;  // +0x12a, classgrow: game access sites
    u8 m_12b;  // +0x12b, classgrow: game access sites
    u8 unk_12C[0x6];
    u8 m_132;  // +0x132, classgrow: game access sites
    u8 m_133;  // +0x133, classgrow: game access sites
    u8 unk_134[0x4];
    u8 m_138;  // +0x138, classgrow: game access sites
    u8 unk_139[0x3];
};

#endif
