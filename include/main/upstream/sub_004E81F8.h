#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004E81F8_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004E81F8_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004E81F8.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Entry_sub_004E81F8 {
    u16 unk_0;
    u16 id;
    u8 pad_4[0x3DC];
};

struct Unk_main_Entries_sub_004E81F8 {
    u8 pad_0[0x32C];
    u8 first[2];
    u16 firstId;
    u8 pad_330[0x310];
    Unk_main_Entry_sub_004E81F8 entries[30];
};

#endif
