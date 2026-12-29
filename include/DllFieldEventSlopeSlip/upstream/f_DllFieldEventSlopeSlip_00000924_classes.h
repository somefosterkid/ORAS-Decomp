#ifndef INCLUDE_DLLFIELDEVENTSLOPESLIP_UPSTREAM_F_DLLFIELDEVENTSLOPESLIP_00000924_CLASSES_H
#define INCLUDE_DLLFIELDEVENTSLOPESLIP_UPSTREAM_F_DLLFIELDEVENTSLOPESLIP_00000924_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventSlopeSlip_00000924.cpp; names are guesses
#include "types.h"

struct Unk_SlipMove {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_SlipEvent {
    u8 pad_0[0x18];
    u16 unk_18;
    u8 pad_1A[6];
    void* unk_20;
    Unk_SlipMove unk_24;
    u8 unk_28;
    u8 pad_29[7];
    s32 unk_30;
    u8 unk_34;
};


#endif
