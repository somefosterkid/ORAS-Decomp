#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SWITCHSTEPS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SWITCHSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SwitchSteps.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_Row18 {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u8 unk_C[0xC];
};

struct Unk_DllBattle_Row20 {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[0xC];
};

struct Unk_DllBattle_PanelD {
    u8 pad_0[0xe1];
    u8 unk_E1;
    u8 pad_E2[0x12];
    void* unk_F4;
    u8 pad_F8[0x8];
    void* unk_100;
};

struct Unk_DllBattle_Marks {
    u32 count : 5;
    u32 mark0 : 5;
    u32 mark1 : 5;
    u32 mark2 : 5;
    u32 mark3 : 5;
    u32 mark4 : 5;
};

struct Unk_DllBattle_MarkWork {
    u8 unk_0[8];
    Unk_DllBattle_Marks marks;
};

struct Unk_DllBattle_MarkHolder {
    u8 unk_0[0xDB4];
    Unk_DllBattle_MarkWork* work;
};

struct Unk_DllBattle_Levels {
    u8 pad_0[0x2];
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 pad_8[0x1];
    u8 unk_9;
};

#endif
