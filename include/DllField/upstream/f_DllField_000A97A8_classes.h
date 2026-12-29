#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000A97A8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000A97A8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000A97A8.cpp; names are guesses
#include "types.h"

struct Unk_Words;
struct Unk_Owner_f_DllField_000A97A8 {
    u8 pad_0[0xD0];
    Unk_Words* words;
};

struct Unk_Card {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
};

struct Unk_Command_f_DllField_000A97A8 {
    u8 pad_0[0x10];
    u8 name[0x1D];
    u8 unk_2D;
    u8 pad_2E[2];
    Unk_Card card;
};

struct Unk_Page_f_DllField_000A97A8 {
    u8 pad_0[0x10];
    Unk_Owner_f_DllField_000A97A8* owner;
    u8 pad_14[0x58];
    u32 lines[32];
};


#endif
