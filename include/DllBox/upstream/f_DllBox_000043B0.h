#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000043B0_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000043B0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000043B0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBox_000043B0__DllBox_0x000043B0.cpp
#include "types.h"
#include "Vec3.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_DllBox_BoxWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_DllBox_BoxInput {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
    void* unk_1C;
    u8 unk_20;
    u8 pad_21[0x7];
    Unk_DllBox_BoxWindow* unk_28;
};

struct Unk_DllBox_BoxPane {
    u32 id;
    u32 unk_4;
};

struct Unk_DllBox_BoxView_f_DllBox_000043B0 {
    u32 unk_0;
    void* m_layout;
};

struct Unk_DllBox_BoxData_f_DllBox_000043B0 {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_DllBox_BoxWork_f_DllBox_000043B0 {
    Unk_DllBox_BoxView_f_DllBox_000043B0* unk_0;
    Unk_DllBox_BoxData_f_DllBox_000043B0* unk_4;
    u8 pad_8[0x51E];
    u16 unk_526;
};

struct Unk_DllBox_BoxMode_f_DllBox_000043B0 {
    u8 pad_0[0x24];
    u32 unk_24;
};

struct Unk_DllBox_BoxState_f_DllBox_000043B0 {
    Unk_DllBox_BoxMode_f_DllBox_000043B0* unk_0;
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 pad_1E[0x2];
    s16 unk_20;
    u8 pad_22[0x1A];
    u32 unk_3C;
};

struct Unk_DllBox_BoxTask_f_DllBox_000043B0 {
    u32 unk_0;
    Unk_DllBox_BoxState_f_DllBox_000043B0 unk_4;
    u8 pad_44[0xC];
    Unk_DllBox_BoxWork_f_DllBox_000043B0* unk_50;
};

struct Unk_DllBox_BoxFilter {
    u16 species;
    u8 gender;
    u8 unk_3;
    u32 level;
};

#endif
