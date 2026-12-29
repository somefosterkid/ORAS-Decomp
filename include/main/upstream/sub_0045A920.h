#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0045A920_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0045A920_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0045A920.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Entry {
    u16 unk_0;
    u16 id;
    u8 pad_4[0x3DC];
};

struct Unk_main_Entries {
    u8 pad_0[0x32C];
    u8 first[2];
    u16 firstId;
    u8 pad_330[0x310];
    Unk_main_Entry entries[30];
};

#endif
