// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_004BFD6C); 32-bit layout: at least 0xC bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_001877B8_H
#define INCLUDE_UNK_MAIN_STRUCT_001877B8_H

#include "types.h"

struct Unk_main_struct_001877B8 {
    void *m_0;  // +0x0, classgrow: game access sites
    u32 m_4;  // +0x4, classgrow: game access sites
    s32 m_8;

    u32 GetData() const { return m_4; }
};

#endif
