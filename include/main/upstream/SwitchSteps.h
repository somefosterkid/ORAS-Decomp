#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHSTEPS_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchSteps.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Next {
    u32 state;
    u32 unk_4;
    u32 pending;

    void Set(u32 value) {
        state = value;
        pending = 1;
    }
};

struct Unk_main_Flow {
    u8 unk_0[0x10];
    Unk_main_Next next;
};

struct Unk_main_Row24 {
    u8 pad_0[0x5];
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 pad_B[0xe];
    u8 unk_19[7];
    u32 unk_20;
};

struct Unk_main_Person {
    u8* unk_0;
    u8 pad_4[0x120];
    u16 unk_124;
};

struct Unk_main_Panes {
    void* unk_0[2];
    s32 unk_8;
    u8 pad_C[0x9];
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18;
    u8 pad_19[0x37];
    u8 unk_50;
};

struct Unk_main_PaneArgs {
    u8 unk_0;
    u8 pad_1[0x7];
    u32 unk_8;
};

struct Unk_main_Mode {
    u8 pad_0[0x2];
    u8 unk_2;
};

struct Unk_main_Talk {
    u8 pad_0[0x4c];
    void* unk_4C;
    u8 pad_50[0x28];
    void* unk_78;
    u8 pad_7C[0x59];
    bool unk_D5;
    bool unk_D6;
    u8 pad_D7[0x7];
    bool unk_DE;
};

struct Unk_main_Color {
    u8 pad_0[0xc];
    void* unk_C;
};

#endif
