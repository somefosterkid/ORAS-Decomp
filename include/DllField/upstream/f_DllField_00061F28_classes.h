#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00061F28_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00061F28_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00061F28.cpp; names are guesses
#include "types.h"

// The names of these structs are guesses.
struct Unk_GameScene {
    u8 pad_0[0x1C];
    u8** unk_1C;
};

struct Unk_GameContext {
    u8 pad_0[0xC];
    Unk_GameScene* unk_C;
};

struct t_DllField_000033D0 {
    ~t_DllField_000033D0();
    u32 words[4];
};

struct t_DllField_00003408 {
    ~t_DllField_00003408();
    u32 words[2];
};

struct t_DllField_00002D10 {
    ~t_DllField_00002D10();
    u32 word;
};

struct Unk_PartAsk {
    u32 unk_0;
    u32 m_id;
};


#endif
