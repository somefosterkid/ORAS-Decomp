// layoutunify (g6t833): one object, seen by 13 game functions (parameter cluster of sub_main_0047C0C4); 32-bit layout: at least 0x2C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0047C06C_H
#define INCLUDE_UNK_MAIN_STRUCT_0047C06C_H

#include "types.h"
struct Unk_main_struct_0047C06C_4;
struct Unk_main_struct_0047C06C_0;
class Unk_main_vtable_005DF560;

struct Unk_main_struct_0047C06C {
    Unk_main_struct_0047C06C_0 *m_0;  // +0x0, landlint_m2c owner fold
    Unk_main_struct_0047C06C_4 *m_4;  // +0x4, landlint_m2c owner fold
    s16 m_8;  // +0x8
    s8 m_a;
    u8 m_b;  // +0xb, classgrow: game access sites
    Unk_main_vtable_005DF560 *m_C;  // +0xc
    s32 m_10;  // +0x10, landlint_m2c owner fold
    s32 m_14;  // +0x14, landlint_m2c owner fold
    u8 unk_18[0xc];
    s32 m_24;  // +0x24, landlint_m2c owner fold
    s32 m_28;  // +0x28, landlint_m2c owner fold
};

#endif
