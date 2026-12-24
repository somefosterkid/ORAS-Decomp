#ifndef G6_UNK_SUB_MAIN_00320384_ARG0_H
#define G6_UNK_SUB_MAIN_00320384_ARG0_H
#include "types.h"
// Object with packed RGBA8 colour words, selected by an id (sub_main_00320384).
struct Unk_sub_main_00320384_Arg0 {
    u8 pad_0[0x24];
    u32 m_24[12];       // ids 1..11 and 18
    u8 pad_54[0xdc];
    u32 m_130[3];       // ids 12, 14, 16

    void SetColor130(int index, u32 color) { m_130[index] = color; }
};
#endif
