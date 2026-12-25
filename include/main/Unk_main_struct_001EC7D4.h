// layoutunify (g6t833): one object, seen by 10 game functions (parameter cluster of sub_main_001EC7D4); 32-bit layout: at least 0x24 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_001EC7D4_H
#define INCLUDE_UNK_MAIN_STRUCT_001EC7D4_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_main_EventContext;

struct Unk_main_struct_001EC7D4 {
    Unk_main_Heap *m_0;
    Unk_main_EventContext *m_4;
    void *m_8;
    s8 m_c;
    u8 unk_D[0x3];
    s32 m_10;
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 m_18;
    u8 unk_19[0xB];
};

#endif
