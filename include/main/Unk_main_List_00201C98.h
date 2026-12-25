#ifndef INCLUDE_UNK_MAIN_LIST_00201C98_H
#define INCLUDE_UNK_MAIN_LIST_00201C98_H

#include "types.h"

struct Unk_main_Node_00201C98 {
    u8 unk_0[0xc];
    Unk_main_Node_00201C98 *m_c;  // next
    u8 m_10[1];                   // the payload the callback gets
};

struct Unk_main_List_00201C98 {
    u8 unk_0[0x2c];
    Unk_main_Node_00201C98 *m_2c;  // first node
};

#endif
