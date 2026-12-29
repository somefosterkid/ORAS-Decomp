#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00002B80_CLASSES_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00002B80_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPokeList_00002B80.cpp; names are guesses
#include "DllPokeList/upstream/f_DllPokeList_00002B80.h"

struct Unk_ListArea {
    f32 values[8];
};

struct Unk_ListPoint {
    f32 x;
    f32 y;
};

struct Unk_ListInput {
    u8 pad_0[0x50];
    s8 unk_50[6];
};

struct Unk_ListPanel {
    u8 pad_0[0xe4];
    void* unk_E4;
};

struct Unk_ListView {
    u8 pad_0[0x3c];
    Unk_ListPanel* unk_3C;
};

struct Unk_ListMenu {
    u8 pad_0[0x1c];
    Unk_ListInput* unk_1C;
    u8 pad_20[0x4];
    Unk_ListView* unk_24;
    u8 pad_28[0x14];
    Unk_ListPoint unk_3C;
    u32 unk_44;
};


#endif
