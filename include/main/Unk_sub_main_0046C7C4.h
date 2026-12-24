#ifndef INCLUDE_UNK_SUB_MAIN_0046C7C4_H
#define INCLUDE_UNK_SUB_MAIN_0046C7C4_H

#include "types.h"
#include "nw_ut_LinkIter.h"

// link of the intrusive list at +0x40 of the object of sub_main_0046C7C4
struct Unk_0046C7C4_Link {
    Unk_0046C7C4_Link *m_next;
    u8 m_4[4];
};

struct Unk_0046C7C4_Node : Unk_0046C7C4_Link {
    u8 m_8[0x428];
    u8 m_430;
};

struct Unk_0046C7C4_Obj {
    u8 m_0[0x40];
    Unk_0046C7C4_Link m_40;
    u8 m_48[0x1D];
    u8 m_65;
};

#endif
