#ifndef INCLUDE_MAIN_UPSTREAM_SUB_002B3794_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_002B3794_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_002B3794.cpp; names are guesses
#include "types.h"

struct Unk_Parser {
    u8 unk_0[0x10];
    u32 position;
    u32 unk_14;
    s32 depth;
};

struct Unk_Token {
    u32 unk_0[2];
    u8 kind;
    union {
        u16 letter;
        u8 flag;
    };
};


#endif
