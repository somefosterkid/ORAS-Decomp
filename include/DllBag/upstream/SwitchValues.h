#ifndef INCLUDE_DLLBAG_UPSTREAM_SWITCHVALUES_H
#define INCLUDE_DLLBAG_UPSTREAM_SWITCHVALUES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/SwitchValues.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBag_BagWork {
    u8* data;
    u8 unk_4[0x30];
    u32 unk_34;
};

struct Unk_DllBag_BagPart {
    u8 unk_0[0x3A];
    u8 unk_3A;
};

struct Unk_DllBag_BagTask {
    u8 unk_0[8];
    Unk_DllBag_BagWork unk_8;
    u8 unk_40[0x18];
    Unk_DllBag_BagPart* unk_58;
};

#endif
