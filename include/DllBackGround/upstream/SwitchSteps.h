#ifndef INCLUDE_DLLBACKGROUND_UPSTREAM_SWITCHSTEPS_H
#define INCLUDE_DLLBACKGROUND_UPSTREAM_SWITCHSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBackGround/unsorted/SwitchSteps.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_DllBackGround_Part {
    public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(s8 value);
};

class Unk_DllBackGround_Child {
    public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(s8 value);
};

struct Unk_DllBackGround_Cell {
    u8 unk_0;
    u8 unk_1[3];
    Unk_DllBackGround_Part* unk_4;
    u8 unk_8[0x50];
};

struct Unk_DllBackGround_Ground {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0xbc];
    s8 unk_D8;
    u8 pad_D9[0x67];
    u8 unk_140;
    u8 pad_141[0x17];
    Unk_DllBackGround_Cell* unk_158;
    u32 unk_15C;
    u8 pad_160[0x10];
    Unk_DllBackGround_Child* unk_170[3];
};

struct Unk_DllBackGround_Area {
    u32 unk_0;
    u8 unk_4;
};

#endif
