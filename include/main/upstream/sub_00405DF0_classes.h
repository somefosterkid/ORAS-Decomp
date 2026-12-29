#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00405DF0_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00405DF0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00405DF0.cpp; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Names are guesses.
struct Unk_Save_sub_00405DF0 {
    Unk_SaveBlock* data;
    u8 pad_4[0x10];
    void* place;
    u8 pad_18[0x168];
    void* extra;
};

struct Unk_Work_sub_00405DF0 {
    void* m_0;
    void* m_4;
    void* m_8;
    void* m_C;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1C;
    void* m_20;
    u32 kind;
    u16 m_28;
    u8 mode;
    u32 m_2C;
};

struct Unk_Proc_sub_00405DF0 {
    u8 pad_0[0x28];
    void* heap;
    u8 pad_2C[0x10];
    void* heap2;
    u16 id;
    u16 first;
    u16 second;
    u16 step;
};


#endif
