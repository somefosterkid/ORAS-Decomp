#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00495B54_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00495B54_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00495B54.cpp; names are guesses
#include "types.h"

struct Unk_ResourceA {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* v7();
};

struct Unk_SlotA { u8 pad_0[0x20]; Unk_ResourceA* resource; };

struct Unk_SlotsA { u32 unk_0; Unk_SlotA* slots[20]; };

struct Unk_SystemA { u8 pad_0[0x3c]; Unk_SlotsA* slots; };

struct Unk_PartRow { s16 unk_0; s16 value; s16 unk_4; };

struct Unk_PartTable { u8 pad_0[0x10]; u32 count; Unk_PartRow* rows; };

struct Unk_PartOwnerA {
    u8 pad_0[8];
    Unk_PartTable* table;
    u8 pad_c[0x10];
    u32 shared;
    u32 slot;
};


#endif
