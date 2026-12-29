#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004CDDBC_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004CDDBC_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CDDBC.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Shape_sub_004CDDBC {
    u8 unk_0[0x18];
    u8 visible;
};

struct Unk_main_Group_sub_004CDDBC {
    u8 unk_0[0xC];
    Unk_main_Shape_sub_004CDDBC* shape;
};

struct Unk_main_Other_sub_004CDDBC {
    u8 unk_0[0xC];
    u8 visible;
};

struct Unk_main_Row_sub_004CDDBC {
    u32 kinds;
    void* parts[3];
};

struct Unk_main_Owner_sub_004CDDBC {
    u8 unk_0[0x80];
    Unk_main_Row_sub_004CDDBC* rows;
};

#endif
