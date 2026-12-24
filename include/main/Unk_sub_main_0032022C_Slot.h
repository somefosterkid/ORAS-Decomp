#ifndef INCLUDE_UNK_SUB_MAIN_0032022C_SLOT_H
#define INCLUDE_UNK_SUB_MAIN_0032022C_SLOT_H
#include "types.h"

struct Unk_sub_main_0032022C_Obj;

// 0x2C-byte record of a slot array: an object pointer and three words cleared
struct Unk_sub_main_0032022C_Slot {
    Unk_sub_main_0032022C_Obj *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 pad_10[0x1c];
};
#endif
