#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004C97C4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004C97C4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004C97C4.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;
struct Unk_Entry_sub_004C97C4 { u8 pad_0[8]; u32 flags; u32 unk_C[2]; void* curve; };

struct Unk_Table_sub_004C97C4 { u8 pad_0[0xC]; Unk_Entry_sub_004C97C4** entries; u32 count; };

struct Unk_Owner_sub_004C97C4 { u8 pad_0[0xC]; Unk_Table_sub_004C97C4* table; };


#endif
