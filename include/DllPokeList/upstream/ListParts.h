#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_LISTPARTS_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_LISTPARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/ListParts.cpp: the declarations of that file; names are guesses
#include "DllPokeList/upstream/Operator.h"

// The parts of the pokemon list: its state, its layout and the steps of its process.

extern const u32 data_DllPokeList_00011BA8[];

struct Unk_DllPokeList_ListQuad {
    f32 x, y, z, w;
};

struct Unk_DllPokeList_ListQuads {
    u8 pad_0[0x28];
    Unk_DllPokeList_ListQuad unk_28;
    u8 pad_38[8];
    Unk_DllPokeList_ListQuad unk_40;
};

class Unk_DllPokeList_ListDeletable {
public:
    virtual ~Unk_DllPokeList_ListDeletable();
};

struct Unk_DllPokeList_ListProc {
    u8 pad_0[0x20];
    u8 unk_20[0x70];
    Unk_DllPokeList_ListDeletable* unk_90;
    Unk_DllPokeList_ListDeletable* unk_94;
    u8 pad_98[0x80];
    void* unk_118;
    u8 pad_11C[8];
    s32 unk_124;
};

struct Unk_DllPokeList_ListTeam {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[0x20];
    bool unk_28[6];
};

struct Unk_DllPokeList_ListScreen {
    u8 pad_0[4];
    void* unk_4;
    void* unk_8;
};

struct Unk_DllPokeList_ListView_ListParts {
    u32 unk_0;
    Unk_ListState* unk_4;
    Unk_DllPokeList_ListScreen* unk_8;
    u8 unk_C[8];
    u8 unk_14[0x28];
    void* unk_3C;
    u32 unk_40;
    struct Unk_DllPokeList_ListLayoutPart* unk_44;
};

struct Unk_DllPokeList_ListLayoutPart {
    u8 pad_0[0xC];
    u8 unk_C[4];
};

#endif
