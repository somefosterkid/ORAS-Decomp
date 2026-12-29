#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004C52F0_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004C52F0_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C52F0.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Item_sub_004C52F0 {
    u32 unk_0;
    u32 key;
    u8 unk_8[0x2D];
    s8 value;
};

struct Unk_main_List_sub_004C52F0 {
    u8 unk_0[0x10];
    Unk_main_Item_sub_004C52F0** items;
    u32 unk_14;
    u32 count;
};

#endif
