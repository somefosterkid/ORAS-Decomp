#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000B521C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000B521C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000B521C.cpp: the declarations of that file; names are guesses
#include "types.h"

// Makes the handler of an item's effect, when the table has one, and marks it. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Handler;
struct Unk_Pokemon;

struct Btl_Entry_f_DllBattle_000B521C {
    u32 id;
    u32 (*getFactors)(u32* count);
};

#endif
