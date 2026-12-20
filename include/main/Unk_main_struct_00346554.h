// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_main_003469A4); 32-bit layout: at least 0x208 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00346554_H
#define INCLUDE_UNK_MAIN_STRUCT_00346554_H

#include "types.h"

struct Unk_main_struct_00346554 {
    void *m_0;  // +0x0, classgrow: game access sites
    u32 m_4;
    u8 unk_8[0x1DC];
    s32 m_1e4;
    u32 m_1e8;  // +0x1e8, classgrow: game access sites
    void *m_1ec;  // +0x1ec, classgrow: game access sites
    void *m_1f0;  // +0x1f0, classgrow: game access sites
    void *m_1f4;  // +0x1f4, classgrow: game access sites
    void *m_1f8;  // +0x1f8, classgrow: game access sites
    void *m_1fc;  // +0x1fc, classgrow: game access sites
    void *m_200;  // +0x200, classgrow: game access sites
    void *m_204;  // +0x204, classgrow: game access sites
};

#endif
