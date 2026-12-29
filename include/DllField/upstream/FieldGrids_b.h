#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDGRIDS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGrids.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldGrids.h"

// Grids, vectors and rows copied, and thin steps of the field. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Script;

struct Unk_DllField_Place8 {
    f32 unk_0[8];
};

struct Unk_DllField_Place4_FieldGrids_b {
    f32 unk_0[4];
};

struct Unk_DllField_Place7 {
    f32 unk_0[7];
};

struct Unk_DllField_Grid_FieldGrids_b {
    Unk_DllField_Place8 unk_0;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};

struct Unk_G78024 {
    u8 pad_0[0xC];
    Unk_DllField_Grid_FieldGrids_b unk_C;
};

struct Unk_G78044 {
    u8 pad_0[0xC];
    Unk_DllField_Grid_FieldGrids_b unk_C;
};

struct Unk_G86AD4 {
    u8 pad_0[0xC];
    Unk_DllField_Grid_FieldGrids_b unk_C;
};

struct Unk_G86C60 {
    u8 pad_0[0xC];
    Unk_DllField_Grid_FieldGrids_b unk_C;
};

struct Unk_G8ADEC {
    u8 pad_0[0x8];
    Unk_DllField_Grid_FieldGrids_b unk_8;
};

struct Unk_GDA790 {
    u8 pad_0[0x8];
    Unk_DllField_Grid_FieldGrids_b unk_8;
};

struct Unk_DllField_Head8 {
    u8 pad_0[8];
    Unk_DllField_Grid_FieldGrids_b unk_8;
};

struct Unk_AtE4E88 {
    u8 pad_0[0xC];
    void* unk_C;
    void* unk_10;
};

struct Unk_DllField_Row14_FieldGrids_b {
    void* unk_0;
    u32 unk_4;
    s8 unk_8;
    u8 pad_9[0xB];
};

struct Unk_At840DC {
    u8 pad_0[0x8C];
    Unk_DllField_Row14_FieldGrids_b unk_8C[4];
};

struct Unk_AtE9748 {
    u8 pad_0[0xC];
    Unk_DllField_Person* unk_C;
};

class Unk_DllField_V3C {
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
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34(void* a1);
    virtual void vf38();
    virtual void vf3C();
};

struct Unk_At971CC {
    u8 pad_0[0x4];
    void** unk_4;
};

struct Unk_At2007C {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x4];
    f32 unk_18;
};

struct Unk_DllField_Camera_FieldGrids_b {
    Unk_DllField_Place8 unk_0;
    Unk_DllField_Place4_FieldGrids_b unk_20;
};

struct Unk_AtD8F50 {
    u8 pad_0[0x84];
    Unk_DllField_Place8 unk_84;
    Unk_DllField_Place4_FieldGrids_b unk_A4;
};

struct Unk_DllField_Look_FieldGrids_b {
    f32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    f32 unk_8[6];
    f32 unk_20;
    u8 unk_24;
    f32 unk_28[3];
};

struct Unk_DllField_LookHolder {
    u8 pad_0[0x1C];
    Unk_DllField_Look_FieldGrids_b unk_1C;
};

#endif
