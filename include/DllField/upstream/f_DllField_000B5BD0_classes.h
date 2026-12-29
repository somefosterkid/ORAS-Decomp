#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000B5BD0_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000B5BD0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000B5BD0.cpp; names are guesses
#include "DllField/upstream/f_DllField_000B5BD0.h"
#include <string.h>

struct Unk_OpenParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    bool unk_2E;
    u8 pad_2F[9];
};

class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

struct Unk_OpenPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Opened* unk_20;
    u32 unk_24;
    Unk_OpenParam* unk_28;
    u32 unk_2C;
    u8 pad_30[8];
    u8 unk_38;
    u8 pad_39[0xB];
    u32 unk_44;
    u32 unk_48;
    u32 unk_4C;
    u32 unk_50;
};


#endif
