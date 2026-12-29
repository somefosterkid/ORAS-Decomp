#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003B6E34_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003B6E34_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003B6E34.cpp; names are guesses
#include "types.h"

struct Unk_Mutex {
    u8 unk_0[4];
    u32 lock;
};

struct Unk_Context_sub_003B6E34 {
    u8 unk_0[0x10];
    Unk_Mutex* mutex;
};

struct Unk_Globals {
    u8 unk_0[4];
    u8 single;
    u8 unk_5[0x1CF];
    Unk_Context_sub_003B6E34* context;
};

struct Unk_Node_sub_003B6E34;
struct Unk_Pool_sub_003B6E34 {
    u8 unk_0[0xC];
    u32 used;
    Unk_Node_sub_003B6E34* free;
    u32 unk_14;
    u32 taken;
    u8 unk_1C[0x10];
    u32 left;
};

struct Unk_Node_sub_003B6E34 {
    Unk_Node_sub_003B6E34* next;
    Unk_Pool_sub_003B6E34* pool;
};


#endif
