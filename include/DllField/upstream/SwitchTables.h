#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHTABLES_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHTABLES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchTables.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_IconView {
    u8 pad_0[0x50];
    void* icons[2];
    u8 unk_58;
    u8 pad_59[0x1b];
    u32 unk_74;
};

struct Unk_DllField_BoxField {
    u8 pad_0[0x1c];
    u8** unk_1C;
};

struct Unk_DllField_BoxOwner {
    u8 pad_0[0xc];
    Unk_DllField_BoxField* unk_C;
};

struct Unk_DllField_MoodRow {
    u16 unk_0;
    u16 unk_2;
    u8 pad_4[0x4];
    u16 unk_8;
    u8 pad_A[0x2];
};

struct Unk_DllField_CameraScene {
    u8 pad_0[0xe0];
    u32 unk_E0;
};

struct Unk_DllField_CameraMenu {
    u8 pad_0[0x48];
    Unk_DllField_CameraScene* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xc];
    u32 unk_B0;
    u8 pad_B4[0x6a];
    u8 unk_11E;
};

#endif
