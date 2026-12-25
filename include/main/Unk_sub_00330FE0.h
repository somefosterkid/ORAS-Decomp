// The list sub_00330FE0 walks: its items hold their list node at +0x10C.
#ifndef INCLUDE_MAIN_UNK_SUB_00330FE0_H
#define INCLUDE_MAIN_UNK_SUB_00330FE0_H

#include "types.h"
#include "main/Unk_LinkList.h"

struct Unk_sub_00330FE0_ItemHead {
    u8 m_0[0x10C];
};

struct Unk_sub_00330FE0_Item : Unk_sub_00330FE0_ItemHead, Unk_LinkNode {
};

struct Unk_sub_00330FE0_Owner {
    u32 m_0;
    Unk_LinkList m_list;  // +0x04
};

#endif
