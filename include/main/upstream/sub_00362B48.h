#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00362B48_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00362B48_H

// from lovinitvernon/oras-decomp (CC0): the declarations of sub_00362B48.cpp; names are guesses
// The same code as 0x00362BD0, for other callees and data; type and field names are guesses.
#include "types.h"

extern "C" void sub_0014EA9C(u32, u32, u32);


struct Unk_Holder {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
struct Unk_Row {
    void* item;
    u32 unk_4;
};
struct Unk_main_Screen_sub_00362B48 {
    u32 unk_0;
    Unk_Holder* holder;
    u8 pad_8[0x14];
    Unk_Row* rows;
    u8 pad_20[8];
    void* unk_28;
};

#endif
