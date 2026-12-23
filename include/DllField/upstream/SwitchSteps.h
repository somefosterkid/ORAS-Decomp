#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchSteps.cpp: the classes of that file; names are guesses
#include "types.h"
#include "game/Unk_GameData3F0E34.h"

struct Unk_DllField_GameData {
    u8 pad_0[0x1c];
    Unk_GameDataRef3F0E34* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_DllField_Manager {
    u8 pad_0[0xc];
    Unk_DllField_GameData* unk_C;
};

struct Unk_DllField_Args {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_Record {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 pad_5[0x1e];
    u8 unk_23;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26[2];
};

struct Unk_DllField_Entry_SwitchSteps {
    u8 unk_0;
    u8 pad_1[0x1];
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    f32 unk_8;
    u32 unk_C[2];
};

struct Unk_DllField_PaneSet {
    u8 pad_0[0xa0];
    void* unk_A0;
};

struct Unk_DllField_PaneWork {
    u8 pad_0[0xc];
    Unk_DllField_PaneSet* unk_C;
    u8 pad_10[0x5];
    u8 unk_15;
    u8 pad_16[0x12];
    u32 unk_28;
};

#endif
