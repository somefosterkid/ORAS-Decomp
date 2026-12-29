#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AB354_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AB354_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000AB354.cpp; names are guesses
#include "types.h"
#include "DllField/upstream/f_DllField_000AB154_classes.h"

struct Unk_Heap;
struct Unk_Holder_f_DllField_000AB354 {
    u8 pad_0[4];
    Unk_HeapOwner* heaps;
};

struct Unk_Owner_f_DllField_000AB354 {
    u8 pad_0[4];
    Unk_Holder_f_DllField_000AB354* holder;
    u8 pad_8[0xc8];
    void* words;
    void* text;
};

struct Unk_Record_f_DllField_000AB354 {
    u32 place;
    u8 unk_4[0x1a];
    u16 unk_1E;
    u16 name[13];
    u16 unk_3A;
    u16 unk_3C;
    u8 nameKind;
    u8 unk_3F;
    u8 kind;
};

struct Unk_Command_f_DllField_000AB354 {
    u8 pad_0[0x10];
    u8 unk_10[0x1d];
    u8 unk_2D;
    u8 pad_2E[2];
    Unk_Record_f_DllField_000AB354 record;
};

struct Unk_Page_f_DllField_000AB354 {
    u8 pad_0[0x10];
    Unk_Owner_f_DllField_000AB354* owner;
    u8 pad_14[0x58];
    u32 lines[32];
    u8 pad_EC[0x14];
    void* text;
};


#endif
