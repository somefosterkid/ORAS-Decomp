#ifndef INCLUDE_DLLBOX_UPSTREAM_SWITCHVALUES_H
#define INCLUDE_DLLBOX_UPSTREAM_SWITCHVALUES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/SwitchValues.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBox_BoxData {
    u8 unk_0[0x18];
    void* unk_18;
    void* unk_1C;
};

struct Unk_DllBox_BoxWork {
    u32 unk_0;
    Unk_DllBox_BoxData* unk_4;
};

struct Unk_DllBox_BoxTask {
    u8 unk_0[0x50];
    Unk_DllBox_BoxWork* unk_50;
};

#endif
