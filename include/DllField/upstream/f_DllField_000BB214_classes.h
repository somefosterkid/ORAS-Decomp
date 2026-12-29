#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BB214_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000BB214_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000BB214.cpp; names are guesses
#include "DllField/upstream/f_DllField_000BB214.h"

struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Named10 {
public:
    virtual Unk_Text16 vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual u32 vf10();
};

struct Unk_CatchJob {
    u8 pad_0[0x20];
    void* unk_20;
    void* unk_24;
    Unk_DllField_Flags_f_DllField_000BB214* unk_28;
    u8 pad_2C[0x1C];
    Unk_Named10* unk_48;
    u8 pad_4C[0x4];
    u8 unk_50;
    u8 pad_51[0xF];
    void* unk_60;
    void* unk_64;
};


#endif
