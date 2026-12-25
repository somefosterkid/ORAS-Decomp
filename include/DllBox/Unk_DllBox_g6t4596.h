#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_G6T4596_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_G6T4596_H

#include "types.h"

extern u8 data_DllBox_00021170[];
extern u8 data_DllBox_00021174[];

// object at +0x14 of the screen of DllBox:0x0000DF94; slot 3 (+0xc) tells whether the pane exists
struct Unk_DllBox_struct_0000CE78_14 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual s32 Slot0C(u32 pane);
};
// the two words 0xDF94 takes by pointer
struct Unk_DllBox_PanePair {
    u32 m_0;
    u32 m_4;
};

#endif
