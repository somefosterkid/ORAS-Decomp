#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_000054D0_CLASSES_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_000054D0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPokeList_000054D0.cpp; names are guesses
#include "types.h"
#include "DllPokeList/upstream/f_DllPokeList_00002B80_classes.h"

struct Unk_ListState_f_DllPokeList_000054D0 {
    u8 pad_0[0x42];
    u8 unk_42;
    u8 unk_43[8];
};

struct Unk_ListPanel_f_DllPokeList_000054D0 { u8 pad_0[0x54]; void* unk_54; };

struct Unk_ListHolder { u8 pad_0[0xC]; u32 unk_C; };

struct Unk_ListView_f_DllPokeList_000054D0 {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[0xC];
    u32 unk_14;
    u8 pad_18[0x24];
    Unk_ListPanel_f_DllPokeList_000054D0* unk_3C;
    Unk_ListHolder* unk_40;
};

struct Unk_ListMenu_f_DllPokeList_000054D0 {
    u8 pad_0[0x1C];
    Unk_ListState_f_DllPokeList_000054D0* unk_1C;
    u8 pad_20[4];
    Unk_ListView_f_DllPokeList_000054D0* unk_24;
    u8 pad_28[0x10];
    Unk_ListPoint unk_38;
    u32 unk_40;
};


#endif
