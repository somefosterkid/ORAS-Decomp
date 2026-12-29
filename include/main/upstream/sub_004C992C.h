#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004C992C_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004C992C_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C992C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Leaf {
    u8 unk_0[0x10];
    u32 value;
};

struct Unk_main_Set {
    u8 unk_0[0x78];
    Unk_main_Leaf** leaves;
};

struct Unk_main_Holder {
    u8 unk_0[0x30];
    Unk_main_Set* set;
};

struct Unk_main_Owner_sub_004C992C {
    u8 unk_0[0x40];
    Unk_main_Holder* holder;
};

#endif
