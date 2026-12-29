#ifndef INCLUDE_DLLDENDOUPC_UPSTREAM_F_DLLDENDOUPC_000013A0_CLASSES_H
#define INCLUDE_DLLDENDOUPC_UPSTREAM_F_DLLDENDOUPC_000013A0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllDendouPC_000013A0.cpp; names are guesses
#include <string.h>
#include "types.h"

struct Unk_Layout;
struct Unk_NameText {
    u16 name[13];
};

struct Unk_Winner {
    u16 number;
    u16 item;
    u16 moves[4];
    u8 unk_C[8];
    u32 unk_14_0 : 5;
    u32 gender : 2;
    u32 level : 7;
    u32 unk_14_14 : 18;
    u16 name[12];
    u16 owner[12];
};

struct Unk_HallPage {
    u32 unk_0;
    Unk_Layout* layout;
};


#endif
