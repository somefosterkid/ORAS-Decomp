#ifndef INCLUDE_UNK_SUB_MAIN_0032022C_NODE_H
#define INCLUDE_UNK_SUB_MAIN_0032022C_NODE_H
#include "types.h"

struct Unk_sub_main_0032022C_Slot;

// entry of the table arrays: a slot array (0x2C stride) at +0x34 with its count at +0x38;
// flag byte at +0x28 (bit 8) guards two words at +0x4c and +0x50
struct Unk_sub_main_0032022C_Node {
    u8 pad_0[0x28];
    u8 m_28;
    u8 pad_29[0xb];
    Unk_sub_main_0032022C_Slot *m_34;
    u16 m_38;
    u8 pad_3a[0x12];
    u32 m_4c;
    u32 m_50;
};
#endif
