#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004C9778_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004C9778_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004C9778.cpp; names are guesses
#include "types.h"

struct Unk_Entry_sub_004C9778 { u8 pad_0[8]; u32 flags; void* curve; };

struct Unk_Table_sub_004C9778 { u8 pad_0[0xC]; Unk_Entry_sub_004C9778** entries; u32 count; };

struct Unk_Owner_sub_004C9778 { u8 pad_0[0xC]; Unk_Table_sub_004C9778* table; };


#endif
