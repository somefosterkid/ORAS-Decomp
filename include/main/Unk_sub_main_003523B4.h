// The object of code.bin 003523B4: moves a layout pane to the screen position of the thing at +0x20 and shows or
// hides it. Only used fields and slots are named.
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003523B4_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003523B4_H

#include "types.h"
#include "Vec3.h"
struct Unk_sub_main_00371F80_Arg0;

// the layout owner at +0x6c
struct Unk_sub_main_003523B4_Cursor {
    u32 unk_0;
    Unk_sub_main_00371F80_Arg0 *m_4;
    u8 unk_8[0x70];
    u32 m_78;
};

class Unk_sub_main_003523B4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 unk_4[0x14];
    u8 m_18;
    u8 unk_19[7];
    u8 m_20[0x40];
    u8 m_60;
    u8 unk_61[0xb];
    Unk_sub_main_003523B4_Cursor *m_6c;
    u8 m_70;
    u8 m_71;
};

#endif
