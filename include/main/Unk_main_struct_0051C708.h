// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_0051CF8C); 32-bit layout: at least 0x34 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0051C708_H
#define INCLUDE_UNK_MAIN_STRUCT_0051C708_H

#include "types.h"

class Unk_main_flow_001C3E24_A1;

struct Unk_main_struct_0051C708 {
    u8 unk_0[0x24];
    Unk_main_flow_001C3E24_A1 *m_24;  // fieldinfer: +0x24, 2 fn (asm)
    u8 unk_28[0x4];
    u32 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    s32 m_30;
};

#endif
