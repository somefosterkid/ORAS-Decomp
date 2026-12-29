#ifndef INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000C9E4_H
#define INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000C9E4_H

// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_0000C9E4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllPorocCase_0000C9E4__DllPorocCase_0x0000C9E4.cpp
#include "types.h"

// Methods of the poroc case's views (select_poroc and blender). All names of functions and fields are guesses.

struct Unk_DllPorocCase_Shown {
    u8 unk_0[0x26D];
    u8 unk_26D;
    u8 unk_26E;
};

struct Unk_DllPorocCase_Sequence {
    u8 unk_0[0xC];
    Unk_DllPorocCase_Shown* unk_C;
};

struct Unk_DllPorocCase_Event {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u8 unk_C[8];
    Unk_DllPorocCase_Sequence* unk_14;
    u8 unk_18[0x80];
    u32 unk_98;
};

struct Unk_DllPorocCase_EventView {
    u8 unk_0[0x98];
    Unk_DllPorocCase_Event* event;
};

struct Unk_DllPorocCase_PorocView {
    u8 unk_0[0x5C];
    void* unk_5C;
    u8 unk_60[0x20];
    void* unk_80;
};

struct Unk_DllPorocCase_UpperView {
    u8 unk_0[0x5C];
    void* unk_5C;
    u8 unk_60[0x339];
    u8 unk_399;
};

struct Unk_DllPorocCase_Entry_f_DllPorocCase_0000C9E4 {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
};

struct Unk_DllPorocCase_BlenderView {
    u8 unk_0[0xDC];
    s32 unk_DC;
    s32 unk_E0;
    u8 unk_E4[0x44];
    Unk_DllPorocCase_Entry_f_DllPorocCase_0000C9E4 entries[256];
    u8 unk_728[4];
    Unk_DllPorocCase_Entry_f_DllPorocCase_0000C9E4 shown;
    u8 unk_732[6];
    s32 unk_738;
    u8 unk_73C[4];
    bool unk_740;
};

#endif
