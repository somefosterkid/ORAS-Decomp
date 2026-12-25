#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_64990_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_64990_H

#include "types.h"

// the request sub_DllBattle_00064990 builds a layout entry from
struct Unk_DllBattle_Request64990 {
    s32 m_0;       // -1: take the handle the screen already has
    u32 m_4;
    u8 m_8[0x24];  // handed on by address
    u32 m_2c;
    u32 *m_30;
    u32 m_34;
    s8 m_38;
    s32 m_3c;      // 0xffff: none
    u32 m_40;
};

#endif
