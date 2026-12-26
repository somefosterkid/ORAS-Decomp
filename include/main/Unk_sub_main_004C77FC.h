// per-function layout (g6t6787 batch): the fields the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004C77FC_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004C77FC_H

#include "types.h"

struct Unk_sub_main_004C77FC_Owner {
    u8 pad_0[0xC];
    s32 m_C;
};

struct Unk_sub_main_004C77FC_Self {
    u8 pad_0[8];
    Unk_sub_main_004C77FC_Owner *m_8;
};

struct Unk_sub_main_004C77FC_Dst {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    s8 m_8;
    u8 m_9;
    u8 m_A;
    s8 m_B;
};

struct Unk_sub_main_004C77FC_Src {
    u16 m_0;
    u16 m_2;
    u8 m_4;
};

#endif
