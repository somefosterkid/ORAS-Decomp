#ifndef INCLUDE_UNK_00462448_H
#define INCLUDE_UNK_00462448_H

#include "types.h"

// 31 names of 0x11 UTF-16 units behind a 4-byte head, then one index byte per name (sub_main_00462448)
struct Unk_00462448 {
    u32 m_0;
    u16 m_4[31][0x11];
    u8 m_422[31];
    u8 m_441_0 : 4;
    u8 m_441_4 : 4;
    u8 m_442;
    u8 m_443;
};

#endif
