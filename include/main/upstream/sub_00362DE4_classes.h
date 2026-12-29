#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00362DE4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00362DE4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00362DE4.cpp; names are guesses
#include "main/upstream/sub_00362DE4.h"
#include "main/upstream/sub_00362B48.h"

extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Pair_sub_00362DE4 {
    void* first;
    void* second;
    void* First() { if (first == 0) { sub_0014EA9C(0, 0, 0); } return first; }
    void* Second() { if (second == 0) { sub_0014EA9C(0, 0, 0); } return second; }
};

struct Unk_Screen_sub_00362DE4 {
    u32 unk_0;
    Unk_Pair_sub_00362DE4* pair;
    u8 pad_8[0x14];
    Unk_Row* rows;
    u8 pad_20[8];
    void* unk_28;
    u32 unk_2C;
    void* unk_30;
};


#endif
