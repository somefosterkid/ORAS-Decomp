#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoards.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_DllField_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

struct Unk_DllField_Team {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_FieldPart {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllField_Board64 {
    u8 pad_0[0xB60];
    u32 unk_B60;
    u32 unk_B64;
    u8 pad_B68[0x14];
    bool unk_B7C;
};

struct Unk_DllField_ContextPart {
    u8 pad_0[0x1C];
    Unk_DllField_Team* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_FieldPart* unk_48;
    u8 pad_4C[0x18];
    Unk_DllField_Board64* unk_64;
};

struct Unk_DllField_Context {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart* unk_C;
    void* unk_10;
    u8 pad_14[0x8];
    void* unk_1C;
};

struct Unk_DllField_Note {
    u8 pad_0[0x5C];
    bool unk_5C;
};

struct Unk_DllField_Card {
    u8 pad_0[0xC0];
    void* unk_C0;
    u8 pad_C4[0x4C];
    void* unk_110;
    u8 pad_114[0x20];
    Unk_DllField_Note* unk_134;
};

struct Unk_DllField_Run {
    u8 pad_0[0x4];
    Unk_DllField_Screen* unk_4;
    u8 pad_8[0x1C];
    u8 unk_24;
    u8 pad_25[0x7];
    u32 unk_2C;
};

struct Unk_DllField_RunWork {
    u8 pad_0[0x24];
    Unk_DllField_Run* unk_24;
};

#endif
