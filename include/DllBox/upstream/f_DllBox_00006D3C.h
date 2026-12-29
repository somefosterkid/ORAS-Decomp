#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_00006D3C_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_00006D3C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_00006D3C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBox_00006D3C__DllBox_0x00006D3C.cpp
#include "types.h"

// Names in this file are guesses.
struct Unk_DllBox_BoxScene {
    u32 unk_0;
    void* layout;
};

struct Unk_DllBox_BoxData_f_DllBox_00006D3C {
    u8 unk_0[0x1C];
    void* boxes;
};

struct Unk_DllBox_BoxPosition {
    u8 unk_0[0x1C];
};

struct Unk_DllBox_BoxPicked {
    u8 unk_0[0x1C];
};

struct Unk_DllBox_BoxWork_f_DllBox_00006D3C {
    Unk_DllBox_BoxScene* scene;
    Unk_DllBox_BoxData_f_DllBox_00006D3C* data;
    u8 unk_8[0x4ED];
    u8 unk_4F5;
    u8 unk_4F6[6];
    u8 unk_4FC;
    u8 unk_4FD;
    u8 unk_4FE;
    u8 unk_4FF;
    u8 unk_500;
    u8 unk_501;
    u8 unk_502[2];
    u8 unk_504[0x1C];
    u32 unk_520;
    u16 pane;
    u16 side;
    u8 unk_528[0xC];
    u8 unk_534;
    u8 unk_535[3];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[6];
    u32 unk_540;
    u8 unk_544[0xD];
    u8 unk_551;
    u8 unk_552[2];
    u32 wait;
    u32 unk_558;
    u32 button;
};

struct Unk_DllBox_BoxPane_f_DllBox_00006D3C {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllBox_BoxRequest {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u8 unk_C[0x10];
    u8 unk_1C;
};

struct Unk_DllBox_BoxState_f_DllBox_00006D3C {
    Unk_DllBox_BoxScene* scene;
    u8 unk_4[0x19];
    u8 mode;
    u8 unk_1E;
    u8 unk_1F;
    s16 cursor;
    u8 unk_22[2];
    u8 place[0x10];
    u32 unk_34;
    u8 unk_38[4];
    u32 next;
    u8 unk_40[8];
    Unk_DllBox_BoxRequest* request;
};

struct Unk_DllBox_BoxTask_f_DllBox_00006D3C {
    void* vtable;
    Unk_DllBox_BoxState_f_DllBox_00006D3C state;
    Unk_DllBox_BoxWork_f_DllBox_00006D3C* work;
    u8 unk_54[4];
};

#endif
