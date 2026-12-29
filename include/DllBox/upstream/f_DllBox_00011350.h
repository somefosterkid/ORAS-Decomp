#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_00011350_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_00011350_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_00011350.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllBox_BoxView_f_DllBox_00011350 {
    u32 unk_0;
    void* m_layout;
};

struct Unk_DllBox_BoxData_f_DllBox_00011350 {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_DllBox_BoxWork_f_DllBox_00011350 {
    Unk_DllBox_BoxView_f_DllBox_00011350* unk_0;
    Unk_DllBox_BoxData_f_DllBox_00011350* unk_4;
    u8 pad_8[0x51E];
    u16 unk_526;
};

struct Unk_DllBox_BoxMode {
    u8 pad_0[0x24];
    u32 unk_24;
};

struct Unk_DllBox_BoxState {
    Unk_DllBox_BoxMode* unk_0;
    u8 pad_4[0x19];
    u8 unk_1D;
    u8 pad_1E[0x2];
    s16 unk_20;
    u8 pad_22[0x1A];
    u32 unk_3C;
};

struct Unk_DllBox_BoxTask_f_DllBox_00011350 {
    u32 unk_0;
    Unk_DllBox_BoxState unk_4;
    u8 pad_44[0xC];
    Unk_DllBox_BoxWork_f_DllBox_00011350* unk_50;
};

#endif
