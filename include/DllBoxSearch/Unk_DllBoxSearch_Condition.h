// the search conditions the box search prints (sub_DllBoxSearch_0000314C, second argument)
#ifndef INCLUDE_UNK_DLLBOXSEARCH_CONDITION_H
#define INCLUDE_UNK_DLLBOXSEARCH_CONDITION_H

#include "types.h"

struct Unk_DllBoxSearch_Condition {
    u16 m_0;  // pane 0x65, 0 = not set
    u16 m_2;  // pane 0x30, 0 = not set
    u8 m_4;   // pane 0x28, 0x12 = not set
    u8 m_5;   // pane 0x2c, 0x12 = not set
    u8 m_6;   // pane 0x5e: 0 = not set, 1, other
    u8 m_7;   // pane 0x34, 0 = not set, else index + 1
    u8 m_8;   // pane 0x40: 3 = not set, 0, 1, other
    u8 m_9;   // drawn by sub_0034FFBC
    u8 m_a;   // pane 0x3c, 0x19 = not set
    u8 m_b;   // pane 0x38, 0 = not set
};

#endif
