// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_MAIN_004CDAD8_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_004CDAD8_ARG0_H

#include "types.h"
#include "Unk_main_vtable_005DDD98.h"

// a slot item with a word at +4 and two values at +8 (meaning unknown)
struct Unk_sub_main_004CDAD8_Value {
    u8 unk_0[4];
    u32 m_4;
    u16 m_8;
    u16 m_a;
};
// what a slot holds: the byte of m_0 with the slot's number says which member it is
union Unk_sub_main_004CDAD8_Item {
    Unk_main_vtable_005DDD98_List *m_list;    // kind 1
    Unk_main_vtable_005DDD98_Owner *m_owner;  // kind 2
    Unk_sub_main_004CDAD8_Value *m_value;     // kind 3
};
struct Unk_sub_main_004CDAD8_Entry {
    u32 m_0;  // one kind byte for each slot
    Unk_sub_main_004CDAD8_Item m_4[3];
};

struct Unk_sub_main_004CDAD8_Arg0 {
    u8 pad_0[128];
    Unk_sub_main_004CDAD8_Entry *m_80;
};

#endif
