#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004C5420_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004C5420_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C5420.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Item_sub_004C5420 {
    u32 unk_0;
    u32 key;
    u8 unk_8[0x55];
    s8 value;
};

struct Unk_main_List_sub_004C5420 {
    u8 unk_0[0x10];
    Unk_main_Item_sub_004C5420** items;
    u32 unk_14;
    u32 count;
};

#endif
