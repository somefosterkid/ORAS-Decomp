// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_main_004F23F4); 32-bit layout: at least 0x14C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_004F23E8_H
#define INCLUDE_UNK_MAIN_STRUCT_004F23E8_H

#include "types.h"

struct Unk_main_struct_004F23E8 {
    u8 unk_0[0x87];
    u8 m_87;  // +0x87, classgrow: game access sites
    u8 unk_88[0x1];
    u8 m_89;  // +0x89, classgrow: game access sites
    u8 m_8a;  // +0x8a, classgrow: game access sites
    u8 unk_8B[0x3];
    u8 m_8e;
    u8 m_8f;
    u8 unk_90[0x4];
    u32 m_94;  // +0x94, classgrow: game access sites
    u8 unk_98[0xa8];
    void *m_140;  // +0x140, classgrow: game access sites
    u8 unk_144[0x4];
    u32 m_148;
};

#endif
