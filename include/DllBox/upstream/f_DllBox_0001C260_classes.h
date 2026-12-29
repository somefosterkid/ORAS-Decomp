#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_0001C260_CLASSES_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_0001C260_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBox_0001C260.cpp; names are guesses
#include "DllBox/upstream/f_DllBox_0001C260.h"

class Unk_BoxScreen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

struct Unk_BoxGraphics {
    u32 unk_0;
    Unk_DllBox_Owned* system;
    u8 pad_8[0xC];
    Unk_DllBox_Owned* unk_14;
    Unk_DllBox_Owned* unk_18;
    u8 pad_1C[0x10];
    void* unk_2C;
    u32 unk_30;
    Unk_DllBox_Owned* unk_34;
    u8 pad_38[0xE08];
    Unk_BoxScreen* screen;
};


#endif
