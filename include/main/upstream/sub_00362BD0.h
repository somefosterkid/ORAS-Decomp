#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00362BD0_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00362BD0_H

// from lovinitvernon/oras-decomp (CC0): the declarations of sub_00362BD0.cpp; names are guesses
#include "types.h"
// Class, field and struct names are guesses.
extern "C" void sub_0014EA9C(u32, u32, u32);


struct Unk_main_Holder_sub_00362BD0 {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
struct Unk_main_Row_sub_00362BD0 {
    void* item;
    u32 unk_4;
};
struct Unk_main_Screen_sub_00362BD0 {
    u32 unk_0;
    Unk_main_Holder_sub_00362BD0* holder;
    u8 pad_8[0x14];
    Unk_main_Row_sub_00362BD0* rows;
    u8 pad_20[8];
    void* unk_28;
};

#endif
