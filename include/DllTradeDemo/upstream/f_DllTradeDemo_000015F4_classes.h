#ifndef INCLUDE_DLLTRADEDEMO_UPSTREAM_F_DLLTRADEDEMO_000015F4_CLASSES_H
#define INCLUDE_DLLTRADEDEMO_UPSTREAM_F_DLLTRADEDEMO_000015F4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTradeDemo_000015F4.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_Setup_f_DllTradeDemo_000015F4 {
    u32 unk_0;
    Unk_Heap* heap;
    u32 unk_8;
    u32 archive;
    u32 file;
};

struct Unk_Kind_f_DllTradeDemo_000015F4 { u32 kind; void* first; void* second; };

class t_DllTradeDemo_00000480 {
public:
    t_DllTradeDemo_00000480(const Unk_Setup_f_DllTradeDemo_000015F4*);
    u8 unk_0[0x40];
};

typedef t_DllTradeDemo_00000480 Unk_Layout;
struct Unk_PokemonInfo {
    u16 species;
    u8 form;
    u8 sex;
    u8 rare;
    u8 unk_5;
    u32 unk_8;
};

struct Unk_Demo_f_DllTradeDemo_000015F4 {
    const Unk_Kind_f_DllTradeDemo_000015F4* kind;
    u32 unk_4;
    void* screens;
    Unk_Layout* layout;
    u8 pad_10[0xC];
    Unk_PokemonInfo pokemon[2];
    u32 count;
    u32 balls[2];
    u32 max;
    u8 unk_44;
    u8 pad_45[3];
    void* unk_48;
};


#endif
