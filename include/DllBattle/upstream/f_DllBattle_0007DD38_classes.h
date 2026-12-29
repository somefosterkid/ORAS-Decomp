#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0007DD38_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0007DD38_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_0007DD38.cpp; names are guesses
#include "types.h"

struct Unk_BattlePage {
    u8 unk_0[8];
    void* keys;
    void* layout;
    void* screen;
    u8 unk_14[8];
    void* touch;
    void* cursor;
    void* back;
    u8 unk_28[0xC];
    bool closed;
    u8 unk_35[7];
    bool skip;
};

struct Unk_PageButton {
    u32 pane;
    u32 unk_4[6];
};


#endif
