#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00362D5C_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00362D5C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00362D5C.cpp; names are guesses
#include "types.h"
#include "main/upstream/sub_00362B48.h"

extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Holder_sub_00362D5C {
    u32 unk_0;
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};

struct Unk_Screen_sub_00362D5C {
    u32 unk_0;
    Unk_Holder_sub_00362D5C* holder;
    u8 pad_8[0x14];
    Unk_Row* rows;
    u8 pad_20[0x10];
    void* unk_30;
};


#endif
