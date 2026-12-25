// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00371F68); 32-bit layout: at least 0x4C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00357088_H
#define INCLUDE_UNK_MAIN_STRUCT_00357088_H

#include "types.h"
struct Unk_sub_main_00371F80_Arg0;

class Unk_main_vtable_005DE89C;

struct Unk_main_struct_00357088 {
    u8 unk_0[0x1C];
    Unk_sub_main_00371F80_Arg0 *m_1c;
    u8 unk_20[0x1c];
    void *m_3c;  // +0x3c, classgrow: game access sites
    u8 m_40;  // +0x40, classgrow: game access sites
    u8 unk_41[0x3];
    Unk_main_vtable_005DE89C *m_44;  // +0x44, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u32 m_48;  // +0x48, classgrow: game access sites
};

#endif
