#ifndef INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_0001710C_CLASSES_H
#define INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_0001710C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSparring_0001710C.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef unsigned long long u64;
struct Vec { u32 x, y, z; };

struct Actor { u8 pad_0[0x28]; Vec place; u8 pad_34[0x18]; bool changed; };


#endif
