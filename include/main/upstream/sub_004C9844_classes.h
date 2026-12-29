#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004C9844_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004C9844_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004C9844.cpp; names are guesses
#include "types.h"

struct Unk_Leaf { u8 unk_0[0x28]; u32 value; };

struct Unk_Set_sub_004C9844 { u8 unk_0[0x18]; Unk_Leaf** leaves; };

struct Unk_Holder_sub_004C9844 { u8 unk_0[0x30]; Unk_Set_sub_004C9844* set; };

struct Unk_Owner_sub_004C9844 { u8 unk_0[0x40]; Unk_Holder_sub_004C9844* holder; };


#endif
