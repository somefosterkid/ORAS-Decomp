#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHTABLES_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHTABLES_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of SwitchTables.cpp; names are guesses
#include "types.h"
#include "main/upstream/SwitchTables.h"

struct Unk_Party {
    void* slots[6];
    u8 unk_18;
};

struct Unk_StatLink {
    u8 pad_0[0x4];
    void* unk_4;
};

struct Unk_StatQuery {
    void* unk_0;
    Unk_StatLink* unk_4;
};


#endif
