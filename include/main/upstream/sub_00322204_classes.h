#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00322204_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00322204_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00322204.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;
struct Unk_Pool_sub_00322204 { u8 pad_0[0x10]; u32 list; u32 head; };

struct Unk_Link_sub_00322204 { u32 words[2]; Unk_Link_sub_00322204* Get() { return this; } };

struct Unk_Item { u32 unk_0; Unk_Link_sub_00322204 node; Unk_Pool_sub_00322204* pool; Unk_Link_sub_00322204* Node() { return &node; } };


#endif
