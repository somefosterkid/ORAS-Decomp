#ifndef INCLUDE_UNK_DLLFIELD_THIS_00033284_H
#define INCLUDE_UNK_DLLFIELD_THIS_00033284_H
#include "types.h"
#include "DllField/FieldSysChain.h"

// the object of DllField 0x00033284 (slot 7 of the vtable at DllField 0x00107A1C) ; +0x1C is the field manager (its +0x100
// and +0x164 are read through the getters armlink inlined, g6t3852)
struct Unk_DllField_this_00033284 {
    u8 pad_00[0x1c];
    FieldMgr48 *m_1C;
    u8 pad_20[0x30];
    s32 m_50;
    u8 pad_54[0x9];
    u8 m_5d;
    u8 pad_5E[0x2];
    s32 m_60;
};
#endif
