#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_LISTPARTS_CLASSES_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_LISTPARTS_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of ListParts.cpp; names are guesses
#include "DllPokeList/upstream/Operator.h"
#include "DllPokeList/upstream/ListParts.h"

struct Unk_ListWork {
    u8 pad_0[8];
    u8 unk_8[0x18];
    Unk_DllPokeList_ListDeletable* unk_20;
    u8 pad_24[4];
    Unk_DllPokeList_ListDeletable* unk_28;
};

struct Unk_ListWorkOwner {
    u8 pad_0[0x94];
    Unk_ListWork* unk_94;
};


#endif
