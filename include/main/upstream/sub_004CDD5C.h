#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004CDD5C_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004CDD5C_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CDD5C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Shape {
    u8 unk_0[0x19];
    u8 visible;
};

struct Unk_main_Group {
    u8 unk_0[0xC];
    Unk_main_Shape* shape;
};

struct Unk_main_Other {
    u8 unk_0[0xD];
    u8 visible;
};

struct Unk_main_Row {
    u32 kinds;
    void* parts[3];
};

struct Unk_main_Owner_sub_004CDD5C {
    u8 unk_0[0x80];
    Unk_main_Row* rows;
};

#endif
