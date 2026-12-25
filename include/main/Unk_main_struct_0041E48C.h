// layoutunify (g6t833): one object, seen by 6 game functions (parameter cluster of sub_main_0041E48C); 32-bit layout: at least 0x1C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0041E48C_H
#define INCLUDE_UNK_MAIN_STRUCT_0041E48C_H

#include "types.h"
struct Unk_main_00354D34_Gfx;

struct Unk_main_struct_00346D34;

struct Unk_main_struct_0041E48C {
    void *m_0;  // +0x0, classgrow: game access sites
    s32 m_4;
    Unk_main_struct_00346D34 *m_8;
    u8 unk_C[0x4];
    Unk_main_00354D34_Gfx *m_10;
    u8 unk_14[0x4];
    u8 *m_18;
};

#endif
