#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0045C050_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0045C050_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0045C050.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Inner {
    u8 pad_0[0x3f10];
    u32 unk_3F10;
};

struct Unk_main_Holder_sub_0045C050 {
    Unk_main_Inner* inner;
};

struct Unk_main_System {
    u8 pad_0[0x1c];
    Unk_main_Holder_sub_0045C050* unk_1C;
    u8 pad_20[0x18];
    void* unk_38;
};

#endif
