#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGECOVERS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGECOVERS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageCovers.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_VKey;

struct Unk_DllField_VKey {
    u32 unk_0[4];
};

class Unk_DllField_VPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C(void* a1);
};

class Unk_DllField_VBook {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C();
};

struct Unk_DllField_VSpot3 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_VKeyS {
    Unk_DllField_VSpot3 unk_0;
    u32 unk_C;
};

struct Unk_AtC1954 {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_VPage* unk_20;
    u8 pad_24[0x18];
    Unk_DllField_VBook* unk_3C;
    u8 pad_40[0x28];
    void* unk_68;
    u8 pad_6C[0xC];
    Unk_DllField_VKeyS unk_78[5];
    u32 unk_C8;
    void* unk_CC;
    void* unk_D0;
    u8 pad_D4[0x48];
    bool unk_11C;
    u8 pad_11D;
    bool unk_11E;
    bool unk_11F;
    bool unk_120;
};

#endif
