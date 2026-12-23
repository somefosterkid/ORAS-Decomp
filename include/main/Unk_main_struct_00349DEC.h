// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_main_00349F64); 32-bit layout: at least 0xD4 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00349DEC_H
#define INCLUDE_UNK_MAIN_STRUCT_00349DEC_H

#include "types.h"

struct Unk_main_struct_00349DEC {
    void *m_0;  // +0x0, classgrow: game access sites
    u32 m_4;  // +0x4, classgrow: game access sites
    u8 unk_8[0x18];
    u32 m_20;  // +0x20, classgrow: game access sites
    u8 unk_24[0x18];
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u8 unk_40[0x18];
    u32 m_58;  // +0x58, classgrow: game access sites
    u8 unk_5C[0x18];
    u32 m_74;  // +0x74, classgrow: game access sites
    u8 unk_78[0x18];
    u8 m_90;  // +0x90, classgrow: game access sites
    u8 unk_91[0x3];
    f32 m_94;
    f32 m_98;
    f32 m_9c;  // +0x9c, deceleration
    u8 m_a0;  // +0xa0
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, classgrow: game access sites
    u8 m_a8;
    u8 m_a9;
    u8 unk_AA[0x2];
    u32 m_ac;  // +0xac, frames elapsed
    u32 m_b0;  // +0xb0, frames to run
    f32 m_b4;  // +0xb4, classgrow: game access sites
    f32 m_b8;  // +0xb8, start value
    f32 m_bc;  // +0xbc, velocity
    f32 m_c0;  // +0xc0, acceleration
    f32 m_c4;
    f32 m_c8;  // +0xc8, classgrow: game access sites
    u8 m_cc;  // +0xcc, classgrow: game access sites
    u8 unk_CD[0x3];
    f32 m_d0;  // +0xd0, classgrow: game access sites
};

#endif
