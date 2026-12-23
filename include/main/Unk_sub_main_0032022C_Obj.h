#ifndef INCLUDE_UNK_SUB_MAIN_0032022C_OBJ_H
#define INCLUDE_UNK_SUB_MAIN_0032022C_OBJ_H
#include "types.h"

// object pointed to by a slot: word at +0x8 and six words from +0x8c to +0xa0 cleared
struct Unk_sub_main_0032022C_Obj {
    u8 pad_0[0x8];
    u32 m_8;
    u8 pad_c[0x80];
    u32 m_8c;
    u32 m_90;
    u32 m_94;
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
};
#endif
