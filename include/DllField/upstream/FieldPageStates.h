#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGESTATES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGESTATES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageStates.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

class Unk_DllField_Vt8b_FieldPageStates;
struct Unk_DllField_Text16;
struct Unk_DllField_Param38;
struct Unk_DllField_RowC;

class Unk_DllField_Vt8b_FieldPageStates {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Text16 {
    u32 unk_0[4];
};

class Unk_DllField_Named10 {
public:
    virtual Unk_DllField_Text16 vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_DllField_Param38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E;
    u8 pad_2F[9];
};

struct Unk_DllField_PageA {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_DllField_Vt8b_FieldPageStates* unk_20;
    void* unk_24;
    Unk_DllField_Param38* unk_28;
    u32 unk_2C;
    u8 pad_30[0xC];
    Unk_DllField_Named10* unk_3C;
    Unk_DllField_Named10* unk_40;
    Unk_DllField_Named10* unk_44;
    Unk_DllField_Named10* unk_48;
    u8 pad_4C[4];
    u8 unk_50;
    u8 pad_51[7];
    u32 unk_58;
    u8 pad_5C[4];
    void* unk_60;
    void* unk_64;
    void* unk_68;
    void* unk_6C;
};

struct Unk_DllField_RowC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

#endif
