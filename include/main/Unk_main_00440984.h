#ifndef INCLUDE_MAIN_UNK_MAIN_00440984_H
#define INCLUDE_MAIN_UNK_MAIN_00440984_H

#include "types.h"

struct Unk_main_00440984_Item {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

// The object sub_main_00440984 stores an item into (address name: no RTTI known).
struct Unk_main_00440984 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();   // capacity

    u8 unk_4[0x14];
    Unk_main_00440984_Item m_18;
    u8 unk_28[4];
    u32 m_2c;            // number stored
};

#endif
