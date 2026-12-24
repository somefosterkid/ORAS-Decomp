#ifndef INCLUDE_DLLBOX_UNK_DLLBOXLIST_0001B5E8_H
#define INCLUDE_DLLBOX_UNK_DLLBOXLIST_0001B5E8_H
#include "types.h"

struct Unk_DllBoxListSlot_0001B5E8 {
    u8 unk_0[0x6];
    u16 m_6;
    u8 unk_8[0x18];
};

class Unk_DllBoxList_0001B5E8 {
public:
    u8 unk_0[0x38];
    Unk_DllBoxListSlot_0001B5E8 m_38[30];
    u32 m_3F8;
    u8 unk_3FC[0x1c];
    u16 m_418;
};
#endif
