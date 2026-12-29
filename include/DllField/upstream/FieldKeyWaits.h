#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYWAITS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYWAITS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyWaits.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Event;

class Unk_DllField_Asker {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(Unk_DllField_Event* a1, u32 a2, u32 a3, u32 a4, u32 a5);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual u32 vf34(Unk_DllField_Event* a1);
    virtual void vf38();
    virtual void vf3C(Unk_DllField_Event* a1);
    virtual u32 vf40(Unk_DllField_Event* a1);
};

struct Unk_DllField_Event {
    u8 pad_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
};

struct Unk_DllField_Heard {
    void* unk_0;
    u8 unk_4;
    u8 unk_5;
    u8 pad_6[2];
};

struct Unk_DllField_HeardList {
    u32 unk_0;
    Unk_DllField_Heard unk_4[8];
};

class Unk_DllField_Heard54 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32 a1);
    u8 pad_4[0xD8];
    u8 unk_DC[0x6C];
    Unk_DllField_HeardList unk_148;
    u8 pad_18C[0x28];
    u32 unk_1B4;
};

struct Unk_DllField_KeyPage_FieldKeyWaits {
    u8 pad_0[0x54];
    Unk_DllField_Heard54* unk_54;
    u8 pad_58[0x14];
    void* unk_6C;
    u8 pad_70[0x4];
    void* unk_74;
    u8 pad_78[0x8];
    u8 unk_80;
    u8 pad_81[0x1B];
    bool unk_9C;
    u8 pad_9D[0x13];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
    u8 pad_CD[0x57];
    u32 unk_124;
};

#endif
