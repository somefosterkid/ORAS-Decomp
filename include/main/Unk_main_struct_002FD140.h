// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_main_002FD140); 32-bit layout: at least 0x10 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_002FD140_H
#define INCLUDE_UNK_MAIN_STRUCT_002FD140_H

#include "types.h"

// the second word of a GPU command: the register it writes, which bytes of it, and how many more words follow
// (built field by field in code.bin 0x004B5778)
union Unk_GpuCommandHeader {
    u32 m_Word;
    struct {
        u32 m_Register : 16;
        u32 m_ByteMask : 4;
        u32 m_ExtraWords : 8;
        u32 m_Unused : 3;
        u32 m_IsConsecutive : 1;
    } m_Bits;
};

// a command stream: code.bin 0x004B5884 builds one on its stack around the caller's buffer
struct Unk_main_struct_002FD140 {
    u8 *m_0;  // the start of the buffer
    u8 *m_4;
    u8 *m_8;
    u8 m_c;
    u8 unk_D[0x3];
};

#endif
